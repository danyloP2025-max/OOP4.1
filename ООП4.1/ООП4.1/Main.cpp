#include "LinearList.h"
#include "CircularList.h"
#include <iostream>

int main() {
    const int count = 2;
    List* lists[count]; // Array of base class pointers

    lists[0] = new LinearList();
    lists[1] = new CircularList();

    for (int i = 0; i < count; i++) {
        lists[i]->printType(); // Identification of real type
        lists[i]->insert(100);
        lists[i]->insert(200);
        lists[i]->display();
        lists[i]->remove();
        lists[i]->display();
        std::cout << "------------------" << std::endl;
    }

    for (int i = 0; i < count; i++) {
        delete lists[i];
    }

    return 0;
}