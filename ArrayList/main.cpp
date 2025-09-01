#include <iostream>
#include "ArrayList.h"
using namespace std;

int main(){
    ArrayList list; 
    int choice , element , index;

    do 
    {
    cout <<"------- current status ------------" << endl;
    list.display();
    cout << endl;


    cout << "----- menu -----" << endl;
    cout << "1: add element" << endl;
    cout << "2: remove element" << endl;
    cout << "3: get element" << endl;
    cout << "4: set element " << endl;
    cout << "5: list size" << endl;
    cout << "6: first index of element" << endl;
    cout << "7: clear list" << endl;
    cout << "8: minimum value" << endl;
    cout << "9: maximum value" << endl;
    cout << "0: exit" << endl;
    cout << endl;
    
    cout << endl;
    cout << "---------- user choice ----------" << endl;
    cout << "Enter your choice: ";
    cin >> choice;
    cout << endl;
    

    
    switch (choice)
        {
        case 1: 
            cout <<"Enter index: "; cin >> index;
            cout <<"Enter element: "; cin >> element;
            list.add(index, element);
            cout << endl;
            break;
        case 2: 
            cout <<"Enter index: "; cin >> index;
            element = list.remove(index);
            cout << "Element is: " << element << endl;
            cout << endl;
            break;
        case 3: 
            cout << "Enter index: "; cin >> index;
            element = list.get(index);
            cout << "Element is " << element << endl;
            cout << endl;
            break;        
        case 4: 
            cout << "Enter index: "; cin >> index;
            cout << "Enter element: "; cin >> element;
            list.set(index, element);
            cout << endl;
            break;
        case 5: 
            cout << "Current list size is " << list.size() << endl;
            cout << endl;
            break;
        case 6: 
            cout << "Enter Element: "; cin >> element;
            index = list.indexOf(element);
            cout << "First index of " << index << " found at " << element <<endl;
            cout << endl;
            break;
        case 7:
          list.clear();
          cout << "List is cleared" << endl;
          cout << endl;
          break;
        case 8:
          cout << "minimum is " << list.min() << endl;
          cout << endl;
          break;
        case 9:
          cout << "maximum is " << list.max() <<endl;
          cout << endl;
          break;
        case 0:
          break;
        default:
          cout << "Warning: is don't choice" <<endl;
          cout << endl;
        }
    } while(choice != 0);

  return 0;
}