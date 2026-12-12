#ifndef ITEM_H
#define ITEM_H
#include <string>

class Item{
 private:
  std::string name_;
  unsigned int value_;

 public:
  // constructor/destructor
  Item(std::string name = "item", unsigned int value = 0);
  ~Item();

  // Accessor
  std::string name();
  unsigned int value();

  // mutator
  void set_name(std::string name);
  void set_value(unsigned int value);

  // member function
  std::string ToString();
};

#endif
