#include "AForm.hpp"
#include "Bureaucrat.hpp"

AForm::AForm():
        name("DefaultForm"), target("default_target"), signGrade(1), execGrade(1){
    _signed = 0;
}

AForm::AForm(const AForm &c):
        name(c.name), target(c.target), signGrade(c.signGrade), execGrade(c.execGrade){
    _signed  = c._signed;
}

AForm &AForm::operator=(const AForm &c){
    if (this != &c)
        _signed = c._signed;
    return (*this);
}

AForm::~AForm(){

}

AForm::AForm(int signGrade, int execGrade, const std::string &name, const std::string &target):
        name(name), target(target), signGrade(signGrade), execGrade(execGrade){
    if (execGrade > 150 || signGrade > 150)
        throw GradeTooLowException();
    if (execGrade < 1 || signGrade < 1)
        throw GradeTooHighException();
    _signed = 0;
}

std::string AForm::getName() const{
    return name;
}

std::string AForm::getTarget() const{
    return target;
}

bool AForm::getSignedStatus() const{
    return _signed;
}

int AForm::getSignGrade() const{
    return signGrade;
}

int AForm::getExecGrade() const{
    return execGrade;
}

void AForm::setSign(bool s){
    _signed = s;
}

void AForm::beSigned(const Bureaucrat &b){
    if (b.getGrade() <= signGrade)
        _signed = 1;
    else 
        throw GradeTooLowException();
}

void AForm::validateAction(int grade) const {
    if (!getSignedStatus())
        throw FormNotSignedException();
    if (grade > execGrade)
        throw CanNotExecException();
}

std::ostream &operator<<(std::ostream &os, const AForm &f){
    os << f.getName() << ", AForm is";
    if (!f.getSignedStatus())
        os << " not";
    os << " signed, the grade required to sign is " << f.getSignGrade()
        << ", the grade required to execute it is " << f.getExecGrade()
        << '\n';
    return os;
}