#include <iostream>
#include <cmath>

const double pi = 3.141592653589793238462643;

int main()
{
 float x, r;
    std::cout << "Enter a value of x: ";
    std::cin >> x; 
    
    r = std::sqrt(2*pi/std::abs(x))*std::exp(2*std::pow(sin(0.1*x), 2));
    std::cout << "Your value is: " << r << "\n"; 

return 0; 
}