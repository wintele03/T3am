#pragma once
#include "CelestialBody.h"
#include "BinHeap.h"
#include "fileOutput.h"
#include "fileInput.h"
#include <memory>
#include <string>
class CBCatalog
{
private:
    BinHeap<CelestialBody, magLess()> minHeap;
    std::unique_ptr<fileInput> input;
    std::unique_ptr<fileOutput> output;
    
public:
    CBCatalog();
    ~CBCatalog() = default;
    void insert(CelestialBody body);
    CelestialBody remove();
    void addFile(std::string fileType, std::string filePath);
    void makeFile(int firstNum);
};


