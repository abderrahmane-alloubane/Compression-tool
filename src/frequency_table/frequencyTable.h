#ifndef FREQ_H
#define FREQ_H

#include <stddef.h>
#include <stdint.h>
#include <stdio.h>

#define FREQ_SYMBOLS 256   /* one slot per possible byte value */

typedef struct {
    uint64_t count[FREQ_SYMBOLS];
    uint64_t total;
} FreqTable;

int freq_init(FreqTable *table);
void freq_add_buffer(FreqTable *table, const unsigned char *buf, size_t len);
int  freq_count_file(FreqTable *table, FILE *file);   /* 0 on success, -1 on error */
void freq_print(const FreqTable *table);

#endif
