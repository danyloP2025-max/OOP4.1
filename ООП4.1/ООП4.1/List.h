#ifndef LIST_H
#define LIST_H

struct Node {
    int data;
    Node* next;
    Node(int value);
};

class List {
protected:
    int size;
    Node* head;

public:
    List();
    virtual ~List();

    virtual void insert(int value) = 0;
    virtual void remove() = 0;
    virtual void display() const = 0;

    int getSize() const;
    void printType() const;
};

#endif