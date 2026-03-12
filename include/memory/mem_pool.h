#ifndef MEM_POOL_H
#define MEM_POOL_H

#include "mem_block.h"
#include "context/solm_state.h"
#include "memory/mem_byte_representation"

typedef struct mem_pool_t {
  Block*  current_block;
  Block*  partially_used_blocks;
  Block*  full_blocks;
  usize   new_blocks_size;
  usize   total_allocated;
  usize   block_count;
} Pool;

SolmState     new_pool(Pool** out, Byte fblock_repr, Byte rblock_repr);
SolmState destroy_pool(Pool*  pool);

#endif // MEM_POOL_H
