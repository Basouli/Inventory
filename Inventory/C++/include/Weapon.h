#pragma once
#include "Item.h"

class Weapon : public Item {
public:
    Weapon(const std::string& name, int damage);

    std::string GetDescription() const override;
    int GetDamage() const;

private:
    int damage_;
};