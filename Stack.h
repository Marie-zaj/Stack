#pragma once
#include <iostream>
using namespace std;

template <typename T>
class Stack 
{
    struct Node 
    {
        T data;
        Node* next;
    };
    Node* topNode;

public:
    Stack() {
        topNode = nullptr;
    }

    bool isEmpty() const 
    {
        return topNode == nullptr;
    }

    void push(const T& value) {
        Node* newNode = new Node;
        newNode->data = value;
        newNode->next = topNode;
        topNode = newNode;
    }

    void pop() {
        if (isEmpty()) {
            cout << "Stack is empty. Nothing to pop." << endl;
            return;
        }

        Node* temp = topNode;
        topNode = topNode->next;
        delete temp;
    }

    T peek() const {
        if (isEmpty())
        {
            cout << "Stack is empty. Returning default value." << endl;
            return T();
        }
        return topNode->data;
    }

    void print() const {
        Node* current = topNode;
        cout << "Stack: ";
        while (current != nullptr) 
        {
            cout << current->data << " ";
            current = current->next;
        }
        cout << endl;
    }

    ~Stack() {
        while (!isEmpty()) 
        {
            pop();
        }
    }
};