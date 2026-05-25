#include <iostream>
#include <array>

int main()
{
  struct Student
  {
    int ID = 0;
    std::string name;
    float GPA = 0.0;
    std::array<int, 3> dob = {0, 0, 0};
  };
  Student first_student;
  first_student.ID = 2349423;
  first_student.name = "Jane Doe";
  first_student.GPA = 3.8;
  first_student.dob = {3, 6, 2001};

  std::cout << "student 1 is \"" << first_student.name << "\", born "
            << first_student.dob[0] << "/" << first_student.dob[1] << "/" << first_student.dob[2]
            << ", ID " << first_student.ID << "\n";

  Student other_student = {2948532, "John Smith", 3.4, {28, 4, 2005}};

  std::cout << "student 2 is \"" << other_student.name << "\", born "
            << other_student.dob[0] << "/" << other_student.dob[1] << "/" << other_student.dob[2]
            << ", ID " << other_student.ID << "\n";
  return 0;
}
