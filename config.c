#include <stdio.h>

#include "config.h"

/**
 * read in the config details into the config structure from
 * the file referred to in second parameter.
 * return 0 on failure, 1 on success
 * @param p_config
 * @param config_file
 * @return
 */
int read_config(config_t *p_config, char config_file[]) {
    // implement me!
    //open the file
    FILE *fp;
    fp = fopen(config_file, "r");
    if (fp == NULL) {
        return -1;
    }
    fscanf(fp, "%d", &p_config->variable_count);


    int count = 1;
    for (int i = 0; i < p_config->variable_count; i++) {
        count *= 2;
    }
    p_config->values_count = count;
    for (int i = 0; i < p_config->values_count; i++) {
        fscanf(fp, "%d", &p_config->values[i]);
    }
    fclose(fp);

    return 1;
}

/**
 * print out the given configuration
 * @param p_config
 */
void print_config(config_t *p) {
    printf("number of input variables: %i\n", p->variable_count);
    puts("Truth Table: ");
    for (int i = 0; i < p->values_count; i++) {
        printf("%3i  %1i\n", i, (p->values[i] ? 1 : 0));
    }
    puts("");
}