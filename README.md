# Student Record Management System (C)

A console-based **Student Record Management System** written in C, implementing CRUD operations on a singly linked list of student records (roll number, name, and mark).

## Overview

This project is a menu-driven CLI application for managing student records. Each record holds a roll number (auto-incremented), name, and mark out of 100. Records are stored in memory as a singly linked list (global head pointer `hptr`) for the duration of the program, and can be exported to a text file.

## Features

- **Add Record** — Add one or more student records with auto-incrementing roll numbers and input validation for marks (0–100)
- **Delete Record** — Delete by roll number, with confirmation prompt; search/display by name
- **View Records** — Display all records in a formatted ASCII table
- **Edit Record** — Search by roll number or name and modify the name or mark
- **Sort Records** — Display records sorted by name (A–Z) or by mark (100–0); does not reorder the underlying list
- **Reverse** — Display all records in reverse order (recursive)
- **Delete All** — Remove all records from the list
- **Save** — Export the current record list to `data.text` in table format

## Tech Stack

- **Language:** C (C99)
- **Standard Library:** `stdio.h`, `stdlib.h`, `string.h`, `unistd.h`
- **Build:** Single executable compiled from multiple `.c` source files
- No external dependencies or third-party libraries

## Project Structure

```
.
├── main.c          # Entry point — menu loop and dispatcher
├── add.c           # Add new student records
├── del.c           # Delete records by roll number or name
├── edit.c          # Search and modify existing records
├── view.c          # Display all records
├── print.c         # Shared table row formatter
├── sort.c          # Sort/display by name or mark
├── reverse.c       # Recursive reverse-order display
├── delete_all.c    # Clear all records
├── save.c          # Export records to data.text
└── struct.h        # Shared struct definition and global declarations (required, not included)
```

> **Note:** `struct.h` is referenced by all modules but was not part of this codebase export. It must define `struct st` with fields `roll` (int), `name[30]` (char array), `mark` (float), and `next` (pointer to `struct st`), plus the global `extern struct st *hptr;`.

## Configuration Requirements

- A working C compiler (e.g., `gcc`)
- A POSIX-compatible environment (uses `system("clear")` and `sleep()`, which are Unix/Linux-specific and will not work on Windows without modification)
- `struct.h` must be present in the project directory with the appropriate struct and extern declarations

## Installation & Build

```bash
git clone <repository-url>
cd <repository-folder>
gcc main.c add.c del.c edit.c view.c print.c sort.c reverse.c delete_all.c save.c -o student_records
```

## Usage

Run the compiled binary:

```bash
./student_records
```

You will be presented with a main menu:

| Key | Action              |
|-----|---------------------|
| A/a | Add a new record    |
| D/d | Delete a record     |
| S/s | View all records    |
| M/m | Modify a record     |
| V/v | Save records to file|
| T/t | Sort the list       |
| L/l | Delete all records  |
| R/r | Reverse the list    |
| E/e | Exit                |

After each operation, you'll be prompted to return to the menu (`y`) or exit (`e`).

## Architecture Notes

- All records are stored in a global singly linked list pointed to by `hptr`.
- `print.c` provides a shared `print()` function used across modules to render a consistent table row.
- Input validation loops use `goto`-based retry logic for invalid menu choices and out-of-range marks.
- `save.c` writes the current record list to `data.text`; there is currently no functionality to load records back from this file on startup.

## Known Issues / Areas for Improvement

- `delete_all()` has a pointer-handling bug that can leak memory instead of freeing nodes correctly.
- `name_del()` in `del.c` always falls through to `roll_del()` regardless of whether a name match was found.
- `sortbyMark()` contains a stray semicolon after the `if(hptr == 0)` check, making the empty-list guard ineffective.
- Sorting by mark uses exact float equality (`==`), which will skip non-integer marks.
- `system("clear")` and `sleep()` make the program Unix/Linux-only.
- Records are not persisted between runs (no load-from-file on startup), and the roll number counter resets each run.
- Several functions (`print`) are redeclared with identical signatures across multiple files instead of being declared once in a shared header.

## Contributing

Contributions are welcome. Please open an issue to discuss proposed changes, and submit pull requests with clear descriptions of the fix or feature, especially for the known issues listed above.

## License

This project is licensed under the terms specified in the `LICENSE` file. *(Add your chosen license here, e.g., MIT, GPL-3.0.)*

---

## Suggested GitHub Metadata

**Repository Description:**
> A console-based Student Record Management System in C using a singly linked list — supports add, edit, delete, sort, reverse, and save-to-file operations.

**Suggested Topics/Tags:**
`c`, `linked-list`, `cli`, `student-management-system`, `data-structures`, `console-application`, `crud`, `beginner-project`

**Short Project Summary:**
> A menu-driven C program for managing student records (roll number, name, mark) using a singly linked list, supporting add, delete, edit, sort, reverse-display, and export-to-file operations.
