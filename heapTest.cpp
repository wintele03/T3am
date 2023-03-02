#include "BinHeap.h"
#include <catch2/catch_test_macros.hpp>

TEST_CASE("Insert / remove"){
    BinHeap<int,std::less<>> heap;
    heap.insert(3);
    auto num = heap.remove();
    REQUIRE(num == 3);
}

TEST_CASE("Insert / remove multiple"){
    BinHeap<int,std::greater<>> heap;
    heap.insert(3);
    heap.insert(2);
    heap.insert(5);
    heap.insert(4);
    heap.insert(1);
    heap.insert(6);
    auto num = heap.remove();
    REQUIRE(num == 6);
    num = heap.remove();
    REQUIRE(num == 5);
    num = heap.remove();
    REQUIRE(num == 4);
    num = heap.remove();
    REQUIRE(num == 3);
    num = heap.remove();
    REQUIRE(num == 2);
    num = heap.remove();
    REQUIRE(num == 1);
}
