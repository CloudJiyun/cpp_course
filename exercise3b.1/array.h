#pragma once

#include <string>
#include <vector>

std::vector<float> load_array (const std::string& filename);

void save_array (const std::string& filename, const std::vector<float>& data);

std::vector<float> add_arrays (const std::vector<float>& v1, const std::vector<float>& v2);