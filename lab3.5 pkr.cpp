#include <iostream>
#include "Stack.h"

using namespace std;

int main()
{
    Stack s1, s2;

    initStack(s1);

    int choice;

    cout << "1 - Input from keyboard\n";
    cout << "2 - Input from file\n";
    cin >> choice;

    if (choice == 1)
    {
        inputFromKeyboard(s1);
    }
    else if (choice == 2)
    {
        inputFromFile(s1, "input.txt.txt");
    }
    else
    {
        cout << "Invalid choice\n";
        return 1;
    }

    cout << "\nOriginal stack:\n";
    printStack(s1);

    s2 = reverseStack(s1);

    cout << "\nReversed stack:\n";
    printStack(s2);

    clearStack(s1);
    clearStack(s2);

    return 0;
}