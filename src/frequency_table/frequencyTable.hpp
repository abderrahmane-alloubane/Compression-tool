#ifndef FREQ_HPP
#define FREQ_HPP

#include <array>
#include <cstddef>
#include <cstdint>
#include <cstdio>

constexpr std::size_t FREQ_SYMBOLS = 256;  // one slot per possible byte value

struct FreqTable {
    std::array<std::uint64_t, FREQ_SYMBOLS> count{};
    std::uint64_t total = 0;
};

int freq_init(FreqTable *table);
void freq_add_buffer(FreqTable *table, const unsigned char *buf, std::size_t len);
int freq_count_file(FreqTable *table, std::FILE *file);  // 0 on success, -1 on error
void freq_print(const FreqTable *table);

#endif
