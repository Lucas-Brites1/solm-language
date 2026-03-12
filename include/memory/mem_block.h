#ifndef MEM_BLOCK_H
#define MEM_BLOCK_H
#include "mem_byte_representation.h"
#include "context/solm_state.h"
#include "solm_types.h"

typedef struct mem_block_t {
  Byte                total;
  usize               used;
  byte*               start;
  struct mem_block_t* next;
} Block;

SolmState      new_block(Block** out, Byte size_repr);
SolmState  destroy_block(Block* block);

#endif // MEM_BLOCK_H
