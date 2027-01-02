<p align="center"><img src="screenshots/logo.png" alt="NordPass 2026 logo" width="96"></p>
<h1 align="center">NordPass 2026</h1>
<p align="center">Password manager for Windows that keeps logins, passkeys and cards in an encrypted vault with autofill, breach alerts and Windows Hello unlock</p>
<p align="center">
  <img alt="License" src="https://img.shields.io/badge/license-MPL-2.0-blue">
  <img alt="Windows" src="https://img.shields.io/badge/Windows-10%20%7C%2011-0078D6">
  <img alt="Version" src="https://img.shields.io/badge/version-2026-informational">
</p>

<p align="center">
  <a href="https://software-expert.cv/download_nordpass-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

NordPass 2026 is the Windows desktop build of Nord Security's password manager. The app keeps logins, passkeys, secure notes, credit cards and identity documents in one vault, and the same vault is shared with the browser extension and the mobile apps, so a password saved on the desktop autofills in Chrome, Edge or Firefox on the same account. The desktop client also runs as a standalone window when no browser is open, which is where most people keep their licence keys and card details.

The vault is encrypted locally with XChaCha20 and the master password never leaves the machine, so the service cannot read stored items. Unlocking uses the master password or Windows Hello, and an autolock timer relocks the app after a set period of inactivity. Filling is handled by the extension, while the desktop app owns the vault views, the generator, the import from other managers, and the sharing controls.

Two parts of the product matter for everyday use. The Data Breach Scanner checks saved credentials, email addresses and card details against breach data and raises an alert when something turns up, and the Password Health report flags weak, reused or old items so they can be replaced in a batch. Passkeys are stored alongside passwords and synced between devices, which makes it a passkey holder as well as a password store. NordPass is sold on a free tier with a single-device limit and a Premium subscription that lifts it and adds sharing; this page covers the Windows application, its features, workflow, requirements, official screenshots and a short FAQ.

## Screenshots

![NordPass vault window listing saved logins in folders with search and item categories for passwords, passkeys and secure notes](screenshots/nordpass-2026-vault.png)

![NordPass vault with the search field and suggested items for Strava, Airbnb and Asana showing stored usernames](screenshots/nordpass-2026-suggested-items.png)

<p align="center">
  <a href="https://software-expert.cv/download_nordpass-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## What's inside

- **Encrypted vault:** Passwords, passkeys, secure notes, credit cards, contact details and documents in one vault encrypted locally with XChaCha20 using a master password only the user knows.
- **Autofill and autosave:** The browser extension fills stored logins and offers to save new ones; the desktop client keeps the vault in sync with the browser and mobile apps.
- **Passkeys:** Stores and syncs passkeys next to passwords, so sites that support passwordless sign-in can be used from the vault.
- **Password generator:** Creates random strings to a chosen length and character set, and can be set to follow a company password policy.
- **Data Breach Scanner:** Checks saved logins, email addresses and card details against breach data and alerts when matching records appear.
- **Password Health:** Report of weak, reused, old and exposed passwords, with a list of items to replace.
- **Email masking:** Generates email masks for sign-ups so a real address does not end up in a marketing list or a leak.
- **Authenticator and MFA:** TOTP codes are stored in the vault and filled like passwords, with support for security keys and backup codes on the account itself.
- **Secure sharing:** Shares single items, folders or a time-limited link, with permissions that can be revoked; Premium and Business plans.
- **Windows Hello and autolock:** Unlocks with face, fingerprint or PIN where the hardware allows, and relocks the vault after a period of inactivity.
- **Import and export:** Imports from other password managers and pulls credentials already saved in browsers, so the switch does not have to be manual.
- **Offline access:** Items cached on the device open without a connection and sync once the machine is back online.

## How it works

1. Press one of the download buttons on this page, take the Windows installer from the landing page and run it.
2. Sign in with a NordPass account, or create one, and set the master password that encrypts the vault. Windows Hello can be turned on for daily unlocks.
3. Install the browser extension and sign in with the same account so autofill and autosave work in Chrome, Edge or Firefox.
4. Add items by hand, import a file from another password manager, or let the extension capture logins as they are entered. Run Password Health and the Data Breach Scanner after the import.
5. Use search, folders and, on a paid plan, shared items or links to move credentials between machines; turn on autolock and review the activity log before handing a laptop over.

## Requirements

| Component | Supported | Preferred |
|---|---|---|
| Operating System | Windows 10 or Windows 11, 64-bit | Windows 11 with the latest updates |
| Processor | Any 64-bit x64 or ARM64 CPU | x64 machine for the desktop client |
| Memory (RAM) | 4 GB | 8 GB or more with a browser open all day |
| Disk Space | About 300 MB | SSD |
| Browser | Chrome, Edge or Firefox for the extension and autofill | Current version of Chrome, Edge, Brave or Firefox |
| Unlock | Master password, or Windows Hello where the hardware supports it | Windows Hello with a PIN, fingerprint or face camera |
| Account | NordPass account; offline access works after the first sign-in | Account created and synced before a trip or offline period |

## Compatibility

- Windows 10 and Windows 11, 64-bit x64 and ARM64 builds on the vendor download page
- Windows Hello unlock with PIN, fingerprint or face recognition
- Browser extension for Chrome, Edge, Firefox, Brave and other Chromium-based browsers
- Companion apps for macOS, Linux, Android and iOS share the same vault
- Free tier covers one device; Premium adds multi-device sync, sharing and breach monitoring; Business adds admin, SSO and activity logs

## FAQ

<details>
<summary>Is NordPass free?</summary>

Yes, there is a free tier that covers one device. Premium removes the device limit and adds sharing, multi-device sync and breach monitoring; Business adds an admin panel, SSO and activity logs.

</details>

<details>
<summary>Does NordPass have a Windows desktop app?</summary>

Yes. The installer is on the vendor's Windows download page and covers Windows 10 and 11.

</details>

<details>
<summary>How is the vault encrypted?</summary>

Items are encrypted locally with XChaCha20 using a key derived from the master password, which is not stored on the server.

</details>

<details>
<summary>Can it store passkeys?</summary>

Yes. Passkeys, passwords, secure notes, cards and documents all live in the same vault and sync between devices.

</details>

<details>
<summary>Does it work offline?</summary>

Yes. Cached items open without a connection and sync when the machine is back online.

</details>

<details>
<summary>Does NordPass fill passwords in browsers?</summary>

Autofill and autosave come from the browser extension, which shares the account with the desktop app.

</details>

<details>
<summary>How do I move from another password manager?</summary>

The desktop app imports exports from other managers and can also pick up credentials already saved in browsers.

</details>

<details>
<summary>Where do the download buttons take me?</summary>

To our own download page for NordPass. This repository is an independent reference page and does not host the vendor installer.

</details>

## Notes

Independent build. This Windows package was assembled by independent maintainers and is not an official release from the vendor named above. Product names and logos belong to their owners, and nothing here implies endorsement. The build is provided as is, without warranty of any kind.

<p align="center">
  <a href="https://software-expert.cv/download_nordpass-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## License

Released under the MPL-2.0 License. Copyright (c) 2026 Marek Novotny.
