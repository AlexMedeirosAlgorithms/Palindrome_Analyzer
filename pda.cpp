#include <iostream>
#include <string>

using namespace std;

// CSC6033 Module 05 Project 05
// Alexander Medeiros 08/06/2024

// Class definition for Stack
class Stack {
private:
    static const int MAX = 1000; // Maximum size of the stack
    char arr[MAX]; // Array to hold stack elements
    int top; // Index of the top element
    
public:
    // Constructor initializes top to -1
    Stack() : top(-1) {} 
    
    // Function to push an element to the stack
    bool push(char x) {
        if (top >= (MAX - 1)) { // Check for stack overflow
            cout << "Stack Overflow";
            return false;
        } 
        
        else {
            arr[++top] = x; // Increment top and add element
            return true;
        }
    }
    
    // Function to pop an element from the stack
    char pop() {
        if (top < 0) { // Check for stack underflow
            cout << "Stack Underflow";
            return '\0';
        } 
        
        else {
            char x = arr[top--]; // Get top element and decrement top
            return x;
        }
    }
    
    // Function to check if the stack is empty
    bool isEmpty() {
        return (top < 0); // Return true if stack is empty
    }
    
    // Function to get the top element of the stack
    char peek() {
        if (top < 0) { // Check if stack is empty
            cout << "Stack is Empty";
            return '\0';
        } 
        
        else {
            return arr[top]; // Return the top element
        }
    }
};

// Function to check if two characters are matching pairs
bool isMatchingPair(char char1, char char2) {
    if (char1 == '(' && char2 == ')')
        return true;
    else if (char1 == '[' && char2 == ']')
        return true;
    else
        return false;
}

// Function to check if the string is accepted based on the given rules
bool readString(string str) {

    Stack stack; // Create a stack to hold characters

    for (char ch : str) { // Iterate through each character in the string

        if (ch == '(' || ch == '[') { // Push opening brackets to the stack
            stack.push(ch);
        } 

        else if (ch == ')' || ch == ']') { // Check for matching closing brackets
            if (stack.isEmpty() || !isMatchingPair(stack.pop(), ch)) { // check if the stack is empty, or if the item popped from the list is NOT the balance of the closing parenthesis
                return false; // Return false if no matching pair
            }
        } 

        else if (ch != ' ' && (ch < 'a' || ch > 'z')) { // Check for invalid characters
            return false;
        }
    }
    return stack.isEmpty(); // Return true if stack is empty (all pairs matched)
}

int main() {

    string input;

    cout << "Enter a string to analyze then press enter: ";

    getline(cin, input); // Read input string

    if (readString(input)) { // Check if the string is accepted
        cout << "The string is accepted." << endl;} 
    
    else {
        cout << "The string is rejected." << endl;}

    return 0; // Return 0 to indicate successful execution
}
