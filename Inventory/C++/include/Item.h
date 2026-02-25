#pragma once
#include <string>

class Item {
public:
    Item(const std::string& name);
    virtual ~Item() = default;

    std::string GetName() const;
    virtual std::string GetDescription() const = 0;

protected:
    std::string name_;
};