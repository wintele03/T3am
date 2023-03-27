#include <memory>

#include "CelestialObject_GUI.h"
#include "CelestialObject_GUIElements.h"

#include "CelestialObject_DataTester.h"

int main(int, char**)
{
  // Create the Data Source and provide to the GUI
  // Made a very specific concrete instance...
  std::shared_ptr<CelestialObject_DataSource> coDataStubPtr = std::make_shared<CelestialObject_DataTester>();

  std::unique_ptr<CelestialObject_GUI> starCatalogGUI = std::make_unique<CelestialObject_GUI>();

  starCatalogGUI->assignDataSource( coDataStubPtr ); 
  starCatalogGUI->registerWindowCode( new CO_GUIElements() );
  
  starCatalogGUI->mainLoop();
  
  exit(EXIT_SUCCESS);
}
