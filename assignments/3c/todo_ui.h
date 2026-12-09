#ifndef TODO_UI_H
#define TODO_UI_H

#include "todo_list.h"
#include "CinReader.h"


class TodoUI{

  private:
    CinReader reader_;
    TodoList* list_;

    void Display();
    void Process_choice(int choice);

    //all the options
    void CreateNewItem();
    void EditAnItem();
    void DeleteAnItem();
    void ViewAllItems();
    void ViewSpecificItem();
    void DeleteAllItems();

    //sub feature for the options
    bool Are_U_Empty();

  public:
    TodoUI();
    ~TodoUI();

    void Menu();
};

#endif