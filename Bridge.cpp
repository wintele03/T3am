#include "Bridge.h"
#include "CelestialObject_DataSource.h"
#include "CBCatalog.h"
#include <string>

virtual Bridge::int retrieveTotalNumber() const override{
    return catalog.getSize();
}
virtual Bridge::std::string retrieveName( int objectIndex ) const override{
    return catalog.getName(objectIndex);
}
virtual Bridge::std::string retrieveType( int objectIndex ) const override{
    return catalog.getType(objectIndex);
}
virtual Bridge::float retrieveRightAscension( int objectIndex ) const override{
    return catalog.getRA(objectIndex);
}
virtual Bridge::float retrieveDeclination( int objectIndex ) const override{
    return catalog.getDec(objectIndex);
}
virtual Bridge::float retrieveMagnitude( int objectIndex ) const override{
    return catalog.getMag(objectIndex);
}
virtual Bridge::void changeMagnitude( int objectIndex, float newMagnitude ) override{
    catalog.changeMag(objectIndex, newMagnitude);
}
virtual Bridge::void loadData( const std::string &filename ) override{
    catalog.addFile(filename);
}
virtual Bridge::void outputBrightObjects( const std::string &filename, int numberOfObjects ) override{
    catalog.makeFile(filename, numberofobjects);
}