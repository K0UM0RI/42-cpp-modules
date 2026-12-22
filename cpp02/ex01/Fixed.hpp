#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>
#include <cmath>

class Fixed{
    private:
        int value;
        static const int fBits = 8;
    public:
        Fixed();
        Fixed(const int v); 
        Fixed(const float v);
        Fixed(const Fixed &f);
        Fixed &operator= (const Fixed &f);
        ~Fixed();
        int getRawBits() const;
        void setRawBits(int const raw);
        float toFloat(void) const;
        int toInt(void) const;
};

std::ostream &operator<< (std::ostream &os, const Fixed &f);
#endif