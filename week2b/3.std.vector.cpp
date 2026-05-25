#include <iostream>
#include <vector> 

int main () {
    std::vector<int> ivec; // empty vector of element type 'int' 
    std::vector<float> fvec(5); // empty vector of element type 'float' 
    std::vector<std::string> svec; // empty vector of element type 'std::string'
    
    // declare a vector containing 10 elements of type 'std::string':
    std::vector<std::string> evec (10);

    // declare a vector containing 8 elements of type 'double', each initialised to 0:
    std::vector<double> dvec (8, 0.0);  

    // declare a vector containing 3 elements of type 'float' initialised to the respective values shown:
    std::vector<float> data = { 1.34, 3.32, -0.23 }; // bracket changes

    int n = dvec.size();

    float val = fvec[3]; // <- assigns the value of the element at index 3 (fourth element) to the variable 'val'
    fvec[2] = 5;         // <- assigns the value 5 to the element at index 2 (third element)
    fvec.clear();

    std::vector<int> vec = {1, 2, 3}; 
    for (int i = 0; i < vec.size(); i++)
    std::cout << vec[i] << ' ';
    std::cout << "\n";

    std::vector<int> vecc; 
    vecc.push_back (1); 
    vecc.push_back (6); 
    vecc.push_back (10); 
    vecc.push_back (15); 

    // vec now has size 3: 
    // if you add another push back and put in the element the vector
    // will now increase in size by 1
    std::cout << "vecc now has size " << vecc.size() << "\n"; 

    std::vector<int> v = {1, 2, 3}; 
    v.pop_back(); // removes the value 3
    std::cout << "v now has size " << v.size() << "\n"; 

    std::vector<int> vector = {3, 6, 9, 12, 15}; 

    vec.resize (3); 
    // vec now contains {3, 6, 9}
    vec.resize (6, 4); // (new size, value) 
    // vec now contains {3, 6, 9, 4, 4, 4}

    // this is how to show every single element in the vector 
    for (int i = 0; i < vec.size(); i++) {
    std::cout << vec[i] << " ";
    }
    std::cout << "\n"; 

    std::vector<int> vv = { 1, 2, 3, 4, 5 };
    v.erase (vv.begin()+2);   // <- 'v' now contains { 1, 2, 4, 5 }
    v.erase (vv.begin(), vv.begin()+2);   // <- 'v' now contains { 4, 5 }

    return 0; 
}
