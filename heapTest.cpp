#include "BinHeap.h"
#include <catch2/catch_test_macros.hpp>

TEST_CASE("Insert / remove"){
    BinHeap<int,std::less<>> heap;
    heap.insert(3);
    REQUIRE(heap[1] == 3);
    auto num = heap.remove();
    REQUIRE(num == 3);
}

TEST_CASE("maxHeap"){
    BinHeap<int,std::greater<>> Heap;
    Heap.insert(3);
    Heap.insert(2);
    Heap.insert(5);
    Heap.insert(4);
    Heap.insert(1);
    Heap.insert(6);

    auto num = Heap.remove();
    REQUIRE(num == 6);
    num = Heap.remove();
    REQUIRE(num == 5);
    num = Heap.remove();
    REQUIRE(num == 4);
    num = Heap.remove();
    REQUIRE(num == 3);
    num = Heap.remove();
    REQUIRE(num == 2);
    num = Heap.remove();
    REQUIRE(num == 1);
}
TEST_CASE("minHeap"){
    BinHeap<int,std::less<>> heap;
    heap.insert(3);
    heap.insert(2);
    heap.insert(5);
    heap.insert(4);
    heap.insert(1);
    heap.insert(6);
    auto num = heap.remove();
    REQUIRE(num == 1);
    num = heap.remove();
    REQUIRE(num == 2);
    num = heap.remove();
    REQUIRE(num == 3);
    num = heap.remove();
    REQUIRE(num == 4);
    num = heap.remove();
    REQUIRE(num == 5);
    num = heap.remove();
    REQUIRE(num == 6);
}

TEST_CASE("size increase"){
    BinHeap<int, std::less<>> heap;
    for (int i = 1; i < 200; i++){
        heap.insert(i);
    }
    auto Size = heap.getSize();
    REQUIRE( Size == 219);

}
TEST_CASE("remove by index"){
    BinHeap<int,std::less<>> heap;
    heap.insert(3);
    heap.insert(2);
    heap.insert(5);
    heap.insert(4);
    heap.insert(1);
    heap.insert(6);
    heap.rmIdx(2);
    auto num = heap.remove();
    REQUIRE(num == 1);
    num = heap.remove();
    REQUIRE(num == 3);
    num = heap.remove();
    REQUIRE(num == 4);
    num = heap.remove();
    REQUIRE(num == 5);
    num = heap.remove();
    REQUIRE(num == 6);
    heap.insert(3);
    heap.insert(2);
    heap.insert(5);
    heap.insert(4);
    heap.insert(1);
    heap.insert(6);
    heap.rmIdx(3);
    num = heap.remove();
    REQUIRE(num == 1);
    num = heap.remove();
    REQUIRE(num == 2);
    num = heap.remove();
    REQUIRE(num == 3);
    num = heap.remove();
    REQUIRE(num == 4);
    num = heap.remove();
    REQUIRE(num == 6);
    heap.insert(3);
    heap.insert(2);
    heap.insert(5);
    heap.insert(4);
    heap.insert(1);
    heap.insert(6);
    heap.rmIdx(4);
    num = heap.remove();
    REQUIRE(num == 1);
    num = heap.remove();
    REQUIRE(num == 2);
    num = heap.remove();
    REQUIRE(num == 3);
    num = heap.remove();
    REQUIRE(num == 5);
    num = heap.remove();
    REQUIRE(num == 6);
    heap.insert(3);
    heap.insert(2);
    heap.insert(5);
    heap.insert(4);
    heap.insert(1);
    heap.insert(6);
    heap.rmIdx(5);
    num = heap.remove();
    REQUIRE(num == 1);
    num = heap.remove();
    REQUIRE(num == 2);
    num = heap.remove();
    REQUIRE(num == 4);
    num = heap.remove();
    REQUIRE(num == 5);
    num = heap.remove();
    REQUIRE(num == 6);
}
