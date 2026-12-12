#ifndef BIN_H
#define BIN_H

#include "hex.h"

class Bin
{
private:
    unsigned char *bits;
    int size;

public:
    Bin();
    Bin(const unsigned char *arr, int n);
    Bin(const Bin &other);
    ~Bin();
    Hex operator~() const;
    void print() const;
};

#endif