#include <iostream>

int main (int argc, char* argv[])
  // argc (argument count) is everything that's been typed into the command line 
  // argv (argument vector) array of c style strings 
  // argv[0] → program name
{
  std::cout << "Number of arguments: " << argc-1 << "\n";
  // do argc-1 to remove the first one 
  for (int n = 1; n < argc; n++)
  // from 0 (the argument itself) to argc-1
  // if u change n to 1 then it doesn't include argv[0]
    std::cout << "  user input #" << n << ": \"" << argv[n] << "\"\n";
  return 0;
}