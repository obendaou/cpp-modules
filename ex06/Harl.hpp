#ifndef HARL_HPP
#define HARL_HPP

#include <string>
#include <iostream>

class Harl
{
private:
    std::string levels[4];
    void debug();
    void info();
    void warning();
    void error();

public:
    Harl();
    void complain(const std::string &level);
};

#endif
