# Library Manager

A small C++ console program to manage a library's books (id, title, author, availability).

## Build
g++ -std=c++17 -O2 main.cpp -o library

## Run
./library        (on Windows: .\library.exe)

## Reflection

### Why We Used Separate Branches
Separate feature and fix branches (`feature/search`, `feature/issue-return`, and `fix/duplicate-book-id`) kept `main` stable and always buildable while new functionality was developed in isolation. Each branch encapsulated a single logical unit of work with focused commits, making it straightforward to review, test, and integrate changes independently without breaking existing baseline features (`addBook` and `displayBooks`). In a team setting, this workflow also allows multiple developers to work concurrently on different features without stepping on each other's uncommitted or half-finished code.

### What the Merge Conflict Taught Us
Because both `feature/search` and `feature/issue-return` branched from `v1.0.0` and modified the same regions of `main.cpp` (the helper functions, the menu text, and the `switch` statement in `main()`), merging `feature/issue-return` after `feature/search` produced a content conflict marked by `<<<<<<< HEAD`, `=======`, and `>>>>>>> feature/issue-return`. Resolving it showed that merge conflicts are a normal part of parallel development rather than errors: Git pauses so a human can inspect both sides, preserve all intended behavior (keeping options `1`–`5` and `0` in order), and verify with a full build and regression test before finalizing the merge commit.

### What Each Version Number Means (Semantic Versioning)
This project follows Semantic Versioning (`MAJOR.MINOR.PATCH`):
- **`v1.0.0` (Major baseline release):** First complete, working baseline with core functionality (`addBook` and `displayBooks`) on `main`.
- **`v1.1.0` (Minor release):** Added backward-compatible `searchBookById` functionality from `feature/search`.
- **`v1.2.0` (Minor release):** Added backward-compatible `issueBook` and `returnBook` functionality from `feature/issue-return`.
- **`v1.2.1` (Patch release):** Backward-compatible bug fix from `fix/duplicate-book-id` preventing duplicate book IDs in `addBook()`.
