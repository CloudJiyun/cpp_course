#include <iostream>

enum class MaritalStatus
{
    Single,
    Married,
    Divorced,
    Widowed,
};

enum class ProbeType
{
    Twin,
    Complex,
    Arrary,
};

int main()
{
    ProbeType p = ProbeType::Twin;
    MaritalStatus m = MaritalStatus::Single;

    // if (p == m)
    //     std::cout << "match \n";
    // else
    // std::cout << "no match \n";

    return 0;
}