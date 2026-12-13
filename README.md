```
███████╗███╗   ██╗██╗   ██╗██╗     ██╗██████╗ 
██╔════╝████╗  ██║██║   ██║██║     ██║██╔══██╗
█████╗  ██╔██╗ ██║██║   ██║██║     ██║██████╔╝
██╔══╝  ██║╚██╗██║╚██╗ ██╔╝██║     ██║██╔══██╗
███████╗██║ ╚████║ ╚████╔╝ ███████╗██║██████╔╝
╚══════╝╚═╝  ╚═══╝  ╚═══╝  ╚══════╝╚═╝╚═════╝ 
© Jeremy Simon Thornton 2024   v 0.0.2
```
# ENVLIB
C99/8086 library for detecting the PC environment: display adapters (MDA, HGA, CGA, EGA, VGA), video modes and emulators.

Part of RETROLIB: C99 and 8086 assembly for the 16-bit IBM PC, XT, AT and clones, built with Open Watcom (large model).

> [!NOTE]
> I write my own code and use Claude for code review, test harnesses and planning; it writes library code only when I ask.
>
> How I work with Claude, and what it may do here: [claude/claude-agreement.md](claude/claude-agreement.md)

## Dependencies

Vendored, so this repo builds on its own: headers in `src/include/<LIB>/`, libraries in `src/lib/<LIB>.lib`.

| Library | Vendored as | Version | Minimum |
|---|---|---|---|
| [BIOSLIB](https://github.com/cspjst/BIOSLIB) | `BIOS` | 0.9.1 | 0.9 (`ENV_MIN_BIOS_VERSION`) |
