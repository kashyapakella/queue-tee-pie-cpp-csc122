#include <catch2/catch_test_macros.hpp>
#include <catch2/benchmark/catch_benchmark.hpp>
#include <catch2/benchmark/catch_constructor.hpp>
#include <catch2/generators/catch_generators_range.hpp>

#include "../src/hello.hpp"
#include "../src/kitty.hpp"
#include "../src/puppy.hpp"

TEST_CASE("Queue Test")
{

    Queue queue(3);

    Puppy *puppy1 = new Puppy("Puppy", 10);
    Kitty *kitty1 = new Kitty("Kitty", 8);
    Kitty *kitty2 = new Kitty("Kitty-2", 4);

    queue.enqueue(puppy1);
    queue.enqueue(kitty1);
    queue.enqueue(kitty2);

    REQUIRE(queue.size() == 3);

    Puppy *puppy2 = new Puppy("Puppy-2", 1);
    queue.enqueue(puppy2);

    REQUIRE(queue.size() == 3);

    Cutie *dequeued1 = queue.dequeue();
    REQUIRE(dequeued1 != nullptr);
    REQUIRE(dequeued1->get_description() == "Puppy");

    Cutie *dequeued2 = queue.dequeue();
    REQUIRE(dequeued1 != nullptr);
    REQUIRE(dequeued2->get_description() == "Kitty");

    delete puppy1;
    delete puppy2;
    delete kitty1;
    delete kitty2;
}
