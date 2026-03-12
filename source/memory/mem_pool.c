#include <stdlib.h>
#include <stdio.h>
#include "solm_types.h"
#include "context/solm_context.h"
#include "memory/mem_byte_representation.h"
#include "memory/mem_block.h"
#include "memory/mem_pool.h"

/*
typedef struct mem_pool_t {
  Block*  current_block;
  Block*  partially_used_blocks;
  Block*  full_blocks;
  usize   new_blocks_size;
  usize   total_allocated;
  usize   block_count;
} Pool;
*/

SolmState new_pool(Pool** out, Byte fblock_repr, Byte rblock_repr) {
  if (!out) {
    set_context_state(SOLM_ERR_NULL_POINTER);
    return get_context_state();
  }

  Pool* pool = (Pool*)malloc(sizeof(Pool));
  if (!pool) {
    set_context_state(SOLM_ERR_ALLOCATION);
    exit(EXIT_FAILURE);
  }

  Block* fblk = NULL;
  new_block(&fblk, fblock_repr);
  if (get_context_state() != SOLM_OK) {
    free(pool);
    return get_context_state();
  }

  pool->current_block         = fblk;
  pool->partially_used_blocks = NULL;
  pool->full_blocks           = NULL;
  pool->new_blocks_size       = Byte_to_usize(rblock_repr);
  pool->total_allocated       = Byte_to_usize(fblock_repr);
  pool->block_count           = 1;

  if (get_context_state() == SOLM_OK) {
    set_context_state(SOLM_OK);
  }

  *out = pool;
  return get_context_state();
}

SolmState destroy_block_chain(Block* block) {
  Block* current = block;
  while (current) {
    Block* next = current->next;
    destroy_block(current);
    current = next;
  }
  set_context_state(SOLM_OK);
  return get_context_state();
}

SolmState destroy_pool(Pool*  pool) {
  if (!pool) {
    set_context_state(SOLM_ERR_NULL_POINTER);
    return get_context_state();
  }

  if (pool->current_block)          destroy_block_chain(pool->current_block);
  if (pool->partially_used_blocks)  destroy_block_chain(pool->partially_used_blocks);
  if (pool->full_blocks)            destroy_block_chain(pool->full_blocks);

  free(pool);
  set_context_state(SOLM_OK);
  return get_context_state();
}

Block* find_available_block(Pool* pool, usize size) {

}

ptr solm_palloc(Pool* pool, usize size) {
  // extends to pool allocation
  if (!pool) {
    set_context_state(SOLM_ERR_NULL_POINTER);
    return NULL;
  }

  if (!size) {
    set_context_state(SOLM_WARN_SIZE_PALLOC_DEFAULT_VALUE);
    size = DEFAULT_ALLOCATION_SIZE // solm_macros.h
  }


}
