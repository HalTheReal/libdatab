#ifndef HTR_TOOLS
#define HTR_TOOLS

#include <math.h>
#include <string>
#include <vector>
#include <iostream>     // std::cout

namespace htr::tls {
  std::vector <std::string> split(const std::string &toSplit, char c);
  std::vector <std::string> splitWhite(const std::string &toSplit);
}

#endif
