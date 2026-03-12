#include "context/solm_context.h"

SolmContext solm_context = {0};

SolmState get_context_state() {
  return solm_context.last_state;
}

void set_context_state(SolmState state) {
  solm_context.last_state = state;
}
