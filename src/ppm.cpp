// source

#include <iostream>
#include <fstream>
#include <sstream>
#include <algorithm>
#include <string>
#include "ppm.hpp"

PPM::PPM(std::string filename){

    std::cout << "PPM::PPM()\n";
    
    // Open up file
    std::ifstream inputFile;
    inputFile.open(filename);

    bool foundP3=false;
    bool foundDimensions=false;
    bool foundRange=false;
    bool readingPixels=false;
    
    // If file opened successfully
    if(inputFile.is_open()){
      std::cout << filename << " was opened\n";
      std::string line;
      // Read one line at a time
      while(std::getline(inputFile,line)) {
          
          std::stringstream stream(line);
          
          //Read space seperated chars
          std::string chunk_of_data;
          while(stream >> chunk_of_data) {
              //Handle comments
              if(chunk_of_data[0] == '#'){
//                  std::cout << line << std::endl;
                  break;
              }
              else if(foundP3==false){
                  if(chunk_of_data=="P3") {
//                    std::cout << "Found P3:" << line << std::endl;
              }
              foundP3 = true;
         } else if(false == foundDimensions){
           Width = std::stoi(chunk_of_data);
           stream >> chunk_of_data;
           Height = std::stoi(chunk_of_data);
           foundDimensions = true;
         }else if (false == foundRange){
           MaxRange = std::stoi(chunk_of_data);
           foundRange=true;
         }else{
           Pixels.push_back(std::stoi(chunk_of_data));
         }
      }
    }
    inputFile.close();
  }
}

PPM::~PPM(){
    std::cout <<"PPM::PPM()\n";
}

void PPM::savePPM(std::string outFileName) {
    std::ofstream myFile;
    myFile.open(outFileName);
    myFile << "P3\n";
    myFile << "# saved\n";
    myFile << Width << " " << Height << "\n";
    myFile << MaxRange << "\n";
    for(int i=0; i<Pixels.size(); i++){
      myFile << Pixels[i] << "\n";
    }

    myFile.close();
}

void PPM::lighten() {
  for(int i=0; i<Pixels.size(); i++){
      int data = Pixels[i]*3;
      Pixels[i] = std::clamp(data,0,MaxRange);
    }
}

void PPM::darken() {
      for(int i=0; i<Pixels.size(); i++){
      int data = Pixels[i]/3;
      Pixels[i] = std::clamp(data,0,MaxRange);
    }
}

