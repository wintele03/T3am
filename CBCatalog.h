#pragma once
#include "CelestialObjects.h"
#include "BinHeap.h"
#include "outputJson.h"
#include "fileOutput.h"
#include "fileInput.h"
#include "jsonParser.h"
#include "CSVRead.h"
#include "CelestialObjectFactory.h"
#include <vector>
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
    outputJson jOut;
    int size;
    
public:
    CBCatalog() = default;
    ~CBCatalog() = default;
    void insert(CelestialObject body);
    CelestialObject remove();
    int lastInsert;
    void addFile( const std::string &fileName);
    void makeFile(const std::string &fileName, const int &firstNum);
    int getSize() const;
    void changeMag(int Idx, float nMag);
    std::string getName(int Idx) const;
    std::string getType(int Idx) const;
    float getRA(int Idx) const;
    float getDec(int Idx) const;
    float getMag(int Idx) const;
    void rmIdx(int Idx) const;
};

