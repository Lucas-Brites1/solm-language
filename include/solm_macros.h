#ifndef SOLM_MACROS_H
#define SOLM_MACROS_H

#define SOLM_ALIGNMENT        8
#define ALIGN(_n, _align)     (((_n) + (_align) - 1) & ~((_align) - 1))
#define SOLM_ALIGN(_n)        ALIGN(_n, SOLM_ALIGNMENT)

#define KiB(_n) ((_n) * 1024)
#define MiB(_n) ((_n) * 1024 * 1024)
#define GiB(_n) ((_n) * 1024 * 1024 * 1024)

#define DEFAULT_BYTE_AMOUNT      KiB(512)
#define DEFAULT_ALLOCATION_SIZE  KiB(32)

#endif // SOLM_MACROS_H
