#ifndef ESET_HPP
#define ESET_HPP

#include <set>
#include <utility>

template<typename T>
class ESet {
private:
    std::set<T> data;

public:
    using iterator = typename std::set<T>::iterator;
    using const_iterator = typename std::set<T>::const_iterator;

    ESet() = default;
    ESet(const ESet& other) = default;
    ESet(ESet&& other) = default;
    ESet& operator=(const ESet& other) = default;
    ESet& operator=(ESet&& other) = default;
    ~ESet() = default;

    // Insert element, return pair<iterator, bool>
    std::pair<iterator, bool> emplace(const T& value) {
        return data.emplace(value);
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

    // Range query: count elements in [low, high]
    size_t range(const T& low, const T& high) const {
        auto it_low = data.lower_bound(low);
        auto it_high = data.upper_bound(high);
        return std::distance(it_low, it_high);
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
