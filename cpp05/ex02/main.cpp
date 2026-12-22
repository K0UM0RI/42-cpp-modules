#include "Bureaucrat.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

void testShrubberyCreationForm() {
    std::cout << "\n========== SHRUBBERY CREATION FORM TESTS ==========\n";
    
    // Test 1: Successful execution
    std::cout << "\n--- Test 1: Successful sign and execute ---\n";
    try {
        Bureaucrat bob(1, "Bob");
        ShrubberyCreationForm form("home");
        std::cout << form;
        bob.signForm(form);
        bob.executeForm(form);
    } catch (std::exception &e) {
        std::cout << "Exception: " << e.what();
    }

    // Test 2: Grade too low to sign (needs 145)
    std::cout << "\n--- Test 2: Grade too low to sign ---\n";
    try {
        Bureaucrat lowBob(146, "LowBob");
        ShrubberyCreationForm form("garden");
        std::cout << form;
        lowBob.signForm(form);
    } catch (std::exception &e) {
        std::cout << "Exception: " << e.what();
    }

    // Test 3: Grade too low to execute (needs 137)
    std::cout << "\n--- Test 3: Grade too low to execute ---\n";
    try {
        Bureaucrat signBob(145, "SignBob");
        Bureaucrat execBob(138, "ExecBob");
        ShrubberyCreationForm form("park");
        signBob.signForm(form);
        execBob.executeForm(form);
    } catch (std::exception &e) {
        std::cout << "Exception: " << e.what();
    }

    // Test 4: Execute without signing
    std::cout << "\n--- Test 4: Execute unsigned form ---\n";
    try {
        Bureaucrat alice(1, "Alice");
        ShrubberyCreationForm form("unsigned");
        alice.executeForm(form);
    } catch (std::exception &e) {
        std::cout << "Exception: " << e.what();
    }
}

void testRobotomyRequestForm() {
    std::cout << "\n========== ROBOTOMY REQUEST FORM TESTS ==========\n";
    
    // Test 1: Successful execution
    std::cout << "\n--- Test 1: Successful sign and execute ---\n";
    try {
        Bureaucrat bob(1, "Bob");
        RobotomyRequestForm form("Bender");
        std::cout << form;
        bob.signForm(form);
        bob.executeForm(form);
    } catch (std::exception &e) {
        std::cout << "Exception: " << e.what();
    }

    // Test 2: Grade too low to sign (needs 72)
    std::cout << "\n--- Test 2: Grade too low to sign ---\n";
    try {
        Bureaucrat lowBob(73, "LowBob");
        RobotomyRequestForm form("Target1");
        lowBob.signForm(form);
    } catch (std::exception &e) {
        std::cout << "Exception: " << e.what();
    }

    // Test 3: Grade too low to execute (needs 45)
    std::cout << "\n--- Test 3: Grade too low to execute ---\n";
    try {
        Bureaucrat signBob(72, "SignBob");
        Bureaucrat execBob(46, "ExecBob");
        RobotomyRequestForm form("Target2");
        signBob.signForm(form);
        execBob.executeForm(form);
    } catch (std::exception &e) {
        std::cout << "Exception: " << e.what();
    }

    // Test 4: Execute without signing
    std::cout << "\n--- Test 4: Execute unsigned form ---\n";
    try {
        Bureaucrat alice(1, "Alice");
        RobotomyRequestForm form("UnsignedRobot");
        alice.executeForm(form);
    } catch (std::exception &e) {
        std::cout << "Exception: " << e.what();
    }
}

void testPresidentialPardonForm() {
    std::cout << "\n========== PRESIDENTIAL PARDON FORM TESTS ==========\n";
    
    // Test 1: Successful execution
    std::cout << "\n--- Test 1: Successful sign and execute ---\n";
    try {
        Bureaucrat bob(1, "Bob");
        PresidentialPardonForm form("Arthur Dent");
        std::cout << form;
        bob.signForm(form);
        bob.executeForm(form);
    } catch (std::exception &e) {
        std::cout << "Exception: " << e.what();
    }

    // Test 2: Grade too low to sign (needs 25)
    std::cout << "\n--- Test 2: Grade too low to sign ---\n";
    try {
        Bureaucrat lowBob(26, "LowBob");
        PresidentialPardonForm form("Criminal1");
        lowBob.signForm(form);
    } catch (std::exception &e) {
        std::cout << "Exception: " << e.what();
    }

    // Test 3: Grade too low to execute (needs 5)
    std::cout << "\n--- Test 3: Grade too low to execute ---\n";
    try {
        Bureaucrat signBob(25, "SignBob");
        Bureaucrat execBob(6, "ExecBob");
        PresidentialPardonForm form("Criminal2");
        signBob.signForm(form);
        execBob.executeForm(form);
    } catch (std::exception &e) {
        std::cout << "Exception: " << e.what();
    }

    // Test 4: Execute without signing
    std::cout << "\n--- Test 4: Execute unsigned form ---\n";
    try {
        Bureaucrat alice(1, "Alice");
        PresidentialPardonForm form("Criminal3");
        alice.executeForm(form);
    } catch (std::exception &e) {
        std::cout << "Exception: " << e.what();
    }
}

void testPolymorphism() {
    std::cout << "\n========== POLYMORPHISM TESTS ==========\n";
    
    std::cout << "\n--- Test: Using base class pointers ---\n";
    try {
        Bureaucrat boss(1, "TheBoss");
        
        AForm *forms[3];
        forms[0] = new ShrubberyCreationForm("office");
        forms[1] = new RobotomyRequestForm("employee");
        forms[2] = new PresidentialPardonForm("innocent");
        
        for (int i = 0; i < 3; i++) {
            std::cout << "\nProcessing form: " << forms[i]->getName() << std::endl;
            boss.signForm(*forms[i]);
            boss.executeForm(*forms[i]);
        }
        
        // Clean up
        for (int i = 0; i < 3; i++) {
            delete forms[i];
        }
    } catch (std::exception &e) {
        std::cout << "Exception: " << e.what();
    }
}

void testEdgeCases() {
    std::cout << "\n========== EDGE CASES TESTS ==========\n";
    
    // Test 1: Exactly the required grade
    std::cout << "\n--- Test 1: Exact grade requirements ---\n";
    try {
        Bureaucrat signGrade(145, "SignGrade");
        Bureaucrat execGrade(137, "ExecGrade");
        ShrubberyCreationForm form("exact");
        
        signGrade.signForm(form);
        execGrade.executeForm(form);
    } catch (std::exception &e) {
        std::cout << "Exception: " << e.what();
    }

    // Test 2: One grade too low
    std::cout << "\n--- Test 2: One grade too low ---\n";
    try {
        Bureaucrat signGrade(146, "TooLow");
        ShrubberyCreationForm form("toolow");
        signGrade.signForm(form);
    } catch (std::exception &e) {
        std::cout << "Exception: " << e.what();
    }
}

int main() {
    testShrubberyCreationForm();
    testRobotomyRequestForm();
    testPresidentialPardonForm();
    testPolymorphism();
    testEdgeCases();
    
    std::cout << "\n========== ALL TESTS COMPLETED ==========\n";
    return 0;
}