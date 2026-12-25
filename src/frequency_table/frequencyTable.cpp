#include "frequencyTable.hpp"
#include "vector"

int FreqTable::init(){
    *this = FreqTable{}; // wipes the table back to a fresh empty state
    return 0; // returns 0 as usual
}

void FreqTable::add_buffer(const unsigned char *buf, std::size_t len){
    for (std::size_t i=0; i<len; ++i){ // walks through every byte in the block
        ++count[buf[i]]; // bumps the tally for that byte's value
    }
    total += len; // adds the whole block to the running total
}

int FreqTable::count_file(std::FILE *file){
    if (file == nullptr) return -1; // check if the file pointer is initialized
    init(); // clear any previous count

    std::vector<unsigned char> buf(64 * 1024); // reading vector 64Kib chunks at a time
    std::size_t n; // holds the number of bytes the last fread reads

    while ((n=std::fread(buf.data(), 1, buf.size(), file)) > 0){ // iterates fread reading up to 64KiB if n is 0 then EOF
        add_buffer(buf.data(), n); // counts iterations of each block
    }

    if (std::ferror(file)) return -1; // checks if fread stops because of an IO error rather than EOF
    return 0; // returns 0 in the case of everything running as planned
}

void FreqTable::print() const{
    std::printf("FreqTable: total=%llu bytes\n", static_cast<unsigned long long>(total));  //header containing total %llu is  unsigned long long placeholder
    for (std::size_t i = 0; i < FREQ_SYMBOLS; ++i) {  // loops around every value 0 to 255 size_t used for indexing since it matches the %zu format
        if (count[i] == 0) continue;  // skips symbols that never appeared
        std::printf("  0x%02zX  %3zu : %llu\n", i, i, static_cast<unsigned long long>(count[i])); // prints a single row
    }
}