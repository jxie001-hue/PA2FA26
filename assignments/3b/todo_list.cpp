#include "todo_list.h"

void TodoList::IncreaseCapacity() {
    max_size_ += 10;

    // create new empty array
    TodoItem** temp = new TodoItem*[max_size_];

    // importing
    for (unsigned int x = 0; x < current_size_; x++) {
        temp[x] = array_[x];
    }

    // set rest to nullptr
    for (unsigned int x = current_size_; x < max_size_; x++) {
        temp[x] = nullptr;
    }

    // big move
    delete[] array_;

    array_ = temp;
}


void TodoList::CompactCapacity() {
    // THE ALGORITHUM!!!

    for (unsigned int x = 0; x < current_size_ - 1; x++) {
        if (array_[x] == nullptr) {
            array_[x] = array_[x+1];
            array_[x+1] = nullptr;
        }
    }

    current_size_--;
}

TodoList::TodoList() {
    max_size_ = 25;
    current_size_ = 0;
    array_ = new TodoItem*[max_size_];

    // just in case
    for (unsigned int x = 0; x < max_size_; x++) {
        array_[x] = nullptr;
    }
}

TodoList::~TodoList() {
    for (unsigned int x = 0; x< current_size_; x++) {
        delete array_[x];
    }

    delete[] array_;
}

void TodoList::AddItem(TodoItem* item) {
    if (current_size_ == max_size_) {
        IncreaseCapacity();
    }

    array_[current_size_] = item;
    current_size_++;
}

void TodoList::DeleteItem(unsigned int location) {
    if (location <= 0 || location > current_size_) {
        return;
    }

    delete array_[location-1];

    array_[location - 1] = nullptr;

    CompactCapacity();
}

TodoItem* TodoList::GetItem(unsigned int location) {
    // return pointer, if not exist return null

    if (location <= 0 || location > current_size_) {
        return nullptr;
    }

    return array_[location - 1];
}

unsigned int TodoList::GetSize() {
    return current_size_;
}

unsigned int TodoList::GetCapacity() {
    return max_size_;
}

void TodoList::Sort() {
    // bubble sort
    for (unsigned int x = 0; x < current_size_; x++) {
        for (unsigned int y = 0; y < current_size_ - x - 1; y++) {
            if (array_[y]->priority() >
                array_[y + 1]->priority()) {
                TodoItem* temp = array_[y];
                array_[y] = array_[y + 1];
                array_[y + 1] = temp;
            }
        }
    }
}

std::string TodoList::ToFile() {
    std::string result = "";

    for (unsigned int x = 0; x < current_size_; x++) {
        result += array_[x]->ToFile();
        result += "\n";
    }


    return result;
}


std::ostream& operator<<(std::ostream& out,
    const TodoList&list) {
    for (unsigned int x = 0; x < list.current_size_; x++) {
        out << x + 1<< ". "
            << list.array_[x]->description()
            << "\n";
    }

    return out;
}
