#pragma once
#include <vector>
#include <memory>
#include <algorithm>
#include <stdexcept>

template <typename T>
class Inventory {
public:
    using Ptr = std::shared_ptr<T>;

    void Add(Ptr item) {
        if (!item)
            throw std::invalid_argument("Null item");
        items_.push_back(item);
    }

    void Remove(const std::string& name) {
        auto it = std::remove_if(items_.begin(), items_.end(),
            [&](const Ptr& item) {
                return item->GetName() == name;
            });

        if (it == items_.end())
            throw std::runtime_error("Item not found");

        items_.erase(it, items_.end());
    }

    Ptr Find(const std::string& name) const {
        auto it = std::find_if(items_.begin(), items_.end(),
            [&](const Ptr& item) {
                return item->GetName() == name;
            });

        if (it == items_.end())
            throw std::runtime_error("Item not found");

        return *it;
    }

    auto begin() { return items_.begin(); }
    auto end() { return items_.end(); }

    auto begin() const { return items_.cbegin(); }
    auto end() const { return items_.cend(); }

private:
    std::vector<Ptr> items_;
};