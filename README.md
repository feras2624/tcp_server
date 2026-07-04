
# TCP Server

A minimal TCP server implementation written in C using the POSIX socket API.

This project demonstrates how a TCP server works internally by implementing the complete connection lifecycle without relying on external networking frameworks or libraries. The focus is on understanding the underlying system calls and networking concepts rather than building a production-ready server.

## Features

* TCP server implemented from scratch
* POSIX socket API
* IPv4 networking
* Client connection handling
* Blocking I/O model
* Clean and well-documented source code
* Linux-oriented implementation

## Learning Objectives

This project explores the fundamentals of TCP networking, including:

* Creating sockets with `socket()`
* Binding to an address using `bind()`
* Listening for incoming connections with `listen()`
* Accepting client connections using `accept()`
* The TCP connection lifecycle
* Server-client communication
* Network byte order
* Socket addresses (`sockaddr_in`)
* Basic network programming in C

## Requirements

* Linux
* GCC or Clang
* POSIX-compatible environment

## Building

```bash id="vop2gv"
gcc
```

## Running

Start the server:

```bash id="9icbzb"
./tcp_server
```

Connect using `netcat` from another terminal:

```bash id="iwxjlwm"
nc 127.0.0.1 8080
```


## Purpose

The goal of this project is to understand how TCP servers operate at the system level by building one from scratch using the POSIX socket API. It serves as an educational reference for learning Linux networking and low-level systems programming.

## Future Improvements

Potential extensions include:

* Concurrent client handling
* Multi-threading
* `select()`, `poll()`, or `epoll()`
* Non-blocking sockets
* HTTP protocol implementation
* Logging and configuration support

## Related Video Series

This repository accompanies a YouTube video where the server is implemented step by step, explaining each system call and the networking concepts behind it.
https://youtu.be/ONaBidWDsYU
## License

Released under the MIT License.
