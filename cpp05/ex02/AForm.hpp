#ifndef AFORM_HPP
#define AFORM_HPP

#include <iostream>

class Bureaucrat;

class AForm{
    private:
        const std::string name;
        const std::string target;
        bool _signed;
        const int signGrade;
        const int execGrade;
    public:
        AForm();
        AForm(const AForm &c);
        AForm &operator=(const AForm &c);
        virtual ~AForm();

        AForm(int signGrade, int execGrade, const std::string &name, const std::string &target);

        std::string getName() const;
        std::string getTarget() const;
        bool getSignedStatus() const;
        int getSignGrade() const;
        int getExecGrade() const;
        void setSign(bool s);

        void beSigned(const Bureaucrat &b);
        virtual void beExecuted(const Bureaucrat &b) const = 0;

        void validateAction(int grade) const;

    class GradeTooHighException : public std::exception{
        public:
            const char *what() const throw() {
                return "Grade too high!\n";
            }
    };

    class GradeTooLowException : public std::exception{
        public:
            const char *what() const throw() {
                return "Grade too low!\n";
            }
    };

    class FormNotSignedException : public std::exception{
        public:
            const char *what() const throw() {
                return "Form not signed!\n";
            }
    };

        class CanNotExecException : public std::exception{
        public:
            const char *what() const throw() {
                return "Grade too low to execute!\n";
            }
    };
};

std::ostream &operator<<(std::ostream &os, const AForm &f);

#endif