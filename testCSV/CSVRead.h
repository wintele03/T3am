#pragma once

#include <iostream>

class CSVRead {
  public:

	CSVRead() = default;
	virtual ~CSVRead() = 0;

	void readCSV();

  private:

