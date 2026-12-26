#include <iostream>
#include "LinkedList.h"

using namespace std;

/**********************************************************************************************************************
 * Function Name: Node::Node
 * Description : Initialize a node with the specified value and set the next pointer to nullptr.
 * Arguments   : int value - Initial value of the node.
 * Return Value: None
 *********************************************************************************************************************/
Node::Node(int value)
{
    this->value = value;
    next = nullptr;
}

/**********************************************************************************************************************
 * Function Name: LinkedList::LinkedList
 * Description : Initialize a linked list with a single node containing the specified value.
 * Arguments   : int value - Initial value of the first node.
 * Return Value: None
 *********************************************************************************************************************/
LinkedList::LinkedList(int value)
{
    Node *newNode = new Node(value);
    head = newNode;
    tail = newNode;
    length = 1;
}

/**********************************************************************************************************************
 * Function Name: LinkedList::~LinkedList
 * Description : Release all dynamically allocated nodes in the linked list.
 * Arguments   : None
 * Return Value: None
 *********************************************************************************************************************/
LinkedList::~LinkedList()
{
    Node *temp = head;

    while (head)
    {
        head = head->next;
        delete temp;
        temp = head;
    }
}

/**********************************************************************************************************************
 * Function Name: LinkedList::printList
 * Description : Display all node values in the linked list from head to tail.
 * Arguments   : None
 * Return Value: None
 *********************************************************************************************************************/
void LinkedList::printList()
{
    Node *temp = head;

    if (temp == nullptr)
    {
        cout << "empty list";
    }
    else
    {
        while (temp != nullptr)
        {
            cout << temp->value;
            temp = temp->next;

            if (temp != nullptr)
            {
                cout << " -> ";
            }
        }
    }

    cout << endl;
}

/**********************************************************************************************************************
 * Function Name: LinkedList::getHead
 * Description : Retrieve the pointer to the first node of the linked list.
 * Arguments   : None
 * Return Value: Node* - Pointer to the head node, or nullptr if the list is empty.
 *********************************************************************************************************************/
Node *LinkedList::getHead()
{
    return head;
}

/**********************************************************************************************************************
 * Function Name: LinkedList::getTail
 * Description : Retrieve the pointer to the last node of the linked list.
 * Arguments   : None
 * Return Value: Node* - Pointer to the tail node, or nullptr if the list is empty.
 *********************************************************************************************************************/
Node *LinkedList::getTail()
{
    return tail;
}

/**********************************************************************************************************************
 * Function Name: LinkedList::getLength
 * Description : Retrieve the total number of nodes in the linked list.
 * Arguments   : None
 * Return Value: int - Number of nodes in the linked list.
 *********************************************************************************************************************/
int LinkedList::getLength()
{
    return length;
}

/**********************************************************************************************************************
 * Function Name: LinkedList::append
 * Description : Add a new node containing the specified value to the end of the linked list.
 * Arguments   : int value - Value to be stored in the new node.
 * Return Value: None
 *********************************************************************************************************************/
void LinkedList::append(int value)
{
    Node *newNode = new Node(value);

    if (length == 0)
    {
        head = newNode;
        tail = newNode;
    }
    else
    {
        tail->next = newNode;
        tail = newNode;
    }

    length++;
}

/**********************************************************************************************************************
 * Function Name: LinkedList::deleteLast
 * Description : Remove the last node from the linked list and release its allocated memory.
 * Arguments   : None
 * Return Value: None
 *********************************************************************************************************************/
void LinkedList::deleteLast()
{
    if (length == 0)
        return;

    Node *temp = head;

    if (length == 1)
    {
        head = nullptr;
        tail = nullptr;
    }
    else
    {
        Node *pre = head;

        while (temp->next)
        {
            pre = temp;
            temp = temp->next;
        }

        tail = pre;
        tail->next = nullptr;
    }

    delete temp;
    length--;
}

/**********************************************************************************************************************
 * Function Name: LinkedList::prepend
 * Description : Add a new node containing the specified value to the beginning of the linked list.
 * Arguments   : int value - Value to be stored in the new node.
 * Return Value: None
 *********************************************************************************************************************/
void LinkedList::prepend(int value)
{
    Node *newNode = new Node(value);

    if (length == 0)
    {
        head = newNode;
        tail = newNode;
    }
    else
    {
        newNode->next = head;
        head = newNode;
    }

    length++;
}

/**********************************************************************************************************************
 * Function Name: LinkedList::deleteFirst
 * Description : Remove the first node from the linked list and release its allocated memory.
 * Arguments   : None
 * Return Value: None
 *********************************************************************************************************************/
void LinkedList::deleteFirst()
{
    if (length == 0)
        return;

    Node *temp = head;

    if (length == 1)
    {
        head = nullptr;
        tail = nullptr;
    }
    else
    {
        head = head->next;
    }

    delete temp;
    length--;
}

/**********************************************************************************************************************
 * Function Name: LinkedList::get
 * Description : Retrieve the node located at the specified index in the linked list.
 * Arguments   : int index - Zero-based index of the node to retrieve.
 * Return Value: Node* - Pointer to the node at the specified index, or nullptr if the index is invalid.
 *********************************************************************************************************************/
Node *LinkedList::get(int index)
{
    if (index < 0 || index >= length)
        return nullptr;

    Node *temp = head;

    for (int i = 0; i < index; ++i)
    {
        temp = temp->next;
    }

    return temp;
}

/**********************************************************************************************************************
 * Function Name: LinkedList::set
 * Description : Update the value of the node located at the specified index.
 * Arguments   : int index - Zero-based index of the node to update.
 *               int value - New value to be assigned to the node.
 * Return Value: bool - true if the value is updated successfully, false if the index is invalid.
 *********************************************************************************************************************/
bool LinkedList::set(int index, int value)
{
    Node *temp = get(index);

    if (temp)
    {
        temp->value = value;
        return true;
    }

    return false;
}

/**********************************************************************************************************************
 * Function Name: LinkedList::insert
 * Description : Insert a new node containing the specified value at the given index.
 * Arguments   : int index - Zero-based index at which the new node will be inserted.
 *               int value - Value to be stored in the new node.
 * Return Value: bool - true if the node is inserted successfully, false if the index is invalid.
 *********************************************************************************************************************/
bool LinkedList::insert(int index, int value)
{
    if (index < 0 || index > length)
        return false;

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

    Node *newNode = new Node(value);
    Node *temp = get(index - 1);

    newNode->next = temp->next;
    temp->next = newNode;

    length++;

    return true;
}

/**********************************************************************************************************************
 * Function Name: LinkedList::deleteNode
 * Description : Remove the node at the specified index and release its allocated memory.
 * Arguments   : int index - Zero-based index of the node to delete.
 * Return Value: None
 *********************************************************************************************************************/
void LinkedList::deleteNode(int index)
{
    if (index < 0 || index >= length)
        return;

    if (index == 0)
        return deleteFirst();

    if (index == length - 1)
        return deleteLast();

    Node *prev = get(index - 1);
    Node *temp = prev->next;

    prev->next = temp->next;

    delete temp;
    length--;
}

/**********************************************************************************************************************
 * Function Name: LinkedList::reverse
 * Description : Reverse the order of nodes in the linked list by updating their next pointers.
 * Arguments   : None
 * Return Value: None
 *********************************************************************************************************************/
void LinkedList::reverse()
{
    if (length < 2)
        return;

    Node *temp = head;

    head = tail;
    tail = temp;

    Node *before = nullptr;
    Node *after = temp->next;

    for (int i = 0; i < length; i++)
    {
        after = temp->next;
        temp->next = before;
        before = temp;
        temp = after;
    }
}