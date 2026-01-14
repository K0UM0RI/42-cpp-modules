#include "Form.hpp"
#include "Bureaucrat.hpp"

Form::Form():
        name("baaa3"), signGrade(1), execGrade(1){
    _signed = 0;
}

Form::Form(const Form &c):
        name(c.name), signGrade(c.signGrade), execGrade(c.execGrade){
    _signed  = c._signed;
}

Form &Form::operator=(const Form &c){
    if (this != &c)
        _signed = c._signed;
    return (*this);
}

Form::~Form(){

}

Form::Form(int signGrade, int execGrade, const std::string &name):
        name(name), signGrade(signGrade), execGrade(execGrade){
    if (execGrade > 150 || signGrade > 150)
        throw GradeTooLowException();
    if (execGrade < 1 || signGrade < 1)
        throw GradeTooHighException();
    _signed = 0;
}

std::string Form::getName() const{
    return name;
}

bool Form::getSignedStatus() const{
    return _signed;
}

int Form::getSignGrade() const{
    return signGrade;
}

int Form::getExecGrade() const{
    return execGrade;
}

void Form::beSigned(const Bureaucrat &b){
    if (b.getGrade() <= signGrade)
        _signed = 1;
    else 
        throw GradeTooLowException();
}

std::ostream &operator<<(std::ostream &os, const Form &f){
    os << f.getName() << ", form is";
    if (!f.getSignedStatus())
        os << " not";
    os << " signed, the grade required to sign is " << f.getSignGrade()
        << ", the grade required to execute it is " << f.getExecGrade()
        << '\n';
    return os;
}