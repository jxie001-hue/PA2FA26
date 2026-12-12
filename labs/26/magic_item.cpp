#include "magic_item.h"
#include <sstream>


MagicItem::MagicItem(std::string name,
    unsigned int value,
    std::string description,
    unsigned int mana_required) :
    Item(name, value) {
    description_ = description;
    mana_required_ = mana_required;
}

MagicItem::~MagicItem() {
    // i do nothing yay
}

std::string MagicItem::description() {
    return description_;
}

unsigned int MagicItem::mana_required() {
    return mana_required_;
}

void MagicItem::set_description(std::string description) {
    description_ = description;
}

void MagicItem::set_mana_required(unsigned int mana_required) {
    mana_required_ = mana_required;
}

std::string MagicItem::ToString() {
    std::stringstream ss;

    ss << Item::ToString() << ", "
    << description_
    << ", requires "
    << mana_required_ << " mana";

    return ss.str();
}
