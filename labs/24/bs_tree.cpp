#include "bs_tree.h"
#include <sstream>

BSTree::BSTree() {
    root_ = nullptr;
    size_ = 0;
}

BSTree::~BSTree() {
    Clear();
}

bool BSTree::Insert(int value) {
    return Insert(value, root_);
}

void BSTree::Clear() {
    Clear(root_);
    size_ = 0;
}

unsigned int BSTree::GetSize() const {
    return size_;
}

std::string BSTree::InOrder() {
    return InOrder(root_);
}

bool BSTree::Insert(int value, BSTNode*& node) {
    if (node == nullptr) {
        node = new BSTNode(value);
        size_++;
        return true;
    }

    if (value < node->GetContents()) {
        return Insert(value, node->GetLeftChild());
    }

    if (value > node->GetContents()) {
        return Insert(value, node->GetRightChild());
    }

    return false;
}

void BSTree::Clear(BSTNode*& node) {
    // just in case
    if (node == nullptr) return;

    Clear(node->GetLeftChild());
    Clear(node->GetRightChild());

    delete node;
    node = nullptr;
}

std::string BSTree::InOrder(BSTNode* node) {
    if (node == nullptr) {
        return "";
    }

    std::stringstream ss;
    ss << node->GetContents() << " ";

    return InOrder(node->GetLeftChild()) +
    ss.str() +
    InOrder(node->GetRightChild());
}
