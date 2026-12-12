#include "bin.h"
#include <iostream>

int main()
{
    unsigned char b[] = {1, 0, 1, 0, 1, 0, 0, 1};

    Bin bin(b, sizeof(b) / sizeof(*b));
    std::cout << "Binary: ";
    bin.print();

    Hex hex = ~bin;
    std::cout << "Hex: ";
    hex.print();

    return 0;
}