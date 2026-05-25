#include <vector>
#include <iostream>
#include <cmath>

#include "stats.h"

float compute_mean (const std::vector<float>& data)
{
  float sum = 0.0;
  for (const auto& value : data)
    sum += value;
  return sum / data.size();
}

float compute_stddev(const std::vector<float>& data)
// data is the name of the variable thats inputted in this function and used in this code
{
  const float mean = compute_mean (data);
  float sum_diff = 0.0;
  for (const auto& value : data)
    sum_diff += pow2 (value-mean);
  return std::sqrt(sum_diff / (data.size()-1));
}