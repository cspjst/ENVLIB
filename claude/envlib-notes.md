# ENVLIB notes

Owner: Jeremy; Claude keeps it current at the end of each session. Read `claude/claude-agreement.md` first.

## Audit (24 Dec 2026)

Audit against `claude/retrolib-new-repo.md` (Claude, at Jeremy's request, 24 Dec 2026); uncommitted until Jeremy reviews it.
- historiography started: chapter 1, a reconstruction
- README: banner copyright line normalised, year 2024 kept
- `MAKE_LIB` is an option, default ON as before
- `@author` added to 21 files
- The default build gives exactly the same warnings as the committed code (built from HEAD to compare).
- Jeremy's decisions on the audit (24 Dec): ignore the generated Makefile everywhere, one standard .gitignore, tidy up (except *.old), bump CGALIB, fix the warnings, the unified description in DSALIB, and the guide and audit script referenced from the agreement. `claude/retrolib-audit.sh --github --build` now prints ok for all eight repos.
- the standard .gitignore; env_detect_crtc's W107 quieted, code unchanged; test_env.c's 6 W200s (locals assigned in __asm) quieted
- `transfer.sh` and `vendor.sh` (Claude, at Jeremy's request, 24 Dec), identical in every repo: transfer.sh releases the library to lib/ and include/ from its own MAKE_LIB=ON build, refusing on any warning; vendor.sh copies a sibling's release in and updates the README table. Tested end to end in a scratch copy of all eight repos. replaces the old transfer.sh. The release is behind the source in 8 headers (the @author block only): re-run transfer.sh when happy.
- Style fixes to the draft C style guide (DSALIB/claude/retrolib-c-style.md, Jeremy's decisions of 25 Dec), across all eight repos: 200 `if(` / `for(` / `while(` / `switch(` to `if (`, 19 `f(void)` to `f()`, 2 `void *p` to `void* p`, tabs expanded (465 lines, tab stop 4), one `} else {` joined. Machine code checked identical before and after for every changed file that builds, apart from assert line numbers in DOSLIB's test. The audit now checks these rules.
- Legacy names and include guards (25 Dec): every header's guard is now named after its file (13 fixed; DOSLIB `test_dos.h` and ENVLIB `TEMP/env_detect_npx.h` had none). Names without the library prefix renamed with it: DOSLIB's file enums (`ATTR_`, `ACCESS_`, `CREATE_`, `DENY_`, `FIND_`, `FSEEK_`, `SHARE_`, `PRIVATE`, `GET/SET_DEVICE_INFO` → `DOS_...`) and interrupt vectors (`IVIDEO` → `DOS_IVIDEO` etc.), ENVLIB's `*_CRTC_STATUS_PORT` → `ENV_*`, BIOSLIB's `keyboard_scan_code_t` → `bios_keyboard_scan_code_t`. Code identical before and after, apart from assert strings in DOSLIB's file test. TEST_ and BENCH_ macros in test headers left as they are. ENVLIB TEMP/ names not renamed (not built). Vendored copies elsewhere still hold the old names until each library is released and re-vendored.
- Releases and style guide (25 Dec): BIOSLIB 0.9.1, DOSLIB 0.8.5, ENVLIB 0.0.2 and MEMLIB 0.6.2 re-released with transfer.sh at Jeremy's request, and every consumer re-vendored from them (ENV←BIOS, MEM←DOS, CGA/MOUSE/ACTOR←BIOS+ENV), so vendored copies carry the renamed names. `retrolib-c-style.md` signed off by Jeremy and copied to every claude/ folder and the cspjst root; the agreement, setup guide and CLAUDE.md point to it, and the audit checks it is identical everywhere. The audit's vendored check now compares the files and the .lib, not only the version string.

## State

- Version 0.0.2 (`project()` in `src/CMakeLists.txt`). Vendored dependencies: BIOS.lib (BIOSLIB).
- No session notes yet: earlier sessions' notes, if any, weren't kept in this repo.

## Legacy: Claude's code before 13 Dec 2026

Before 13 Dec 2026, commits didn't have to say when Claude wrote library code, or why, so `git blame` can't show Claude's part in older lines. Not audited, and no commit carries a Claude trailer. Commits before 13 Dec 2026 may contain code Claude wrote without one.
