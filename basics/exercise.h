#pragma once

typedef struct Coordinate {
  int x;
  int y;
  int z;
} Coordinate_t;

Coordinate_t new_coord(int x, int y, int z);
Coordinate_t scale_coordinate(Coordinate_t coord, int factor);