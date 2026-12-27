#include <iostream>
#include <stdbool.h>
using namespace std;

class Node
{
public:
    int value;
    Node *next;
    Node *prev;

    Node(int value);
};

class DoublyLinkedList
{
private:
    Node *head;
    Node *tail;
    int length;

public:
    // Constructor & Destructor
    DoublyLinkedList(int value);
    ~DoublyLinkedList();

    // Print
    void printList();

    // Getters
    Node *getHead();
    Node *getTail();
    int getLength();

    // Insert
    void append(int value);
    void prepend(int value);
    bool insert(int index, int value);

    // Delete
    void deleteLast();
    void deleteFirst();
    void deleteNode(int index);

    // Get & Set
    Node *get(int index);
    bool set(int index, int value);

    // This method will make the DLL empty without destruct object.
    void makeEmpty();
};
