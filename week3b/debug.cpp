#include <iostream>
#include <stdexcept>
#include <string> 

#include "debug.h"

// check for presence of option_name in command-line arguments.
// If found, remove the option from the argument list, and set the verbose_mode global variable to true.
void set_verbose_mode (int& argc, char* argv[])
{
  for (int n = 1; n < argc; n++) {
    if (argv[n] == std::string("-v")) {
      argc--;
      // shuffle remaining arguments back one place:
      for (int m = n; m < argc; m++)
        argv[m] = argv[m+1];
      verbose_mode = true;
      break;
    }
  }
}