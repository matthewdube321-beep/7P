//
// Created by Craig Smith on 6/24/24.
//

#include <string.h>
#include <stdbool.h>
#include <stdlib.h>

#include "expr.h"
#include "config.h"




/**
 * Free the memory in the AST rooted at p.
 * @param p
 */
void free_equation(expr_t *p) {
    // implement me!
}


/**
 * Create an expression from a configuration
 * @param config
 * @return
 */
expr_t *generate_equation_from_config(const config_t *config) {
    // implement me!
    
    for (int i = 0; i < config->values_count; i++) {
        if (config->values[i] == 1) {
            for (int j = 0; j < config->variable_count; j++){
                int bit = i >> (config->variable_count - 1 - j) & 1;
                if (bit == 0) {
                    expr_t *not_node = malloc(sizeof(expr_t));
                    not_node->type = EXPR_NOT;
                    not_node->p_left = 'A' + j;
                    not_node->p_right = NULL;
                } else {
                    expr_t *not_node = malloc(sizeof(expr_t));
                    not_node->type = EXPR_VAR;
                    not_node->p_left = 'A' + j;
                    not_node->p_right = NULL;
                }
            }
        }
        }
    }


    return NULL;
}


/**
 * Given an AST pointed to by p_root and a binary string (of zero and one characters)
 * compute the boolean value for the expression.
 * @param p_root
 * @param bstr
 * @return true/false
 */
bool evaluate_eq_for_value(expr_t *p_root, char *bstr) {
    // implement me!
    return false;
}