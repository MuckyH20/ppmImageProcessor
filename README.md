# PPM Image Processor

Loads a P3 (plain text) PPM image, lightens or darkens it, and writes the result back out.

## Build

```bash
g++ -std=c++17 -Wall -o prog main.cpp ppm.cpp
```

## Run

```bash
./prog input.ppm
```

Takes one argument: the input image. Writes `lighten.ppm` and `darken.ppm` to the current directory. Running it with no arguments prints usage and quits.

No sample image is included in the repo — supply your own P3 file. Most viewers won't open PPM directly, so convert the output first:

```bash
convert lighten.ppm lighten.png    # ImageMagick
```

## Files

- `main.cpp` — argument parsing and the two test cases
- `ppm.hpp` / `ppm.cpp` — the `PPM` class

## About P3

The ASCII version of the Netpbm pixmap format. Header is `P3`, then width and height, then the max channel value (usually 255). Everything after that is pixel data: three integers per pixel, red green blue, left to right and top to bottom. Lines starting with `#` are comments and can show up anywhere in the header.

## TBD Implementation

Grayscale (`0.299R + 0.587G + 0.114B`), inversion (`255 - value`), flips, binary P6 support, or a brightness step you can pass in instead of hardcoding it.
