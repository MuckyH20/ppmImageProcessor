#include <iostream>
#include "ppm.hpp"
void test1(const std::string& filename) {
    PPM myPPM(filename);
    myPPM.lighten();
    myPPM.savePPM("./lighten.ppm");
}

void test2(const std::string& filename) {
    PPM myPPM(filename);
    myPPM.darken();
    myPPM.savePPM("./darken.ppm");
}
int main(int argc, char* argv[]) {

    if(argc < 2) {
      std::cout << "can't run prgm:\n Syntax: ./prog file.ppm";
      return EXIT_FAILURE;
    }

    std::cout << "argument count:" << argc << std::endl;
    std::cout << "argument values:" << argv[0] << std::endl;
    std::cout << "argument values:" << argv[1] << std::endl;

    test1(argv[1]);
    test2(argv[1]);

    return 0;
}

