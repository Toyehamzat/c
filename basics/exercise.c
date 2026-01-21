#include "exercise.h"

Coordinate_t new_coord(int x, int y, int z)
{
    Coordinate_t coord = {.x = x, .y = y, .z = z};

    return coord;
}

Coordinate_t scale_coordinate(Coordinate_t coord, int factor)
{
    Coordinate_t scaled = coord;
    scaled.x *= factor;
    scaled.y *= factor;
    scaled.z *= factor;

    return scaled;
}
