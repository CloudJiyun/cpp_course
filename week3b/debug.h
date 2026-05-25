#pragma once

#include <string>
#include <vector>
#include <iostream>

// We define a global variable to specify whether verbose mode is enabled.
// By default, this should be false.
inline bool verbose_mode = false;

void set_verbose_mode (int& argc, char* argv[]);

//inline allows it to be used in a .h file
// void means nothing is returned (perform action e.g. printing)
// function log and the input (const = won't modify, & = avoids copying)
// text = error message 
inline void log (const std::string& text)
{
  if (verbose_mode)
    std::cerr << "[DEBUG] " << text << "\n";
}