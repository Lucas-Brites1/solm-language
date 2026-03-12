#ifndef SOLM_CONTEXT_H
#define SOLM_CONTEXT_H
#include "memory/mem_pool.h"
#include "context/solm_state.h"

typedef struct solm_context_t {
  Pool* pool;
  SolmState last_state;
} SolmContext;

extern SolmContext solm_context;
SolmState get_context_state();
void set_context_state(SolmState state);

#endif // SOLM_CONTEXT_H
