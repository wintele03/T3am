#include "fileInput.h"
#include "fileOutput.h"
#include "outputJson.h"
#include "jsonParser.h"
#include "CSVRead.h"
#include <memory>
#include <string>
#include <vector>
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


void CBCatalog::addFile(const std::string& fileName){

    std::vector<std::vector<std::string>> data;
    std::vector<CelestialObject> add;
    if(CSV.isCSV(fileName)){
        CSV.readCSV(fileName);
        data = CSV.getData();
    }
    else if (JSON.isJson(fileName))
    {
        JSON.readJson(fileName);
        data = JSON.filterJsonData();
        //JSON.getData();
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




int CBCatalog::getSize() const{
    return minHeap.getUsedSize();
}

std::string CBCatalog::getName(int Idx) const{
return minHeap[Idx].getName();
}
    std::string CBCatalog::getType(int Idx) const{
return minHeap[Idx].getType();
    }
    float CBCatalog::getRA(int Idx) const{
return minHeap[Idx].getRightAscension();
    }
    float CBCatalog::getDec(int Idx) const{
return minHeap[Idx].getDeclination();
    }
    float CBCatalog::getMag(int Idx) const{
return minHeap[Idx].getMag();
    }
void CBCatalog::changeMag(int Idx, float nMag){
    auto newObject = minHeap[Idx];
    newObject.setMag(nMag);
    minHeap.rmIdx(Idx);
    minHeap.insert(newObject);
}
