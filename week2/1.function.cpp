#include <iostream>
#include <cmath>

float myfunction (float a, float b)
{
  float x = std::pow (a, b);
  float y = std::exp (a*b);
  return std::max (x,y);
}

int main ()
{
  float val1, val2;
  std::cout << "Enter values for a & b: ";
  std::cin >> val1 >> val2;

  std::cout << "value is: " << myfunction (val1, val2) << "\n";

  return 0;
}