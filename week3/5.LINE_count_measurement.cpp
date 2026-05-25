
#include <iostream>
#include <fstream>
#include <sstream>
#include <string>

int main()
{
  std::string filename = "patient_data.txt";

  std::ifstream infile(filename);
  if (!infile)
  {
    std::cerr << "ERROR: failed to open file \"" << filename << "\" for reading - aborting\n";
    return 1;
  }

  int n = 0;
  // declaring n variable as 0
  std::string line;
  while (std::getline(infile, line))
  { // reads every line
    std::istringstream line_stream(line);
    // converts std::string line = "PAT001 12.3 9.8 7.4";
    // into PAT001 12.3 9.8 7.4 (so then you can break apart and assign into variables)
    // std::istringstream: to treat a string as an input stream
    // std::ostringstream: to treat a string an an output stream
    // std::stringstream: for the rare cases where we might want to both read from and write to the string as a stream

    std::string patient_ID;
    // creates a string variable for patient ID
    line_stream >> patient_ID;
    // detects string elements and places them in patient_ID

    float val, measurement_count = 0;
    // declaring two variables
    while (line_stream >> val)
      // line_stream >> val is trying to extract a float value from each line of .txt file
      measurement_count++;
    // each time the number is successfully read it adds 1 to the count

    std::cout << "line " << n++ << ": patient ID \"" << patient_ID << "\" has " << measurement_count << " measurements\n";
    // displays line number n with patient ID (string) and measurement count (float value [incl. d.p])
  }

  return 0;
}