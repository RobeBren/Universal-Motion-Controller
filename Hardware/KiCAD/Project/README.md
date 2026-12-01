# KiCad Project Files

This folder contains the KiCad design files for the project's schematics and PCB layout.

## Files

| File | Description |
|---|---|
| `.kicad_pro` | KiCad project settings |
| `.kicad_sch` | Electrical schematic |
| `.kicad_pcb` | PCB layout |
| `.kicad_dru` | Custom design rules, if used |

## Organization

Keep all primary KiCad project files together in this folder. Additional project-related files should be organized in the appropriate directories:

- `../Libraries/` – Custom symbols, footprints, and 3D models.
- `../Manufacturing/` – Gerber files, drill files, and other manufacturing outputs.
- `../Documentation/` – Schematic PDFs, PCB images, and design documentation.

## Custom Libraries

Custom KiCad libraries may be used for project-specific or reusable components.

- Include any required custom library files in the repository or provide access to their source repositories.
- Use relative paths where possible so the project can be opened on another computer.
- Keep symbol and footprint library tables (`sym-lib-table` and `fp-lib-table`) with the project when needed.

## Version Control

The KiCad source files should be committed to GitHub regularly as the design develops.

Recommended practices:

- Commit changes after significant schematic or PCB updates.
- Keep manufacturing outputs organized separately from editable design files.
- Avoid committing temporary files and personal workspace settings.
- Use Git history to track design changes and revisions.

**The KiCad files in this folder are the editable source files for the hardware design.**
