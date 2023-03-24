#include <vector>
#include <string>
#include <iostream>
#include "CelestialObjects.h"
#include "CelestialObjectFactory.h"

std::vector<CelestialObject> CelestialObjectFactory::convert(const std::vector<std::vector<std::string>>& elements){
    std::vector<CelestialObject> add;
    std::string name, type, sMag, sRA, sDec;
    float mag, RA, dec;
    for (auto i = 0u; i < elements.size(); i++)
    {
        name = elements[i][0];
        type = elements[i][1];
        sMag = elements[i][2];
        sRA = elements[i][3];
        sDec = elements[i][4]; 
        if (sMag == "null")
        {
            mag = 999.0f;
        }
        else if (sMag.find_first_of('.') != std::string::npos)
        {
            mag = std::stof(sMag);
        }
        else{
            mag = std::stod(sMag);
        }
        if (sRA == "null")
        {
            RA = 999.0f;
        }
        else if (sRA.find_first_of('.') != std::string::npos)
        {
            RA = std::stof(sRA);
        }
        else{
            RA = std::stod(sRA);
        }
        if (sDec == "null")
        {
            dec = 999.0f;
        }
        if (sDec.find_first_of('.') != std::string::npos){
            dec = std::stof(sDec);
        }
        else{
            dec = std::stod(sDec);
        }
        add.push_back(CelestialObject(name, type, mag, RA, dec));
    }
 return add;   
}

std::vector<std::vector<std::string>> CelestialObjectFactory::convertBack(const std::vector<CelestialObject>& elements){
    std::vector<std::vector<std::string>> add;
    for (auto i = 0u; i < elements.size(); i++)
    {
        std::vector<std::string> objects;
        std::string name = elements[i].getName();
        std::string type = elements[i].getType();
        std::string mag = std::to_string(elements[i].getMag());
        std::string RA = std::to_string(elements[i].getRightAscension());
        std::string dec = std::to_string(elements[i].getDeclination());
        objects.push_back(name);
        objects.push_back(type);
        objects.push_back(mag);
        objects.push_back(RA);
        objects.push_back(dec);
        add.push_back(objects);
    }
 return add;   
}