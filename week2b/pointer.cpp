#include <iostream>
#include <cmath>


int main()
{
    int x = 15;
    int* p = &x; 

    std::cout << "x: " << x << "\n"; // value stored in x
    std::cout << "p: " << p << "\n"; // address of x
    std::cout << "*p: " << *p << "\n"; // value at that address (15)

return 0; 
}