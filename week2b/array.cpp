#include <iostream>
#include <cmath>


int main()
{
 int myArray[9] = {1, 2, 3, 4, 5, 6, 7, 8, 9};

 for (int i=0; i < 9; i++) {
    std::cout << "Element " << i << ": " << myArray[i] << "\n";
 }
int sum = 0;
for (int value : myArray) {
    sum += value; 
    std::cout << sum << " ";
}

std::cout << sum << "\n";

return 0; 
}