#ifndef _TYPES_H_
#define _TYPES_H_

#include <stdint.h>
#include <stddef.h>

typedef uint64_t Adress_64;
typedef uint32_t Adress_32;

typedef struct {
    void* buffer;
    size_t size;
} sized_buffer_t;

#endif // _TYPES_H_
