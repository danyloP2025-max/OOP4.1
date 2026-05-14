#include "LinearList.h"
#include <iostream>

LinearList::~LinearList() {
    while (head != nullptr) {
        remove();
    }
}

void LinearList::insert(int value) {
    Node* newNode = new Node(value);
    newNode->next = head;
    head = newNode;
    size++;
}

void LinearList::remove() {
    if (head == nullptr) return;
    Node* temp = head;
    head = head->next;
    delete temp;
    size--;
}

void LinearList::display() const {
    Node* current = head;
    std::cout << "Linear List: ";
    while (current != nullptr) {
        std::cout << current->data << " -> ";
        current = current->next;
    }
    std::cout << "NULL" << std::endl;
}