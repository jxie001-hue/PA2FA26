#include "item.h"
#include <sstream>

Item::Item(std::string name,
    unsigned int value) {
    name_ = name;
    value_ = value;
}

Item::~Item() {
    // cout << "hello world" << endl;
}

std::string Item::name() {
    return name_;
}

unsigned int Item::value() {
    return value_;
}

void Item::set_name(std::string name) {
    name_ = name;
}

void Item::set_value(unsigned int value) {
    value_ = value;
}

std::string Item::ToString() {
    std::stringstream ss;
    ss << name_ << ", $" << value_;
    return ss.str();
}
