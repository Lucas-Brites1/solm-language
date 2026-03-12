#include <stdio.h>
#include <stdlib.h>
#include "context/solm_context.h"
#include "context/solm_state.h"
#include "memory/mem_pool.h"
#include "memory/mem_byte_representation.h"

int main() {
  Pool* pool = NULL;
  new_pool(&pool, (Byte){.kind=BYTE_KiB, .amount = 0}, (Byte){.kind=BYTE_KiB, .amount = 0});

  printf("%s\n", context_state_to_string());
  destroy_pool(pool);
  printf("%s\n", context_state_to_string());
  return 0;
}

