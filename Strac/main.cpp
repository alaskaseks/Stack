#include <iostream>
#include "Stack.h"
using namespace std;

int main() {
    Stack s(2);


    s.push(10);
    s.push(20);
    s.push(30); 
    s.push(40);
    s.push(60);


    while (!s.isEmpty()) {
        cout << s.pop() << " ";
    }
    cout << endl;
   
    cout << s.getMaxSize() << endl;
}
