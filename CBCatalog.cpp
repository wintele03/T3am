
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