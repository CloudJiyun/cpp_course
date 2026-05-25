#include <iostream>

int main()

{
int number;
    std::cout << "Enter a number for a day of the week: ";
    std::cin >> number; 
    
    switch (number) {
        case 1:
            std::cout << "Monday\n"; 
            break; 
        case 2:
            std::cout << "Tuesday\n"; 
            break; 
        case 3:
            std::cout << "Wednesday\n"; 
            break; 
        case 4:
            std::cout << "Thursday\n"; 
            break; 
        case 5:
            std::cout << "Friday\n"; 
            break; 
        case 6:
            std::cout << "Saturday\n"; 
            break; 
        case 7:
            std::cout << "Sunday\n"; 
            break; 
        default: 
        std::cout << "ERROR: invalid number\n";
        return 1; 
    }    

return 0;
}