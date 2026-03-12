#ifndef MEM_BYTE_REPR_H
#define MEM_BYTE_REPR_H

#include "solm_types.h"

typedef enum byte_kind_e {
  BYTE_B,
  BYTE_KiB,
  BYTE_MiB,
  BYTE_GiB
} ByteKind;

typedef struct mem_byte_t {
  usize amount;
  ByteKind kind;
} Byte;

usize Byte_to_usize(Byte b);

#endif // MEM_BYTE_REPR_H
