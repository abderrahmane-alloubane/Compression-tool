#ifndef FREQ_HPP
#define FREQ_HPP

#include <array>
#include <cstddef>
#include <cstdint>
#include <cstdio>

constexpr std::size_t FREQ_SYMBOLS = 256;  // one slot per possible byte value

class FreqTable {
public:
    int init();
    void add_buffer(const unsigned char *buf, std::size_t len);
    int count_file(std::FILE *file);  // 0 on success, -1 on error
    void print() const;

private:
    std::array<std::uint64_t, FREQ_SYMBOLS> count{};
    std::uint64_t total = 0;
};

#endif
