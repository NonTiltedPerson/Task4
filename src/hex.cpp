#include "hex.h"
#include <iostream>

Hex::Hex() : size(1), hex(new unsigned char[1]) {
    hex[0] = 0;
}

Hex::Hex(const unsigned char* arr, int n)
    : size(n > 0 ? n : 1), hex(new unsigned char[size]) {
    for (int i = 0; i < size; ++i)
        hex[i] = (arr && i < n) ? arr[i] : 0;
}

Hex::Hex(const Hex& other)
    : size(other.size), hex(new unsigned char[size]) {
    for (int i = 0; i < size; ++i)
        hex[i] = other.hex[i];
}

Hex::~Hex() {
    delete[] hex;
}

void Hex::print() const {
    const char* digits = "0123456789ABCDEF";
    for (int i = 0; i < size; ++i)
        std::cout << digits[hex[i] & 0x0F];
    std::cout << '\n';
}