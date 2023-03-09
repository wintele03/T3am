#pragma once
#include "CelestialBody.h"
#include "BinHeap.h"

class CBCatalog
{
private:
    BinHeap<CelestialBody, magLess()> minHeap;
    
public:
    CBCatalog() = default;
    ~CBCatalog() = default;
    void insert(CelestialBody body);
    CelestialBody remove();
};

