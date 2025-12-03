#ifndef STACK_H
#define STACK_H

#include <iostream>
#include<istream>
using namespace std;

class Stack{
    private:
    int capacity;
    int size;
    int* arr;
    public:
    Stack();
    Stack(int capacity);
    Stack(const Stack& other);
    Stack( Stack&& other);
    ~Stack();
    int getSize();
    void push(const int num);
    void pop();
    int top();
    bool isEmpty();
    void clear();

    Stack& operator=(const Stack& other);
    Stack& operator+(const int num);
    Stack& operator=( Stack&& other);
    bool operator==(const Stack& other);
    bool operator!=(const Stack& other);

    friend istream& operator>>(istream& in , Stack& stack);
    friend ostream& operator<<(ostream& out , Stack& stack);

};

#endif // STACK_H