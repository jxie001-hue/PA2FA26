#ifndef BST_NODE_H
#define BST_NODE_H

class BSTNode{
 private:
  BSTNode* left_child_;
  BSTNode* right_child_;
  int content_;

 public:
  BSTNode();
  BSTNode(int content);

  ~BSTNode();

  void SetContents(int content);

  int GetContents() const;
  int& GetContents();

  void SetLeftChild(BSTNode* LeftChild);
  void SetRightChild(BSTNode* RightChild);

  BSTNode* GetLeftChild() const;
  BSTNode*& GetLeftChild();

  BSTNode* GetRightChild() const;
  BSTNode*& GetRightChild();
};


#endif
