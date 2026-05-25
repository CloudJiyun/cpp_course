#include <iostream>
#include <string> 
#include <vector>

int main() {
std::string mesg = "some text";
// or equivalently:
std::string amesg ("some text");

std::string name;
std::cout << "Enter your name: ";
std::cin >> name;

std::cout << "Hello, " << name << "!\n";

std::string word;
std::cout << "Enter a word: ";
std::cin >> word;

std::cout << "The word \"" << word << "\" contains " << word.size() << " characters.\n";

std::string mesgg = "hello";
std::cout << "This character: " << mesgg[1] << " in the word: " << mesgg << "\n"; 
mesgg[1] = 'a';
std::cout << "Has now changed to: " << mesgg << "\n";  // e became a

std::string newmesg = "Hello";
newmesg += " World!";    // mesg now contain "Hello World!"
std::cout << newmesg << "\n"; 

std::string longer_str = newmesg + " How are you?";
// typical use case:
std::cout << newmesg + " How are you?\n";

std::string filename = "myfile.txt";
std::cout << "substring of size 3 starting from 7th character is: \"" << filename.substr (7,3) << "\"\n";
// txt

std::string username = "CloudJiyun";
std::cout << "The user \"" << username << "\" is not logged in\n";

std::string message = "The user \"" + username + "\" is not logged in";
std::cout << message << "\n";

return 0; 
}