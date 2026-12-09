#ifndef TODO_LIST_H
#define TODO_LIST_H
#include "todo_item.h"
#include <iostream>


class TodoList{
 private:
    TodoItem** array_;
    unsigned int max_size_;
    unsigned int current_size_;

    // private function
    void IncreaseCapacity();
    void CompactCapacity();

 public:
    // constructor
    TodoList();

    // destructor
    ~TodoList();

    // member function
    void AddItem(TodoItem* item);
    void DeleteItem(unsigned int location);
    TodoItem* GetItem(unsigned int location);
    unsigned int GetSize();
    unsigned int GetCapacity();
    void Sort();
    std::string ToFile();

    // friend operator overloading
    friend std::ostream& operator<<(std::ostream& out, const TodoList&list);
};

#endif
