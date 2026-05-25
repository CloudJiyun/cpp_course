#include <iostream>
#include <stdexcept>
#include <array>
#include <string>
#include <vector>

class MyContainer
{
public:
    // const double& operator[] (int i) const { return m_data[i]; }  // <- used when object is const
    double &operator[](int i) { return m_data[i]; } // <- used when object is non-const

    double get_data(int i) const { return m_data[i]; }        // <- 'standard' getter method
    void set_data(int i, double value) { m_data[i] = value; } // <- 'standard' setter method

    double &at(int i) { return m_data[i]; }             // <- return a reference to the specific element of the data vector
    const double &at(int i) const { return m_data[i]; } // <- along with an equivalent const version

    std::vector<double> &data() { return m_data; }             // <- return a reference to the data vector
    const std::vector<double> &data() const { return m_data; } // <- along with an equivalent const version

    std::size_t num_elements() const
    {
        return m_data.size();
    }

private:
    std::vector<double> m_data;
};

double get_average(const MyContainer &V)
{
    double sum = 0.0;
    // for (int n = 0; n < V.num_elements(); n++)
    //  sum += V[n];       // <- ERROR: operator[] is not const!
    // return sum / V.num_elements();
}

int main()
{
    MyContainer V;                      // requires a modifiable variable which is not const
    V[0] = 1.234;                       // <- assign to a reference to the element in our vector
    V[0] += 1.3;                        // <- using subscript operator
    V.set_data(0, V.get_data(0) + 1.3); // <- using getter / setter
    V.at(0) += 1.3;                     // <- using at() methods (most similar to subscript operator approach)
    V.data()[0] += 1.3;                 // <- using data() methods
}