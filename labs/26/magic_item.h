#ifndef MAGIC_ITEM_H
#define MAGIC_ITEM_H
#include "item.h"

class MagicItem : public Item {
 private:
  std::string description_;
  unsigned int mana_required_;

 public:
  MagicItem(std::string name = "magicitem",
    unsigned int value = 0,
    std::string description = "no description",
    unsigned int mana_required = 0);
  ~MagicItem();

  std::string description();
  unsigned int mana_required();

  void set_description(std::string description);
  void set_mana_required(unsigned int mana_required);

  std::string ToString();
};

#endif
