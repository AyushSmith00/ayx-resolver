# AYX Resolver

A lightweight command-line DNS lookup utility written in C for Windows.

AYX Resolver translates domain names into their corresponding IP addresses using the Windows Winsock API.

## Features

- Accepts domain names through command-line arguments.
- Resolves domain names into IP addresses.
- Supports IPv4 and IPv6 address resolution.
- Displays resolved addresses in a readable format.
- Handles invalid input and DNS resolution errors.

## Tech Stack

- **Language:** C
- **Networking:** Windows Winsock API
- **Compiler:** GCC
- **Platform:** Windows

## Build

```bash
gcc main.c -o ayxresolve.exe -lws2_32
```

## Usage

```bash
./ayxresolve.exe google.com
```

Example:

```text
================================
          AYX RESOLVER
================================

Domain: google.com
```

## Project Status

**In Development**

## Author

**Ayush**

GitHub: [@AyushSmith00](https://github.com/AyushSmith00)
