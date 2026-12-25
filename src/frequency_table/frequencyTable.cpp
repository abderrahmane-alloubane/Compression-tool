#include "frequencyTable.hpp"

int freq_init(FreqTable *table) {
    if (table == nullptr) return -1;
    *table = FreqTable{};
    return 0;
}

void freq_add_buffer(FreqTable *table, const unsigned char *buf, std::size_t len) {
    // TODO
}

int freq_count_file(FreqTable *table, std::FILE *file) {
    // TODO
    return 0;
}

void freq_print(const FreqTable *table) {
    // TODO
}
