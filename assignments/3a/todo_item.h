#include <string>

#ifndef TODO_ITEM_H
#define TODO_ITEM_H

class TodoItem{
    private:
        std::string description_;
        int priority_;
        bool completed_;

        //member function
        std::string Scrub(std::string text);

    public:
    
    //constructor
    TodoItem(std::string stuff);
    TodoItem(std::string stuff, int value);

    //Acessor
    std::string description();
    int priority();
    bool completed();

    //Mutator
    void set_description();
    int set_priority();
    bool set_completed();

    //member function
    std::string ToFile();
    





};



#endif