#include <iostream>

int count = 0;   // <- global scope

void compute ()
{
  std::cout << "in " << __func__ << ", line " << __LINE__ << ": count = " << count << "\n";

  int count = 10;   // <- function scope
  std::cout << "in " << __func__ << ", line " << __LINE__ << ": count = " << count << "\n";

  for (int count = 0; count < 20; ++count) {    // <- block scope
    std::cout << "in " << __func__ << ", line " << __LINE__ << ": count = " << count << "\n";
  }

  std::cout << "in " << __func__ << ", line " << __LINE__ << ": count = " << count << "\n";
}

int main ()
{
  std::cout << "in " << __func__ << ", line " << __LINE__ << ": count = " << count << "\n";
  compute();
  std::cout << "in " << __func__ << ", line " << __LINE__ << ": count = " << count << "\n";

  return 0;
}