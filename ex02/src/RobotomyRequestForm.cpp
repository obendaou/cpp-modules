#include "../include/RobotomyRequestForm.hpp"
#include <cstdlib>
#include <iostream>
#include <ctime>

RobotomyRequestForm::RobotomyRequestForm(const std::string &target)
    : AForm("RobotomyRequest", 72, 45), target_(target)
{
}

RobotomyRequestForm::~RobotomyRequestForm() {}

RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm &other)
    : AForm(other), target_(other.target_)
{
}

RobotomyRequestForm &RobotomyRequestForm::operator=(const RobotomyRequestForm &other)
{
    AForm::operator=(other);
    return *this;
}

void RobotomyRequestForm::executeAction() const
{
    // make drilling noises
    std::cout << "Bzzzz... drrrr... whirr..." << std::endl;
    // seed rand with time; to avoid reseeding on every call, static seed once
    static bool seeded = false;
    if (!seeded) { std::srand((unsigned)std::time(NULL)); seeded = true; }
    if (std::rand() % 2)
        std::cout << target_ << " has been robotomized successfully." << std::endl;
    else
        std::cout << "Robotomy failed on " << target_ << "." << std::endl;
}
