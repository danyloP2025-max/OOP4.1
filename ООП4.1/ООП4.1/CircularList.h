#ifndef CIRCULARLIST_H
#define CIRCULARLIST_H

#include "List.h"

class CircularList : public List {
public:
    ~CircularList();
    void insert(int value) override;
    void remove() override;
    void display() const override;
};

#endif