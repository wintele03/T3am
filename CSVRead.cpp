#include "CSVRead.h"
#include <string>
bool CSVRead::isCSV(const std::string& filename) {

  std::string subStr = filename;
  subStr = subStr.substr(subStr.find_last_of('.') + 1, subStr.size() - 1);

  if (subStr == "csv") {
    return true;
  }
  return false;
}

void CSVRead::readCSV(const std::string& filename) {
  //std::vector<std::vector<std::string>> CSV_starData;
  std::ifstream file(filename);
  std::string line;
  //std::vector<std::string> nVec;

  while (std::getline(file, line)) {
    std::vector<std::string> row;
    std::stringstream print(line);
    std::string info;

    while (std::getline(print, info, ',')) {
      row.push_back(info);

    } // end while
      //for(auto i(0u); i < nVec.size(); ++i) { std::cerr << nVec.at(i) << ' '; }
      CSV_starData.push_back(row);
    
  }
  filterData();
  //auto CSVData = CSV_starData;
}
void CSVRead::filterData(){
  std::vector<std::vector<std::string>> filtered;
  std::vector<std::string> object;
  for (auto i = 1u; i < CSV_starData.size(); i++)
  {

    object.push_back(CSV_starData[(int)i][6]);
    object.push_back("Star");
    object.push_back(CSV_starData[(int)i][13]);
    object.push_back(CSV_starData[(int)i][7]);
    object.push_back(CSV_starData[(int)i][8]);
    filtered.push_back(object);
    object.clear();
  }
CSV_starData = filtered;
}
std::vector<std::vector<std::string>> CSVRead::getData(){
  return CSV_starData;
}