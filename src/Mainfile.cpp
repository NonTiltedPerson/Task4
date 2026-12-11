#include "bin.h"
#include <iostream>

int main()
{
    unsigned char b[] = {1, 0, 1, 0};

    Bin bin(b, sizeof(b) / sizeof(*b));
    std::cout << "Binary: ";
    bin.print();

    Hex hex = ~bin;
    std::cout << "Hex: ";
    hex.print();

    Bin binCopy = bin;
    std::cout << "Copy binary: ";
    binCopy.print();

    Hex hexCopy = hex;
    std::cout << "Copy hex: ";
    hexCopy.print();

    return 0;
}