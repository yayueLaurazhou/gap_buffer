#include <iostream>
#include <algorithm>
#include "gap_buffer.h"  

int main() {
    using It = decltype(std::declval<GapBuffer<char>>().begin());

    static_assert(std::is_same_v<It, decltype(std::declval<GapBuffer<char>>().begin())>,
                  "iterator type check");

    static_assert(
        std::is_same_v<
            typename std::iterator_traits<GapBufferIterator<char>>::iterator_category,
            std::random_access_iterator_tag
        >,
        "iterator_category should be random_access_iterator_tag"
    );

    static_assert(std::is_lvalue_reference_v<decltype(*std::declval<It>())>,
                  "operator*() must return an lvalue reference (T&) for non-const iterator");

    GapBuffer<char> buf;
    // auto buf = GapBuffer<char>{};
    // buf.insert_at_cursor('a');
    // *buf.begin() = 'z';
    for (char ch = 'a'; ch < 'g'; ch++) {
        buf.insert_at_cursor(ch);
    }

    std::sort(buf.begin(), buf.end());

    std::cout << "Sorted buffer: ";
    for (auto it = buf.begin(); it != buf.end(); ++it) {
        std::cout << *it << " ";
    }
    std::cout << std::endl;

    return 0;
}