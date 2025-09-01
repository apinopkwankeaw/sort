#if !defined(_SORTING_H_)
#define _SORTING_H_
#include "../ArrayList/ArrayList.h"
#define DEFAULT_SIZE 16
class Sorting{

private:
  ArrayList *data;
  ArrayList *temp;
  int maxSize;

  double timeElasped;
  unsigned long loopCounter;
  unsigned long swapCounter;

public:
  Sorting(int maxSize = DEFAULT_SIZE);
  ~Sorting();

  void display();
  void displayTimeElasped();
  void displayLoopCounter();
  void displaySwapCounter();

  void random();

  void backup();
  void restore();

  //sorting alg.
  void selection(bool verbose = false);
  void insertion(bool verbose =  false);
  void bubble(bool verbose = false);
  void shell();
  void merge();
  void quick();
private:
  int findMaxIndex(int n);
  void swap(int i, int j);
  void insert(int n);
  void bubble_(int n);
  void selectK(int k);
  int findMinIndexK(int iStart, int k);
  void copyArray(ArrayList *src, ArrayList *dest, int begin, int end);
  void merge_(ArrayList *data, ArrayList *result, int begin, int end);
  void quick_(int begin, int end);
  int pickPivotIndex(int begin, int end);
};

#endif // _SORTING_H_
