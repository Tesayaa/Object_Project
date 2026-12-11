#include "Professor.h"
#include <iostream>

int main() {
    std::cout << Professor::getCount() << '\n';
    {
        Professor first("Ivanov"), second("Petrova");
        std::cout << Professor::getCount() << '\n';
    }
    std::cout << Professor::getCount() << '\n';
}
