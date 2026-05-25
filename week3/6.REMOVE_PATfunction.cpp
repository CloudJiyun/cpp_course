#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include <vector>

// function to load patient data
std::vector<std::vector<float>> load_patient_data(const std::string &filename)
// takes in a file which is a string
{
    std::vector<std::vector<float>> data;
    // creates a vector variable

    // error checks that you can open the file
    std::ifstream infile(filename);
    if (!infile)
    {
        std::cerr << "ERROR: failed to open file \"" << filename << "\" for reading - aborting\n";
        return data;
    }

    // reads each line
    int n = 0;
    std::string line;
    while (std::getline(infile, line))
    {
        std::istringstream line_stream(line);
        // string takes in inputs from the file

        std::string patient_ID;
        // again adds the PAT ID into a string
        line_stream >> patient_ID;

        // creates a vector for the PAT data
        std::vector<float> pat_data;
        float value;
        while (line_stream >> value)
            pat_data.push_back(value);
        // push_back creates a new variable and places the data into this variable
        data.push_back(pat_data);
    }

    return data;
}

// main function for execution
int main()
{
    std::string filename = "patient_data.txt";

    auto data = load_patient_data(filename);
    // auto = std::vector<float>
    for (const auto &pat : data)
    // for each element inside data call it pat 
    {
        float sum = 0.0;
        // reset the sum 
        // loop through that patient's values 
        for (const auto &value : pat)
        // for each patient's data, add it to sum
            sum += value; 
        // total of a patient's measurements divided by the number of measurements 
        // find and display the mean of each patients data 
        std::cout << sum / pat.size() << "\n"; 
    }

    return 0;
}