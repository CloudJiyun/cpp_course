#include <iostream>
#include <stdexcept>
#include <array>
#include <string>

class Vector2D
{
public:
    double operator[](int i) const { return m_vec[i]; }
    double &operator[](int i) { return m_vec[i]; }

private:
    std::array<double, 2> m_vec;
};

std::ostream &operator<<(std::ostream &stream, const Vector2D &vec)
{
    stream << "(" << vec[0] << "," << vec[1] << ")";
    return stream;
}