#pragma once
#include "CelestialObjects.h"
#include "BinHeap.h"
//#include "fileOutput.h"
#include "fileInput.h"
#include "jsonParser.h"
#include "CSVRead.h"
#include "CelestialObjectFactory.h"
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
    jsonParser JSON;
    CSVRead CSV;
    CelestialObjectFactory CFactory;
    //std::unique_ptr<fileOutput> output;
    int size;
    
public:
    CBCatalog() = default;
    ~CBCatalog() = default;
    void insert(CelestialObject body);
    CelestialObject remove();
    int lastInsert;
    void addFile( const std::string fileName);
    void makeFile(int firstNum, std::string fileName);
    int getSize();
    void changeMag(int Idx, float nMag);
    std::string getName(int Idx);
    std::string getType(int Idx);
    float getRA(int Idx);
    float getDec(int Idx);
    float getMag(int Idx);
    float getMass(int Idx);
    void rmIdx(int Idx);
};

