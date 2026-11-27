// PresidentialPardonForm.hpp (C++98)
#ifndef PRESIDENTIALPARDONFORM_HPP
#define PRESIDENTIALPARDONFORM_HPP

#include "AForm.hpp"
#include <string>

class PresidentialPardonForm : public AForm
{
public:
    PresidentialPardonForm(const std::string &target);
    virtual ~PresidentialPardonForm();
    PresidentialPardonForm(const PresidentialPardonForm &other);
    PresidentialPardonForm &operator=(const PresidentialPardonForm &other);

    virtual void executeAction() const;

private:
    const std::string target_;
};

#endif // PRESIDENTIALPARDONFORM_HPP
