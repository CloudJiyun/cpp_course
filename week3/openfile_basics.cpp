#include <iostream>
#include <fstream>
#include <string>
#include <vector>

int main()
{
  std::string filename = "data.txt";

  std::ifstream infile (filename); // opens the file 
  if (!infile) { // check whether any errors occur when opening the file 
    std::cerr << "ERROR: failed to open file \"" << filename << "\" for reading - aborting\n"; // output error message (runtime_error)
    return 1;    // <- we return from main() with a non-zero exit code
  }

  std::cout << "File \"" << filename << "\" opened successfully\n"; // message that the file has opened successfully 
  
  //int a, b, c; 
  //infile >> a >> b >> c; 
  //std::cout << "printing " << a << " " << b << " " << c << " yey \n";

 // int n;
 //   while (true) {
 // infile >> n;
 // if (!infile)
 //   break;
 // std::cout << n << "\n";
 //}

 // double sum = 0.0; 
 // int count = 0; 

 std::vector<int> data;

 int n;
 while (infile >> n){
     data.push_back (n);
 // std::cout << n << "\n";
 // sum += n; 
 // count++; 
 }
  std::cout << "Loaded " << data.size() << " entries from the file \"" << filename << "\"\n";

 // std::cout << "Mean value computed from file \"" << filename << "\" = " << sum/count << "\n";

 infile.close();

  return 0;
}