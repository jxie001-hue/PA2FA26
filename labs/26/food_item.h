#ifndef FOOD_ITEM_H
#define FOOD_ITEM_H
#include "item.h"

class FoodItem : public Item{
 private:
  unsigned int calories_;
  std::string unit_of_measure_;
  double units_;

 public:
  // constructor n deconstructor
  FoodItem(std::string name = "fooditem", unsigned int value = 0,
    unsigned int calories = 0, std::string unit_of_measure = "nounits",
    double units = 0);
  ~FoodItem();

  // Accessor
  unsigned int calories();
  std::string unit_of_measure();
  double units();

  // Mutators
  void set_calories(unsigned int calories);
  void set_unit_of_measure(std::string unit_of_measure);
  void set_units(double units);

  // member function
  std::string ToString();
};

#endif
