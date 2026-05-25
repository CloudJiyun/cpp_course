#include <iostream>
#include <cmath>


int main()
{
    short int ARRAY[3] = {1000, 500, 750};
    short int* P = ARRAY;
    P++;    // p now points a memory location 2 bytes along from array (500)
    P++;    // p now moves to the one after 500 which is (750)
    std::cout << *P << "\n";

    int p1[3] = {1000, 500, 750};
    std::cout << *p1 << "\n";       //prints 1000: equivalent to p1[0]
    std::cout << *(p1+1) << "\n";   //prints 500: equivalent to p1[1]
    std::cout << *(p1+2) << "\n";   // prints 750 : equivalent to p1[2]

return 0; 
}