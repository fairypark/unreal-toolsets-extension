# Unreal Toolsets Extension 0.6.0

[한국어 릴리즈 노트](https://github.com/fairypark/unreal-toolsets-extension/blob/unreal-toolsets-v0.6.0/docs/releases/unreal-toolsets-v0.6.0.ko.md)

The UE 5.9 package targets the **released Editor**. The extension remains
a beta. Choose the Win64 ZIP that matches the changelist in Help → About.

| Editor | Changelist | BuildId | Tested Fab |
| --- | ---: | ---: | --- |
| UE 5.9.0 | 61469031 | 61469031 | 0.0.23 |
| UE 5.8.4 | 58902052 | 55116800 | 0.0.24 |

Close the Editor, verify the matching `.zip.sha256`, move any previous plugin
outside the project, then extract the ZIP into `<Project>/Plugins` and restart.
Do not mix Preview and release binaries. Each manifest identifies the source
commit, Editor build and ZIP hash.

- All seven toolsets and 40 operations retain their names and typed schemas.
- Fab discovery now includes `SearchFabSellers` and requires explicit read
  access. Use Epic's `SearchFabMyLibrary` for owned assets on UE 5.9.
- The MCP probe handles progress events, checks the final response ID and
  distinguishes a busy Editor from a modal dialog.
- Landscape creation rejects oversized grids before allocation. Save an
  untitled map before requesting persistence or disable `bSaveAfterCreate`.
  Failed saves remove the new Landscape.
- Added grass, placement and PCG managed HISM coverage. Offscreen automation
  preserves the capture resolution through warm-up and restores the viewport.

Both Win64 hosts passed live MCP discovery and automation with 14 executed
checks and two conditional Fab skips per host. Online Fab operations, the
legacy UE 5.8/Fab 0.0.14 adapter and cooked games were outside this run.
