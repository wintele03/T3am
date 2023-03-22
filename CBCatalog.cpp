#include "fileInput.h"
//#include"fileOutput.h"
#include "jsonParser.h"
#include "CSVRead.h"
#include <memory>
#include "CBCatalog.h"
#include "CelestialObjects.h"
#include "fileInput.h"
#include "CelestialObjectFactory.h"
#include "BinHeap.h"


void CBCatalog::insert(CelestialObject body){
    minHeap.insert(body);
    lastInsert = minHeap.lastInsert;
}

CelestialObject CBCatalog::remove(){
    return minHeap.remove();
}

/*
void CBCatalog::addFile(std::string fileName){
    CBCatalog catalog;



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
    

void CBCatalog::makeFile(const std::string &fileName,const int &firstNum){
    std::vector<CelestialObject> data;
    std::vector<std::vector<std::string>> add;
    for (int i = 0; i < firstNum; i++)
    {
        data.push_back(minHeap.remove());
    }
    add = CFactory.convertBack(data);
    jOut.writeFile(fileName, add);
    for (auto i = 0u; i < data.size(); i++)
    {
        minHeap.insert(data[i]);
    }
    
}

*/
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
void CBCatalog::changeMag(int Idx, float nMag){
    auto newObject = minHeap[Idx];
    newObject.setMag(nMag);
    minHeap.rmIdx(Idx);
    minHeap.insert(newObject);
}
