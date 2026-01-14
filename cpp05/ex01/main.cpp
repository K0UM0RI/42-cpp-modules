#include "Bureaucrat.hpp"
#include "Form.hpp"

int main()
{
    try {
        Form form1(50, 25, "Tax Form");
        std::cout << form1;
    } catch (std::exception &e) {
        std::cout << e.what();
    }

    try {
        Form form2(0, 25, "Invalid Form");
        std::cout << form2;
    } catch (std::exception &e) {
        std::cout << e.what();
    }

    try {
        Form form3(151, 25, "Invalid Form");
        std::cout << form3;
    } catch (std::exception &e) {
        std::cout << e.what();
    }

    try {
        Bureaucrat alice(30, "Alice");
        Form form4(50, 25, "Report A-38");
        std::cout << alice << std::endl;
        std::cout << form4;
        alice.signForm(form4);
        std::cout << form4;
    } catch (std::exception &e) {
        std::cout << e.what();
    }

    try {
        Bureaucrat bob(100, "Bob");
        Form form5(50, 25, "Secret Document");
        std::cout << bob << std::endl;
        std::cout << form5;
        bob.signForm(form5);
        std::cout << form5;
    } catch (std::exception &e) {
        std::cout << e.what();
    }

    try {
        Bureaucrat charlie(50, "Charlie");
        Form form6(50, 25, "Budget Request");
        std::cout << charlie << std::endl;
        std::cout << form6;
        charlie.signForm(form6);
        std::cout << form6;
    } catch (std::exception &e) {
        std::cout << e.what();
    }

    return 0;
}