#pragma once
#include "fileInput.h"

#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <sstream>

class CSVRead : public fileInput {
  public:

	CSVRead() = default;
	~CSVRead() = default;

	void readCSV(const std::string& filename);
  bool isCSV(const std::string& filename);
  void filterData();
  std::vector<std::vector<std::string>> getData();
  private:
  std::vector<std::vector<std::string>> CSV_starData;
};
