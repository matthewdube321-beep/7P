#ifndef DOTTY_H
#define DOTTY_H

#include "expr.h"

#define CIRCUIT_OUTPUT_VAR 'X'

int generate_logic_gate_graph(expr_t *p, const char file[]);


#endif //DOTTY_H