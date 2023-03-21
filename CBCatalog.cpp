#include "fileInput.h"
//#include"fileOutput.h"
#include "CBCatalog.h"
#include "CelestialObjects.h"
#include "fileInput.h"
#include "CelestialObjectFactory.h"
#include "BinHeap.h"

CBCatalog::CBCatalog(){
input = std::make_unique<fileInput>();
//output = std::makeUnique<fileOutput>();
}

void CBCatalog::insert(CelestialObject body){
    minHeap.insert(body);
    lastInsert = minHeap.lastInsert;
}

CelestialObject CBCatalog::remove(){
    return minHeap.remove();
}

void CBCatalog::addFile(const std::string fileName){
    std::vector<std::vector<std::string>> data;
    std::vector<CelestialObject> add;
    CelestialObjectFactory COFactory;
    if(input->isCSV(fileName)){
        data = input->readCSV(fileName);
    }
    else if (input-> isJson(fileName))
    {
       data = input-> jsonParser(fileName);

    }
    else{
        return;
    }
    add = COFactory.convert(data);
    for (std::vector<CelestialObject>::size_type i(0); i < add.size(); i++)
    {
        minHeap.insert(add[i]);
    }
    
}

void CBCatalog::makeFile(int firstNum, std::string fileName){
    std::vector<CelestialObject> data;
    for (int i = 0; i < firstNum; i++)
    {
        data.push_back(minHeap.remove());
    }
    
    output->makeFile(fileName, data);
    for (int i = 0; i < data.size(); i++)
    {
        minHeap.insert(data[i]);
    }
    
}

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
void CBCatalog::changeMag(int Idx, float nMag){
    auto newObject = minHeap[Idx];
    newObject.setMag(nMag);
    minHeap.rmIdx(Idx);
    minHeap.insert(newObject);
}