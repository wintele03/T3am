
#include "CBCatalog.h"
#include "CelestialBody.h"
#include "BinHeap.h"

CBCatalog::CBCatalog(){
//input = std::make_unique<fileInput>();
//output = std::makeUnique<fileOutput>();
}

void CBCatalog::insert(CelestialBody body){
    minHeap.insert(body);
    lastInsert = minHeap.lastInsert;
}

CelestialBody CBCatalog::remove(){
    return minHeap.remove();
}

void CBCatalog::addFile(std::string fileType, std::string filePath){
    input->addFile(fileType, filePath, minHeap);
}
void CBCatalog::makeFile(int firstNum){
    output->makeFile(firstNum, minHeap);
}

int CBCatalog::getSize(){
    return minHeap.getUsedSize() - 1;
}