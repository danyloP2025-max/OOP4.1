#ifndef LINEARLIST_H
#define LINEARLIST_H

#include "List.h"

class LinearList : public List {
public:
    ~LinearList();
    void insert(int value) override;
    void remove() override;
    void display() const override;
};

#endif