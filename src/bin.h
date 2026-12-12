<<<<<<< HEAD
#pragma once
=======
#ifndef BIN_H
#define BIN_H
>>>>>>> 6563b6052ee86144ec8217bc788b1fdd09f7bb6a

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
<<<<<<< HEAD
=======

#endif
>>>>>>> 6563b6052ee86144ec8217bc788b1fdd09f7bb6a
