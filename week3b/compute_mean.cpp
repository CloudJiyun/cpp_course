#include <iostream>
#include <stdexcept>
#include <termviz.h> // for plotting

#include "load_data.h"
#include "stats.h"
#include "debug.h"

int main(int argc, char *argv[])
{
  try
  {
    // main processing block:

    set_verbose_mode(argc, argv);

    if (argc < 2)
      throw std::out_of_range("expected at least one argument for filename of input file");

    auto data = load_patient_data(argv[1]);

    for (const auto &pat : data)
      std::cout << compute_mean(pat) << " ± " << compute_stddev(pat) << "\n";

    // termviz::figure().plot (data[0]); // one singular one
    // termviz::figure(800,256).plot (data[0]); // changing the size of it
    // termviz::figure(800, 256).plot(data[0]).plot(data[1], 3); // having two on one graph

    // termviz::figure(800, 256)
    //     .plot(vec)
    //     .plot(vec2, 3);

    // termviz::figure(800, 256)
    //     .ylim(80, 120)
    //   .plot(data[0])
    //   .plot(data[1], 3);

    auto fig = termviz::figure();
    for (const auto &y : data)
      fig.plot(y); // plots all the patient data on one grpah

    // end of main processing block
  }
  catch (std::out_of_range &err)
  {
    // not enough arguments provided: print out command usage instead:
    std::cerr << "Invalid number of arguments. Command usage:\n\n    " << argv[0] << " input_file\n\n";
    return 1;
  }
  catch (std::exception &err)
  {
    // if any exceptions were thrown, we can handle them here:
    std::cerr << "ERROR: " << err.what() << " - aborting\n";
    return 1;
  }
  catch (...)
  { // <- the catch-all handler
    std::cerr << "ERROR: exception of unknown type was thrown - aborting\n";
    return 1;
  }

  return 0;
}