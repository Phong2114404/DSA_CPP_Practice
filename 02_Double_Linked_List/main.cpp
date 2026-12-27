#include <iostream>
#include "DoublyLinkedList.h"

using namespace std;

static void test_constructor()
{
    DoublyLinkedList *myDLL = new DoublyLinkedList(7);

    cout << "Head: " << myDLL->getHead()->value << endl;
    cout << "Tail: " << myDLL->getTail()->value << endl;
    cout << "Length: " << myDLL->getLength() << endl;
    cout << "Head and tail are the same node: "
         << (myDLL->getHead() == myDLL->getTail() ? "true" : "false") << endl;
    cout << "Head next is nullptr: " << (myDLL->getHead()->next == nullptr ? "true" : "false") << endl;
    cout << "Head prev is nullptr: " << (myDLL->getHead()->prev == nullptr ? "true" : "false") << endl;

    cout << "\nDoubly Linked List:" << endl;
    myDLL->printList();

    /*
        EXPECTED OUTPUT:
        ----------------
        Head: 7
        Tail: 7
        Length: 1
        Head and tail are the same node: true
        Head next is nullptr: true
        Head prev is nullptr: true

        Doubly Linked List:
        7
    */
}

static void test_append()
{
    DoublyLinkedList *myDLL = new DoublyLinkedList(1);
    myDLL->append(2);
    myDLL->append(3);

    cout << "Head: " << myDLL->getHead()->value << endl;
    cout << "Tail: " << myDLL->getTail()->value << endl;
    cout << "Tail prev: " << myDLL->getTail()->prev->value << endl;
    cout << "Length: " << myDLL->getLength() << endl;
    myDLL->printList();

    cout << endl;

    DoublyLinkedList *emptyDLL = new DoublyLinkedList(1);
    emptyDLL->makeEmpty();
    emptyDLL->append(4);

    cout << "Head: " << emptyDLL->getHead()->value << endl;
    cout << "Tail: " << emptyDLL->getTail()->value << endl;
    cout << "Length: " << emptyDLL->getLength() << endl;
    emptyDLL->printList();

    /*
        EXPECTED OUTPUT:
        ----------------
        Head: 1
        Tail: 3
        Tail prev: 2
        Length: 3
        1 <-> 2 <-> 3

        Head: 4
        Tail: 4
        Length: 1
        4
    */
}

static void test_deleteLast()
{
    DoublyLinkedList *myDLL = new DoublyLinkedList(1);
    myDLL->append(2);
    myDLL->append(3);

    myDLL->deleteLast();
    cout << "Tail: " << myDLL->getTail()->value << endl;
    cout << "Tail prev: " << myDLL->getTail()->prev->value << endl;
    cout << "Length: " << myDLL->getLength() << endl;
    myDLL->printList();

    myDLL->deleteLast();
    myDLL->deleteLast();
    cout << "Head is nullptr: " << (myDLL->getHead() == nullptr ? "true" : "false") << endl;
    cout << "Tail is nullptr: " << (myDLL->getTail() == nullptr ? "true" : "false") << endl;
    cout << "Length: " << myDLL->getLength() << endl;

    myDLL->deleteLast();
    cout << "Length after deleting from an empty list: " << myDLL->getLength() << endl;
    myDLL->printList();

    /*
        EXPECTED OUTPUT:
        ----------------
        Tail: 2
        Tail prev: 1
        Length: 2
        1 <-> 2
        Head is nullptr: true
        Tail is nullptr: true
        Length: 0
        Length after deleting from an empty list: 0
        empty list
    */
}

static void test_deleteFirst()
{
    DoublyLinkedList *myDLL = new DoublyLinkedList(1);
    myDLL->append(2);
    myDLL->append(3);

    myDLL->deleteFirst();
    cout << "Head: " << myDLL->getHead()->value << endl;
    cout << "Head next: " << myDLL->getHead()->next->value << endl;
    cout << "Length: " << myDLL->getLength() << endl;
    myDLL->printList();

    myDLL->deleteFirst();
    myDLL->deleteFirst();
    cout << "Head is nullptr: " << (myDLL->getHead() == nullptr ? "true" : "false") << endl;
    cout << "Tail is nullptr: " << (myDLL->getTail() == nullptr ? "true" : "false") << endl;
    cout << "Length: " << myDLL->getLength() << endl;

    myDLL->deleteFirst();
    cout << "Length after deleting from an empty list: " << myDLL->getLength() << endl;
    myDLL->printList();

    /*
        EXPECTED OUTPUT:
        ----------------
        Head: 2
        Head next: 3
        Length: 2
        2 <-> 3
        Head is nullptr: true
        Tail is nullptr: true
        Length: 0
        Length after deleting from an empty list: 0
        empty list
    */
}

static void test_prepend()
{
    DoublyLinkedList *myDLL = new DoublyLinkedList(2);
    myDLL->append(3);
    myDLL->prepend(1);

    cout << "Head: " << myDLL->getHead()->value << endl;
    cout << "Node 2's prev: " << myDLL->getHead()->next->prev->value << endl;
    cout << "Tail: " << myDLL->getTail()->value << endl;
    cout << "Length: " << myDLL->getLength() << endl;
    myDLL->printList();

    cout << endl;

    DoublyLinkedList *emptyDLL = new DoublyLinkedList(1);
    emptyDLL->makeEmpty();
    emptyDLL->prepend(4);

    cout << "Head: " << emptyDLL->getHead()->value << endl;
    cout << "Tail: " << emptyDLL->getTail()->value << endl;
    cout << "Length: " << emptyDLL->getLength() << endl;
    emptyDLL->printList();

    /*
        EXPECTED OUTPUT:
        ----------------
        Head: 1
        Node 2's prev: 1
        Tail: 3
        Length: 3
        1 <-> 2 <-> 3

        Head: 4
        Tail: 4
        Length: 1
        4
    */
}

static void test_get()
{
    DoublyLinkedList *myDLL = new DoublyLinkedList(11);
    myDLL->append(3);
    myDLL->append(23);
    myDLL->append(7);
    myDLL->append(9);

    myDLL->printList();
    cout << "Index 1 (front half): " << myDLL->get(1)->value << endl;
    cout << "Index 3 (back half): " << myDLL->get(3)->value << endl;
    cout << "Index 4: " << myDLL->get(4)->value << endl;
    cout << "Index 5 is nullptr: " << (myDLL->get(5) == nullptr ? "true" : "false") << endl;
    cout << "Index -1 is nullptr: " << (myDLL->get(-1) == nullptr ? "true" : "false") << endl;

    /*
        EXPECTED OUTPUT:
        ----------------
        11 <-> 3 <-> 23 <-> 7 <-> 9
        Index 1 (front half): 3
        Index 3 (back half): 7
        Index 4: 9
        Index 5 is nullptr: true
        Index -1 is nullptr: true
    */
}

static void test_set()
{
    DoublyLinkedList *myDLL = new DoublyLinkedList(11);
    myDLL->append(3);
    myDLL->append(23);
    myDLL->append(7);
    myDLL->append(9);

    cout << boolalpha;
    cout << "Set index 1 to 4: " << myDLL->set(1, 4) << endl;
    cout << "Set index 3 to 8: " << myDLL->set(3, 8) << endl;
    cout << "Set index 5 to 99: " << myDLL->set(5, 99) << endl;
    myDLL->printList();

    /*
        EXPECTED OUTPUT:
        ----------------
        Set index 1 to 4: true
        Set index 3 to 8: true
        Set index 5 to 99: false
        11 <-> 4 <-> 23 <-> 8 <-> 9
    */
}

static void test_insert()
{
    DoublyLinkedList *myDLL = new DoublyLinkedList(1);
    myDLL->append(3);

    cout << boolalpha;
    cout << "Insert 2 at index 1: " << myDLL->insert(1, 2) << endl;
    cout << "Node 2's prev: " << myDLL->get(1)->prev->value << endl;
    cout << "Node 3's prev: " << myDLL->get(2)->prev->value << endl;
    cout << "Insert 0 at index 0: " << myDLL->insert(0, 0) << endl;
    cout << "Insert 4 at index 4: " << myDLL->insert(4, 4) << endl;
    cout << "Insert 99 at index 6: " << myDLL->insert(6, 99) << endl;
    cout << "Tail: " << myDLL->getTail()->value << endl;
    cout << "Length: " << myDLL->getLength() << endl;
    myDLL->printList();

    /*
        EXPECTED OUTPUT:
        ----------------
        Insert 2 at index 1: true
        Node 2's prev: 1
        Node 3's prev: 2
        Insert 0 at index 0: true
        Insert 4 at index 4: true
        Insert 99 at index 6: false
        Tail: 4
        Length: 5
        0 <-> 1 <-> 2 <-> 3 <-> 4
    */
}

static void test_deleteNode()
{
    DoublyLinkedList *myDLL = new DoublyLinkedList(11);
    myDLL->append(3);
    myDLL->append(23);
    myDLL->append(7);

    myDLL->deleteNode(2);
    cout << "After deleteNode(2): ";
    myDLL->printList();
    cout << "Node 7's prev: " << myDLL->getTail()->prev->value << endl;

    myDLL->deleteNode(3);
    cout << "After deleteNode(3): ";
    myDLL->printList();

    myDLL->deleteNode(0);
    cout << "After deleteNode(0): ";
    myDLL->printList();

    myDLL->deleteNode(1);
    cout << "After deleteNode(1): ";
    myDLL->printList();

    cout << "Tail: " << myDLL->getTail()->value << endl;
    cout << "Length: " << myDLL->getLength() << endl;

    /*
        EXPECTED OUTPUT:
        ----------------
        After deleteNode(2): 11 <-> 3 <-> 7
        Node 7's prev: 3
        After deleteNode(3): 11 <-> 3 <-> 7
        After deleteNode(0): 3 <-> 7
        After deleteNode(1): 3
        Tail: 3
        Length: 1
    */
}

int main()
{
    // test_constructor();
    // test_append();
    // test_prepend();
    // test_deleteLast();
    // test_deleteFirst();
    // test_get();
    // test_set();
    // test_insert();
    test_deleteNode();
    return 0;
}