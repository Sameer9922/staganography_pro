# 🖼️ Image Steganography using LSB in C

![Language](https://img.shields.io/badge/Language-C-blue)
![Platform](https://img.shields.io/badge/Platform-Linux-success)
![Compiler](https://img.shields.io/badge/Compiler-GCC-orange)
![Status](https://img.shields.io/badge/Project-Completed-brightgreen)

## 📖 Overview

This project implements **Image Steganography** in **C** using the **Least Significant Bit (LSB)** technique. The application hides secret text data inside a **24-bit BMP image** without visibly altering the image. The hidden message can later be extracted from the encoded image.

The project demonstrates low-level file handling, bitwise operations, binary data processing, and modular C programming.

---

## ✨ Features

* 🔐 Hide secret text inside a BMP image
* 🔓 Extract hidden text from the encoded image
* 🖼 Supports **24-bit BMP images**
* ✍ Encode data using **LSB substitution**
* 📄 Preserve original image appearance
* 🧩 Modular C implementation
* 🖥 Command-line interface

---

## 🛠 Technologies Used

* C Programming
* GCC Compiler
* Linux
* File I/O
* Binary File Handling
* Bit Manipulation
* BMP Image Format

---

## 📂 Project Structure

```text
steganography/
│
├── encode.c        # Encoding implementation
├── decode.c        # Decoding implementation
├── common.c        # Common utility functions
├── encode.h        # Encode function declarations
├── decode.h        # Decode function declarations
├── common.h        # Shared declarations
├── types.h         # Custom data types
├── test_encode.bmp # Sample input image
├── secret.txt      # Secret message file
└── README.md
```

---

## ⚙️ Working Principle

### Encoding

1. Read the source BMP image.
2. Read the secret text file.
3. Store metadata (extension, size, etc.).
4. Replace the **LSB of image bytes** with secret data bits.
5. Generate a new encoded BMP image.

### Decoding

1. Read the encoded BMP image.
2. Extract metadata from LSBs.
3. Recover the secret data bit by bit.
4. Reconstruct the original secret text file.

---

## 🔄 LSB Encoding Illustration

```text
Original byte : 10110010
Secret bit    :        1
Encoded byte  : 10110011
```

Only the least significant bit changes, so the visual appearance of the image remains almost identical.

---

## 🚀 Build

Compile the project using GCC:

```bash
gcc encode.c decode.c common.c -o stego
```

---

## ▶️ Usage

### Encode Secret Data

```bash
./stego -e input.bmp secret.txt output.bmp
```

* `input.bmp` → Source image
* `secret.txt` → File containing secret message
* `output.bmp` → Encoded image

### Decode Secret Data

```bash
./stego -d output.bmp recovered.txt
```

* `output.bmp` → Encoded image
* `recovered.txt` → Extracted secret message

---

## 📷 Example

### Encode

```bash
./stego -e test_encode.bmp secret.txt stego.bmp
```

Output:

```text
INFO: Encoding started...
INFO: Secret data encoded successfully.
INFO: Output image generated: stego.bmp
```

### Decode

```bash
./stego -d stego.bmp output.txt
```

Output:

```text
INFO: Decoding started...
INFO: Secret data extracted successfully.
```

---

## 📚 Concepts Demonstrated

* Bitwise Operations
* Binary File Handling
* Image Processing Basics
* LSB Steganography
* Command-Line Argument Parsing
* Modular Programming
* Error Handling
* Memory Management

---

## 🎯 Learning Outcomes

Through this project, I gained practical experience in:

* File manipulation in C
* BMP image structure
* Data hiding techniques
* Bit-level encoding and decoding
* Secure information embedding concepts
* Debugging low-level applications

---

## 🔮 Future Enhancements

* Support PNG images
* Password-protected steganography
* AES encryption before embedding
* Hide binary files (PDF, ZIP, etc.)
* GUI application
* Steganalysis detection resistance
* Variable-bit encoding schemes
* Audio and video steganography support

---

## 👨‍💻 Author

**Sameer Shaik Kampamalla**

* GitHub: https://github.com/Sameer9922
* LinkedIn: https://www.linkedin.com/in/sameer-shaik-kampamalla

---

## ⭐ If you found this project useful, consider giving it a Star!
