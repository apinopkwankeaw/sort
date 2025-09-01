#include "Sorting.h"
#include <iostream>
#include <stdlib.h>
#include <time.h>
using namespace std;
Sorting::Sorting(int maxSize)
{
  this->maxSize = maxSize;
  
  data = new ArrayList(this->maxSize);
  temp = new ArrayList(this->maxSize);
  
  for(int i = 0; i < this->maxSize; i++){
    data->add(i, 0);
    temp->add(i, 0);
  }
  srand(time(NULL));
}

Sorting::~Sorting()
{
  delete data;
  delete temp;
}

void Sorting::display()
{
  cout << "Data: {";
  if(maxSize <= 0)
    cout << "}" << endl;
  else{
    for(int i = 0; i < maxSize; i++){
      printf("%2d", data->get(i));
      if(i < maxSize - 1)
        cout << ", ";
      else
        cout << "}" << endl;
    }
  }
}

void Sorting::displayTimeElasped()
{
  // cout << "Time: " << timeElasped << " second" << endl;
  printf("Time: %f second\n", timeElasped);
}

void Sorting::displayLoopCounter()
{
  cout << "Loop: " << loopCounter << " times" << endl;
}

void Sorting::displaySwapCounter()
{
  cout << "Swap: " << swapCounter << " times" << endl;
}

void Sorting::random()
{
  for(int i = 0; i < maxSize; i++){
    data->set(i, rand() % 100);
  }
}

void Sorting::backup()
{
  for(int i = 0; i < maxSize; i++){
    temp->set(i, data->get(i));
  }
}

void Sorting::restore()
{
  for(int i = 0; i < maxSize; i++){
    data->set(i, temp->get(i));
  }
}

void Sorting::selection(bool verbose)
{

  timeElasped = 0.0;
  swapCounter = 0;
  loopCounter = 0;

  clock_t begin = clock();

  for(int nElement = maxSize; nElement > 1; nElement--){
    int maxIndex = findMaxIndex(nElement);
    swap(maxIndex, nElement - 1);
    if(verbose) display();
  }

  clock_t end = clock();
  timeElasped = (double)(end - begin) / (double)CLOCKS_PER_SEC;
}

void Sorting::insertion(bool verbose)
{
  
  timeElasped = 0.0;
  swapCounter = 0;
  loopCounter = 0;

  clock_t begin = clock();

  for(int nData = 2; nData <= maxSize; nData++){
    insert(nData);
    if(verbose) display();
  }
  clock_t end = clock();
  timeElasped = (double)(end - begin) / (double)CLOCKS_PER_SEC;
}

void Sorting::bubble(bool verbose)
{
  timeElasped = 0.0;
  swapCounter = 0;
  loopCounter = 0;

  clock_t begin = clock();

  for(int nData = maxSize; nData > 1; nData--){
    bubble_(nData);
    if(verbose) display();
  }
  clock_t end = clock();
  timeElasped = (double)(end - begin) / (double)CLOCKS_PER_SEC;
}

void Sorting::shell()
{
  timeElasped = 0.0;
  swapCounter = 0;
  loopCounter = 0;

  clock_t begin = clock();

  for(int k = maxSize / 2; k >= 1; k/= 2){
    selectK(k);
  
  }

  clock_t end = clock();
  timeElasped = (double)(end - begin) / (double)CLOCKS_PER_SEC;
}

void Sorting::merge()
{
  timeElasped = 0.0;
  swapCounter = 0;
  loopCounter = 0;

  clock_t begin = clock();

  ArrayList *tempData = new ArrayList(maxSize);
  for(int i = 0; i < maxSize; i++) tempData->add(i, 0);
  
  copyArray(data, tempData, 0, maxSize - 1);

  merge_(tempData, data, 0, maxSize - 1);

  delete tempData;

  clock_t end = clock();
  timeElasped = (double)(end - begin) / (double)CLOCKS_PER_SEC;
}

void Sorting::quick()
{
  timeElasped = 0.0;
  swapCounter = 0;
  loopCounter = 0;

  clock_t begin = clock();

  quick_(0, maxSize - 1);

  clock_t end = clock();
  timeElasped = (double)(end - begin) / (double)CLOCKS_PER_SEC;
}

int Sorting::findMaxIndex(int n)
{
  int maxIndex = 0;
  for(int i = 1; i < n; i++){
    if(data->get(maxIndex) < data->get(i))
      maxIndex = i;
    loopCounter++;
  }
  return maxIndex;
}

void Sorting::swap(int i, int j)
{
  int temp = data->get(i);
  data->set(i, data->get(j));
  data->set(j, temp);

  swapCounter++;
}

void Sorting::insert(int n)
{
  int insertData = data->get(n - 1);
  int insertPos = n - 2;
  while(insertPos >= 0 && data->get(insertPos) > insertData){
    swap(insertPos, insertPos + 1);
    insertPos--;
    
    loopCounter++;
  }
}

void Sorting::bubble_(int n)
{
  for(int i = 0; i < n - 1; i++,loopCounter++ )
    if(data->get(i) > data->get(i+1))
      swap(i, i + 1);
    
}

void Sorting::selectK(int k)
{
  for(int i = 0; i < k; i++){
    for(int j = i; j < maxSize; j+=k){
      int iMin = findMinIndexK(i++, k);
      swap(j, iMin);
      loopCounter++;
    }
  }
}

int Sorting::findMinIndexK(int iStart, int k)
{
  int minIndex = iStart;
  for(int i = iStart + k; i < maxSize; i+=k){
    if(data->get(i) < data->get(minIndex))
      minIndex = i;
  }
  return minIndex;
}

void Sorting::copyArray(ArrayList *src, ArrayList *dest, int begin, int end)
{
  for(int i = begin; i <= end; i++){
    dest->set(i, src->get(i));
  }
}

void Sorting::merge_(ArrayList *data, ArrayList *result, int begin, int end)
{
  if((end - begin) <= 0) return;

  int half = (begin + end) / 2;
  merge_(data, result, begin, half);
  merge_(data, result, half + 1, end);

  int i = begin;
  int j = half + 1;
  for(int k = begin; k <= end; k++){
    if(i > half)
      result->set(k, data->get(j++));
    else if(j > end)
      result->set(k, data->get(i++));
    else if(data->get(i) > data->get(j))
      result->set(k, data->get(j++));
    else
      result->set(k, data->get(i++));

    loopCounter++;
  }
  copyArray(result, data, begin, end);
}

void Sorting::quick_(int begin, int end)
{
  if(end - begin <= 0 )return;
  int ipivot = pickPivotIndex(begin, end);
  swap(ipivot, end);
  int i = begin, j = end - 1;
  while(i <= j){
    while(i <= j && data->get(i) < data->get(end)) i++;
    while(i <= j && data->get(j) >= data->get(end)) j--;
    if(i < j) swap(i, j);
    loopCounter++;
  }
  swap(i, end);
  quick_(begin, i - 1);
  quick_(i + 1, end);
}

int Sorting::pickPivotIndex(int begin, int end)
{
  int mid = (begin + end) / 2;
  int a = data->get(begin), b = data->get(mid), c = data->get(end);
  
  if((a >= b && b >= c) || (a <= b && b <= c)) return mid;
  else if((b >= c && c >= a) || (b <= c && c <= a)) return mid;
  else if((c >= a && a >= b) || (c <= a && a <= b)) return mid;

  return mid;
}
