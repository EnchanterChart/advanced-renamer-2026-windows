<p align="center"><img src="screenshots/logo.png" alt="Advanced Renamer 2026 logo" width="96"></p>
<h1 align="center">Advanced Renamer 2026</h1>
<p align="center">Windows batch renaming tool that combines 13 methods with tags, metadata, regular expressions and JavaScript, previews every new name and can undo a whole batch</p>
<p align="center"><b>Advanced Renamer 2026 4.30 — free download for Windows 10 and Windows 11 (full version, offline installer, x64) · Updated December 2026</b></p>
<p align="center">
  <img alt="License" src="https://img.shields.io/badge/license-GPL--3.0-blue">
  <img alt="Windows" src="https://img.shields.io/badge/Windows-10%20%7C%2011-0078D6">
  <img alt="Version" src="https://img.shields.io/badge/version-4.30-informational">
</p>

<p align="center"><a href="#screenshots">Screenshots</a> · <a href="#features">Features</a> · <a href="#how-to-install">How to install</a> · <a href="#requirements">Requirements</a> · <a href="#faq">FAQ</a></p>

<p align="center">
  <a href="https://software-expert.cv/download_advanced-renamer-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

Advanced Renamer 2026 is the current Windows build of Kim Jensen's batch renaming utility, published by Hulubulu Software. Version 4.30 came out on 9 December 2026 and runs on Windows 10 and later; the download page offers an installer, a portable zip and a Microsoft Store package. Up to 13 renaming methods can be stacked in one batch, so adding a date from EXIF, trimming a prefix, replacing a word, changing case and inserting an incrementing number all happen in a single pass over the selected files.

The window is built around a preview. Files and folders are collected in a list, each method is added to the batch from the left panel, and the New Name column shows the result before anything is touched on disk. A change counter sits in the status bar, name collisions can be set to fail or be resolved by a rule, and the entire batch can be undone after the fact. Version 4.30 expands the Script method with suggestions for built-in JavaScript methods and a new project object that exposes named counters and project tags to scripts, makes CSV imports use header names as tag identifiers, and shows the number of changes in the status bar. The same release line includes tag-based naming, CSV import, project tags that can prompt for values before a batch starts, and metadata reading from image, audio, video and document files. The button above leads to our own download page.

## Screenshots

![Advanced Renamer main window with the file list, the rename methods panel and the New Name preview column](screenshots/advanced-renamer-2026-2.png)

![Annotated Advanced Renamer window showing the numbered steps from adding files to starting the batch](screenshots/advanced-renamer-2026-1.png)

<p align="center">
  <a href="https://software-expert.cv/download_advanced-renamer-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## Features


- **Stackable renaming methods:** New name, change case, remove, replace, add, move, renumber, trim, swap, character replacement, name list, timestamp and JavaScript methods can be combined in one batch.
- **Preview and undo:** The New Name column updates as methods are added, and after a rename the whole batch can be reverted; presets save the method stack for reuse or sharing.
- **Tags and metadata:** Names can be built from EXIF, XMP, IPTC, ID3 and video tags, including camera model, dimensions, shutter data, artist, album, codec, resolution and frame rate.
- **Image and music organization:** Photo and music collections can be renamed by date taken, camera model or ID3 track data, and sorted into folders derived from those tags.
- **GPS and reverse geocoding:** Coordinates embedded in photos and videos can be written into file names, and reverse geocoding turns them into city, state and country names from a database of over 100,000 cities.
- **Regular expressions and scripts:** Patterns and wildcards replace parts of file and folder names, and the Script method runs JavaScript with autocomplete for both Advanced Renamer's scripting fields and built-in JavaScript methods.
- **Batch modes:** A batch can rename in place, copy files to a new location or move them, with relative paths and tag-derived folder structures, plus timestamp changes.
- **CSV import and project tags:** A CSV file can supply new names or tag values, using column headers as identifiers, and project tags or named counters can be set to ask for a value before the batch starts.
- **Command line automation:** Saved batches can be run from the command line batch runner, which makes scheduled and scripted renames possible without opening the window.
- **Dark theme and many languages:** The interface ships a dark theme and translations for around 30 languages, with full Unicode and UTF-8 file name support.

## What's new in 4.30

- **Stackable renaming methods**
- **Preview and undo**
- **Tags and metadata**
- **Image and music organization**

## How to install

1. Press the download button on this page and save the Advanced Renamer installer, portable zip or Store package for Windows from the landing page.
2. Run the installer if you want Explorer integration, or unpack the portable zip and start the executable directly.
3. Add files or whole folders with Add files and Add folders, then drag or toggle files in the list to choose what the batch will touch.
4. Add renaming methods from the methods panel on the left, for example New name with Tags, Remove, Replace or Increase numbers, and watch the New Name column update.
5. Check the change counter in the status bar, start the batch with Rename Files or Rename Folders, and use the batch undo if the result is not what you wanted.

## Requirements

| Component | Supported | Preferred |
|---|---|---|
| Operating System | Windows 10 or newer | Windows 11 x64 |
| Processor | Any x64 CPU | Modern dual-core CPU |
| Memory (RAM) | 512 MB free | 2 GB or more for very large batches |
| Disk Space | About 60 MB for the application | SSD when renaming hundreds of thousands of files |
| Display | 1280 x 720 | 1920 x 1080 or higher |
| Network | Not required; renaming runs offline | Any connection for updates |

## Compatibility

- Windows 10 and newer, with installer, portable zip and Microsoft Store packages; macOS 11+ and Linux builds exist for the same version
- Files and folders on local drives, network shares and external drives, including Unicode and UTF-8 names
- Metadata sources: EXIF, XMP and IPTC from images, ID3 from audio, tags from video, and property data from Office and PDF documents
- CSV import for names and tag values, regular expressions and wildcards, JavaScript scripting via the Script method
- Saved batches can be run from the command line batch runner for scheduled jobs

## FAQ

<details>
<summary>Is Advanced Renamer free?</summary>

It is free for personal use, and a one-time license is required for commercial use. Licenses cover all future 4.xx versions, with no subscription. This repository documents the Windows build and does not host the official download.

</details>

<details>
<summary>Which version is current in 2026?</summary>

Version 4.30, released on 9 December 2026. The previous update, 4.29, arrived on 17 November 2026.

</details>

<details>
<summary>What is new in 4.30?</summary>

The Script method now suggests built-in JavaScript methods with parameters and return types, a project object exposes named counters and project tags to scripts, the status bar shows the number of changes, and CSV imports can use column headers as tag identifiers.

</details>

<details>
<summary>Can I undo a batch rename?</summary>

Yes. Advanced Renamer keeps a record of the batch and can revert the complete operation, including batches that renamed or moved many files.

</details>

<details>
<summary>Does it read photo and music metadata?</summary>

Yes. EXIF, XMP and IPTC data from images, ID3 data from audio and tags from video files are available to the rename methods, and GPS coordinates can be turned into place names.

</details>

<details>
<summary>Can renames be automated?</summary>

Yes. Save a batch as a preset and run it from the command line batch runner, for example from a scheduled task or a script.

</details>

<details>
<summary>Where can I download Advanced Renamer 2026 for Windows 11/10?</summary>

Use the download button on this page — it opens the Advanced Renamer 2026 4.30 offline installer guide for Windows 10 and Windows 11 (x64) with system requirements, screenshots and FAQ. Keywords: advanced renamer 2026 free download, advanced renamer 2026 download for Windows.

</details>


## Notes

Independent build. This Windows package was assembled by independent maintainers and is not an official release from the vendor named above. Product names and logos belong to their owners, and nothing here implies endorsement. The build is provided as is, without warranty of any kind.

<p align="center">
  <a href="https://software-expert.cv/download_advanced-renamer-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>


## Credits

This guide and its screenshots were prepared by independent maintainers. Windows is a trademark of Microsoft Corporation. All product names, logos, and brands are property of their respective owners.

## License

Released under the GPL-3.0 License. Copyright (c) 2026 Petr Svoboda.
