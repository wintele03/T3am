#pragma once
#include "CelestialObjects.h"
#include "BinHeap.h"
//#include "fileOutput.h"
//#include "fileInput.h"
#include <memory>
#include <string>

struct minMag
{
    bool operator()(const CelestialObject &lhs, const CelestialObject &rhs){
        return lhs.getMag() < rhs.getMag();
    }
};

class CBCatalog
{
private:
    BinHeap<CelestialObject, minMag> minHeap;
    //std::unique_ptr<fileInput> input;
    //std::unique_ptr<fileOutput> output;
    int size;
    
public:
    CBCatalog();
    ~CBCatalog() = default;
    void insert(CelestialObject body);
    CelestialObject remove();
    int lastInsert;
    void addFile(std::string fileType, std::string filePath);
    void makeFile(int firstNum);
    int getSize();
    
};

