#include "memory/mem_byte_representation.h"
#include "context/solm_context.h"
#include "context/solm_state.h"
#include "solm_macros.h"
#include "solm_types.h"

usize Byte_to_usize(Byte b) {
  if (!b.amount) {
    set_context_state(SOLM_WARN_BYTE_REPR_DEFAULT_VALUE);
    b.amount = DEFAULT_BYTE_AMOUNT; //512kib
    b.kind   = BYTE_KiB;
    return   KiB(b.amount);
  }

  switch (b.kind) {
    case  BYTE_B:   return b.amount;
    case  BYTE_KiB: return KiB(b.amount);
    case  BYTE_MiB: return MiB(b.amount);
    case  BYTE_GiB: return GiB(b.amount);
    default:        {
      set_context_state(SOLM_ERR_INVALID_ARGUMENT);
      return 0;
    }
  }
}
