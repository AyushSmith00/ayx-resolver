# AYX Resolver

A lightweight DNS resolver built in C using Windows Winsock. AYX Resolver resolves domain names into their corresponding IPv4 and IPv6 addresses using the system DNS resolution facilities.

## Overview

AYX Resolver is a command-line networking utility developed in C to understand and implement the fundamentals of DNS resolution.

It accepts a domain name as a command-line argument, performs DNS resolution, and displays the available IPv4 and IPv6 addresses associated with that domain.

The project uses the Windows Winsock API and demonstrates how applications interact with the operating system's networking facilities.

## Features

- Resolves domain names into IP addresses.
- Supports both IPv4 and IPv6.
- Uses `getaddrinfo()` for DNS resolution.
- Converts binary IP addresses into human-readable strings using `inet_ntop()`.
- Handles Winsock initialization and cleanup.
- Releases allocated address information using `freeaddrinfo()`.
- Accepts domain names through command-line arguments.

## Technologies Used

- **Language:** C
- **Networking API:** Windows Winsock 2
- **Headers:** `stdio.h`, `winsock2.h`, `ws2tcpip.h`
- **Compiler:** GCC (MinGW-w64 / MSYS2)

## Project Structure

```text
ayx-resolver/
│
├── main.c
└── README.md
```

## How It Works

AYX Resolver follows these steps:

1. **Winsock Initialization:** Initializes the Windows networking subsystem using `WSAStartup()`.
2. **DNS Configuration:** Configures the `addrinfo` hints structure to support both IPv4 and IPv6 addresses.
3. **DNS Resolution:** Uses `getaddrinfo()` to resolve the supplied hostname.
4. **Address Extraction:** Iterates through the returned linked list of address information.
5. **IP Conversion:** Uses `inet_ntop()` to convert binary IP addresses into readable strings.
6. **Memory Cleanup:** Releases the allocated address information using `freeaddrinfo()`.
7. **Winsock Cleanup:** Shuts down the networking subsystem using `WSACleanup()`.

## Compilation

Compile using GCC with the following command:

```bash
gcc main.c -o ayxresolve.exe -lws2_32
```

## Usage

Run the executable from your terminal:

```bash
ayxresolve.exe google.com
```

You can replace `google.com` with any valid domain name.

## Example Output

```text
================================
          AYX RESOLVER
================================
Domain: google.com

winsock initialized successfully
DNS resolution successful!

IPv4: 142.250.x.x
IPv6: 2a00:1450:xxxx:xxxx::xxxx
```

*Note: Actual IP addresses may vary depending on DNS responses and network conditions.*

## Concepts Learned

This project helped explore several important networking and systems programming concepts:

- DNS resolution and hostname lookup.
- IPv4 and IPv6 addressing.
- Socket address structures.
- Pointers and structure casting in C.
- Linked-list traversal.
- Binary-to-text IP address conversion.
- Windows socket programming.
- Dynamic memory management.
- Network API initialization and cleanup.

## Platform

Currently developed for **Windows** using the Winsock 2 API.

## Author

**Ayush**

Built as part of a hands-on journey into network engineering and systems programming using C.
