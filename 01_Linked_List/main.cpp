#include <iostream>
#include "LinkedList.h"

/**********************************************************************************************************************
 * Function Name: test_reverse
 * Description : Test the reverse function of the LinkedList class.
 * Arguments   : None
 * Return Value: None
 *********************************************************************************************************************/
static void test_reverse()
{
    std::cout << "Start testing LinkedList reverse function..." << std::endl;
    LinkedList *myLinkedList = new LinkedList(1);

    myLinkedList->append(2);
    myLinkedList->append(3);
    myLinkedList->append(4);

    myLinkedList->reverse();

    std::cout << "Head: " << myLinkedList->getHead()->value << std::endl;
    std::cout << "Tail: " << myLinkedList->getTail()->value << std::endl;
    std::cout << "Tail's next is nullptr: "
              << (myLinkedList->getTail()->next == nullptr ? "true" : "false")
              << std::endl;

    myLinkedList->printList();

    /*
        EXPECTED OUTPUT:
        ----------------
        Head: 4
        Tail: 1
        Tail's next is nullptr: true
        4 -> 3 -> 2 -> 1
    */

    delete myLinkedList;
}

/**********************************************************************************************************************
 * Function Name: test_append
 * Description : Test append on a populated and an empty LinkedList.
 * Arguments   : None
 * Return Value: None
 *********************************************************************************************************************/
static void test_append()
{
    std::cout << "Start testing LinkedList append function..." << std::endl;
    LinkedList *myLinkedList = new LinkedList(1);
    myLinkedList->append(2);
    myLinkedList->append(3);
    std::cout << "Head: " << myLinkedList->getHead()->value << std::endl;
    std::cout << "Tail: " << myLinkedList->getTail()->value << std::endl;
    std::cout << "Length: " << myLinkedList->getLength() << std::endl;
    std::cout << "Linked List:" << std::endl;
    myLinkedList->printList();
    std::cout << std::endl;
    LinkedList *emptyList = new LinkedList(1);
    emptyList->deleteLast(); // Equivalent to makeEmpty() for a one-node list.
    emptyList->append(7);
    std::cout << "Head: " << emptyList->getHead()->value << std::endl;
    std::cout << "Tail: " << emptyList->getTail()->value << std::endl;
    std::cout << "Length: " << emptyList->getLength() << std::endl;
    std::cout << "Linked List:" << std::endl;
    emptyList->printList();

    /*
        EXPECTED OUTPUT:
        ----------------
        Head: 1
        Tail: 3
        Length: 3
        Linked List:
        1 -> 2 -> 3

        Head: 7
        Tail: 7
        Length: 1
        Linked List:
        7
    */

    delete myLinkedList;
    delete emptyList;
}

/**********************************************************************************************************************
 * Function Name: test_deleteLast
 * Description : Test deleting the tail, including deletion from an empty list.
 * Arguments   : None
 * Return Value: None
 *********************************************************************************************************************/
static void test_deleteLast()
{
    std::cout << "Start testing LinkedList deleteLast function..." << std::endl;
    LinkedList *myLinkedList = new LinkedList(1);
    myLinkedList->append(2);
    myLinkedList->append(3);
    myLinkedList->deleteLast();
    std::cout << "Tail: " << myLinkedList->getTail()->value << std::endl;
    std::cout << "Length: " << myLinkedList->getLength() << std::endl;
    myLinkedList->printList();
    myLinkedList->deleteLast();
    myLinkedList->deleteLast();
    std::cout << "Head is nullptr: " << (myLinkedList->getHead() == nullptr ? "true" : "false") << std::endl;
    std::cout << "Tail is nullptr: " << (myLinkedList->getTail() == nullptr ? "true" : "false") << std::endl;
    std::cout << "Length: " << myLinkedList->getLength() << std::endl;
    myLinkedList->deleteLast();
    std::cout << "Length after deleting from an empty list: " << myLinkedList->getLength() << std::endl;
    myLinkedList->printList();

    /*
        EXPECTED OUTPUT:
        ----------------
        Tail: 2
        Length: 2
        1 -> 2
        Head is nullptr: true
        Tail is nullptr: true
        Length: 0
        Length after deleting from an empty list: 0
        empty list
    */

    delete myLinkedList;
}

/**********************************************************************************************************************
 * Function Name: test_prepend
 * Description : Test prepending to a populated and an empty LinkedList.
 * Arguments   : None
 * Return Value: None
 *********************************************************************************************************************/
static void test_prepend()
{
    std::cout << "Start testing LinkedList prepend function..." << std::endl;
    LinkedList *myLinkedList = new LinkedList(2);
    myLinkedList->append(3);
    myLinkedList->prepend(1);
    std::cout << "Head: " << myLinkedList->getHead()->value << std::endl;
    std::cout << "Tail: " << myLinkedList->getTail()->value << std::endl;
    std::cout << "Length: " << myLinkedList->getLength() << std::endl;
    myLinkedList->printList();
    LinkedList *emptyList = new LinkedList(1);
    emptyList->deleteLast(); // Equivalent to makeEmpty() for a one-node list.
    emptyList->prepend(4);
    std::cout << "Head: " << emptyList->getHead()->value << std::endl;
    std::cout << "Tail: " << emptyList->getTail()->value << std::endl;
    std::cout << "Length: " << emptyList->getLength() << std::endl;
    emptyList->printList();

    /*
        EXPECTED OUTPUT:
        ----------------
        Head: 1
        Tail: 3
        Length: 3
        1 -> 2 -> 3
        Head: 4
        Tail: 4
        Length: 1
        4
    */

    delete myLinkedList;
    delete emptyList;
}

/**********************************************************************************************************************
 * Function Name: test_deleteFirst
 * Description : Test deleting the head, including deletion from an empty list.
 * Arguments   : None
 * Return Value: None
 *********************************************************************************************************************/
static void test_deleteFirst()
{
    std::cout << "Start testing LinkedList deleteFirst function..." << std::endl;
    LinkedList *myLinkedList = new LinkedList(1);
    myLinkedList->append(2);
    myLinkedList->append(3);
    myLinkedList->deleteFirst();
    std::cout << "Head: " << myLinkedList->getHead()->value << std::endl;
    std::cout << "Length: " << myLinkedList->getLength() << std::endl;
    myLinkedList->printList();
    myLinkedList->deleteFirst();
    myLinkedList->deleteFirst();
    std::cout << "Head is nullptr: " << (myLinkedList->getHead() == nullptr ? "true" : "false") << std::endl;
    std::cout << "Tail is nullptr: " << (myLinkedList->getTail() == nullptr ? "true" : "false") << std::endl;
    std::cout << "Length: " << myLinkedList->getLength() << std::endl;
    myLinkedList->deleteFirst();
    std::cout << "Length after deleting from an empty list: " << myLinkedList->getLength() << std::endl;
    myLinkedList->printList();

    /*
        EXPECTED OUTPUT:
        ----------------
        Head: 2
        Length: 2
        2 -> 3
        Head is nullptr: true
        Tail is nullptr: true
        Length: 0
        Length after deleting from an empty list: 0
        empty list
    */

    delete myLinkedList;
}

/**********************************************************************************************************************
 * Function Name: test_get
 * Description : Test valid and invalid indexes with get.
 * Arguments   : None
 * Return Value: None
 *********************************************************************************************************************/
static void test_get()
{
    std::cout << "Start testing LinkedList get function..." << std::endl;
    LinkedList *myLinkedList = new LinkedList(11);
    myLinkedList->append(3);
    myLinkedList->append(23);
    myLinkedList->append(7);
    std::cout << "Index 0: " << myLinkedList->get(0)->value << std::endl;
    std::cout << "Index 3: " << myLinkedList->get(3)->value << std::endl;
    std::cout << "Index 4 is nullptr: " << (myLinkedList->get(4) == nullptr ? "true" : "false") << std::endl;
    std::cout << "Index -1 is nullptr: " << (myLinkedList->get(-1) == nullptr ? "true" : "false") << std::endl;

    /*
        EXPECTED OUTPUT:
        ----------------
        Index 0: 11
        Index 3: 7
        Index 4 is nullptr: true
        Index -1 is nullptr: true
    */

    delete myLinkedList;
}

/**********************************************************************************************************************
 * Function Name: test_set
 * Description : Test updating node values at valid and invalid indexes.
 * Arguments   : None
 * Return Value: None
 *********************************************************************************************************************/
static void test_set()
{
    std::cout << "Start testing LinkedList set function..." << std::endl;
    LinkedList *myLinkedList = new LinkedList(11);
    myLinkedList->append(3);
    myLinkedList->append(23);
    myLinkedList->append(7);
    std::cout << "Set index 1 to 4: " << (myLinkedList->set(1, 4) ? "true" : "false") << std::endl;
    std::cout << "Set index 4 to 99: " << (myLinkedList->set(4, 99) ? "true" : "false") << std::endl;
    myLinkedList->printList();

    /*
        EXPECTED OUTPUT:
        ----------------
        Set index 1 to 4: true
        Set index 4 to 99: false
        11 -> 4 -> 23 -> 7
    */

    delete myLinkedList;
}

/**********************************************************************************************************************
 * Function Name: test_insert
 * Description : Test insertion at the head, middle, tail and an invalid index.
 * Arguments   : None
 * Return Value: None
 *********************************************************************************************************************/
static void test_insert()
{
    std::cout << "Start testing LinkedList insert function..." << std::endl;
    LinkedList *myLinkedList = new LinkedList(1);
    myLinkedList->append(3);
    std::cout << "Insert 2 at index 1: " << (myLinkedList->insert(1, 2) ? "true" : "false") << std::endl;
    std::cout << "Insert 0 at index 0: " << (myLinkedList->insert(0, 0) ? "true" : "false") << std::endl;
    std::cout << "Insert 4 at index 4: " << (myLinkedList->insert(4, 4) ? "true" : "false") << std::endl;
    std::cout << "Insert 99 at index 6: " << (myLinkedList->insert(6, 99) ? "true" : "false") << std::endl;
    std::cout << "Tail: " << myLinkedList->getTail()->value << std::endl;
    std::cout << "Length: " << myLinkedList->getLength() << std::endl;
    myLinkedList->printList();

    /*
        EXPECTED OUTPUT:
        ----------------
        Insert 2 at index 1: true
        Insert 0 at index 0: true
        Insert 4 at index 4: true
        Insert 99 at index 6: false
        Tail: 4
        Length: 5
        0 -> 1 -> 2 -> 3 -> 4
    */

    delete myLinkedList;
}

/**********************************************************************************************************************
 * Function Name: test_deleteNode
 * Description : Test deleting nodes at valid and invalid indexes.
 * Arguments   : None
 * Return Value: None
 *********************************************************************************************************************/
static void test_deleteNode()
{
    std::cout << "Start testing LinkedList deleteNode function..." << std::endl;
    LinkedList *myLinkedList = new LinkedList(11);
    myLinkedList->append(3);
    myLinkedList->append(23);
    myLinkedList->append(7);
    myLinkedList->deleteNode(2);
    std::cout << "After deleteNode(2): ";
    myLinkedList->printList();
    myLinkedList->deleteNode(3);
    std::cout << "After deleteNode(3): ";
    myLinkedList->printList();
    myLinkedList->deleteNode(0);
    std::cout << "After deleteNode(0): ";
    myLinkedList->printList();
    myLinkedList->deleteNode(1);
    std::cout << "After deleteNode(1): ";
    myLinkedList->printList();
    std::cout << "Tail: " << myLinkedList->getTail()->value << std::endl;
    std::cout << "Length: " << myLinkedList->getLength() << std::endl;

    /*
        EXPECTED OUTPUT:
        ----------------
        After deleteNode(2): 11 -> 3 -> 7
        After deleteNode(3): 11 -> 3 -> 7
        After deleteNode(0): 3 -> 7
        After deleteNode(1): 3
        Tail: 3
        Length: 1
    */

    delete myLinkedList;
}

/**********************************************************************************************************************
 * Function Name: main
 * Description : Entry point of the program. Execute all LinkedList test functions.
 * Arguments   : None
 * Return Value: int - Program execution status.
 *********************************************************************************************************************/
int main()
{
    test_reverse();
    test_append();
    test_deleteLast();
    test_prepend();
    test_deleteFirst();
    test_get();
    test_set();
    test_insert();
    test_deleteNode();
    return 0;
}
