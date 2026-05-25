#include <iostream>
#include <vector>

// function that computes the mean of a vector 
double computes_the_mean (const std::vector<int>& v){
    // no copy, read-only access, & means no copy is made, 
    // const means the function cannot modify the vector 
    // double means it's a decimal number 
    // initialises a variable for sum = 0
    int sum = 0;
    // for each element x inside v 
    for (int x : v) 
    sum += x;

  // we need to cast 'sum' to a double, otherwise this will use integer
  // division:
  return static_cast<double>(sum) / v.size();
}

int main () {
    // make the vector {1 2 3 4}
    std::vector<int> vec = {1, 2, 3, 4};
    // computes the mean in the function and prints the result
    std::cout << "Mean Value is: " << computes_the_mean(vec) << "\n";

    return 0; 
}