#include "Stack.h"
#include <fstream>

// ===== ІНІЦІАЛІЗАЦІЯ =====
void initStack(Stack& s)
{
    s.top = nullptr;
}

// ===== PUSH =====
void push(Stack& s, int value)
{
    Node* newNode = new Node;
    newNode->data = value;
    newNode->next = s.top;
    s.top = newNode;
}

// ===== POP =====
bool pop(Stack& s, int& value)
{
    if (s.top == nullptr)
        return false;

    Node* temp = s.top;
    value = temp->data;
    s.top = temp->next;
    delete temp;

    return true;
}

// ===== ВИВІД =====
void printStack(const Stack& s)
{
    Node* current = s.top;

    while (current != nullptr)
    {
        cout << current->data << " ";
        current = current->next;
    }
    cout << endl;
}

// ===== ВВІД З КЛАВІАТУРИ =====
void inputFromKeyboard(Stack& s)
{
    int n, value;
    cout << "Enter number of elements: ";
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        cout << "Enter value: ";
        cin >> value;
        push(s, value);
    }
}

// ===== ВВІД З ФАЙЛУ =====
void inputFromFile(Stack& s, const string& filename)
{
    ifstream file(filename);

    if (!file)
    {
        cout << "Error opening file!\n";
        return;
    }

    int value;
    while (file >> value)
    {
        push(s, value);
    }

    file.close();
}

// ===== ІНВЕРСІЯ (ВИПРАВЛЕНА) =====
Stack reverseStack(const Stack& s)
{
    Stack reversed;
    initStack(reversed);

    // знайдемо кінець списку
    Node* current = s.top;
    Node* prev = nullptr;
    Node* next;

    // копіюємо стек у новий, але в зворотному порядку
    while (current != nullptr)
    {
        Node* newNode = new Node;
        newNode->data = current->data;
        newNode->next = prev;
        prev = newNode;
        current = current->next;
    }

    reversed.top = prev;
    return reversed;
}

// ===== ОЧИЩЕННЯ =====
void clearStack(Stack& s)
{
    int temp;
    while (pop(s, temp));
}