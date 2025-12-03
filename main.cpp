#include <iostream>
#include "stack.h"
    
using namespace std;

int main() {
    cout << "=== Testing Stack Implementation ===\n\n";

    // Test 1: Default Constructor
    cout << "Test 1: Default Constructor\n";
    Stack s1;
    cout << "Created s1 with default constructor\n";
    cout << "Is empty? " << (s1.isEmpty() ? "Yes" : "No") << endl;
    cout << "Size: " << s1.getSize() << endl;
    cout << endl;

    // Test 2: Parameterized Constructor and Push
    cout << "Test 2: Parameterized Constructor and Push\n";
    Stack s2(5);
    cout << "Created s2 with capacity 5\n";
    cout << "Pushing elements: 10, 20, 30, 40, 50\n";
    s2.push(10);
    s2.push(20);
    s2.push(30);
    s2.push(40);
    s2.push(50);
    cout << "Size: " << s2.getSize() << endl;
    cout << "Stack s2: " << s2 << endl;
    cout << endl;

    // Test 3: isFull (if you implemented it)
    cout << "Test 3: Testing Full Stack\n";
    cout << "Trying to push 60 (should fail - stack is full)\n";
    s2.push(60);
    cout << endl;

    // Test 4: Top
    cout << "Test 4: Top Element\n";
    cout << "Top element of s2: " << s2.top() << endl;
    cout << endl;

    // Test 5: Pop
    cout << "Test 5: Pop Elements\n";
    cout << "Popping one element...\n";
    s2.pop();
    cout << "Top element now: " << s2.top() << endl;
    cout << "Size now: " << s2.getSize() << endl;
    cout << "Stack s2: " << s2 << endl;
    cout << endl;

    // Test 6: Copy Constructor
    cout << "Test 6: Copy Constructor\n";
    Stack s3 = s2;
    cout << "Created s3 as copy of s2\n";
    cout << "Stack s3: " << s3 << endl;
    cout << "Pushing 100 to s3...\n";
    s3.push(100);
    cout << "Stack s3 after push: " << s3 << endl;
    cout << "Stack s2 (should be unchanged): " << s2 << endl;
    cout << "This proves deep copy!\n";
    cout << endl;

    // Test 7: Assignment Operator
    cout << "Test 7: Assignment Operator\n";
    Stack s4(3);
    s4.push(1);
    s4.push(2);
    cout << "Stack s4 before assignment: " << s4 << endl;
    s4 = s2;
    cout << "Stack s4 after s4 = s2: " << s4 << endl;
    cout << endl;

    // Test 8: Self-assignment
    cout << "Test 8: Self-assignment\n";
    s4 = s4;
    cout << "Stack s4 after s4 = s4 (should be unchanged): " << s4 << endl;
    cout << endl;

    // Test 9: Comparison Operators
    cout << "Test 9: Comparison Operators\n";
    Stack s5(4);
    s5.push(10);
    s5.push(20);
    s5.push(30);
    s5.push(40);
    
    Stack s6(4);
    s6.push(10);
    s6.push(20);
    s6.push(30);
    s6.push(40);
    
    cout << "s5: " << s5 << endl;
    cout << "s6: " << s6 << endl;
    cout << "s5 == s6? " << (s5 == s6 ? "Yes" : "No") << endl;
    cout << "s5 != s6? " << (s5 != s6 ? "Yes" : "No") << endl;
    
    s6.pop();
    s6.push(50);
    cout << "\nAfter modifying s6: " << s6 << endl;
    cout << "s5 == s6? " << (s5 == s6 ? "Yes" : "No") << endl;
    cout << "s5 != s6? " << (s5 != s6 ? "Yes" : "No") << endl;
    cout << endl;

    // Test 10: operator+
    cout << "Test 10: operator+\n";
    Stack s7(5);
    s7 + 100 + 200 + 300;
    cout << "After s7 + 100 + 200 + 300\n";
    cout << "Stack s7: " << s7 << endl;
    cout << "Size: " << s7.getSize() << endl;
    cout << endl;

    // Test 11: operator>> (input)
    cout << "Test 11: operator>> (Input)\n";
    Stack s8(3);
    cout << "Enter 3 numbers to push (press enter after each): ";
    cin >> s8 >> s8 >> s8;
    cout << "Stack s8 after input: " << s8 << endl;
    cout << endl;

    // Test 12: Clear (if you implemented it)
    cout << "Test 12: Clear\n";
    cout << "Stack s2 before clear: " << s2 << endl;
    cout << "Size before clear: " << s2.getSize() << endl;
    s2.clear();
    cout << "After clearing...\n";
    cout << "Is empty? " << (s2.isEmpty() ? "Yes" : "No") << endl;
    cout << "Size: " << s2.getSize() << endl;
    cout << endl;

    // Test 13: Pop from empty stack
    cout << "Test 13: Pop from Empty Stack\n";
    cout << "Trying to pop from empty s2...\n";
    s2.pop();
    cout << endl;

    // Test 14: Top of empty stack
    cout << "Test 14: Top of Empty Stack\n";
    cout << "Trying to get top of empty s2...\n";
    int val = s2.top();
    cout << "Returned value: " << val << endl;
    cout << endl;

    // Test 15: Move Constructor
    cout << "Test 15: Move Constructor\n";
    Stack moveStack1(4);
    moveStack1.push(100);
    moveStack1.push(200);
    moveStack1.push(300);
    moveStack1.push(400);
    
    cout << "moveStack1 before move: " << moveStack1 << endl;
    cout << "moveStack1 size: " << moveStack1.getSize() << endl;
    
    cout << "\nMoving moveStack1 to moveStack2 using std::move()...\n";
    Stack moveStack2 = std::move(moveStack1);  // Move constructor
    
    cout << "moveStack2 after move: " << moveStack2 << endl;
    cout << "moveStack2 size: " << moveStack2.getSize() << endl;
    
    cout << "\nmoveStack1 after move (should be empty):\n";
    cout << "moveStack1 size: " << moveStack1.getSize() << endl;
    cout << "moveStack1 is empty? " << (moveStack1.isEmpty() ? "Yes" : "No") << endl;
    
    cout << "This proves MOVE semantics! Resources were transferred.\n";
    cout << endl;

    // Test 16: Move Assignment Operator
    cout << "Test 16: Move Assignment Operator\n";
    Stack moveStack3(3);
    moveStack3.push(10);
    moveStack3.push(20);
    moveStack3.push(30);
    
    Stack moveStack4(5);
    moveStack4.push(99);
    moveStack4.push(88);
    moveStack4.push(77);
    moveStack4.push(66);
    
    cout << "Before move assignment:\n";
    cout << "moveStack3: " << moveStack3 << endl;
    cout << "moveStack4: " << moveStack4 << endl;
    
    cout << "\nPerforming moveStack4 = std::move(moveStack3)...\n";
    moveStack4 = std::move(moveStack3);  // Move assignment
    
    cout << "\nAfter move assignment:\n";
    cout << "moveStack4 (received resources): " << moveStack4 << endl;
    cout << "moveStack4 size: " << moveStack4.getSize() << endl;
    
    cout << "\nmoveStack3 (transferred resources):\n";
    cout << "moveStack3 size: " << moveStack3.getSize() << endl;
    cout << "moveStack3 is empty? " << (moveStack3.isEmpty() ? "Yes" : "No") << endl;
    cout << endl;

    // Test 17: Self-Move Assignment
    cout << "Test 17: Self-Move Assignment\n";
    Stack selfMoveStack(3);
    selfMoveStack.push(5);
    selfMoveStack.push(10);
    selfMoveStack.push(15);
    
    cout << "Stack before self-move: " << selfMoveStack << endl;
    
    cout << "\nPerforming self-move: selfMoveStack = std::move(selfMoveStack)...\n";
    selfMoveStack = std::move(selfMoveStack);  // Self-move
    
    cout << "Stack after self-move (should be unchanged): " << selfMoveStack << endl;
    cout << "Size: " << selfMoveStack.getSize() << endl;
    cout << endl;

    // Test 18: Move vs Copy Comparison
    cout << "Test 18: Move vs Copy Demonstration\n";
    Stack originalStack(4);
    originalStack.push(111);
    originalStack.push(222);
    originalStack.push(333);
    originalStack.push(444);
    
    cout << "Original stack: " << originalStack << endl;
    
    cout << "\nCopy operation (original stays intact):\n";
    Stack copiedStack = originalStack;
    cout << "Copied stack: " << copiedStack << endl;
    cout << "Original after copy: " << originalStack << endl;
    cout << "Both stacks exist independently!\n";
    
    cout << "\nMove operation (original becomes empty):\n";
    Stack movedStack = std::move(originalStack);
    cout << "Moved stack: " << movedStack << endl;
    cout << "Original after move (empty, size = " << originalStack.getSize() << ")\n";
    cout << "Move is efficient - just transfers ownership!\n";
    cout << endl;

    cout << "=== All Tests Complete! ===\n";

    return 0;
}