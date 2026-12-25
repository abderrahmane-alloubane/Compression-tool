#include "frequencyTable.h"
#include <stdio.h>
#include <stdint.h>
#include <stddef.h>

int freq_init(FreqTable *table) {
    table=(FreqTable)malloc(sizeof(FreqTable));
    if (table==NULL) return -1;
    return 0;
}

void freq_add_buffer(FreqTable *table, const unsigned char *buf, size_t len) {
    /* TODO */
}

int freq_count_file(FreqTable *table, FILE *file) {
    /* TODO */
    return 0;
}

void freq_print(const FreqTable *table) {
    /* TODO */
}
