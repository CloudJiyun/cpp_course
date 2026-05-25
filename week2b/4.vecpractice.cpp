#include <iostream>
#include <vector> 

int main () {
    // creates an empty vector 
    std::vector<int> values; 

    // asking the user to input values
    std::cout << "Enter integer values (enter 0 to end) \n";

    // reading the values
    // creates value 
    int val; 
    // reads integer and if stops when integer = 0 
    while (std::cin >> val && val != 0)
    // adds a value to the vector 
    values.push_back (val); 

    //compute sum and product
    int sum = 0; //neutral for addition
    int product = 1; //neutral for multiplication 

    for (int v : values){
        sum += v; 
        product *= v; 
    }

    // report the results
    std::cout << "number of elements: " << values.size() << "\n"; 
    std::cout << "Sum: " << sum << "\n"; 
    std::cout << "Product: " << product << "\n"; 

    return 0; 
}