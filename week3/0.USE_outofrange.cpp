#include <iostream>
#include <fstream>
#include <vector> 


std::vector<int> load_data(const std::string &filename)
{
    std::ifstream infile(filename);
    if (!infile)
        throw std::runtime_error("failed to open file \"" + filename + "\" for reading");

    int n;
    std::vector<int> data;
    while (infile >> n)
        data.push_back(n);

    return data;
}

int main(int argc, char* argv[])
{
  try { 
    // we keep the code we want to run within the try{} block:

    if (argc < 2)
      throw std::out_of_range ("expected at least one argument for filename of input file");
    
    auto data = load_data (argv[1]);

    std::cout << "Loaded data from \"" << argv[1] << "\" of size " << data.size() << "\n";

  }
  catch (std::out_of_range& err) {
    // not enough arguments provided: print out command usage instead:
    std::cerr << "Invalid number of arguments. Command usage:\n\n    " << argv[0] << " input_file\n\n";
    return 1;
  }
  catch (std::exception& err) { 
    // if any exceptions were thrown, we can handle them here:
    std::cerr << "ERROR: " << err.what() << " - aborting\n";
    return 1;
  }
  catch (...) { // <- the catch-all handler
    std::cerr << "ERROR: exception of unknown type was thrown - aborting\n";
    return 1;
  }
 
  return 0;
}