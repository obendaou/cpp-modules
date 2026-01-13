#include <iostream>
#include "include/Intern.hpp"
#include "../ex02/include/AForm.hpp"

int main()
{
    Intern someRandomIntern;
    AForm* rrf;

    rrf = someRandomIntern.makeForm("robotomy request", "Bender");
    if (rrf) {
        // demonstrate usage then delete
        std::cout << *rrf << std::endl;
        delete rrf;
    }

    AForm* unknown = someRandomIntern.makeForm("unknown form", "Target");
    if (unknown) delete unknown;

    AForm* shrub = someRandomIntern.makeForm("shrubbery creation", "home");
    if (shrub) delete shrub;

    AForm* pres = someRandomIntern.makeForm("presidential pardon", "Marvin");
    if (pres) delete pres;

    return 0;
}
