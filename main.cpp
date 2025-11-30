#include <iostream>

#include "src/hello.hpp"
#include "src/puppy.hpp"
#include "src/kitty.hpp"

int main()
{

  Queue queue(3);

  Puppy *puppy1 = new Puppy("Puppy", 10);
  Kitty *kitty1 = new Kitty("Kitty", 8);
  Kitty *kitty2 = new Kitty("Kitty-2", 4);

  queue.enqueue(puppy1);
  queue.enqueue(kitty1);
  queue.enqueue(kitty2);

  Puppy *puppy2 = new Puppy("Puppy-2", 1);

  queue.enqueue(puppy2);

  std::cout << "Deque: " << queue.dequeue()->get_description() << std::endl;
  std::cout << "Deque: " << queue.dequeue()->get_description() << std::endl;

  std::cout << "Size: " << queue.size() << std::endl;

  delete puppy1;
  delete puppy2;
  delete kitty1;
  delete kitty2;
}
