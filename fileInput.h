#pragma once
#include <vector>
#include <string>

class fileInput {
  public:

  fileInput() = default;
  ~fileInput() = default;

  protected:

  std::vector<std::vector<std::string>> CSV_starData;
  std::string filename;

};
