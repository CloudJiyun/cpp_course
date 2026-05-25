#include <iostream>

int main()

{
    float weight, height;
    std::cout << "Enter your weight (kg) and height (m): ";
    std::cin >> weight >> height; 
    
    if (weight < 20.0 || weight > 300.0 || height < 0.5 || height > 2.5) {
        std::cout << "WARNING: One or both values entered are out of range. \n";
        if (weight < 20.0 || weight > 300.0)
        std::cout << "Value for weight (" << weight << ") is outside valid range (20 -> 300)\n";
        if (height < 0.5 || height > 2.5)
        std::cout << "Value for height (" << height << ") is outside valud range (0.5 -> 2.5)\n"; 
    return 1; 
    }
float BMI = (weight)/(height*height);  
std::cout << "Your BMI is " << BMI << ", which falls into the category: ";

if (BMI < 18.5)
    std::cout << "Underweight \n";
else if (18.5 <= BMI && BMI < 25.0)
    std::cout << "Healthy \n";
else if (25.0 <= BMI && BMI < 30.0)
    std::cout << "Overweight \n";
else if (BMI <= 30.0)
    std::cout << "Obese \n"; 

return 0;
}