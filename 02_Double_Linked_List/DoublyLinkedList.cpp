#include <iostream>
#include "DoublyLinkedList.h"

using namespace std;

/**********************************************************************************************************************
 * Function Name: Node::Node
 * Description : Initialize a node with the specified value and set next and prev pointers to nullptr.
 * Arguments   : int value - Initial value of the node.
 * Return Value: None
 *********************************************************************************************************************/
Node::Node(int value)
{
    this->value = value;
    next = nullptr;
    prev = nullptr;
}

/**********************************************************************************************************************
 * Function Name: DoublyLinkedList::DoublyLinkedList
 * Description : Initialize a doubly linked list with a single node containing the specified value.
 * Arguments   : int value - Initial value of the first node.
 * Return Value: None
 *********************************************************************************************************************/
DoublyLinkedList::DoublyLinkedList(int value)
{
    Node *newNode = new Node(value);
    head = newNode;
    tail = newNode;
    length = 1;
}

/**********************************************************************************************************************
 * Function Name: DoublyLinkedList::~DoublyLinkedList
 * Description : Release all dynamically allocated nodes in the doubly linked list.
 * Arguments   : None
 * Return Value: None
 *********************************************************************************************************************/
DoublyLinkedList::~DoublyLinkedList()
{
    Node *temp = head;

    while (temp)
    {
        Node *nextNode = temp->next;
        delete temp;
        temp = nextNode;
    }
}

/**********************************************************************************************************************
 * Function Name: DoublyLinkedList::getHead
 * Description : Retrieve the pointer to the first node of the doubly linked list.
 * Arguments   : None
 * Return Value: Node* - Pointer to the head node, or nullptr if the list is empty.
 *********************************************************************************************************************/
Node *DoublyLinkedList::getHead()
{
    return head;
}

/**********************************************************************************************************************
 * Function Name: DoublyLinkedList::getTail
 * Description : Retrieve the pointer to the last node of the doubly linked list.
 * Arguments   : None
 * Return Value: Node* - Pointer to the tail node, or nullptr if the list is empty.
 *********************************************************************************************************************/
Node *DoublyLinkedList::getTail()
{
    return tail;
}

/**********************************************************************************************************************
 * Function Name: DoublyLinkedList::getLength
 * Description : Retrieve the total number of nodes in the doubly linked list.
 * Arguments   : None
 * Return Value: int - Number of nodes in the doubly linked list.
 *********************************************************************************************************************/
int DoublyLinkedList::getLength()
{
    return length;
}

/**********************************************************************************************************************
 * Function Name: DoublyLinkedList::printList
 * Description : Display all node values in the doubly linked list from head to tail.
 * Arguments   : None
 * Return Value: None
 *********************************************************************************************************************/
void DoublyLinkedList::printList()
{
    Node *temp = head;

    if (temp == nullptr)
    {
        cout << "empty list";
    }
    else
    {
        while (temp)
        {
            cout << temp->value;
            temp = temp->next;

            if (temp != nullptr)
            {
                cout << " <-> ";
            }
        }
    }

    cout << endl;
}

/**********************************************************************************************************************
 * Function Name: DoublyLinkedList::append
 * Description : Add a new node containing the specified value to the end of the doubly linked list.
 * Arguments   : int value - Value to be stored in the new node.
 * Return Value: None
 *********************************************************************************************************************/
void DoublyLinkedList::append(int value)
{
    Node *temp = new Node(value);

    if (length == 0)
    {
        head = temp;
        tail = temp;
    }
    else
    {
        tail->next = temp;
        temp->prev = tail;
        tail = temp;
    }

    length++;
}

/**********************************************************************************************************************
 * Function Name: DoublyLinkedList::prepend
 * Description : Add a new node containing the specified value to the beginning of the doubly linked list.
 * Arguments   : int value - Value to be stored in the new node.
 * Return Value: None
 *********************************************************************************************************************/
void DoublyLinkedList::prepend(int value)
{
    Node *temp = new Node(value);

    if (length == 0)
    {
        head = temp;
        tail = temp;
    }
    else
    {
        temp->next = head;
        head->prev = temp;
        head = temp;
    }

    length++;
}

/**********************************************************************************************************************
 * Function Name: DoublyLinkedList::deleteLast
 * Description : Remove the last node from the doubly linked list and release its allocated memory.
 * Arguments   : None
 * Return Value: None
 *********************************************************************************************************************/
void DoublyLinkedList::deleteLast()
{
    if (length == 0)
    {
        return;
    }

    Node *temp = tail;

    if (length == 1)
    {
        head = nullptr;
        tail = nullptr;
    }
    else
    {
        temp->prev->next = nullptr;
        tail = tail->prev;
    }

    length--;
    delete temp;
}

/**********************************************************************************************************************
 * Function Name: DoublyLinkedList::deleteFirst
 * Description : Remove the first node from the doubly linked list and release its allocated memory.
 * Arguments   : None
 * Return Value: None
 *********************************************************************************************************************/
void DoublyLinkedList::deleteFirst()
{
    if (length == 0)
    {
        return;
    }

    Node *temp = head;

    if (length == 1)
    {
        head = nullptr;
        tail = nullptr;
    }
    else
    {
        temp->next->prev = nullptr;
        head = head->next;
    }

    length--;
    delete temp;
}

/**********************************************************************************************************************
 * Function Name: DoublyLinkedList::get
 * Description : Retrieve the node at the specified index by traversing from head or tail for better efficiency.
 * Arguments   : int index - Zero-based index of the node to retrieve.
 * Return Value: Node* - Pointer to the node at the specified index, or nullptr if the index is invalid.
 *********************************************************************************************************************/
Node *DoublyLinkedList::get(int index)
{
    if (index >= length || index < 0)
        return nullptr;
    else if (index == 0)
    {
        return head;
    }
    else if (index == length - 1)
    {
        return tail;
    }
    else
    {
        if (index < length / 2)
        {
            Node *temp = head;

            for (int i = 0; i < index; i++)
            {
                temp = temp->next;
            }

            return temp;
        }
        else
        {
            Node *temp = tail;

            for (int i = 0; i < length - index - 1; i++)
            {
                temp = temp->prev;
            }

            return temp;
        }
    }
}

/**********************************************************************************************************************
 * Function Name: DoublyLinkedList::set
 * Description : Update the value of the node located at the specified index.
 * Arguments   : int index - Zero-based index of the node to update.
 *               int value - New value to be assigned to the node.
 * Return Value: bool - true if the value is updated successfully, false if the index is invalid.
 *********************************************************************************************************************/
bool DoublyLinkedList::set(int index, int value)
{
    Node *temp = get(index);

    if (temp == nullptr)
    {
        return false;
    }

    temp->value = value;
    return true;
}

/**********************************************************************************************************************
 * Function Name: DoublyLinkedList::insert
 * Description : Insert a new node containing the specified value at the given index.
 * Arguments   : int index - Zero-based index at which the new node will be inserted.
 *               int value - Value to be stored in the new node.
 * Return Value: bool - true if the node is inserted successfully, false if the index is invalid.
 *********************************************************************************************************************/
bool DoublyLinkedList::insert(int index, int value)
{
    if (index < 0 || index > length)
    {
        return false;
    }

    if (index == 0)
    {
        prepend(value);
        return true;
    }

    if (index == length)
    {
        append(value);
        return true;
    }

    Node *temp = get(index);
    Node *prev = temp->prev;
    Node *curr = new Node(value);

    curr->next = temp;
    curr->prev = prev;

    prev->next = curr;
    temp->prev = curr;

    length++;

    return true;
}

/**********************************************************************************************************************
 * Function Name: DoublyLinkedList::deleteNode
 * Description : Remove the node at the specified index and release its allocated memory.
 * Arguments   : int index - Zero-based index of the node to delete.
 * Return Value: None
 *********************************************************************************************************************/
void DoublyLinkedList::deleteNode(int index)
{
    if (index < 0 || index >= length)
    {
        return;
    }

    if (index == 0)
    {
        deleteFirst();
        return;
    }

    if (index == length - 1)
    {
        deleteLast();
        return;
    }

    Node *temp = get(index);
    Node *prev = temp->prev;
    Node *next = temp->next;

    prev->next = next;
    next->prev = prev;

    length--;
    delete temp;
}

/**********************************************************************************************************************
 * Function Name: DoublyLinkedList::makeEmpty
 * Description : Delete all nodes and reset the doubly linked list to an empty state without destroying the object.
 * Arguments   : None
 * Return Value: None
 *********************************************************************************************************************/
void DoublyLinkedList::makeEmpty()
{
    Node *current = head;

    while (current != nullptr)
    {
        Node *nodeToDelete = current;
        current = current->next;
        delete nodeToDelete;
    }

    head = nullptr;
    tail = nullptr;
    length = 0;
}