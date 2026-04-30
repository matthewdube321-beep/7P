#ifndef SOLVER_H
#define SOLVER_H
#include <stdbool.h>

#include "expr.h"

#define MAX_INPUT_VARS     4
#define MAX_INPUT_VALUES  (1 << MAX_INPUT_VARS)

typedef struct {
    int variable_count;
    int values_count;
    int values[MAX_INPUT_VALUES];
} config_t;

typedef unsigned char matrix_t[MAX_INPUT_VARS][MAX_INPUT_VARS];

typedef struct {
    int input_count;
    matrix_t matrix;
    int grid_rows;
    int grid_cols;
} kmap_t;

int read_config(config_t *p_config, char config_file[]);
void print_config(config_t *p_config);

void print_config(config_t *p_config);

#endif