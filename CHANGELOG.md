# Changelog

All notable changes to **Library Manager** are documented in this file.
Versioning follows [Semantic Versioning](https://semver.org/): `MAJOR.MINOR.PATCH`.

## [v1.2.1] - 2026-12-17
### Fixed
- Prevented adding books with duplicate IDs in `addBook()` on `fix/duplicate-book-id`, ensuring `searchBookById()`, `issueBook()`, and `returnBook()` always operate on unique book records.

## [v1.2.0] - 2026-12-17
### Added
- `issueBook()` to mark an available book as issued by ID (`feature/issue-return`).
- `returnBook()` to mark an issued book as available by ID (`feature/issue-return`).
- Menu options `4. Issue book` and `5. Return book`, integrated after resolving the merge conflict in `main.cpp`.

## [v1.1.0] - 2026-12-17
### Added
- `searchBookById()` to look up a book by its ID (`feature/search`).
- Empty-library guard and formatted search output (`feature/search`).
- Menu option `3. Search book by id`.

## [v1.0.0] - 2026-12-17
### Added
- Initial baseline release with `addBook()` and `displayBooks()` on `main`.
- Project `README.md` and `.gitignore` excluding compiled binaries and release archives.
