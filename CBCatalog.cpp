
#include "CBCatalog.h"
#include "CelestialObjects.h"
#include "BinHeap.h"

CBCatalog::CBCatalog(){
//input = std::make_unique<fileInput>();
//output = std::makeUnique<fileOutput>();
}

void CBCatalog::insert(CelestialObject body){
    minHeap.insert(body);
    lastInsert = minHeap.lastInsert;
}

CelestialObject CBCatalog::remove(){
    return minHeap.remove();
}

/*void CBCatalog::addFile(std::string fileType, std::string filePath){
    input->addFile(fileType, filePath, minHeap);
}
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