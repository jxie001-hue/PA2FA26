#include "food_item.h"
#include <sstream>
#include <iomanip>

FoodItem::FoodItem(std::string name, unsigned int value,
    unsigned int calories, std::string unit_of_measure,
    double units) : Item(name, value) {

        calories_ = calories;
        unit_of_measure_ = unit_of_measure;
        units_ = units;
}

FoodItem::~FoodItem() {
    // cout << "hello world" << endl;
}

unsigned int FoodItem::calories() {
    return calories_;
}

std::string FoodItem::unit_of_measure() {
    return unit_of_measure_;
}

double FoodItem::units() {
    return units_;
}

void FoodItem::set_calories(unsigned int calories) {
    calories_ = calories;
}

void FoodItem::set_unit_of_measure(std::string unit_of_measure) {
    unit_of_measure_ = unit_of_measure;
}

void FoodItem::set_units(double units) {
    units_ = units;
}

// member function
std::string FoodItem::ToString() {
    std::stringstream ss;

    ss << Item::ToString() << ", "
     << std::fixed << std::setprecision(2)
     << units_ << " " << unit_of_measure_
     << ", " << calories_ << " calories";

    return ss.str();
}
