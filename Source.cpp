#include <iostream>
#include <vector>
#include <string>
#include <list>

template<typename Iterator, typename Compare>
Iterator findExtreme(Iterator begin, Iterator end, Compare isBetter) {
    if (begin == end) return end;
    Iterator to_return = begin;
    for (Iterator i = begin; i != end; i++) {
        if (!isBetter(*to_return, *i)) {
            to_return = i;
        }
    }
    return to_return;
}


int main() {
    std::vector<int> nums = { 3, 9, 1, 7, 4 };

    // Largest number.
    auto largest = findExtreme(nums.begin(), nums.end(),
        [](int a, int b) { return a > b; });
    std::cout << "largest: " << *largest << "\n"; // largest: 9

    // Smallest number.
    auto smallest = findExtreme(nums.begin(), nums.end(),
        [](int a, int b) { return a < b; });
    std::cout << "smallest: " << *smallest << "\n"; // smallest: 1

    std::vector<std::string> words = { "hi", "hello", "hey", "greetings" };

    // Longest string.
    auto longest = findExtreme(words.begin(), words.end(),
        [](const std::string& a, const std::string& b) {
            return a.size() > b.size();
        });
    std::cout << "longest: " << *longest << "\n"; // longest: greetings

    // Empty range.
    std::vector<int> empty;
    auto result = findExtreme(empty.begin(), empty.end(),
        [](int a, int b) { return a > b; });
    std::cout << "empty found end? " << (result == empty.end()) << "\n"; // 1

    std::list<int> linked = { 3, 9, 1, 7, 4 };
    auto listLargest = findExtreme(linked.begin(), linked.end(),
        [](int a, int b) { return a > b; });
    std::cout << "list largest: " << *listLargest << "\n"; // expect 9

    return 0;
}