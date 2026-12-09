# CMSC-202-Project-4
I’ll review the repository structure and key files, then draft a README-style summary.# CMSC 202 Project 4

A C++ command-line application that loads cipher descriptions from a text file and supports encrypting, decrypting, displaying, and exporting messages using different classical cipher algorithms.

## Features

- Interactive menu-driven interface
- Loads cipher data from an input text file
- Supports multiple cipher types:
  - **Atbash** cipher
  - **Scytale** cipher
  - **Ong** cipher
- Encrypts or decrypts all loaded messages
- Exports transformed cipher data for reuse
- Uses inheritance and polymorphism through a shared `Cipher` base class
- Includes sample data and expected output files

## Project Structure

- `proj4.cpp` — Application entry point
- `CipherTool.cpp/.h` — Loads, manages, and processes cipher objects
- `Cipher.cpp/.h` — Abstract base class for all cipher implementations
- `Atbash.cpp/.h` — Atbash cipher implementation
- `Scytale.cpp/.h` — Scytale cipher implementation
- `Ong.cpp/.h` — Ong cipher implementation
- `proj4_data*.txt` — Input datasets
- `proj4_*_output.txt` — Generated output datasets
- `makefile` — Build configuration

## Requirements

- A C++ compiler, such as `g++`
- Linux, macOS, or another environment with `make`

## Build

```bash
make
```

This produces an executable named `proj4`.

## Run

```bash
./proj4 proj4_data1.txt
```

The input file must contain the cipher records to be processed. Sample inputs are provided as `proj4_sample1.txt` through `proj4_sample4.txt`.

## Clean

```bash
make clean
```

## Course Context

This project was created for **CMSC 202 at UMBC** to demonstrate object-oriented C++ concepts, including abstract classes, virtual functions, dynamic memory, vectors, file input/output, and polymorphism.
