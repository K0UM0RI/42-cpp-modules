#include "Bureaucrat.hpp"

Bureaucrat::Bureaucrat(): name("baaa3"){
    grade = 1;
}

Bureaucrat::Bureaucrat(const Bureaucrat &c): name(c.name){
    grade = c.grade;
}

Bureaucrat &Bureaucrat::operator=(const Bureaucrat &c){
    c.getGrade();
    return (*this);
}

Bureaucrat::~Bureaucrat(){

}

Bureaucrat::Bureaucrat(int grade, const std::string &name): name(name){
    if (grade > 150)
        throw GradeTooLowException();
    if (grade < 1)
        throw GradeTooHighException();
    this->grade = grade;
}

std::string Bureaucrat::getName() const {
    return (name);
}
int Bureaucrat::getGrade() const{
    return (grade);
}

void Bureaucrat::increment(){
    grade--;
    if (grade < 1)
        throw GradeTooHighException();
}

void Bureaucrat::decrement(){
    grade++;
    if (grade > 150)
        throw GradeTooLowException();
}

std::ostream &operator<<(std::ostream &os, const Bureaucrat &b) {
    os << b.getName() << ", bureaucrat grade " << b.getGrade() << ".";
    return os;
}
