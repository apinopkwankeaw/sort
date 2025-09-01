#include "ArrayList.h"
#include<iostream>

using namespace std;

ArrayList::ArrayList(int maxSize)
{
  this->maxSize = maxSize;
  curSize = 0;
  L = new int[this->maxSize];
 
}

ArrayList::~ArrayList()
{
  delete []L;

}

int ArrayList::size()
{
  return curSize;
}

int ArrayList::indexOf(int e)
{
  for(int i=0;i<curSize; i++){
    if(e == L[i]) return i;

  }
  cout << "don't have " << e << " in index" << endl;
    return -1;

}

int ArrayList::get(int i)
{
  if(i >=0 && i<curSize){
    return L[i];
  }
  else if(i<0){
    cout << "Eror: don't have index " << i << endl;
    return L[0];
  }
  cout << "Eror: don't have index " << i << endl;
  return L[curSize-1];
}
  


void ArrayList::set(int i, int e)
{
  if(i>=0 && i < curSize){
    L[i] = e;
    return;
  }
  cout << "don't have index " << i << " in List" << endl;
}

int ArrayList::remove(int i)
{
  if(i >=0 && i<curSize){
    int y = L[i];
    for(int j = i; j<curSize; j++){
      L[j] = L[j+1];
    }
    curSize--;
    return y;
  }else
    return -1;
  
  
}

void ArrayList::add(int i, int e)
{
  if(curSize == maxSize){
      cout << "Eror: List is full" <<endl;
      return;
    }
  if(i<0){ 
    cout << "Warning: "  << "add index "<< i << " is index 0" << endl;
    i = 0;
  }else if(i>curSize){
    cout << "Warning: " << "add index " << i << " to index " << curSize<< endl;
    i = curSize; 

  }

  for(int j = curSize; j>i;j--){
    L[j] = L[j-1];
  }
  L[i] = e;
  curSize++;
}

void ArrayList::display()
{
    if(curSize==0){
      cout << "{} size: "<< curSize << "/" <<maxSize << endl; 
      return;
    }
    cout << "{ ";
    for(int i = 0; i<curSize; i++){
      if(i < curSize-1)
        cout << L[i] << ", ";
      else  
       cout << L[i] << " ";

    }
  cout << "}\n";
 
}

int ArrayList::min(){
  if(curSize == 1){
    return L[0];
  }
  else if(curSize ==0){
    return -1;
  }
  int _min = L[0];
  for(int i=1; i<curSize; i++){
    if(_min > L[i]) 
      _min = L[i];
  }
  return _min;
}

int ArrayList::max(){
  if(curSize == 1){
    return L[0];
  }else if(curSize == 0){
    return -1;
  }
  int _max = L[0];
  for(int i=1; i<curSize; i++){
    if(_max < L[i]) 
      _max = L[i];
  }
  return _max;
}

void ArrayList::clear()
{
  curSize = 0;
}
