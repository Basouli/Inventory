#include "Weapon.h"

Weapon::Weapon(const std::string& name, int damage)
    : Item(name), damage_(damage) {
}

std::string Weapon::GetDescription() const {
    return "Weapon damage: " + std::to_string(damage_);
}

int Weapon::GetDamage() const {
    return damage_;
}