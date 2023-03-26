#pragma once
#include "starCatalog/CelestialObject_DataSource.h"
#include "CBCatalog.h"
#include<string>
class Bridge :public CelestialObject_DataSource
{
private:
    CBCatalog catalog;
public:
    Bridge(/* args */) = default;
    ~Bridge() = default;
    virtual int retrieveTotalNumber() const override;
    virtual std::string retrieveName( int objectIndex ) const override;
    virtual std::string retrieveType( int objectIndex ) const override;
    virtual float retrieveRightAscension( int objectIndex ) const override;
    virtual float retrieveDeclination( int objectIndex ) const override;
    virtual float retrieveMagnitude( int objectIndex ) const override;
    virtual void changeMagnitude( int objectIndex, float newMagnitude ) override;
    virtual void loadData( const std::string &filename ) override;
    virtual void outputBrightObjects( const std::string &filename, int numberOfObjects ) override;
};

