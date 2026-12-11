# Star Catalog Project

## Overview

This project, written in C++,  can read in csv and json files and convert the data into various types of celestial objects: stars, galaxies, nebulae, etc. After forming the objects, they are sorted by magnitude(relative brightness) using a binary heap data structure. 

After this functionality was complete, we were given a premade GUI and integrated that interface with our existing back end code.

## Below is the provided README
## Building the Code

### Linux and macOS

     git checkout master
     cd build
     cmake ..
     make -j
     ./GUI

### Windows

From a git-bash shell,

     cd build
     cmake ..
     
Then, from the Windows File Explorer, find the build directory and open up the GUI.sln file to load it into Microsoft Visual Studio 2022. You can then Build All. Make sure to select GUI in the Solution Explorer and then from the Project Menu > Set as Startup Project. You should then be able to run the application from within Visual Studio 2022.

## Running the input and output files within the GUI interface

### Read in files

     path/to/where/file/is/located/file_name.csv
     path/to/where/file/is/located/file_name.json
     
### Output File

     desired/location/file_name.json
     
path/to/where/file/is and desired/location are the locations where either the file to load in is located or where you want the output file to be located respectively.
