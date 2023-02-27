#include "CSVRead.h"

#include <iostream>
#include <fstream>
#include <vector>

void CSVRead::readCSV() {

  std::vector<std::vector<std::string>> starData;
  std::ifstream file("csvFile.csv");
  std::string line;

  while (std::getline(file, line)) {
    std::vector<std::string> row;
    std::stringstream print(line);
    std::string info;

    while (std::getline(ss, info, ',')) {
      row.push_back(info);
    }

    starData.push_back(row);
  }

}
