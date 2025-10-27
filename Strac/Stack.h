#pragma once
#include <iostream>
using namespace std;

class Stack {
private:
    int* data;
    int current;
    int maxSize;

    void resize(); 

public:
    Stack(int size = 2);  
    ~Stack();             

    void push(int value);  
    int pop();          
    int top() const;      
    bool isEmpty() const;  
    int size() const;    
    int getMaxSize() const;
};
