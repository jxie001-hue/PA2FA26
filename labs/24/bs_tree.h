#ifndef BS_TREE_H
#define BS_TREE_H
#include <string>
#include "bst_node.h"

class BSTree{
 private:
  BSTNode* root_;
  unsigned int size_;

  bool Insert(int value, BSTNode*& node);
  void Clear(BSTNode*& node);
  std::string InOrder(BSTNode* node);

 public:
  BSTree();
  ~BSTree();

  bool Insert(int content);
  void Clear();
  unsigned int GetSize() const;
  std::string InOrder();
};

#endif
