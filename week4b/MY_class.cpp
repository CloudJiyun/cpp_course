#include <iostream>
#include <array>
#include <string>

class Student
{
private:
    int ID;
    std::string name;
    float GPA;
    std::array<int, 3> dob;

public:
    // Constructor
    Student()
        : ID(0), GPA(0.0), dob{0, 0, 0}
    {
        std::cout << "Student object created\n";
    }

    // Destructor
    ~Student()
    {
        std::cout << "Student object destroyed\n";
    }

    // Setter functions (controlled access)
    void setID(int id) { ID = id; }
    
    void setName(const std::string &n) { name = n; }
    
    void setGPA(float g)
    {
        if (g >= 0 && g <= 4)
            GPA = g;
    }

    void setDOB(int d, int m, int y)
    {
        dob = {d, m, y};
    }

    // Getter functions (safe read access)
    int getID() const { return ID; }
    std::string getName() const { return name; }
    float getGPA() const { return GPA; }
    std::array<int, 3> getDOB() const { return dob; }
};

void print(const Student &s)
{
    std::cout << "\nStudent: \"" << s.getName()
              << "\", ID: " << s.getID()
              << ", GPA: " << s.getGPA()
              << "\n";
}

int main()
{
    Student s; // constructor runs here

    int id;
    std::string name;
    float gpa;
    int d, m, y;

    std::cout << "Enter student ID: ";
    std::cin >> id;
    s.setID(id);

    std::cout << "Enter student name: ";
    std::cin.ignore();
    std::getline(std::cin, name);
    s.setName(name);

    // do function executes first before checking condition
    do
    {
        std::cout << "Enter GPA (0-4): ";
        std::cin >> gpa;
        if (gpa < 0 || gpa > 4)
            std::cout << "Invalid GPA! Please try again.\n";
    }
    // if condition is true, loop repeats
    // if condition is false, loop stops
    while (gpa < 0 || gpa > 4);
    s.setGPA(gpa);

    std::cout << "Enter date of birth (day/month/year): ";
    std::cin >> d >> m >> y;
    s.setDOB(d, m, y);

    print(s);

    return 0; // destructor runs automatically here
}