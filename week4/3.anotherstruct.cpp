#include <iostream>
#include <array>

// creating a struct
struct Student
{
  int ID = 0;
  std::string name;
  float GPA = 0.0;
  std::array<int, 3> dob = {0, 0, 0};
};

// making sure the values are sensible
void sanitise(Student &s)
{
  if (s.name.size() > 100)
    s.name.resize(100);
  if (s.ID < 0 || s.ID > 1e8)
    s.ID = 0;
  if (s.dob[0] <= 0 || s.dob[0] > 31)
    s.dob[0] = 1;
  if (s.dob[1] <= 0 || s.dob[1] > 12)
    s.dob[1] = 1;
  if (s.dob[2] < 1900 || s.dob[2] > 2020)
    s.dob[2] = 2000;
}

// printing format
void print(const Student &s)
{
  std::cout << "Student: \"" << s.name << "\", DOB: "
            << s.dob[0] << "/" << s.dob[1] << "/" << s.dob[2]
            << ", ID: " << s.ID << "\n";
}

// uses all of the above by having information to insert
int main()
{
  Student s;
  // calls upon the struct to declare the variables
  s.name = "Object Oriented Programming";
  s.ID = 123456;
  s.GPA = 4.0;
  s.dob = {10, 2, 2006};

  // another way of doing it (make sure it's in the right order)
  Student s1 = {123456, "Name Name", 4, {12, 12, 3000}};

  // make sure it's they're sensible
  sanitise(s);
  sanitise(s1);

  // print out for the user to see 
  print(s);
  print(s1);

  return 0;
}