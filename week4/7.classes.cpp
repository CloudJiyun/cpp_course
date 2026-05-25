#include <iostream>
#include <array>

// old
class Student1
{
public:
    int m_ID = 0;
    std::string m_name;
    float m_GPA = 0.0;
    std::array<int, 3> m_dob = {
        0,
        0,
        0,
    };
};

// new
class Student2
{
public:
    int get_ID() const { return m_ID; }

private:
    int m_ID = 0;
    std::string m_name;
    float m_GPA = 0.0;
    std::array<int, 3> m_dob = {0, 0, 0};
};

int main()
{
    Student1 s1;
    Student2 s2;
    std::cout << "value = " << s1.m_name << "\n";
    // doens't work with classes but works with struct
    // works with classes when it's set to public (not public)
    std::cout << "Student ID = " << s2.get_ID() << "\n";

    return 0;
}