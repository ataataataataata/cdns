# cdns 🔍
A lightweight DNS resolver written in C from scratch, implementing RFC 1035.

## Demo
![demo](screenshot.png)

## Usage
./cdns google.com
-> 192.178.25.238

## Build
gcc main.c packet.c parser.c socket.c -o cdns

## How it works
1. Builds a DNS query packet manually (RFC 1035)
2. Sends it to 8.8.8.8 via UDP on port 53
3. Parses the binary response packet
4. Extracts and prints the IPv4 address

## Technical details
- Pure C, no external libraries
- UDP socket programming
- Manual binary packet construction
- RFC 1035 compliant