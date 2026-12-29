# Competitive Programming

Solutions are grouped by the main technique the code uses.

- [INDEX.md](INDEX.md): every problem with its link, rating, tags and status
- [problems/](problems/): solved problems by topic
- [unsolved/](unsolved/): unverified, incomplete and not-started problems
- [library/](library/): my reusable code; `library/main.cpp` is the starter template
- [KACTL/](KACTL/): self-contained reference library, kept as is
- [utils/](utils/): scripts and the brute-force tester
- [docs/migration-log.csv](docs/migration-log.csv): old and new path of every moved file

## Adding a problem

1. Name it `PLATFORM_ID_Name.cpp`, such as `CF_1692G_Name.cpp`, `ABC_468C_Name.cpp`, `CSES_1666_Name.cpp`, `CC_CODE_Name.cpp` or `KATTIS_Name.cpp`.
2. Not accepted yet: put it in `unsolved/`, under its topic if that folder exists.
3. Accepted: put it in `problems/<topic>/`, chosen by the technique your code uses.
4. Add a row to `INDEX.md`, with any other techniques as tags.
5. Create a subtopic folder only once about three files would share it.
