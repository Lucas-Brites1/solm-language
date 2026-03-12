#include <stdio.h>
#include "memory/mem_block.h"
#include "context/solm_context.h"
#include "context/solm_state.h"

int main() {
    Block* blk;
    new_block(&blk, (Byte){.amount = 5, .kind = BYTE_KiB});
    printf("%s\n", context_state_to_string());

    printf("Endereço do bloco: %p\n", (void*)blk);
    printf("Tamanho total:     %zu bytes\n", Byte_to_usize(blk->total));
    printf("Usado:             %zu bytes\n", blk->used);
    printf("Start:             %p\n", (void*)blk->start);

    destroy_block(blk);
    printf("%s\n", context_state_to_string());

    printf("Após destroy: %p\n", (void*)blk);
    return 0;
}
