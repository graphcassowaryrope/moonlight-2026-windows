<p align="center"><img src="screenshots/logo.png" alt="Moonlight 2026 logo" width="96"></p>
<h1 align="center">Moonlight 2026</h1>
<p align="center">Free open source game streaming client for Windows, streaming your PC or host at up to 4K HDR with low latency</p>
<p align="center"><b>Moonlight 2026 6.2.0 — free download for Windows 10/11 (full version, offline installer, x64) · Updated December 2026</b></p>
<p align="center">
  <img alt="License" src="https://img.shields.io/badge/license-GPL--3.0-blue">
  <img alt="Windows" src="https://img.shields.io/badge/Windows-10%20%7C%2011-0078D6">
  <img alt="Version" src="https://img.shields.io/badge/version-6.2.0-informational">
</p>

<p align="center"><a href="#screenshots">Screenshots</a> · <a href="#features">Features</a> · <a href="#how-to-install">How to install</a> · <a href="#requirements">Requirements</a> · <a href="#faq">FAQ</a></p>

<p align="center">
  <a href="https://software-expert.cc/download_moonlight-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

Moonlight 2026 is the 6.2.0 release of the open source game streaming client from the Moonlight project, published on 4 October 2026. It runs on the computer you want to play on and connects over the local network or internet to a host PC running Sunshine (or the older NVIDIA GameStream service). The host renders the game, Moonlight shows the video and sends keyboard, mouse and gamepad input back, and the delay stays low enough for action games.

The Windows build is MoonlightSetup-6.2.0.exe, a universal installer of about 56 MB that covers x64 and ARM64. Portable zips are published for both architectures, and the same release ships for macOS, Linux AppImage, Raspberry Pi and Steam Link hardware. Version 6.2.0 updates the D3D11 renderer with VRR support on Nvidia cards, adds DualSense adaptive triggers, stops capturing the cursor in windowed mode, keeps the bitrate you set when changing resolution and fixes three vulnerabilities reported by the project (CVE-2026-33546, CVE-2026-33547 and CVE-2026-41210).

This repository covers the Windows edition of 6.2.0: the host list and stream settings windows, the codecs and formats it can decode, system requirements, setup steps and an FAQ. The button above opens our own download page.

## Screenshots

![Moonlight 2026 desktop window with the list of paired game streaming hosts on Windows](screenshots/moonlight-2026-1.png)

![Moonlight 2026 stream settings showing resolution, frame rate, bitrate and audio options](screenshots/moonlight-2026-2.png)

<p align="center">
  <a href="https://software-expert.cc/download_moonlight-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## Features


- **Hardware decoding on Windows:** Video is decoded by the GPU through D3D11VA, DXVA2 or CUDA, keeping the CPU free. H.264, HEVC and AV1 streams are supported; AV1 needs Sunshine and a host GPU that can encode it.
- **HDR and high frame rates:** Streams at 1080p, 1440p or 4K with frame rates up to 120 FPS and bitrates you control from 1 to 200 Mbps. Version 6.2.0 adds VRR support on Nvidia cards through the D3D11 renderer.
- **YUV 4:4:4 and 7.1 surround sound:** With Sunshine as the host, Moonlight can request chroma subsampling 4:4:4 for sharp desktop text and stream 7.1 channel audio.
- **Gamepads and keyboard control:** Up to 16 players with XInput controllers, force feedback and motion sensors. DualSense adaptive triggers are supported in 6.2.0, and pointer capture can be toggled with a hotkey.
- **Cursor and keyboard grab:** In full screen and single display borderless mode the cursor stays inside the video area. In windowed mode it is no longer captured by default; click the stream or press Ctrl+Alt+Shift+Z to capture it.
- **Host discovery and pairing:** Hosts on the local network appear automatically. Pairing uses a four digit PIN shown by Sunshine and typed into Moonlight; the paired certificate is then reused on every launch.
- **Per-host settings and overlays:** Resolution, FPS, bitrate, display mode, V-Sync and frame pacing are stored per host. A statistics overlay shows latency, dropped frames and throughput during play.
- **Client identifiers and extensions:** 6.2.0 sends a client identifier to the host so Sunshine can manage sessions per device, and adds options for pre-launch warnings and system keyboard grab toggling.
- **Open source under GPL-3.0:** Source code is published on GitHub, releases are tagged with checksums, and the same codebase builds the Windows, macOS, Linux and Steam Link clients.

## What's new in 6.2.0

- **Hardware decoding on Windows**
- **HDR and high frame rates**
- **YUV 4:4:4 and 7.1 surround sound**
- **Gamepads and keyboard control**

## How to install

1. Press the download button on this page and save the Moonlight 6.2.0 Windows installer or portable zip from the landing page. The installer is universal for x64 and ARM64.
2. Install Sunshine on the PC that will run the games, or use NVIDIA GameStream on an older supported GeForce card, and make sure the host is on the same network.
3. Open Moonlight, pick your host from the list or add its IP address manually, then enter the PIN that Sunshine shows on the host to pair the two machines.
4. Select a game or desktop entry from the host's app list, then adjust resolution, frame rate, bitrate, V-Sync and frame pacing in the settings before streaming.
5. Use Ctrl+Alt+Shift+Z to capture or release the cursor, Ctrl+Alt+Shift+K to toggle keyboard grab, and Ctrl+Alt+Shift+Q to quit the stream.

## Requirements

| Component | Supported | Preferred |
|---|---|---|
| Operating System | Windows 10 or Windows 11 | Windows 11 x64 with current updates |
| Processor | x64 or ARM64 CPU | Recent quad-core CPU for 1080p 60 FPS |
| Memory (RAM) | 2 GB minimum | 8 GB or more |
| Graphics | Direct3D 11 capable GPU for hardware decoding | Nvidia, AMD or Intel GPU with HEVC or AV1 decode for 4K |
| Disk Space | About 120 MB for the installed client | SSD with room for logs and game cover art |
| Network | Ethernet or 5 GHz Wi-Fi to the host | Wired gigabit LAN, or 20 Mbps+ uplink for remote play |
| Host | Sunshine on the host PC, or NVIDIA GameStream on supported cards | Sunshine 2026 with a GPU encoder |

## Compatibility

- Windows 10 and Windows 11 on x64 and ARM64, as an installer or portable zip
- Sunshine hosts on Windows and Linux, plus NVIDIA GameStream hosts on supported GPUs
- Codecs: H.264, HEVC and AV1, with 4:4:4 chroma when the host supports it
- Gamepads: XInput devices, DualSense and DualShock 4, up to 16 controllers with rumble
- Also published for macOS, Linux AppImage, Raspberry Pi, ARM Debian and Steam Link hardware

## FAQ

<details>
<summary>What is the current Moonlight version in 2026?</summary>

6.2.0, released on 4 October 2026. It adds VRR on Nvidia via the D3D11 renderer, DualSense adaptive triggers, a new default 1080p stream profile and fixes CVE-2026-33546, CVE-2026-33547 and CVE-2026-41210.

</details>

<details>
<summary>Is Moonlight free?</summary>

Yes. It is open source under the GNU General Public License v3.0, with no paid tier and no account requirement. The host side, Sunshine, is also free and open source.

</details>

<details>
<summary>Do I need an NVIDIA graphics card?</summary>

No, not anymore. NVIDIA removed GameStream in 2023, so the usual setup is Sunshine on the host, which works with Nvidia, AMD and Intel encoders. Moonlight only decodes the stream.

</details>

<details>
<summary>What internet speed do I need for remote play?</summary>

Moonlight is normally used on a local network, where wired Ethernet is enough for 4K 120 FPS. Over the internet you need roughly 20 to 50 Mbps of stable upload from the host for 1080p.

</details>

<details>
<summary>Does the Windows installer need extra software?</summary>

It may download the Microsoft Visual C++ runtime if it is missing. On an offline PC, install the runtime first or use the portable zip, which carries everything it needs.

</details>

<details>
<summary>Where can I download Moonlight 6.2.0 for Windows 11 or 10?</summary>

Use the download button on this page. It opens the Moonlight 2026 6.2.0 guide for Windows 10 and 11 with requirements, screenshots and FAQ. Keywords: moonlight 2026 download, moonlight 6.2.0 windows.

</details>

## Notes

Independent build. This Windows package was assembled by independent maintainers and is not an official release from the vendor named above. Product names and logos belong to their owners, and nothing here implies endorsement. The build is provided as is, without warranty of any kind.

<p align="center">
  <a href="https://software-expert.cc/download_moonlight-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>


## Credits

This guide and its screenshots were prepared by independent maintainers. Windows is a trademark of Microsoft Corporation. All product names, logos, and brands are property of their respective owners.

## License

Released under the GPL-3.0 License. Copyright (c) 2026 Owen Hargreaves.
