#include <iostream>
#include "Sorting.h"
using namespace std;
/*************************************************************
  ID: 65024580
  NAME: MR.Apinop kwankeaw
*************************************************************/

int main(){
  int choice;
  int num;
  cout << "Enter number of data: "; 
  cin >> num;
  Sorting sort(num);
  sort.random();
  sort.backup();
  if(num <= 16) sort.display();
  do{
    cout << "----- menu -----" << endl;
    cout << "1: Selection Sort" <<endl;
    cout << "2: Insertion Sort" << endl;
    cout << "3: Bubble Sort" << endl;
    cout << "4: Shell Sort" << endl;
    cout << "5: Merge Sort" << endl;
    cout << "6: Quick Sort" << endl;
    cout << "0: Exit" << endl;
    cout << "Enter choice: ";
    cin >> choice;
   
    switch(choice){
      case 1:
        cout<<"SELECTION SORT"<<endl;
        sort.restore();
        if(num <= 16) sort.display();
        sort.selection();
        if(num <= 16) sort.display();
        sort.displaySwapCounter();
        sort.displayLoopCounter();
        sort.displayTimeElasped();
      break;
      case 2:
        cout<<"INSERTION SORT"<<endl;
        sort.restore();
        if(num <= 16) sort.display();
        sort.insertion();
        if(num <= 16) sort.display();
        sort.displaySwapCounter();
        sort.displayLoopCounter();
        sort.displayTimeElasped();
      break;
      case 3:
        cout<<"BUBBLE SORT"<<endl;
        sort.restore();
        if(num <= 16) sort.display();
        sort.bubble();
        if(num <= 16) sort.display();
        sort.displaySwapCounter();
        sort.displayLoopCounter();
        sort.displayTimeElasped();
      break;
      case 4:
        cout<<"SHELL SORT"<<endl;
        sort.restore();
        if(num <= 16) sort.display();
        sort.shell();
        if(num <= 16) sort.display();
        sort.displaySwapCounter();
        sort.displayLoopCounter();
        sort.displayTimeElasped();
      break;
      case 5:
        cout<<"MERGE SORT"<<endl;
        sort.restore();
        if(num <= 16) sort.display();
        sort.merge();
        if(num <= 16) sort.display();
        sort.displaySwapCounter();
        sort.displayLoopCounter();
        sort.displayTimeElasped();
      break;
      case 6:
        cout<<"QUICK SORT"<<endl;
        sort.restore();
        if(num <= 16) sort.display();
        sort.quick();
        if(num <= 16) sort.display();
        sort.displaySwapCounter();
        sort.displayLoopCounter();
        sort.displayTimeElasped();
      break;
    }
  }while(choice != 0);
  cout<<"Exit a program"<<endl;
  cout<<"BYE BYE....." << endl;
  
  return 0;
}