#pragma once
#include <vector>
#include <string>

class fileInput {
  public:

  fileInput() = default;
  ~fileInput() = default;

  // declaration of .csv functions (implemented in CSVRead.cpp)
  std::vector<std::vector<std::string>> readCSV(const std::string& filename);
  bool isCSV(const std::string& filename);

  // declaration of .json functions (implemented in jsonParser.h)
  std::vector<std::vector<std::string>> readJson(const std::string& filename);
  bool isJson(const std::string& filename);

  protected:

  std::vector<std::vector<std::string>> CSV_starData;
  std::vector<std::vector<std::string>> elements;

  std::string filename;

};
