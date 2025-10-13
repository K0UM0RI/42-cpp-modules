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
        Fixed &operator= (const float f);
        Fixed &operator= (const int f);

        bool operator> (const Fixed &f) const;
        bool operator< (const Fixed &f) const;
        bool operator>= (const Fixed &f) const;
        bool operator<= (const Fixed &f) const;
        bool operator== (const Fixed &f) const;
        bool operator!= (const Fixed &f) const;

        Fixed operator+ (const Fixed &f);
        Fixed operator- (const Fixed &f);
        Fixed operator* (const Fixed &f);
        Fixed operator/ (const Fixed &f);

        Fixed &operator++();//pre
        Fixed &operator--();
        Fixed operator++(int);//post
        Fixed operator--(int);

        static Fixed &min(Fixed &a, Fixed &b);
        static const Fixed &min(const Fixed &a, const Fixed &b);
        static Fixed &max(Fixed &a, Fixed &b);
        static const Fixed &max(const Fixed &a, const Fixed &b);

        ~Fixed();

        int getRawBits() const;
        void setRawBits(int const raw);
        float toFloat(void) const;
        int toInt(void) const;
};

std::ostream &operator<< (std::ostream &os, const Fixed &f);

#endif