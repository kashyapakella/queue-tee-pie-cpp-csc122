#include <string>

#include "cutie.hpp"

class Queue
{

private:
    Cutie **arr;
    int max;
    int current_size;
    int front;
    int end;

public:
    Queue(int s);
    ~Queue();
    void enqueue(Cutie *c);
    Cutie *dequeue();
    int size();
};
