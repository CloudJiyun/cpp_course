#include <iostream>
#include <cmath>

// debug mode is disabled by default:
bool debug_mode = false;

// This function computes the sum up to terms of some mathematical expression:
float eval_series (float a, float b, int nterms)
{
  float sum = 0.0;
  for (int n = 0; n < nterms; n++) {
    float numerator = std::abs (a - std::exp (n*b));
    float denominator = std::pow (b, n);
    sum += numerator / denominator;

    if (debug_mode)
      std::cout << "term " << n << ": " << numerator << " / " << denominator << "\n";
  }
  return sum;
}


int main ()
{
  // uncomment this line to enable debug mode:
  debug_mode = true;

  float val = eval_series (0.34, 0.93, 5);
  std::cout << "Series evaluates to: " << val << "\n";

  return 0;
}