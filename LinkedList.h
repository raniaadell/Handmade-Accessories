#ifndef LIST_H
#define LIST_H
#include <iostream>
using namespace std;
template <class keyType, class dataType>
class List
{
public:
      List();
     ~List();
    // ===== ========= =====//
    bool listIsEmpty();            
    bool curIsEmpty();
    // ========== =====//
    void toFirst();
    bool atFirst();
    void advance();               
    void toEnd();                   
    bool atEnd();                   
    // ====================//
    int listSize();                
    void updateData(dataType d);    
    void retrieveData(dataType &d); 
    keyType retrieveKey();          
    // ====================//
    void insertFirst(keyType k, dataType d);   
    void insertAfter(keyType k, dataType d);   
    void insertBefore(keyType k, dataType d);  
    void insertEnd(keyType k, dataType d);     
    // =======================//
    void deleteNode();              
    void deleteFirst();             
    void deleteEnd();               
    void makeListEmpty();          
    // =====================//
    bool search(keyType k);         
    bool searchByData(dataType d);  
    bool deleteByData(dataType d);  
    // =====================//
    keyType findMaxKey();          
    keyType findMinKey();           
    void traverseByRange(keyType minKey, keyType maxKey); 
    void orderInsert(keyType k, dataType d);               
    // =====================//
    void traverse();                
    void traverseReverse();         
    // =====================//
    int calculateTotalPrice();                 
    string getMostExpensiveAccessory();        
    int countAccessorysAbovePrice(int price);   

private:
    class node
    {
    public:
        keyType key;
        dataType data;
        node *next;
    };
    typedef node *NodePointer;
    NodePointer head, cursor, prev;
};
#include "LinkedList.cpp"
#endif