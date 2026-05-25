#include <iostream>
#include <string>

// std::stoi(): convert its argument (a std::string) and return the corresponding integer value as an int.
// std::stod(): convert its argument (a std::string) and return the corresponding floating-point value as a double.

int main (int argc, char* argv[])
{
  if (argc < 2) {
    std::cout << "ERROR: expected floating-point parameter\n";
    return 1;
  }

  double value = std::stod (argv[1]);
  std::cout << "value provided in argument: " << value << "\n"; 

  return 0;
}