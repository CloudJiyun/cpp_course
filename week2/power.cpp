#include <iostream>
#include <cmath>

float pow2(double in) 
{
    return in*in; 
}

int main()
{
    double in; 
    std::cout << "Enter a value of x: ";
    std::cin >> in; 
    std::cout << "pow2(" << in << ") = " << pow2(in) << "\n";

return 0;
}