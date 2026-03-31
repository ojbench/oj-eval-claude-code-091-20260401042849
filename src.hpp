#ifndef ESET_HPP
#define ESET_HPP

#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
#include <utility>

using namespace __gnu_pbds;

template<typename T>
class ESet {
private:
    typedef tree<
        T,
        null_type,
        std::less<T>,
        rb_tree_tag,
        tree_order_statistics_node_update
    > ordered_set;

    ordered_set data;

public:
    using iterator = typename ordered_set::iterator;
    using const_iterator = typename ordered_set::const_iterator;

    ESet() = default;
    ESet(const ESet& other) = default;
    ESet(ESet&& other) = default;
    ESet& operator=(const ESet& other) = default;
    ESet& operator=(ESet&& other) = default;
    ~ESet() = default;

    // Insert element, return pair<iterator, bool>
    std::pair<iterator, bool> emplace(const T& value) {
        return data.insert(value);
    }

    // Erase element by value
    size_t erase(const T& value) {
        return data.erase(value);
    }

    // Find element
    iterator find(const T& value) {
        return data.find(value);
    }

    const_iterator find(const T& value) const {
        return data.find(value);
    }

    // End iterator
    iterator end() {
        return data.end();
    }

    const_iterator end() const {
        return data.end();
    }

    // Begin iterator
    iterator begin() {
        return data.begin();
    }

    const_iterator begin() const {
        return data.begin();
    }

    // Range query: count elements in [low, high] - O(log n)
    size_t range(const T& low, const T& high) const {
        // order_of_key returns the number of elements strictly less than k
        size_t count_less_than_low = data.order_of_key(low);
        size_t count_less_than_or_equal_high = data.order_of_key(high);

        // We need to check if high is in the set and add 1 if it is
        auto it = data.find(high);
        if (it != data.end()) {
            count_less_than_or_equal_high++;
        }

        return count_less_than_or_equal_high - count_less_than_low;
    }

    // Size
    size_t size() const {
        return data.size();
    }

    // Empty check
    bool empty() const {
        return data.empty();
    }

    // Clear
    void clear() {
        data.clear();
    }
};

#endif // ESET_HPP
