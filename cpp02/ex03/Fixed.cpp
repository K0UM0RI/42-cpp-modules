#include "Fixed.hpp"

Fixed::Fixed(){
    value = 0;
}

Fixed::Fixed(const int v){
    value = v << fBits;
}

Fixed::Fixed(const float v){
    value = roundf(v * (1 << fBits));
}

float Fixed::toFloat() const{
    return ((float)value / (1 << fBits));
}

int Fixed::toInt( void ) const{
    return(value >> fBits);
}

Fixed::Fixed(const Fixed &f){
    *this = f;
}

Fixed &Fixed::operator= (const Fixed &f){
    std::cout << "Copy assignment operator called\n";
    if (this != &f)
        this->value = f.getRawBits();
    return *this;
}

Fixed &Fixed::operator= (const float f){
    *this = Fixed(f);
    return (*this);
}
Fixed &Fixed::operator= (const int f){
    *this = Fixed(f);
    return (*this);
}

Fixed::~Fixed(){
}

int Fixed::getRawBits() const{ //const here hints at the role of the method
    return value;
}
void Fixed::setRawBits(int const raw){
    value = raw;
}

std::ostream &operator<< (std::ostream &os, const Fixed &f){
    os << f.toFloat();
    return (os);
}

bool Fixed::operator> (const Fixed &f)const{
    return (this->value > f.value);
}

bool Fixed::operator< (const Fixed &f)const{
    return (this->value < f.value);
}

bool Fixed::operator>= (const Fixed &f)const{
    return (this->value >= f.value);
}

bool Fixed::operator<= (const Fixed &f)const{
    return (this->value <= f.value);
}

bool Fixed::operator== (const Fixed &f)const{
    return (this->value == f.value);
}

bool Fixed::operator!= (const Fixed &f)const{
    return (this->value != f.value);
}

Fixed Fixed::operator+ (const Fixed &f){
    Fixed ret;
    ret.value = this->value + f.value;
    return (ret);
}

Fixed Fixed::operator- (const Fixed &f){
    Fixed ret;
    ret= this->value - f.value;
    return (ret);
}

Fixed Fixed::operator* (const Fixed &f){
    Fixed ret;
    ret.value = (this->value * f.value) >> fBits;
    return (ret);
}

Fixed Fixed::operator/ (const Fixed &f){
    Fixed ret;
    ret.value = (this->value << fBits) / f.value;
    return (ret);
}

Fixed &Fixed::operator++(){
    this->value++;
    return (*this);
}

Fixed &Fixed::operator--(){
    this->value--;
    return (*this);
}

Fixed Fixed::operator++(int){
    Fixed ret = *this;
    this->value++;
    return (ret);
}

Fixed Fixed::operator--(int){
    Fixed ret = *this;
    this->value--;
    return (ret);
}

Fixed &Fixed::min(Fixed &a, Fixed &b)
{
    return (a < b ? a: b);
}

const Fixed &Fixed::min(const Fixed &a, const Fixed &b)
{
    return (a < b ? a: b);
}

Fixed &Fixed::max(Fixed &a, Fixed &b)
{
    return (a > b ? a: b);
}

const Fixed &Fixed::max(const Fixed &a, const Fixed &b)
{
    return (a > b ? a: b);
}
