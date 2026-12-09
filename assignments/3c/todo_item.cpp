#include "todo_item.h"

TodoItem::TodoItem(std::string stuff, int value, bool status) {
    description_ = stuff;
    set_priority(value);
    completed_ = status;
}

std::string TodoItem::description() {
    return description_;
}

int TodoItem::priority() {
    return priority_;
}

bool TodoItem::completed() {
    return completed_;
}

void TodoItem::set_description(std::string text) {
    description_ = text;
}

void TodoItem::set_priority(int value) {
    if (value <1 || value > 5) {
        priority_ = 5;
    } else {
        priority_ = value;
    }
}

void TodoItem::set_completed(bool status) {
    completed_ = status;
}

std::string TodoItem::ToFile() {
    std::string return_value;

    return_value = Scrub(description_) + "@" +
     std::to_string(priority_) + "@" +
      std::to_string(completed_);

    return return_value;
}

std::string TodoItem::Scrub(std::string text) {
    for (char& chr : text) {
        if (chr == '@') {
            chr = '`';
        }
    }

    return text;
}
