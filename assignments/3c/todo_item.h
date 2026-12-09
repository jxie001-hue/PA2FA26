#include <string>

#ifndef TODO_ITEM_H
#define TODO_ITEM_H

class TodoItem{
 private:
    std::string description_;
    int priority_;
    bool completed_;

    // member function
    std::string Scrub(std::string text);

 public:
    // constructor
    TodoItem(std::string stuff, int value = 1, bool status = false);

    // Acessor
    std::string description();
    int priority();
    bool completed();

    // Mutator
    void set_description(std::string text);
    void set_priority(int value);
    void set_completed(bool status);

    // member function
    std::string ToFile();
};

#endif
