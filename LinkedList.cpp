#include "LinkedList.h"
#include <iostream>
#include <string>
using namespace std;

template <class keyType, class dataType>
List<keyType, dataType>::List()
{
    head = nullptr;
    cursor = nullptr;
    prev = nullptr;
}

template <class keyType, class dataType>
List<keyType, dataType>::~List()
{
    makeListEmpty();
}

template <class keyType, class dataType>
bool List<keyType, dataType>::listIsEmpty()
{
    return head == nullptr;
}

template <class keyType, class dataType>
bool List<keyType, dataType>::curIsEmpty()
{
    return cursor == nullptr;
}

template <class keyType, class dataType>
void List<keyType, dataType>::toFirst()
{
    cursor = head;
    prev = nullptr;
}

template <class keyType, class dataType>
bool List<keyType, dataType>::atFirst()
{
    return cursor == head;
}

template <class keyType, class dataType>
void List<keyType, dataType>::advance()
{
    if (cursor != nullptr)
    {
        prev = cursor;
        cursor = cursor->next;
    }
}

template <class keyType, class dataType>
void List<keyType, dataType>::toEnd()
{
    cursor = head;
    prev = nullptr;
    if (cursor == nullptr) return;

    while (cursor->next != nullptr)
    {
        prev = cursor;
        cursor = cursor->next;
    }
}

template <class keyType, class dataType>
bool List<keyType, dataType>::atEnd()
{
    return cursor != nullptr && cursor->next == nullptr;
}

template <class keyType, class dataType>
int List<keyType, dataType>::listSize()
{
    int count = 0;
    NodePointer p = head;
    while (p != nullptr)
    {
        count++;
        p = p->next;
    }
    return count;
}

template <class keyType, class dataType>
void List<keyType, dataType>::updateData(dataType d)
{
    if (cursor != nullptr)
        cursor->data = d;
}

template <class keyType, class dataType>
void List<keyType, dataType>::retrieveData(dataType &d)
{
    if (cursor != nullptr)
        d = cursor->data;
}

template <class keyType, class dataType>
keyType List<keyType, dataType>::retrieveKey()
{
    return cursor->key;
}

template <class keyType, class dataType>
void List<keyType, dataType>::insertFirst(keyType k, dataType d)
{
    NodePointer p = new node;
    p->key = k;
    p->data = d;
    p->next = head;
    head = p;
}

template <class keyType, class dataType>
void List<keyType, dataType>::insertAfter(keyType k, dataType d)
{
    if (cursor == nullptr) return;

    NodePointer p = new node;
    p->key = k;
    p->data = d;
    p->next = cursor->next;
    cursor->next = p;
}

template <class keyType, class dataType>
void List<keyType, dataType>::insertBefore(keyType k, dataType d)
{
    if (cursor == head)
    {
        insertFirst(k, d);
        return;
    }

    NodePointer p = new node;
    p->key = k;
    p->data = d;

    p->next = cursor;
    prev->next = p;
}

template <class keyType, class dataType>
void List<keyType, dataType>::insertEnd(keyType k, dataType d)
{
    if (head == nullptr)
    {
        insertFirst(k, d);
        return;
    }

    NodePointer p = head;
    while (p->next != nullptr)
        p = p->next;

    NodePointer q = new node;
    q->key = k;
    q->data = d;
    q->next = nullptr;

    p->next = q;
}

template <class keyType, class dataType>
void List<keyType, dataType>::deleteNode()
{
    if (cursor == nullptr) return;

    if (cursor == head)
    {
        head = head->next;
        delete cursor;
        cursor = head;
        prev = nullptr;
    }
    else
    {
        prev->next = cursor->next;
        delete cursor;
        cursor = prev->next;
    }
}

template <class keyType, class dataType>
void List<keyType, dataType>::deleteFirst()
{
    if (head == nullptr) return;

    NodePointer p = head;
    head = head->next;
    delete p;
}

template <class keyType, class dataType>
void List<keyType, dataType>::deleteEnd()
{
    if (head == nullptr) return;

    if (head->next == nullptr)
    {
        delete head;
        head = nullptr;
        return;
    }

    NodePointer p = head;
    while (p->next->next != nullptr)
        p = p->next;

    delete p->next;
    p->next = nullptr;
}

template <class keyType, class dataType>
void List<keyType, dataType>::makeListEmpty()
{
    while (head != nullptr)
        deleteFirst();
}

template <class keyType, class dataType>
bool List<keyType, dataType>::search(keyType k)
{
    prev = nullptr;
    cursor = head;

    while (cursor != nullptr)
    {
        if (cursor->key == k)
            return true;

        prev = cursor;
        cursor = cursor->next;
    }
    return false;
}

template <class keyType, class dataType>
bool List<keyType, dataType>::searchByData(dataType d)
{
    prev = nullptr;
    cursor = head;

    while (cursor != nullptr)
    {
        if (cursor->data == d)
            return true;

        prev = cursor;
        cursor = cursor->next;
    }
    return false;
}

template <class keyType, class dataType>
bool List<keyType, dataType>::deleteByData(dataType d)
{
    if (searchByData(d))
    {
        deleteNode();
        return true;
    }
    return false;
}

template <class keyType, class dataType>
keyType List<keyType, dataType>::findMaxKey()
{
    NodePointer p = head;
    keyType mx = p->key;

    while (p != nullptr)
    {
        if (p->key > mx)
            mx = p->key;
        p = p->next;
    }
    return mx;
}

template <class keyType, class dataType>
keyType List<keyType, dataType>::findMinKey()
{
    NodePointer p = head;
    keyType mn = p->key;

    while (p != nullptr)
    {
        if (p->key < mn)
            mn = p->key;
        p = p->next;
    }
    return mn;
}

template <class keyType, class dataType>
void List<keyType, dataType>::traverseByRange(keyType minKey, keyType maxKey)
{
    NodePointer p = head;
    while (p != nullptr)
    {
       
        string s = p->data;
        int pos = s.find_last_of('-');
        int price = stoi(s.substr(pos + 1));

        if (price >= minKey && price <= maxKey)
            cout << "[" << p->key << "] " << p->data << endl;

        p = p->next;
    }
}

template <class keyType, class dataType>
void List<keyType, dataType>::orderInsert(keyType k, dataType d)
{
    if (head == nullptr || k < head->key)
    {
        insertFirst(k, d);
        return;
    }

    NodePointer p = head;
    while (p->next != nullptr && p->next->key < k)
        p = p->next;

    NodePointer q = new node;
    q->key = k;
    q->data = d;
    q->next = p->next;
    p->next = q;
}

template <class keyType, class dataType>
void List<keyType, dataType>::traverse()
{
    NodePointer p = head;
    while (p != nullptr)
    {
        cout << "[" << p->key << "] " << p->data << endl;
        p = p->next;
    }
}

template <class keyType, class dataType>
void List<keyType, dataType>::traverseReverse()
{
     NodePointer q;
    int size = listSize();
    if (size == 0)
        return;
    
    for (int i = size - 1; i >= 0; i--)
    {
        q = head;
        for (int j = 0; j < i; j++)
            q = q->next;
        cout << "[" << q->key << "] " << q->data << endl;
    }
}

template <class keyType, class dataType>
int List<keyType, dataType>::calculateTotalPrice()
{
    int sum = 0;
    NodePointer p = head;

    while (p != nullptr)
    {
        string s = p->data;
        int pos = s.find_last_of('-');
        int price = stoi(s.substr(pos + 1));
        sum += price;

        p = p->next;
    }
    return sum;
}

template <class keyType, class dataType>
string List<keyType, dataType>::getMostExpensiveAccessory()
{
    if (head == nullptr)
        return "none";

    NodePointer p = head;
    NodePointer mx = head;

    while (p != nullptr)
    {
        string s1 = p->data;
        string s2 = mx->data;

        int pos1 = s1.find_last_of('-');
        int pos2 = s2.find_last_of('-');

        int price1 = stoi(s1.substr(pos1 + 1));
        int price2 = stoi(s2.substr(pos2 + 1));

        if (price1 > price2)
            mx = p;

        p = p->next;
    }

    return mx->data;
}

template <class keyType, class dataType>
int List<keyType, dataType>::countAccessorysAbovePrice(int price)
{
    int cnt = 0;
    NodePointer p = head;

    while (p != nullptr)
    {
        string s = p->data;
        int pos = s.find_last_of('-');
        int pr = stoi(s.substr(pos + 1));

        if (pr > price)
            cnt++;

        p = p->next;
    }
    return cnt;
}