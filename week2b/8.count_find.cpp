#include <algorithm>
#include <vector>
#include <iostream>

int main()
{
    std::vector<int> v = {1, 2, 3, 2, 4, 2};

    int n = std::count (v.begin(), v.end(), 2); //count the number of 2 in v
    std::cout << "Number of 2s: " << n << "\n";

    auto it = std::find (v.begin(), v.end(), 8); //Searches for the first occurrence of 8.  
    if (it != v.end()) {
        std::cout << "Value found: " << *it << "\n";
    } else {
        std::cout << "Value not found" << "\n";
    }
}