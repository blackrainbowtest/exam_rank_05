#include <stdio.h>
#include <stdlib.h>
#include <sts/types.h>

typedef struct s_map
{
    int rows;
    int cols;

    char empty;
    char obs;
    char full;

    char** grid;
} t_map;
