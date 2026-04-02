#pragma once
#include <iostream>
#include <string>

using namespace std;

// ===== ВУЗОЛ =====
struct Node
{
    int data;
    Node* next;
};

// ===== СТЕК =====
struct Stack
{
    Node* top;
};

// ===== ФУНКЦІЇ =====
void initStack(Stack& s);
void push(Stack& s, int value);
bool pop(Stack& s, int& value);
void printStack(const Stack& s);

void inputFromKeyboard(Stack& s);
void inputFromFile(Stack& s, const string& filename);

Stack reverseStack(const Stack& s);

void clearStack(Stack& s);