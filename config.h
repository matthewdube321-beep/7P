//
// Created by Craig Smith on 6/24/24.
//

#ifndef CONFIG_H
#define CONFIG_H

#include <stdbool.h>
#define MAX_INPUT_VARS     4
#define MAX_INPUT_VALUES  (1 << MAX_INPUT_VARS)

typedef struct {
    int variable_count; // number of input variables i.e. columns in truth table
    int values_count; // the number of rows in the truth table (yeah it's 2**variable_count but it's annoying to recompute)
    int values[MAX_INPUT_VALUES]; // the values of each truth table row
} config_t;

int read_config(config_t *p_config, char config_file[]);
void print_config(config_t *p_config);

#endif