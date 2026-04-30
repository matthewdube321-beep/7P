//
// Created by Craig Smith on 8/4/24.
//

#ifndef EXPR_H
#define EXPR_H

#include <stdbool.h>
#include <stdio.h>
#include "config.h"

#define START_INPUT_VAR   'A'

enum expr_type_e {
    EXPR_NOT,
    EXPR_OR,
    EXPR_AND,
    EXPR_VAR,
    EXPR_ONE,
    EXPR_ZERO,
};

typedef struct expr_s {
    enum expr_type_e type;
    char var;
    struct expr_s *p_left, *p_right;
    // optional field you may use it or not:
    //      indicates that this node has been evaluated
    bool evaluated;
    bool value; // if the node has a value this is filled with it.
} expr_t;

void print_equation(const expr_t *p_eq, FILE *fp);
void free_equation(expr_t *p);
expr_t *generate_equation_from_config(const config_t *config);
bool evaluate_eq_for_value(expr_t *pS, char *bstr);

#endif //CS420_EQUATION_H