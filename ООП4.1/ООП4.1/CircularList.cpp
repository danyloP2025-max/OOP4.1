#include "CircularList.h"
#include <iostream>

CircularList::~CircularList() {
    if (head == nullptr) return;
    while (size > 0) {
        remove();
    }
}

void CircularList::insert(int value) {
    Node* newNode = new Node(value);
    if (head == nullptr) {
        head = newNode;
        newNode->next = head;
    }
    else {
        Node* temp = head;
        while (temp->next != head) {
            temp = temp->next;
        }
        newNode->next = head;
        temp->next = newNode;
        head = newNode;
    }
    size++;
}

void CircularList::remove() {
    if (head == nullptr) return;
    if (size == 1) {
        delete head;
        head = nullptr;
    }
    else {
        Node* temp = head;
        Node* last = head;
        while (last->next != head) {
            last = last->next;
        }
        head = head->next;
        last->next = head;
        delete temp;
    }
    size--;
}

void CircularList::display() const {
    if (head == nullptr) return;
    Node* current = head;
    std::cout << "Circular List: ";
    do {
        std::cout << current->data << " -> ";
        current = current->next;
    } while (current != head);
    std::cout << "(cycle)" << std::endl;
}
