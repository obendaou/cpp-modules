#include "../include/Intern.hpp"
#include <string>
#include <iostream>

#include "../../ex02/include/AForm.hpp"
#include "../../ex02/include/ShrubberyCreationForm.hpp"
#include "../../ex02/include/RobotomyRequestForm.hpp"
#include "../../ex02/include/PresidentialPardonForm.hpp"

// Factory functions
static AForm* makeShrub(const std::string &target) { return new ShrubberyCreationForm(target); }
static AForm* makeRobot(const std::string &target) { return new RobotomyRequestForm(target); }
static AForm* makePres(const std::string &target) { return new PresidentialPardonForm(target); }

Intern::Intern() {}
Intern::Intern(const Intern &other) { (void)other; }
Intern &Intern::operator=(const Intern &other) { (void)other; return *this; }
Intern::~Intern() {}

struct FormEntry { const char *name; AForm* (*creator)(const std::string &); };

AForm* Intern::makeForm(const std::string &formName, const std::string &target) const
{
    static FormEntry table[] = {
        { "shrubbery creation", &makeShrub },
        { "robotomy request", &makeRobot },
        { "presidential pardon", &makePres }
    };

    for (size_t i = 0; i < sizeof(table)/sizeof(table[0]); ++i) {
        if (formName == table[i].name) {
            AForm *f = table[i].creator(target);
            std::cout << "Intern creates " << table[i].name << std::endl;
            return f;
        }
    }

    std::cout << "Intern couldn't create form '" << formName << "' (unknown form)" << std::endl;
    return NULL;
}
