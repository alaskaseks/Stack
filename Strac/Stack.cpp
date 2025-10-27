#include "Stack.h"

Stack::Stack(int size) {
    if (size > 0) {
        maxSize = size;
    }
    else {
        maxSize = 2;
    }

    data = new int[maxSize];
    current = 0;
}

Stack::~Stack() {
    delete[] data;
}

void Stack::resize() {
    int newMaxSize = maxSize * 2;
    int* newData = new int[newMaxSize];

    for (int i = 0; i < current; i++) {
        newData[i] = data[i];
    }

    delete[] data;
    data = newData;
    maxSize = newMaxSize;
}

void Stack::push(int value) {
    if (current == maxSize) {
        resize();
    }
    data[current++] = value;
}

int Stack::pop() {
    if (current == 0) {
        cout << "Stack is empty!" << endl;
        return -1;
    }
    return data[--current];
}

int Stack::top() const {
    if (current == 0) {
        cout << "Stack is empty!" << endl;
        return -1;
    }
    return data[current - 1];
}

bool Stack::isEmpty() const {
    return current == 0;
}

int Stack::size() const {
    return current;
}
int Stack::getMaxSize() const {
    return maxSize;
}
