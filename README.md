# TownsM Launcher — Static Security Review

A sanitized collection of Ghidra analysis exports for independent review of the TownsM launcher.

## Why this review matters

FiveM players deserve transparent security practices. No server community should require an unverified third-party launcher or claim to integrate Easy Anti-Cheat (EAC) without evidence that supports that claim. Developers should explain which anti-cheat software is installed, what information is collected, and which services the software contacts.

## PROOF FROM THERE DEVS
<img width="1082" height="735" alt="image" src="https://github.com/user-attachments/assets/544e4059-c15f-4655-99f7-42e21dcdc9f4" />


**Finding: The reviewed TownsM launcher dump contains no identified direct references to, or clear evidence of communication with, Easy Anti-Cheat.**

That finding applies to the supplied launcher analysis only. The complete downloaded client and its anti-cheat libraries were not supplied, and runtime network traffic was not captured. It does not establish that EAC is absent from every component of the product, nor that the launcher is malicious. Claims of EAC integration should be independently substantiated by the publisher.

## What's included

| File | Contents |
|---|---|
| [TownsM.exe.txt](TownsM.exe.txt) | Ghidra text disassembly, including managed-code byte sequences, symbols, and strings. |
| [TownsM.exe.html](TownsM.exe.html) | HTML-formatted disassembly of the same analysis. Download and open locally to view. |
| [towns_dump.c](towns_dump.c) | Decompiled C-like analysis output. This is not the original application source code. |
| [SHA256SUMS.txt](SHA256SUMS.txt) | Hashes of the included exports for integrity verification. |

The exports correspond to the TownsM file version `2026.12.2.0` (product version `2026.12.2`). The original executable SHA-256 recorded in the source Ghidra project was `84b71a407a1a884f1a688577ea353cfe75a226afceff7c247a6b3f1ecb3862da`. This recorded hash could not be independently recalculated from the unavailable standalone executable.

The supplied text and HTML exports are preserved byte-for-byte. The original Ghidra project database, project marker, and nested Ghidra archive are intentionally excluded because the project metadata contained identifying information. This is therefore a collection of analysis exports, not a restorable Ghidra project.

## Where to verify the EAC finding

Open [TownsM.exe.txt](TownsM.exe.txt) or download it for local inspection. The following references are easy to verify by using the editor's search function or navigating to the indicated original line numbers.

### 1. Search for EAC and related SDK references

Search all three exports for case-insensitive terms such as:

- EasyAntiCheat
- Easy Anti-Cheat
- EAC (whole word)
- Epic Online Services
- EOSSDK
- EpicGames
- BattlEye

On a machine with ripgrep installed, run this from the extracted repository root:

```sh
rg -in 'easy[ _-]*anti[ _-]*cheat|\beac\b|epic[ _-]*online[ _-]*services|EOSSDK|epicgames|BattlEye' TownsM.exe.txt TownsM.exe.html towns_dump.c
```

Windows PowerShell alternative (without ripgrep):

```powershell
Select-String -Path ".\TownsM.exe.txt", ".\TownsM.exe.html", ".\towns_dump.c" -Pattern 'easy[ _-]*anti[ _-]*cheat|\beac\b|epic[ _-]*online[ _-]*services|EOSSDK|epicgames|BattlEye'
```

**Observed result:** No matching lines in the three supplied exports using this search. With ripgrep, exit code 1 means no matches were found, not a program error. Search only the exports, not this README, which necessarily contains the search terms.

A text search is useful for finding direct references; it does not rule out dynamic loading, obfuscation, undocumented integration, or code in an absent module.

### 2. Look at the anti-cheat-related files the launcher does reference

| Exact reference | Line in text export | Address |
|---|---:|---|
| `client\legitimacy.dll` | [32329](TownsM.exe.txt#L32329) | `140042fd9` |
| `client/legitimacy.stock.dll` | [32520](TownsM.exe.txt#L32520) | `140043ba0` |
| `client/towns-ac.dll` | [32562](TownsM.exe.txt#L32562) | `140043e42` |
| `client/towns-ac.ini` | [32565](TownsM.exe.txt#L32565) | `140043e6a` |

The files themselves are not present in the supplied archive. Their names establish that the launcher references these components, but not what the components actually do or which services they communicate with.

### 3. Review the launcher’s visible network-related evidence

| Reference | Line in text export |
|---|---:|
| `HttpWebRequest` | [31374](TownsM.exe.txt#L31374) |
| `GetRequestStream` | [32124](TownsM.exe.txt#L32124) |
| Update service URL | [32380](TownsM.exe.txt#L32380) |
| `Bearer` authorization reference | [32466](TownsM.exe.txt#L32466) |
| Authentication login route | [32619](TownsM.exe.txt#L32619) |
| Authentication redemption route | [32658](TownsM.exe.txt#L32658) |
| Forums URL | [33425](TownsM.exe.txt#L33425) |

These strings and managed-code symbols are consistent with launcher authentication and update distribution. They are not a complete network log. The reviewed code does not supply affirmative evidence of direct EAC communication, and no conclusion about private-data transmission can be made from these references alone.

## What would establish EAC integration more conclusively?

- Official documentation identifying the implemented anti-cheat integration.
- The complete installed client and the actual anti-cheat module and configuration.
- An authenticated release manifest and verified binaries.
- Authorized, process-attributed runtime measurements showing any active EAC modules, services, and communications.

The investigation should distinguish the installer from the downloaded client. The scope of a negative result must be respected.

## Responsible use

This repository is intended for transparency, independent security review, and responsible disclosure. Analysis exports are not the publisher's original source code and are not represented as an open-source release of its software. Only publish or redistribute material that you have authorization to share. Do not use the findings to interfere with live services, circumvent anti-cheat, or expose personal information.

No live service was contacted during this review.
