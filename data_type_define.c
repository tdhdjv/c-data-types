#ifndef DATA_TYPE_DEFINE_IMPL
#define DATA_TYPE_DEFINE_IMPL

#include <limits.h>
#include "array.c"
#include "pool.c"
#include "stack.c"
#include "hash_table.c"
#include "queue.c"

DEFINE_STACK(u32)
DEFINE_ARRAY(char, equals)
DEFINE_DYNAMIC_ARRAY(char, equals)

/* test data tyfile:///home/tdhdjv/dev/cTypespes */
DEFINE_ARRAY(i32, equals)
DEFINE_DYNAMIC_ARRAY(i32, equals)

i64 hash_func(i32 key) {
  return key;
}

#define is_tomb(a) ((a) == INT_MAX)
#define is_empty(a) ((a) == INT_MIN)

DEFINE_HASH_TABLE(i32, char, hash_func, equals, INT_MAX, INT_MIN, is_tomb, is_empty)

DEFINE_STACK(i32)
DEFINE_QUEUE(i32)

DEFINE_POOL(i32)
#endif
