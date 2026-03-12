# ─────────────────────────────────────────────
#  Solm — Makefile (Windows)
# ─────────────────────────────────────────────

CC     = gcc
CFLAGS = -Wall -Wextra -I include

SRC = source/context/solm_context.c \
      source/context/solm_state.c \
      source/memory/mem_block.c \
      source/memory/mem_byte_representation.c \
      source/memory/mem_pool.c

OBJ = $(patsubst source/%.c, build/%.o, $(SRC))

# ── Compila todos os .o (sem linkar executável ainda) ─
all: $(OBJ)
	@echo Build OK!

build/%.o: source/%.c
	@if not exist "$(subst /,\,$(dir $@))" mkdir "$(subst /,\,$(dir $@))"
	$(CC) $(CFLAGS) -c $< -o $@

# ── Testes ────────────────────────────────────
# Uso: make test FILE=mem_block_test
test: $(OBJ)
	$(CC) $(CFLAGS) tests/$(FILE).c $(OBJ) -o build/$(FILE).exe
	.\build\$(FILE).exe

# ── Limpeza ───────────────────────────────────
clean:
	rmdir /S /Q build

.PHONY: all test clean
