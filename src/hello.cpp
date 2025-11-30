#include <string>
#include <iostream>

#include "hello.hpp"

Queue::Queue(int s)
{
   max = s;
   arr = new Cutie *[max];
   front = 0;
   end = 0;
   current_size = 0;
}

Queue::~Queue()
{
   delete[] arr;
}

void Queue::enqueue(Cutie *c)
{
   if (current_size == max)
   {
      std::cout << "Queue is full." << std::endl;
      return;
   }

   arr[end] = c;
   end++;
   if (end == max)
   {
      end = 0;
   }

   current_size++;
}

Cutie *Queue::dequeue()
{
   if (current_size == 0)
   {
      std::cout << "Queue is empty." << std::endl;
      return nullptr;
   }

   Cutie *cutie = arr[front];
   front++;

   if (front == max)
   {
      front = 0;
   }
   current_size--;
   return cutie;
}

int Queue::size()
{
   return current_size;
}