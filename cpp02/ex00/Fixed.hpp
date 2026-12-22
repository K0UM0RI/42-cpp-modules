#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>

class Fixed{
    private:
        int value;
        static const int fBits = 8;
    public:
    Fixed();
    Fixed(const Fixed &f);
    Fixed &operator= (const Fixed &f);
    ~Fixed();
    int getRawBits() const;
    void setRawBits(int const raw);
};


#endif