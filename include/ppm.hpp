// header

#include <string>
#include <vector>
#include "pixel.hpp"

class PPM{
  public:
    PPM(std::string filename);
    ~PPM();
    void savePPM(std::string outFileName);

    void lighten();
    void darken();
  private:
    std::vector<int> Pixels;
    int Width;
    int Height;
    int MaxRange;

};
