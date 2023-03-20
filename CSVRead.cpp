#include "CSVRead.h"

bool CSVRead::isCSV(const std::string& filename) {

  std::string subStr = filename;
  subStr = subStr.substr(subStr.find_last_of('.') + 1, subStr.size() - 1);

  if (subStr == "csv") {
    readCSV(filename);
    return true;
  }
  return false;
}

bool CSVRead::readCSV(const std::string& filename) {

  bool returnVar = false;
  std::ifstream file(filename);
  std::string line;

  while (std::getline(file, line)) {
    std::vector<std::string> row;
    std::stringstream print(line);
    std::string info;

    while (std::getline(print, info, ',')) {
      row.push_back(info);
    }
    CSV_starData.push_back(row);
  }

  if (!CSV_starData.empty()) { returnVar = true; }
  return returnVar;

}

