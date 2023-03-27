#pragma once

#include <vector>
#include <string>

/**
 * @class CelestialObject_DataSource
 * @brief This class is an interface used by the CelestialObject_GUI frontend.
 *
 * This class acts as an interface to the CelestialObject_GUI
 * frontend. This class can be derived as it is strictly an interface.
 * Supporting the calls of this interface will allow the
 * CelestialObject_GUI to retrieve and return information back to the
 * implementation.
 */
class CelestialObject_DataSource
{
 public:

  virtual ~CelestialObject_DataSource() = default;

  /**
   * Returns the number of objects in the catalogs you've
   * retrieved. This is the total number of celestial objects your
   * system knows about after reading in data from the input sources.
   *
   * @return An integer representing the number of celestial objects.
   */
  virtual int retrieveTotalNumber() const = 0;

  /**
   * Retrieves the name of the object given the index of the
   * object, where index is from 0 to n-1 (for total objects).
   *
   * @param objectIndex The index of the celestial object is an
   * indentifer that can be used to look up information about the
   * celestial object in the system.
   * 
   * @return A string containing the celestial object name.
   */
  virtual std::string retrieveName( int objectIndex ) const = 0;

  /**
   * Retrieves the type of the object given the index. 
   *
   * @param objectIndex The index of the object is an indentifer that
   * can be used to look up information about the celestial object in
   * the system.
   * 
   * @return A string containing the type of object.  For
   * instance, Galaxy, Nebula, Star, Planet, etc...
   */
  virtual std::string retrieveType( int objectIndex ) const = 0;
  
  /**
   * Retrieves the right ascension associated with the object given the
   * index. 
   *
   * @param objectlIndex The index of the object is an indentifer
   * that can be used to look up information about the celestial object in the
   * system.
   
   * @return A float representing the right ascension in degrees of the celestial object.
   */
  virtual float retrieveRightAscension( int objectIndex ) const = 0;

  /**
   * Retrieves the declination associated with the object given the
   * index. 
   *
   * @param objectlIndex The index of the object is an indentifer
   * that can be used to look up information about the celestial object in the
   * system.
   
   * @return A float representing the declination in degrees of the celestial object.
   */
  virtual float retrieveDeclination( int objectIndex ) const = 0;

  /**
   * Retrieves the magnitude associated with the object given the
   * index. 
   *
   * @param objectlIndex The index of the object is an indentifer
   * that can be used to look up information about the celestial object in the
   * system.
   
   * @return A float representing the magnitude (apparent brightness) of the celestial object.
   */
  virtual float retrieveMagnitude( int objectIndex ) const = 0;


  /**
   * Allows the CelestialObject_GUI program to return new information
   * about a celestial object based on new observations or information
   * from a user interacting with the CelestialObject GUI front end.
   *
   * @param objectIndex The index of the object is an indentifer that
   * can be used to look up information about the celestial object in
   * the system.
   *
   * @param newMagnitude The updated information about the magnitude
   * of the celestial object based on new observations.
   */  
  virtual void changeMagnitude( int objectIndex, float newMagnitude ) = 0;


  /**
   * Requests that data is loaded from the file specified in the argument.
   *
   * @param filename The filename that was entered to read data from
   * into the catalog.
   * 
   */  
  virtual void loadData( const std::string &filename ) = 0;


  /**
   * Triggers the data source to output a certain number of bright objects from the
   * data source.
   *
   * @param filename The filename that was entered to output the
   * bright objects to.
   * 
   * @param numberOfObjects The number of the brightest objects to
   * output.
   */  
  virtual void outputBrightObjects( const std::string &filename, int numberOfObjects ) = 0;

};
