# ENVLIB historiography

Why ENVLIB is the way it is: what was considered, what the measurements said, and who decided. Chapters run in date order; times are GMT. Earlier chapters are only changed to correct facts.

ENVLIB detects the PC environment: display adapters (MDA, HGA, CGA, EGA, VGA), video modes and emulators. It vendors BIOSLIB; CGALIB, MOUSELIB and ACTORLIB vendor it.

---

## 1. Founding and adapter detection (Nov–Dec 2026, reconstruction)

*Reconstructed by Claude on 24 Dec 2026 from the git log, the README and the notes; no session discussed these decisions. Who decided is inferred from who committed.*

### 1.1 Origins
- The repo starts on 8 Nov 2026, set up from DOSLIB's files ("Rename DOSLIB build targets to ENVLIB"). The README banner says 2024, and some headers carry 2023–2024, so parts of the code are older.
- On 10 Nov a commit renamed the project back to DOSLIB by mistake; `project(ENVLIB VERSION 0.0.2)` was restored on 12 Nov.

### 1.2 Detection (9–13 Nov 2026)
- **9 Nov:** DOS environment and video detection APIs, and the graphics adapter detection headers standardised.
- **11 Nov:** built as ENV.lib by default, with `transfer.sh`; the version API renamed from a copied MEM one to ENV; the emulator detection files moved to `ENV/TEMP/`, where they still are.
- **12 Nov:** BIOSLIB vendored, a day after MEMLIB vendored DOSLIB, rather than used as a submodule as DOSLIB had used it; CRTC detection with the graphics types.
- **13 Nov:** detection names put in the `env_` namespace, adapter enum types in the APIs, and tests for VGA, EGA and the dispatcher. `src/nschk.sh`, which lists functions missing their namespace prefix, came in the same commit (fea5926).

### 1.3 Working with Claude (13 Dec 2026 on)
- The agreement and `claude/` folder arrived on 13 Dec, with the README's dependency table and a build-time check of the vendored BIOSLIB version; 20 and 24 Dec brought agreement updates only.
- ENVLIB has stayed at 0.0.2, though CGALIB, MOUSELIB and ACTORLIB depend on it for `env_set_video_mode`.

**What it adds up to:** ENVLIB was built quickly in November to answer "what hardware is this", and vendored its dependency rather than using a submodule, as MEMLIB had the day before. Its emulator detection is still in `TEMP/`.

**Sources:** ENVLIB git log (8 Nov–24 Dec 2026); README.md.in; `src/nschk.sh`; `claude/envlib-notes.md`.
