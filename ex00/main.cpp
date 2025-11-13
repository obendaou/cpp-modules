#include "ClapTrap.hpp"

int main()
{
    ClapTrap clap1("ClapOne");
    ClapTrap clap2("ClapTwo");

    
    clap1.attack("ClapTwo");
    clap2.takeDamage(5);

    
    clap2.beRepaired(5);

    
    clap2.takeDamage(10); 
    clap2.attack("ClapOne"); 
    clap2.beRepaired(5);
    for (int i = 0; i < 10; i++)
    {
        clap1.attack("ClapTwo");
    }
    clap1.attack("ClapTwo"); 

    return 0;
}