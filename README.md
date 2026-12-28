<p align="center"><img src="screenshots/logo.png" alt="Gemini CLI 2026 logo" width="96"></p>
<h1 align="center">Gemini CLI 2026</h1>
<p align="center">Open source Gemini agent for the terminal: file edits, shell commands, MCP servers and long context, free with a Google account</p>
<p align="center">
  <img alt="License" src="https://img.shields.io/badge/license-MIT-blue">
  <img alt="Windows" src="https://img.shields.io/badge/Windows-10%20%7C%2011-0078D6">
  <img alt="Version" src="https://img.shields.io/badge/version-0.74.1-informational">
</p>

<p align="center"><a href="#screenshots">Screenshots</a> · <a href="#features">Features</a> · <a href="#how-to-install">How to install</a> · <a href="#requirements">Requirements</a> · <a href="#faq">FAQ</a></p>

<p align="center">
  <a href="https://software-expert.cc/download_gemini-cli-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

Gemini CLI puts Google's Gemini models inside the terminal you already use. Version 0.74.1 is the current release, shipped on 17 December 2026, and the project is Apache-2.0 with the source on GitHub. You point it at a folder, ask for something, and it reads files, greps through the tree, runs commands and writes the diff back.

What separates it from a chat window is the loop. The agent plans a step, calls a tool, looks at the output and continues until the task is finished or it needs your approval for a command. That makes it useful for refactors, test runs and dependency upgrades, and mildly dangerous: the default policy asks before it edits a file or runs a shell command, and both rules can be tightened in settings.json.

This page covers the Windows setup: Node requirements, npm install, sign-in options, what the tool settings look like, MCP servers and the flags I use for scripted runs. Screenshots are taken from the project's own documentation assets.

## Screenshots

![Gemini CLI running in a terminal with the agent session and tool calls listed](screenshots/gemini-cli-2026-2.png)

![Gemini CLI theme preview with the default dark interface](screenshots/gemini-cli-2026-3.png)

![Gemini CLI connected tools and extension listing](screenshots/gemini-cli-2026-1.png)

<p align="center">
  <a href="https://software-expert.cc/download_gemini-cli-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## Features


- **Agent loop with tools:** The model calls file read and write, grep, glob, shell and web fetch tools in sequence, printing each call so you can follow the reasoning and stop it mid-run.
- **Project context files:** A GEMINI.md at the repository root is loaded into the prompt, so conventions, build commands and review rules travel with the project instead of being retyped.
- **MCP servers:** Model Context Protocol clients are configured from a JSON file. Point it at a database server, a ticket system or your own service and the tools appear in the agent list.
- **Approval policies:** Per tool rules allow, block or ask. YOLO mode skips the prompts in a throwaway container, and a Docker or Podman sandbox keeps file writes off the host.
- **Headless mode:** The -p flag runs one prompt and exits, which is the form I use in PowerShell scripts and CI jobs. Output can be plain text, JSON or streamed JSON.
- **Themes and keybindings:** Around twenty colour themes ship in the docs assets, from default dark to Solarized and Tokyo Night, plus editable keybindings in the config folder.
- **Extensions and slash commands:** Custom commands live as markdown files in the project, and extensions add their own tools and prompts without touching the core install.
- **Session checkpoints:** Each edit is checkpointed, so a bad run can be rolled back to a previous state of the working tree without git stash gymnastics.

## What's new in 0.74.1

- **Agent loop with tools**
- **Project context files**
- **MCP servers**
- **Approval policies**

## How to install

1. Install Node.js 20 or newer from the official site, then check node -v and npm -v in a new terminal.
2. Run npm install -g @google/gemini-cli and confirm the version with gemini --version.
3. Start gemini in a project folder. The first run asks how to authenticate: a personal Google account in the browser or a GEMINI_API_KEY from Google AI Studio.
4. Create a GEMINI.md in the repository root with build, test and style notes, then restart the session so the file is read.
5. Ask for a small change first and watch which tools are called. Approve edits one by one until you trust the pattern.
6. For unattended runs use gemini -p "run the tests" --output-format json, and keep /yolo off outside a sandbox.

## Requirements

| Component | Supported | Preferred |
|---|---|---|
| Operating System | Windows 10 21H2 x64 or Windows 11 | Windows 11 24H2 |
| Runtime | Node.js 20 LTS or newer, npm 10 | Node.js 22 LTS |
| Terminal | Windows Terminal or PowerShell 7 | Windows Terminal with PowerShell 7.4 |
| Memory | 4 GB free RAM | 8 GB or more with large repositories open |
| Disk | About 1 GB for the npm package and cache | SSD with room for the working repository |
| Network | HTTPS to the Gemini API; a proxy is supported through HTTPS_PROXY | Broadband, 10 Mbps or better |
| GPU | None | None |
| Account | Personal Google account or a Gemini API key | API key for scripted runs |

## Compatibility

- Windows 10 21H2 and later, Windows 11 (24H2 and 25H2 tested)
- Node.js 20 LTS, 22 LTS and 24 on x64 and arm64
- Windows Terminal, PowerShell 7, cmd and Git Bash
- Works inside WSL 2 with the same npm package
- Repository-agnostic: any folder git can track
- No admin rights needed for a global npm install under the user profile

## FAQ

<details>
<summary>Is it free?</summary>

The CLI is Apache-2.0 and costs nothing. Requests with a personal Google account come with a generous free tier and fixed rate limits; with an API key you pay Google per token at standard API prices.

</details>

<details>
<summary>Does it need an API key?</summary>

No. The browser sign-in flow with a Google account is enough for normal use. An API key is the better choice for scripts and CI, where there is no browser.

</details>

<details>
<summary>Which models can it use?</summary>

The Gemini models exposed for the CLI at the time of the release, selectable with the /model command or a flag. The default is the current Pro tier for planning and a lighter model where the config asks for speed.

</details>

<details>
<summary>Can it run without asking for approval?</summary>

Yes, with the yolo setting or by allowing specific tools in settings.json. Do that only inside a container. The sandbox flags run the shell in Docker or Podman and keep writes off the host.

</details>

<details>
<summary>How do I use it behind a proxy?</summary>

Set HTTPS_PROXY and NO_PROXY in the environment before launching. The CLI reads the usual Node variables and needs no extra config.

</details>

<details>
<summary>Does it send my code anywhere?</summary>

Every tool call goes to the Gemini API, so file contents you let it read are transmitted to Google. Keep secrets out of the workspace or block the tools that read them.

</details>

## Notes

Independent build. This Windows package was assembled by independent maintainers and is not an official release from the vendor named above. Product names and logos belong to their owners, and nothing here implies endorsement. The build is provided as is, without warranty of any kind.

<p align="center">
  <a href="https://software-expert.cc/download_gemini-cli-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>


*Search tags: gemini cli 2026 · gemini cli 2026 free download · gemini cli 2026 full version · gemini cli 2026 offline installer · gemini cli 2026 windows 11 · gemini cli 2026 windows 10 · gemini cli 2026 setup · gemini cli 2026 x64*

## Credits

This guide and its screenshots were prepared by independent maintainers. Windows is a trademark of Microsoft Corporation. All product names, logos, and brands are property of their respective owners.

## License

Released under the MIT License. Copyright (c) 2026 Nikita Volkov.
