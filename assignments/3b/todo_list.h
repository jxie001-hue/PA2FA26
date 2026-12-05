#ifndef TODO_LIST_H
#define TODO_LIST_H

class TodoList{
 private:
    TodoItem** array_;
    unsigned int max_size_;
    unsigned int current_size_;

 public:
    // constructor
    TodoList();

    // destructor
    ~TodoList();

    //member function
    TodoItem* AAddItem();
    void DeleteItem();
    TodoItem* GetItem();
    unsigned int GetSize();
    unsigned int GetCapacity();
    void Sort();
    std::string ToFile();

    //overload parameter
    



};



#endif