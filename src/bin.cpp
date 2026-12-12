#include "bin.h"
#include <iostream>

Bin::Bin() : size(1), bits(new unsigned char[1])
{
    bits[0] = 0;
}

Bin::Bin(const unsigned char *arr, int n)
    : size(n > 0 ? n : 1), bits(new unsigned char[size])
{
    for (int i = 0; i < size; ++i)
        bits[i] = (arr && i < n) ? (arr[i] & 1) : 0;
}

Bin::Bin(const Bin &other)
    : size(other.size), bits(new unsigned char[size])
{
    for (int i = 0; i < size; ++i)
        bits[i] = other.bits[i];
}

Bin::~Bin()
{
    delete[] bits;
}

void Bin::print() const
{
    for (int i = 0; i < size; ++i)
        std::cout << int(bits[i]);
    std::cout << '\n';
}

Hex Bin::operator~() const
{
    int hexSize = (size + 3) / 4;

    Hex result;
    delete[] result.hex;
    result.size = hexSize;
    result.hex = new unsigned char[hexSize];

    for (int i = 0; i < hexSize; ++i)
        result.hex[i] = 0;

    int bitPos = size - 1; // начинаем с младшего бита

    for (int h = hexSize - 1; h >= 0; --h)
    {
        unsigned char nibble = 0;

        for (int b = 0; b < 4; ++b)
        {
            if (bitPos >= 0)
            {
                nibble |= (bits[bitPos] & 1) << b;
                --bitPos;
            }
        }

        result.hex[h] = nibble;
    }

    return result;
}