#pragma once

class Bin;

<<<<<<< HEAD
class Hex {

=======
class Hex
{
>>>>>>> 6563b6052ee86144ec8217bc788b1fdd09f7bb6a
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
