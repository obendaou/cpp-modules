#ifndef HARL_HPP
#define HARL_HPP

#include <string>
#include <iostream>

class Harl
{
private:
    typedef void (Harl::*FuncPtr)();
    FuncPtr funcptr[4];
    std::string levels[4];
    void debug();
    void info();
    void warning();
    void error();

public:
    Harl();
    void complain(const std::string& level);
};

#endif // HARL_HPP
