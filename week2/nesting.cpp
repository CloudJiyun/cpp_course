#include <iostream>
#include <cmath>

int main()
{

float y = -0.751929;
float x = 0.2341;
x += std::sqrt(0.1 + std::abs(y));
std::cout << "x = " << x << "\n";

//abs means y is positive now 
// adds 0.1
// then square roots it
// then adds it to the original value of x 
// x += something;
// x = x + something;

}