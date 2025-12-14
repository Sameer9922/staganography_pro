#ifndef COMMON_H
#define COMMON_H

/* Magic string to identify whether stegged or not */
#define MAGIC_STRING "#*"

#endif

// In LSB (Least Significant Bit) encoding,
// you hide 1 bit of secret data inside the least significant bit of 1 image byte (pixel data byte).

// Therefore:

// 1 secret bit → 1 image byte modified

// 1 secret byte = 8 bits

// So, to store 1 byte of secret data,
// you need 8 image bytes (because each image byte carries 1 bit of secret data).