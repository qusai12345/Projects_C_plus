#include <iostream>
//#include "Array.h"
//#include "Linked_Lists.h"
//#include "Stack-Using-Linked-List-(LIFO).h"
//#include "Queue-Using-Linked-List-(FIFO).h"
//#include "Binary-Search-Tree.h"
//#include "Doubly-Linked-List.h"
//#include "Stack-Using-Array.h"
using namespace std;

int main()
{
 //Array - in data structure
  /* 

    cout << endl;
    cout << "Hello This is Array ADT demo" << endl;
   

    int ASIZE;
    cout << "Enter the Array Size : ";
    cin >> ASIZE;
    Array MYArray(ASIZE);

    cout << endl;
    MYArray.Fill();
    cout << endl;

    MYArray.Display();
    cout << endl;

    cout << "Array Size =" << MYArray.getSize() << " While Length =" << MYArray.getLength() << endl;
    cout << endl;

    cout << "Insert ? Enter yes or no : ";
    string INYN;
    cin >> INYN;
    cout << endl;

    if (INYN == "yes")
    {

    int IND, ITE;
    cout << "Enter Index Insert : ";
    cin >> IND;
    cout << endl;
    cout << "Enter Item  Insert: ";
    cin >> ITE;
    cout << endl;
    MYArray.Insert(IND, ITE);

    }

    int NEW_ITEM_ADD;
    cout << "Enter new item to add to the array : ";
    cin >> NEW_ITEM_ADD;
    cout << endl;
    MYArray.Append(NEW_ITEM_ADD);

    cout << endl;
    MYArray.COMPLETE();
    cout << endl;

    int SEARCH;
    cout << "Enter the Search Data : ";
    cin >> SEARCH;
    MYArray.Search(SEARCH);


    cout << "Delete ? Enter yes or no : ";
    string IND;
    cin >> IND;
    cout << endl;

    if (IND == "yes")
    {
        int INDEXX;
        cout << "Enter Index to Delete : ";
        cin >> INDEXX;
        cout << endl;
        MYArray.Delete(INDEXX);
    }


    cout << "Enlarge the Array ?? Enter yes or no : ";
    string INEN;
    cin >> INEN;
    cout << endl;

    if (INEN == "yes")
    {
        int NEWSIZE;
        cout << "Enter New Size : ";
        cin >> NEWSIZE;
        cout << endl; 
        MYArray.Enlarge(NEWSIZE);
    }


    cout << "Marge the Array ?? Enter yes or no : ";
    string INMA;
    cin >> INMA;
    cout << endl;

    if (INMA == "yes")
    {
        int OSIZE;
        cout << "Enter the Array Other Size : ";
        cin >> OSIZE;
        cout << endl;

        Array other(OSIZE);
        other.Fill();

        MYArray.Merge(other);
    }

    MYArray.Delete_Dynamic_Pointer();
   
   */
    
  
 //Linked lists - in data structure
  /*
     Linkedlist list;

     if (list.isempty()) cout << "The List is Empty" << endl;
     else cout << "The List contains " << list.Count() << endl;

     int size;
     cout << "Enter the Size Linked list : ";
     cin >> size;
     cout << endl;

     for (int i = 0; i < size; i++)
     {
         int item;
         cout << "Enter Item to insert in the list : ";
         cin >> item;
         cout << endl;

         list.InsertFirst(item);

         cout << endl;
         list.Display();
         cout << endl;

     }

     cout << "The End List contains : " << list.Count() << endl;

     int Key;
     cout << "Enter Item to Search for : ";
     cin >> Key;
     cout << endl;

     if (list.isfound(Key)) cout << "Item Found " << endl;
     else cout << "Item not Found " << endl;


     cout << "Use InsertBefore :" << endl;
     cout << "Enter the item :"; 
     int item;
     cin >> item;
     cout << endl;

     cout << "Enter the newvalue :";
     int NEWVA;
     cin >> NEWVA;
     cout << endl;

     list.InsertBefore(item, NEWVA);

     cout << endl;
     cout << "Enter Append the newvalue :";
     cin >> NEWVA;
     cout << endl;
     list.append(NEWVA);

     cout << "Enter the item Delete :";
     cin >> item;
     cout << endl;
     list.Delete(item);

     */

 //Stack - Using-Linked-List-(LIFO)
/*
    int item;
    Stack s;
    for (int i = 0; i < 4; i++) {
        cout << "Enter Item to push : ";
        cin >> item;
        cout << endl;
        s.push(item);
        s.display();
      }

    cout << endl;
    cout << s.pop() << " Was deleted from dtack " << endl;;
    s.display();
    cout << endl;

    cout << "TOP = " << s.peek() << endl;
    cout << "Counter = " << s.count() << endl;
    
    cout << " Enter Serch the item : ";
    cin >> item;
    cout << endl;
    s.isFound(item);

*/

 //Pointer using Array
/*

double array[] = { 0.0,1.0,2.0,3.0,4.0,5.0,6.0,7.0,8.0,9.0 };
double* nptr;
nptr = &array[0];

for (int i = 0; i < 10; i++)
{
    cout << *nptr + i << endl;//الازاحة

}

cout << endl;
cout << endl;

for (int i = 0; i < 10; i++) //الرمز السفلي
{
    cout << nptr[i]<< endl;

}

cout << endl;
cout << nptr[4] << endl;

cout << endl;
cout << *nptr + 4 << endl;

int i = 0;
while ( array[i] != NULL) {
    cout << *nptr + i <<" ||";
    i++;
}

*/


 //Queue-Using-Linked-List-(FIFO)
 /*
    Queue q;
    
    int size;
    cout << "Enter the size Queue : ";
    cin >> size;
    

    for (int i = 0; i < size; i++)
    {
        int item;
        cout << "Enter item to Enqueue : ";
        cin >> item;
        q.Enqueue(item);
    }
    q.display();

    cout << "After dequeue : " << endl;
    q.Dequeue();
    q.display();

    int Sitem;
    cout << "Enter item found : ";
    cin >> Sitem;
    q.isFound(Sitem);

    q.count();
    q.getFront();
    q.getReae();

    cout << "\n Befor clear : " << endl;
    q.display();

    cout << "After clear : " << endl;
    q.clear();
    q.display();

*/
  
 //Binary-Search-Tree
/*
 BST B;

 int item , size;
 cout << "Enter the size : ";
 cin >> size;
 for (int i = 0; i < size; i++) {
     cout << "Enter the item " << (i+1) << " : ";
     cin >> item;
     B.Insert(item);
 }

 cout << "\nDisplay the Tree Contenet (Preorder). " << endl;
 B.Preorder(B.root);

 cout << "\nDisplay the Tree Contenet (Inorder). " << endl;
 B.Inorder(B.root);

 cout << "\nDisplay the Tree Contenet (Postorder). " << endl;
 B.Postorder(B.root);

 cout << "\n-------------------------------------------------------------------" << endl;
 int key;
 cout << "Enter the item to search for : ";
 cin >> key;
 if (B.Search(key)) {
     cout <<"Item Found ." << endl;
 }
 else cout << "Sorry, item not found ." << endl;

 cout << "\n-------------------------------------------------------------------" << endl;

 
 cout << "Find Minimum ." << endl;
 Node* min = B.FindMin(B.root);
 if (min == 0)cout << "Not item Exist " << endl; //NULL=0 // (min == NULL) == (min == 0)
 else cout << "Minimum is " << min->data << endl;

 cout << "\nFind Maximum ." << endl;
 Node* max = B.FindMax(B.root);
 if (max == 0)cout << "Not item Exist " << endl; //NULL=0 // (max == NULL) == (max == 0)
 else cout << "Maximum is " << max->data << endl;


 cout << "\n-------------------------------------------------------------------" << endl;

 string DM;
 cout << "Use the method Delete, enter yes or no : ";
 cin >> DM;
 if (DM == "yes" || DM == "Yes") {
     int item;
     cout << "Enter the item : ";
     cin >> item;
     B.Delete(B.root, item);

     cout << "\nDisplay the Tree Contenet (Preorder). " << endl;
     B.Preorder(B.root);

     cout << "\nDisplay the Tree Contenet (Inorder). " << endl;
     B.Inorder(B.root);

     cout << "\nDisplay the Tree Contenet (Postorder). " << endl;
     B.Postorder(B.root);
     cout << endl;
 }
 else {
     int item;
     cout << "Enter the item, Insert : ";
     cin >> item;
     B.Insert(item);

     cout << "\nDisplay the Tree Contenet (Preorder). " << endl;
     B.Preorder(B.root);

     cout << "\nDisplay the Tree Contenet (Inorder). " << endl;
     B.Inorder(B.root);

     cout << "\nDisplay the Tree Contenet (Postorder). " << endl;
     B.Postorder(B.root);
     cout << endl;

     cout << "Thank you ." << endl;
 }

 */


//Doubly Linked List
/*
DLL dll;

int size;
cout << "Enter the size list last :";
cin >> size;
for(int i=0; i<size; i++){
    int item;
    cout << "Enter the item, (Insert Last) , Item number " << i+1 << " : ";
    cin >> item;
    dll.InsertLast(item);
}

cout << "\nDisplay the items (Last) : " << endl;
dll.Display();

cout << "\nRevers Display the items (Last) : " << endl;
dll.ReverseDisplay();

cout << endl;

int SIZE;
cout << "Enter the size list first :";
cin >> SIZE;
for (int i = 0; i < SIZE; i++) {
    int item;
    cout << "Enter the item, (Insert First) , Item number " << i + 1 << " : ";
    cin >> item;
    dll.InsertFirst(item);
}

cout << "\nDisplay the items (First) : " << endl;
dll.Display();

cout << "\nRevers Display the items (First) : " << endl;
dll.ReverseDisplay();

int ITEM, KEY;
cout << "\nInsert , Enter the item : ";
cin >> ITEM;
cout << "Enter the locaion insert key : ";
cin >> KEY;

dll.Insert(ITEM, KEY);
cout << "\nDisplay the items (Insert) : " << endl;
dll.Display();

cout << "\nRevers Display the items (Insert) : " << endl;
dll.ReverseDisplay();


int Key;
cout << "Enter Item to Search for : ";
cin >> Key;
cout << endl;

if (dll.Search(Key)) cout << "";
else cout << "Item not Found " << endl;



int itemD;
cout << "\nEnter the item delete : ";
cin >>itemD;

dll.Delete(itemD);

cout << "\nDisplay the items (D) : " << endl;
dll.Display();

*/

//Stack Using Array
/*
Stack sa;


for (int i = 1; i <= 20; i++) {
    cout << "Enter the puch :";
    int value;
    cin >> value;

    sa.push(value);
    cout << "Top of the stack : " << sa.getTop() << endl;

}


for (int i = 0; i < 5; i++)
{
    sa.pop();
    cout << "After pop :::  Top of the stack : " << sa.getTop() << endl;
}

*/

}

