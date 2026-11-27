# Console Expense Tracker — Project Brief

**Status: starter project brief.** This document describes work to build; it does not claim the project has been completed.

## Goal
Create a menu-driven C program that records expenses with a date, category, note, and amount.

## Suggested milestones
1. Define an `Expense` struct and keep a small fixed-size array.
2. Add menu options to add, list, and summarize expenses.
3. Validate numeric input and prevent writing past the array capacity.
4. Save and load records from a plain-text file.
5. Add a README section with your compiler, commands, sample input, and actual output.

## Design questions
- What should happen when the file does not exist yet?
- How will you handle commas or newlines in a note?
- How will you distinguish invalid input from end-of-file?
- Which totals should be shown, and how will you test them?

## Completion checklist
- [ ] Implemented the milestones
- [ ] Compiled with warnings enabled
- [ ] Tried empty, typical, and invalid inputs
- [ ] Recorded only outputs actually observed
- [ ] Explained current limitations
