#ifndef DL_LIST_H
#define DL_LIST_H

#include "dl_node.h"
#include <string>

class DLList {
 private:
    unsigned int size_;
    DLNode* head_;
    DLNode* tail_;

 public:
    // constructor
    DLList();

    // desstructor
    ~DLList();

    // Acessor
    unsigned int GetSize() const;
    int GetFront() const;
    int GetBack() const;

    // member function
    void PushFront(int contents);
    void PushBack(int contents);

    void PopFront();
    void PopBack();

    void RemoveFirst(int contents);
    void RemoveAll(int contents);

    bool Exists(int contents);

    void Clear();

    std::string ToStringForwards();
    std::string ToStringBackwards();

    // Extra stuff that smooth out the functions
    bool Dos_it_exis_MABOI() const;
};



#endif
