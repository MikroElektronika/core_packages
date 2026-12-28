'''
Release date and hidden flag of the MCU packages in the Live index.

1. The release spreadsheet decides (same rules as scripts/sync_indexes.py in mikrosdk_v2):
   already released -> visible with its release date, planned -> hidden with the planned date.
2. A package that is not in the spreadsheet yet uses the changelog/<date>.md files that list it.
   They never hide a package that is already visible: it may only be getting more MCUs.
3. Everything else keeps its indexed values. A package that is not indexed either has no known
   release date, so it is indexed as hidden.

Hidden packages are made visible on their day by "Update Index Release Date" in mikrosdk_v2, which
reads only the spreadsheet - packages found by the changelog must be added there before their date.
'''

import re
from datetime import date, datetime
from pathlib import Path
from zoneinfo import ZoneInfo

import classes.release_spreadsheet as spreadsheet

ReleaseState = spreadsheet.ReleaseState

CHANGELOG_DIR = Path(__file__).resolve().parents[2] / 'changelog'

def published_at(release_date):
    ''' Same time of the day as set by the scripts in mikrosdk_v2 '''
    return f'{release_date.isoformat()}T06:00:00Z'

def read_changelogs(folder=CHANGELOG_DIR):
    ''' normalized display name -> release dates of the changelog files that list the package '''
    dates = {}
    for path in Path(folder).glob('*.md'):
        try:
            release_date = date.fromisoformat(path.stem)
        except ValueError:
            continue    # new_hw.md and similar
        for name in re.findall(r'^\+ (.*Support package.*)$', path.read_text(encoding='utf-8'), re.MULTILINE):
            dates.setdefault(spreadsheet.normalize(name), set()).add(release_date)
    return dates

class ReleasePlan:
    def __init__(self, rows, changelogs, today):
        self.rows = rows
        self.changelogs = changelogs
        self.today = today
        self.warnings = []

    @classmethod
    def load(cls, spreadsheet_id):
        return cls(spreadsheet.fetch(spreadsheet_id), read_changelogs(), datetime.now(ZoneInfo('Europe/Belgrade')).date())

    def _state(self, display_name, visible):
        key = spreadsheet.normalize(display_name)
        rows = self.rows.get(key)
        state = spreadsheet.resolve(rows, self.today) if rows else None
        if state:
            if ReleaseState.UNCONFIRMED == state.state:
                self.warnings.append(f'{display_name}: release date {state.date} has passed, but its status is not "Released"')
            return state

        dates = self.changelogs.get(key)
        if not dates:
            return None
        past = [release_date for release_date in dates if release_date <= self.today]
        if past:
            return ReleaseState(ReleaseState.RELEASED, max(past))
        if visible:
            return None
        self.warnings.append(f'{display_name}: not in the release spreadsheet, hidden until {min(dates)} (changelog)')
        return ReleaseState(ReleaseState.UPCOMING, min(dates))

    def apply(self, doc, indexed):
        '''
        Sets published_at and hidden of a document that is about to be indexed.
        :param doc: new document, with the time of this run as published_at
        :param indexed: currently indexed document, None for a new package
        '''
        visible = bool(indexed) and not indexed.get('hidden')
        state = self._state(doc['display_name'], visible)

        if state and ReleaseState.UNCONFIRMED != state.state:
            doc['hidden'] = ReleaseState.UPCOMING == state.state
            previous = str((indexed or {}).get('published_at') or '')
            # Keep the exact time if the date is already correct
            doc['published_at'] = previous if previous[:10] == state.date.isoformat() else published_at(state.date)
            if visible and doc['hidden']:
                self.warnings.append(f'{doc["display_name"]}: was visible, hidden until {state.date} (release spreadsheet)')
        elif indexed:
            doc['hidden'] = bool(indexed.get('hidden'))
            doc['published_at'] = indexed.get('published_at') or doc['published_at']
        else:
            doc['hidden'] = True
            if state:
                doc['published_at'] = published_at(state.date)
            else:
                self.warnings.append(f'{doc["display_name"]}: no release date in the spreadsheet or changelogs, indexed as hidden')
        return doc
