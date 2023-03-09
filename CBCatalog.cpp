#pragma once
#include "CBCatalog.h"
#include "CelestialBody.h"
#include "BinHeap.h"

void CBCatalog::insert(CelestialBody body){
    minHeap.insert(body);
}

CelestialBody CBCatalog::remove(){
    return minHeap.remove();
}