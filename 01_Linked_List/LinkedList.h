#ifndef LINKEDLIST_H
#define LINKEDLIST_H

class Node
{
public:
    int value;
    Node *next;

    Node(int value);
};

class LinkedList
{
private:
    Node *head;
    Node *tail;
    int length;

public:
    // Constructor & Destructor
    LinkedList(int value);
    ~LinkedList();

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

    // Reverse
    void reverse();
};

#endif // LINKEDLIST_H