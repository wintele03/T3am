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

	std::vector<std::vector<std::string>> readCSV(const std::string& filename);
        bool isCSV(const std::string& filename);

  private:

};
