#include "Item.h"

Item::Item(const std::string& name)
    : name_(name) {
}

std::string Item::GetName() const {
    return name_;
}