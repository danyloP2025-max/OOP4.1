#include "List.h"
#include <iostream>
#include <typeinfo>

Node::Node(int value) : data(value), next(nullptr) {}

List::List() : size(0), head(nullptr) {}

List::~List() {}

int List::getSize() const {
    return size;
}

void List::printType() const {
    std::cout << "Current object type: " << typeid(*this).name() << std::endl;
}
