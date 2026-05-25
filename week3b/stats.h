#pragma once

#include <vector>
//#include "types.h"

float compute_mean (const std::vector<float>& data);

//inline dtype pop2 (dtype x)
inline float pow2 (float x)
{
    return x*x; 
}

float compute_stddev(const std::vector<float>& data); 

//double compute_mean (const std::vector<dtype>& data);
//double compute_stddev (const std::vector<dtype>& data);