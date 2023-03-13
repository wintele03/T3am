#include "CSVRead.h"

bool CSVRead::readCSV() {

  bool returnVar = false;
  std::vector<std::vector<std::string>> starData;
  std::ifstream file("../hygdata_v3.csv");
  std::string line;

  while (std::getline(file, line)) {
    std::vector<std::string> row;
    std::stringstream print(line);
    std::string info;

    while (std::getline(print, info, ',')) {
      row.push_back(info);
    }
    starData.push_back(row);
  }

/* Print out data in csv file
  for (auto row : starData) {
    for (auto info : row) {
    std::cout << info << ",";
    }
  std::cout << std::endl;
  }
*/

  if (!starData.empty()) { returnVar = true; }
  return returnVar;

}
