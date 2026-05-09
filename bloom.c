
#include "bloomfilter.h"
#include <stdlib.h>
#include <math.h>

BloomFilter* bloom_create(size_t m, size_t n) {
  BloomFilter *bf = malloc(sizeof(BloomFillter));
  if(!bf) return NULL;
  
  bf->size_in_bits = m;
  bf->num_hashes = (int)ceil((m/(double)n) * 0.693147);

  size_t num_bytes = (m + 7) / 8;
  bf->bits = calloc(num_byes, sizeof(unsigned char));

  if(!bf->bits) {
    free(bf);
    return NULL;
  }
  return bf;
}
