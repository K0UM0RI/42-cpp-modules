#include "Fixed.hpp"

Fixed::Fixed(){
    std::cout << "Default constructor called\n";
    value = 0;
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

int Fixed::getRawBits() const{
    std::cout << "getRawBits member function called\n";
    return value;
}
void Fixed::setRawBits(int const raw){
    value = raw;
}