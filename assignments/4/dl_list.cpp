#include "dl_list.h"
#include <iostream>

// constructor
DLList::DLList() {
    size_ = 0;
    head_ = nullptr;
    tail_ = nullptr;
}

// Destructor
DLList::~DLList() {
    Clear();
}
// extra stuff functions
bool DLList::Dos_it_exis_MABOI() const {
    // if there's no size, there is no head nor tail
    if (size_ == 0) {
        std::cerr << "List Empty";
        return false;
    }

    return true;
}
// Acessor
unsigned int DLList::GetSize() const {
    return size_;
}

int DLList::GetFront() const {
    // just in case
    if (!Dos_it_exis_MABOI()) return 0;

    return head_->GetContents();
}

int DLList::GetBack() const {
    // just in case
    if (!Dos_it_exis_MABOI()) return 0;

    return tail_->GetContents();
}

// member functions
void DLList::PushFront(int contents) {
    DLNode* new_node = new DLNode();
    new_node->SetContents(contents);

    if (size_ == 0) {
        head_ = tail_ = new_node;
    } else {
        new_node->SetNext(head_);
        head_->SetPrevious(new_node);
        head_ = new_node;
    }

    size_++;
}

void DLList::PushBack(int contents) {
    DLNode* new_node = new DLNode();
    new_node->SetContents(contents);

    if (size_ == 0) {
        head_ = tail_ = new_node;
    } else {
        new_node->SetPrevious(tail_);
        tail_->SetNext(new_node);
        tail_ = new_node;
    }

    size_++;
}

void DLList::PopFront() {
    if (!Dos_it_exis_MABOI()) return;

    DLNode* temp = head_;

    if (size_ == 1) {
        head_ = tail_ = nullptr;
    } else {
        head_ = head_->GetNext();
        head_->SetPrevious(nullptr);
    }

    delete temp;
    size_--;
}

void DLList::PopBack() {
    if (!Dos_it_exis_MABOI()) return;

    DLNode* temp = tail_;

    if (size_ == 1) {
        head_ = tail_ = nullptr;
    } else {
        tail_ = tail_->GetPrevious();
        tail_->SetNext(nullptr);
    }

    delete temp;
    size_--;
}

void DLList::RemoveFirst(int contents) {
    // see if it's there, find that boi, and delete that mf
    if (!Exists(contents)) {
        std::cerr << "Not Found";
        return;
    }

    DLNode* current = head_;

    while (current->GetContents() != contents) {
        current = current->GetNext();
    }

    // time for annilation
    if (current == head_) {
        PopFront();
    } else if (current == tail_) {
        PopBack();
    } else {
        DLNode* previous = current->GetPrevious();
        DLNode* next = current->GetNext();

        previous->SetNext(next);
        next->SetPrevious(previous);

        delete current;
        size_--;
    }
}

void DLList::RemoveAll(int contents) {
    if (!Exists(contents)) {
        std::cerr << "Not Found";
        return;
    }

    // IM A GENIUS!!!
    while (Exists(contents)) {
        RemoveFirst(contents);
    }
}

bool DLList::Exists(int contents) {
    DLNode* current = head_;

    while (current != nullptr) {
        if (current->GetContents() == contents) {
            return true;
        }

        current = current->GetNext();
    }

    return false;
}

void DLList::Clear() {
    while (size_ != 0) {
        PopFront();
    }
}

std::string DLList::ToStringForwards() {
    if (!Dos_it_exis_MABOI()) return "";

    std::string return_value = "";
    DLNode* current = head_;

    // loop that babyyyyy
    while (current != nullptr) {
        return_value += std::to_string(current->GetContents());

        if (current->GetNext() != nullptr) {
            return_value += ", ";
        }

        current = current->GetNext();
    }

    return return_value;
}

std::string DLList::ToStringBackwards() {
    if (!Dos_it_exis_MABOI()) return "";

    std::string return_value = "";
    DLNode* current = tail_;

    while (current != nullptr) {
        return_value += std::to_string(current->GetContents());

        if (current->GetPrevious() != nullptr) {
            return_value += ", ";
        }

        current = current->GetPrevious();
    }

    return return_value;
}
