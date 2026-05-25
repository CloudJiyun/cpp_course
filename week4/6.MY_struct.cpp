#include <iostream>
#include <array>

struct Student
{
    int ID = 0;
    std::string name;
    float GPA = 0.0;
    std::array<int, 3> dob = {0, 0, 0};
};

void print(const Student &s)
{
    std::cout << "Student: \"" << s.name << "\", DOB: "
              << s.dob[0] << "/" << s.dob[1] << "/" << s.dob[2]
              << ", ID: " << s.ID << "\n";
}

int main()
{
    Student s;

    std::cout << "Enter student ID: ";
    std::cin >> s.ID;

    std::cout << "Enter student name: ";
    std::cin.ignore(); // allows first and/or last name 
    std::getline(std::cin, s.name);

    std::cout << "Enter GPA: ";
    std::cin >> s.GPA;

    std::cout << "Enter date of birth (day/month/year): ";
    std::cin >> s.dob[0] >> s.dob[1] >> s.dob[2];

    print(s);
    return 0;
}