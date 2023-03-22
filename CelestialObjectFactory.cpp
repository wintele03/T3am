#include <vector>
#include <string>
#include <iostream>
#include "CelestialObjects.h"
#include "CelestialObjectFactory.h"

std::vector<CelestialObject> CelestialObjectFactory::convert(std::vector<std::vector<std::string>> elements){
    std::vector<CelestialObject> add;
    std::string name, type, sMass, sMag, sRA, sDec;
    float mass, mag, RA, dec;
    for (auto i = 0u; i < elements.size(); i++)
    {
        name = elements[i][1];
        type = elements[i][2];
        sMass = elements[i][3];
        sMag = elements[i][4];
        sRA = elements[i][5];
        sDec = elements[i][6];
        mass = std::stof(sMass); 
        mag = std::stof(sMag);
        RA = std::stof(sRA);
        dec = std::stof(sDec);
        add.push_back(CelestialObject(name, type, mass, mag, RA, dec));
    }
 return add;   
}

std::vector<std::vector<std::string>> CelestialObjectFactory::convertBack(std::vector<CelestialObject> elements){
    std::vector<std::vector<std::string>> add;
    std::string name, type, mass, mag, RA, dec;
    for (auto i = 0u; i < elements.size(); i++)
    {
        name = elements[i].getName();
        type = elements[i].getType();
        mass = std::to_string(elements[i].getMass());
        mag = std::to_string(elements[i].getMag());
        RA = std::to_string(elements[i].getRightAscension());
        dec = std::to_string(elements[i].getDeclination());
        add[i].push_back(name);
        add[i].push_back(type);
        add[i].push_back(mass);
        add[i].push_back(mag);
        add[i].push_back(RA);
        add[i].push_back(dec);
    }
 return add;   
}