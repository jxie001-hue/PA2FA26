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

bool BSTree::Remove(int value) {
    return Remove(value, root_);
}

int BSTree::FindMin() {
    if (root_ == nullptr) return 0;

    return FindMin(root_);
}

bool BSTree::Remove(int value, BSTNode*& node) {
    // finding it
    if (node == nullptr) {
        return false;
    }

    if (value < node->GetContents()) {
        return Remove(value, node->GetLeftChild());
    } else if (value > node->GetContents()) {
        return Remove(value, node->GetRightChild());
    }

    // found that mf
    BSTNode* temp = node;

    // theres no child, only right child, only left child, and two child
    if (node->GetLeftChild() == nullptr &&
    node->GetRightChild() == nullptr) {
        node = nullptr;
    } else if (node->GetLeftChild() == nullptr) {
        node = node->GetRightChild();
    } else if (node->GetRightChild() == nullptr) {
        node = node->GetLeftChild();
    } else {
        int smallest = FindMin(node->GetRightChild());
        node->SetContents(smallest);
        return Remove(smallest, node->GetRightChild());
    }

    delete temp;
    size_--;
    return true;
}

int BSTree::FindMin(BSTNode* node) const {
    while (node->GetLeftChild() != nullptr) {
        node = node->GetLeftChild();
    }

    return node->GetContents();
}
