#include <iostream>
#include <string>
#include <fstream>
#include <vector>
// Returns int (0 = success, 1 = error)


int load_data(const std::string &filename, std::vector<int> &data)
{
    std::ifstream infile(filename);
    if (!infile)
        return 1;

    int n;
    while (infile >> n)
        data.push_back(n);

    return 0;
}

int main(int argc, char *argv[])
{
    std::vector<int> data;
    if (load_data(argv[1], data))
    {
        std::cerr << "Some error occurred when loading the data\n";
        return 1;
    }

    for (int x : data)
        std::cout << x << " ";
    std::cout << "\n";

    return 0;
}
