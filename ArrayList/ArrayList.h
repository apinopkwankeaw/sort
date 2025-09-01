#if !defined(_ARRAYLISTH)
#define _ARRAYLISTH

#define DEFAULT_MAX_SIZE 5
class ArrayList{
    int *L;
    int maxSize;
    int curSize;

  public:
    ArrayList(int maxsize = DEFAULT_MAX_SIZE);
    ~ArrayList();
    int size();
    int indexOf(int e);
    int get(int i);
    void set(int i, int e);
    int remove(int i);
    void add(int i, int e);
    void display();
    int min();
    int max();
    void clear();
};

#endif