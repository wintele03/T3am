#pragma once
#include <vector>
#include <string>

class fileOutput {
  public:

  fileOutput() = default;
  ~fileOutput() = default;



  // declaration of .json function (implemented in outputJson.h)
  void writeFile(const std::string& filename,const std::vector<std::vector<std::string>>& data);

  protected:

  std::vector<std::vector<std::string>> m_data;
  std::string m_filename;

};
