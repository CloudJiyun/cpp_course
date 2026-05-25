#include <iostream>


double compute_average (const double matrix[][4], int rows)
// dunno rows, 4 columns (must be known?)
// rows gets decided when function is used 
{
  double sum = 0.0;

  //goes through each column and row and adds it to the sum
  for (int i = 0; i < rows; ++i) {
    for (int j = 0; j < 4; ++j) {
      sum += matrix[i][j];
    }
  }

  // sum of all elements / rows x column = how many elements

  return sum/(rows*4);
}


int main()
{
  double data[5][4];

  // initialise matrix contents: by making it into a matrix table lmao
  for (int i = 0; i < 5; i++)
    for (int j = 0; j < 4; j++)
      data[i][j] = i*j;

  // compute and print out average: of the matrix data, specifying its rows
  std::cout << "Average of data matrix is " << compute_average (data, 5) << "\n";

  return 0;
}