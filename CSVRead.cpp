#include "CSVRead.h"

bool CSVRead::readCSV() {

  bool returnVar = false;
  std::ifstream file("../hygdata_v3.csv");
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

