#include <stdio.h>
#include <stdlib.h>
#include <sys/types.h>

typedef struct s_map
{
    int rows;
    int cols;

    char empty;
    char obs;
    char full;

    char** grid;
} t_map;

static void initMap(t_map* map)
{
    map->rows = 0;
    map->cols = 0;
    map-> empty = 0;
    map->obs = 0;
    map->full = 0;
    map->grid = NULL;
}

static int processMap(FILE *map)
{
    (void)map;
    t_map map;

    initMap(&map);
    if ()
    return (0);
}

int main(int argc, char** argv)
{
    FILE* file;
    int i;

    initMap(&map);
    if (argc == 1)
        return (processMap(stdin));
    i = 1;
    while (i < argc)
    {
        file = fopen(argv[i], "r");
        if (file == NULL)
            fputs("map error\n", stderr);
        else
        {
            processMap(file);
            fclose(file);
        }
        if (i < argc - 1)
            fputs("\n", stdout);
        i++;
    }
    return (0);
}