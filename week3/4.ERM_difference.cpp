#include <iostream>
#include <fstream>
#include <string>
#include <vector>

// function to load the data and check for error
std::vector<int> load_data(const std::string &filename)
{
  std::vector<int> data;

  std::ifstream infile(filename);
  if (!infile)
  {
    std::cerr << "ERROR: failed to open file \"" << filename << "\" for reading - aborting\n";
    return data;
  }

  int n;
  while (infile >> n)
    data.push_back(n);

  return data;
}

// function to write new information in a .txt file
void write_data(const std::vector<int> &data, const std::string &filename)
{
  std::ofstream outfile(filename);
  if (!outfile)
  { // <- error checking is the same of for std::ifstream
    std::cerr << "ERROR: failed to open file \"" << filename << "\" for writing - aborting\n";
    return;
  }

  for (const auto &x : data)
    outfile << x << " ";
  outfile << "\n";
}

int main()
{
  std::string filename_in = "data.txt";
  std::string filename_out = "difference.txt";

  auto data = load_data(filename_in);

  // function to find the difference
  std::vector<int> pairwise_diff(data.size() - 1);
  for (int n = 0; n < pairwise_diff.size(); n++)
    pairwise_diff[n] = data[n + 1] - data[n];
  // function to write it into filename_out
  write_data(pairwise_diff, filename_out);

  // printing out the numbers
  for (int i = 0; i < pairwise_diff.size(); i++)
  {
    std::cout << pairwise_diff[i] << " ";
  }
  std::cout << "\n";

  // printing out the original data
  for (int i = 0; i < data.size(); i++)
  {
    std::cout << data[i] << " ";
  }
  std::cout << "\n";

  return 0;
}