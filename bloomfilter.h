#ifndef BLOOMFILTER_H
#define BLOOMFILTER_H

#include <stddef.h>
#include <stdbool.h>

typedef struct {
  unsigned char *bits;
  size_t size_in_bits;
  int num_hashes;
} BloomFilter;

//1. Create a new filter
BloomFilter create(size_t m, size_t n);

//2. Add an item to the filter
void bloom_add(BloomFilter *bf, const char *item);

//3. Check if item is in the filter
void bloom_check(BloomFilter *bf, const char *item);

//4. Clean up memory
void bloom_destroy(BloomFilter *bf);
#endif // !BLOOMFILTER_H

