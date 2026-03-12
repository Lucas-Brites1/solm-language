#include <stdlib.h>
#include <stdio.h>
#include "memory/mem_block.h"
#include "context/solm_context.h"
#include "context/solm_state.h"
#include "solm_types.h"

/*
typedef struct mem_block_t {
  Byte                total;
  usize               used;
  byte*               start;
  struct mem_block_t* next;
} Block;

*/

SolmState new_block(Block** out, Byte size_repr) {
  if (!out) {
    set_context_state(SOLM_ERR_NULL_POINTER);
    return get_context_state();
  }

  Block* block = (Block*)malloc(sizeof(Block));
  if (!block) {
    set_context_state(SOLM_ERR_MEMORY_ALLOCATION);
    exit(EXIT_FAILURE);
  }

  usize size = Byte_to_usize(size_repr);
  byte* data = (byte*)malloc(size);

  if (!data) {
      set_context_state(SOLM_ERR_MEMORY_ALLOCATION);
      free(block);
      exit(EXIT_FAILURE);
  }

  block->total = size_repr;
  block->start = data;
  block->used = 0;
  block->next  = NULL;

  *(out) = block;

  set_context_state(SOLM_OK);
  return get_context_state();
}

SolmState  destroy_block(Block* block) {
  if (block) {
    if (block->start) {
      free(block->start);
    }

    free(block);
    block = NULL;

    set_context_state(SOLM_OK);
    return get_context_state();
  }

  set_context_state(SOLM_ERR_NULL_POINTER);
  return get_context_state();
}
