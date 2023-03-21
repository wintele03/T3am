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

std::vector<std::vector<std::string>> CSVRead::readCSV(const std::string& filename) {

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

  return CSV_starData;

}

