#include <iostream>

int main()
{
    float p,r,t,SI;

    std::cout << "Enter Principal value =  ";
    std::cin >> p;

    std::cout << "Enter Rate =  ";
    std::cin >> r;

    std::cout << "Enter Time =  ";
    std::cin >> t;

    SI = (p* r * t) / 100;

    std::cout << "Simple Interest = " << SI;

    return 0;
}