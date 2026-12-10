#include "bst_node.h"

BSTNode::BSTNode() {
    left_child_ = nullptr;
    right_child_ = nullptr;
    content_ = 0;
}

BSTNode::BSTNode(int content) {
    left_child_ = nullptr;
    right_child_ = nullptr;
    content_ = content;
}

BSTNode::~BSTNode() {
    left_child_ = nullptr;
    right_child_ = nullptr;
}

void BSTNode::SetContents(int content) {
    content_ = content;
}

int BSTNode::GetContents() const {
    return content_;
}

int& BSTNode::GetContents() {
    return content_;
}

void BSTNode::SetLeftChild(BSTNode* left_child) {
    left_child_ = left_child;
}

void BSTNode::SetRightChild(BSTNode* right_child) {
    right_child_ = right_child;
}

BSTNode* BSTNode::GetLeftChild() const {
    return left_child_;
}

BSTNode*& BSTNode::GetLeftChild() {
    return left_child_;
}

BSTNode* BSTNode::GetRightChild() const {
    return right_child_;
}

BSTNode*& BSTNode::GetRightChild() {
    return right_child_;
}
