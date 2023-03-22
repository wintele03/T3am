#include "CSVRead.h"

bool CSVRead::isCSV(const std::string& filename) {

  std::string subStr = filename;
  subStr = subStr.substr(subStr.find_last_of('.') + 1, subStr.size() - 1);

  if (subStr == "csv") {
    return true;
  }
  return false;
}

std::vector<std::vector<std::string>> CSVRead::readCSV(const std::string& filename) {

  std::ifstream file(filename);
  std::string line;
  std::vector<std::string> nVec;

  while (std::getline(file, line)) {
    std::vector<std::string> row;
    std::stringstream print(line);
    std::string info;

    while (std::getline(print, info, ',')) {
      row.push_back(info);
    } // end while

  nVec.insert(nVec.end(), row.begin() + 6, row.begin() + 6);
  nVec.insert(nVec.end(), row.begin() + 13, row.begin() + 13);
  nVec.insert(nVec.end(), row.begin() + 7, row.begin() + 7);
  nVec.insert(nVec.end(), row.begin() + 8, row.begin() + 8);

      for(auto i(0u); i < nVec.size(); ++i) { std::cerr << nVec.at(i) << ' '; }

    CSV_starData.push_back(nVec);
    nVec.clear();
  }
  return CSV_starData;
}

