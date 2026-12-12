#pragma once

class Bin;

class Hex {

private:
    unsigned char *hex;
    int size;

public:
    Hex();
    Hex(const unsigned char *arr, int n);
    Hex(const Hex &other);
    ~Hex();
    void print() const;
    friend class Bin;
};
