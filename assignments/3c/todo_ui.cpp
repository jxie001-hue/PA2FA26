#include "todo_ui.h"

TodoUI::TodoUI() {
    list_ = new TodoList();
}

TodoUI::~TodoUI() {
    delete list_;
}
// the display
void TodoUI::Display() {
    // menu print here
    cout << "\n========== Menu Options ==========" << endl;
    cout << "1. Create New Item" << endl;
    cout << "2. Edit an Item" << endl;
    cout << "3. Delete an Item" << endl;
    cout << "4. View All Items " << endl;
    cout << "5. View Specific Item" << endl;
    cout << "6. Delete All Items " << endl;
    cout << "7. Quit Program" << endl;
    cout << "Enter option here(1-7): ";

}

// feature execute decider
void TodoUI::Process_choice(int choice) {
    switch (choice) {
        case 1:
            CreateNewItem();
            break;
        case 2:
            EditAnItem();
            break;
        case 3:
            DeleteAnItem();
            break;
        case 4:
            ViewAllItems();
            break;
        case 5:
            ViewSpecificItem();
            break;
        case 6:
            DeleteAllItems();
            break;
        case 7:
            cout << "Bye" << endl;
            cout << "Exiting..." << endl;
            break;
    }
}

// feature for features
bool TodoUI::Are_U_Empty(){
    if (list_->GetSize() == 0) {
        cout << "theres nothing inside the list!" << endl;
        return true;
    }

    return false;
}

// features
void TodoUI::CreateNewItem() {
    cout << "what is it called?\nName: ";
    string name = reader_.readString(false);

    cout << "\nPriority?\nEnter priority (1-5): ";
    int priority = reader_.readInt(1, 5);

    TodoItem* item = new TodoItem(name, priority);

    list_->AddItem(item);

    cout << "\nCreated sucessfully!" << endl; 
}

void TodoUI::EditAnItem() {
    // just in case
    if(Are_U_Empty()) return;

    //main logic here

    cout << "Choose item to edit: ";
    int location = reader_.readInt(1, list_->GetSize());
    TodoItem* item = list_->GetItem(location);

    cout << "\nEnter new description: ";
    item->set_description(reader_.readString(false));

    cout << "\nEnter new priority (1-5): ";
    item->set_priority(reader_.readInt(1, 5));

    cout << "\nIs it Completed? (true/false): ";
    item->set_completed(reader_.readBool());

    cout << "\nUpdated successfully!" << endl;

}

void TodoUI::DeleteAnItem() {
    // just in case
     if(Are_U_Empty()) return;

    cout << "Select an item to delete: ";
    int location = reader_.readInt(1, list_->GetSize());

    list_->DeleteItem(location);
    cout << "\nDeleted successfully!" << endl;
}

void TodoUI::ViewAllItems() {
     if(Are_U_Empty()) return;

    cout << *list_ << endl;
}

void TodoUI::ViewSpecificItem() {
     if(Are_U_Empty()) return;

    cout << "Select an item to view: ";
    int location = reader_.readInt(1, list_->GetSize());

    TodoItem* item = list_->GetItem(location);

    cout << "\nDescription: " << item->description() << endl;
    cout << "Priority: " << item->priority() << endl;
    cout << "Completed: ";
    if (item->completed() == true){
        cout <<"True";
    }else {
        cout <<"False";
    }
    cout << "\n";
}

void TodoUI::DeleteAllItems() {
    while(list_->GetSize() > 0) {
        list_->DeleteItem(list_->GetSize());
    }

    cout<< "Deleted Successfully!" << endl;
}

// main control
void TodoUI::Menu() {
    //process choices
    int choice(0);

    while (choice != 7){
        Display();
        choice = reader_.readInt(1, 7);
        cout << endl;
        Process_choice(choice);
    }
}