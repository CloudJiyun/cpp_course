#include <iostream>

int main()
{

char str[] = "some text";    // <- here, "some text" is a string literal
const char* p = "safer using const";  // <- since you can't modify a string literal, it's safer to declare it const!
std::cout << "string: " << p << "\n"; 

return 0; 
}