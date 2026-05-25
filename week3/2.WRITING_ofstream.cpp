#include <iostream>
#include <fstream>
#include <string>

int main()
{
  std::string filename = "writing.txt";

  // Note we are using a std::ofstream here:
  std::ofstream outfile(filename);
  if (!outfile)
  {
    std::cerr << "ERROR: failed to open file \"" << filename << "\" for writing - aborting\n";
    return 1;
  }

  // Now the file has successfully been opened for writing,
  // we can use it with the stream insertion operator,
  // in exactly the same way as with std::cout:
  outfile << "The demonstration code successfully wrote this line to the file \"" << filename << "\"\n";

  outfile.close(); // close after writing

  std::ifstream infile(filename); // opens it
  std::string line; // reads it

  while (std::getline(infile, line)) // prints it
  {
    std::cout << line << "\n";
  }

  return 0;
}