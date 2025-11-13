#include "Fixed.hpp"

Fixed::Fixed(){
    std::cout << "Default constructor called\n";
    value = 0;
}

Fixed::Fixed(const int v){
    std::cout << "Int constructor called\n";
    value = v << fBits;
}

Fixed::Fixed(const float v){
    std::cout << "Float constructor called\n";
    value = roundf(v * (1 << fBits));
}

float Fixed::toFloat() const{
    return ((float)value / (1 << fBits));
}

int Fixed::toInt( void ) const{
    return(value >> fBits);
}

Fixed::Fixed(const Fixed &f){
    std::cout << "Copy constructor called\n";
    *this = f;
}

Fixed &Fixed::operator= (const Fixed &f){
    std::cout << "Copy assignment operator called\n";
    if (this != &f)
        this->value = f.getRawBits();
    return *this;
}

Fixed::~Fixed(){
    std::cout << "Destructor called\n";
}

int Fixed::getRawBits() const{ //const here hints at the role of the method
    std::cout << "getRawBits member function called\n";
    return value;
}
void Fixed::setRawBits(int const raw){
    value = raw;
}

std::ostream &operator<< (std::ostream &os, const Fixed &f){
    os << f.toFloat();
    return (os);
}
