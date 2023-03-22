#include "fileInput.h"
//#include"fileOutput.h"
#include "jsonParser.h"
#include "CSVRead.h"
#include <memory>
#include "CBCatalog.h"
#include "CelestialObjects.h"
#include "CelestialObjectFactory.h"
#include "BinHeap.h"


void CBCatalog::insert(CelestialObject body){
    minHeap.insert(body);
    lastInsert = minHeap.lastInsert;
}

CelestialObject CBCatalog::remove(){
    return minHeap.remove();
}


void CBCatalog::addFile(const std::string& fileName){
    std::vector<std::vector<std::string>> data;
    std::vector<CelestialObject> add;
    if(CSV.isCSV(fileName)){
        data = CSV.readCSV(fileName);
    }
    else if (JSON.isJson(fileName))
    {
       data = JSON.readJson(fileName);

    }
    else{
        return;
    }
    add = CFactory.convert(data);
    for (std::vector<CelestialObject>::size_type i(0); i < add.size(); i++)
    {
        minHeap.insert(add[i]);
    }
}
    
/*
void CBCatalog::makeFile(int firstNum){
    output->makeFile(firstNum, minHeap);
}
*/
int CBCatalog::getSize(){
    return minHeap.getUsedSize() - 1;
}

std::string CBCatalog::getName(int Idx){
return minHeap[Idx].getName();
}
    std::string CBCatalog::getType(int Idx){
return minHeap[Idx].getType();
    }
    float CBCatalog::getRA(int Idx){
return minHeap[Idx].getRightAscension();
    }
    float CBCatalog::getDec(int Idx){
return minHeap[Idx].getDeclination();
    }
    float CBCatalog::getMag(int Idx){
return minHeap[Idx].getMag();
    }
    float CBCatalog::getMass(int Idx){
return minHeap[Idx].getMass();
    }
