#pragma once

#include <ostream>
#include <array>

class Matrix {
    public: 
    Matrix() = default; 
    
    int rows() const { return 3; }
    int columns() const { return 3; }
        
    float& operator() (int i, int j) { return m_data[i][j]; }
    const float& operator() (int i, int j) const { return m_data[i][j]; }

    private: 
    std::array<std::array<float,3>,3> m_data;    
}; 

std::ostream& operator<< (std::ostream& stream, const Matrix& M); 

float compute_determinant (const Matrix& M); 