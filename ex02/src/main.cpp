#include <iostream>
#include "include/Bureaucrat.hpp"
#include "include/AForm.hpp"
#include "include/ShrubberyCreationForm.hpp"
#include "include/RobotomyRequestForm.hpp"
#include "include/PresidentialPardonForm.hpp"

int main()
{
    try {
        Bureaucrat boss("Boss", 1);
        Bureaucrat intern("Intern", 150);

        ShrubberyCreationForm shrub("home");
        RobotomyRequestForm robo("Bender");
        PresidentialPardonForm pardon("Marvin");

        std::cout << shrub << std::endl;
        intern.signForm(shrub); // should fail
        boss.signForm(shrub); // sign succeeds
        boss.executeForm(shrub); // should create file

        boss.signForm(robo);
        intern.executeForm(robo); // should fail due to exec grade
        boss.executeForm(robo); // may succeed or fail randomly

        boss.signForm(pardon);
        boss.executeForm(pardon);
    }
    catch (std::exception &e) {
        std::cout << "Unhandled exception: " << e.what() << std::endl;
    }

    return 0;
}
