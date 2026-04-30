//
// Created by Craig Smith on 6/24/24.
//

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "config.h"
#include "expr.h"
#include "dotty.h"

/**
 *
 * @param desc
 */
void usage(const char *desc) {
    if (desc != NULL) {
        printf("error: %s\n", desc);
    }
    puts("usage: solver configfile");
}

/**
 * replace the extension in file with extension in ext (include '.' in ext).
 * returns true if '.' found and extension replaced, otherwise false.
 * @param file
 * @param ext
 * @return
 */
bool replace_extension(char *file, const char *ext) {
    char *dot_chr = strchr(file, '.');
    if (dot_chr) {
        // this assumes there's only one dot or
        // it just replaces the first dot.
        *dot_chr = '\0';
        strcat(file, ext);
        return true;
    }
    return false;
}

int main(int argc, char *argv[]) {
    config_t config;
    if (argc != 2) {
        usage("wrong number of arguments");
        return EXIT_FAILURE;
    }

    char *filename = argv[1];
    // YOU MUST IMPLEMENT THIS FUNCTION
    int status = read_config(&config, filename);
    if (!status) {
        printf("error reading config file '%s'\n", filename);
        return EXIT_FAILURE;
    }

    printf("Circuit Config File: '%s'\n", filename);
    print_config(&config);

    // YOU MUST IMPLEMENT THIS FUNCTION
    expr_t *eq = generate_equation_from_config(&config);
    printf("SOP equation: X = ");
    print_equation(eq, stdout);
    puts("");

    char gate_file[50];
    strcpy(gate_file, filename);
    if ( ! replace_extension(gate_file, ".dot") ) {
        printf("no extension found in file '%s', merely appending .dot extension..\n", filename);
        strcat(gate_file, ".dot");
    }
    printf("Writing dot visualization to file '%s'\n", gate_file);
    generate_logic_gate_graph(eq, gate_file);

    printf("interrogating equation: X = ");
    print_equation(eq, stdout);
    puts("");
    puts("");

    while (true) {
        printf("enter %i character binary string for variable values> ", config.variable_count);
        char bstr[50]; // overkill I know, but meh.
        if ( scanf("%s", bstr) == -1 || !(strcmp(bstr, "quit"))) {
            puts("quitting...");
            break;
        }
        // YOU MUST IMPLEMENT THIS FUNCTION
        bool val = evaluate_eq_for_value(eq, bstr);
        printf("for variable binary string '%s' val = %i\n", bstr, val);
    }

    // YOU MUST IMPLEMENT THIS FUNCTION
    free_equation(eq);
    return EXIT_SUCCESS;
}