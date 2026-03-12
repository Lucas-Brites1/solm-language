#include "context/solm_state.h"
#include "context/solm_context.h"

char* context_state_to_string() {
  SolmState state = solm_context.last_state;
  switch (state) {
    case SOLM_OK:                    return "OK";
    case SOLM_ERR_OUT_OF_MEMORY:     return "Error: out of memory";
    case SOLM_ERR_NULL_POINTER:      return "Error: null pointer received";
    case SOLM_ERR_ALLOCATION:        return "Error: allocation failed";
    case SOLM_ERR_INVALID_ARGUMENT:  return "Error: invalid argument provided";
    case SOLM_WARN_BYTE_REPR_DEFAULT_VALUE:    return "Warning: byte amount not provided, using default (512 KiB)";
    case SOLM_WARN_SIZE_PALLOC_DEFAULT_VALUE:  return "Warning: setting default value of 32KiB to pool allocation"
    default:                         return "Error: unknown state";
  }
}
