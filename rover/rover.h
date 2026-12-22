#ifndef ROVER_H
#define ROVER_H

#include <stddef.h>

typedef struct {
    int rows;
    int cols;
    char *cells; 
} Grid;


int rover_recurse(const Grid *grid);


int rover_memoize(const Grid *grid);


int rover_dp(const Grid *grid);

#endif 