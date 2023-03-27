#include "Bridge.h"
#include "starCatalog/CelestialObject_DataSource.h"
#include "CBCatalog.h"
#include <string>

int Bridge::retrieveTotalNumber() const{
    return catalog.getSize();
}
std::string Bridge::retrieveName( int objectIndex ) const{
    return catalog.getName(objectIndex);
}
std::string Bridge::retrieveType( int objectIndex ) const{
    return catalog.getType(objectIndex);
}
float Bridge::retrieveRightAscension( int objectIndex ) const{
    return catalog.getRA(objectIndex);
}
float Bridge::retrieveDeclination( int objectIndex ) const{
    return catalog.getDec(objectIndex);
}
float Bridge::retrieveMagnitude( int objectIndex ) const{
    return catalog.getMag(objectIndex);
}
void Bridge::changeMagnitude( int objectIndex, float newMagnitude ) {
    catalog.changeMag(objectIndex, newMagnitude);
}
void Bridge::loadData( const std::string &filename ) {
    catalog.addFile(filename);
}
void Bridge::outputBrightObjects( const std::string &filename, int numberOfObjects ) {
    catalog.makeFile(filename, numberOfObjects);
}
