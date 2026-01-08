#include <iostream>
#include "Stack.h"
using namespace std;

int main() {
    Stack<int> s;

    s.push(10);
    s.push(20);
    s.push(30);

    s.print();

    cout << "Top: " << s.peek() << endl;
    s.pop();

    s.print();
    cout << "Top: " << s.peek() << endl;

    Stack<char> s2;
    cout << "Top of empty stack: " << s2.peek() << endl;

    return 0;
}