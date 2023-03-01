#pragma once

#include <cmath>
#include <functional>
#include <vector>
template <typename T, typename Comparator=std::less<>>
class BinHeap
{
private:
    int nextIdx, rootIdx, Size;
    std::vector<T> heap;
    void floatUp(int Idx);
    void sinkDown(int Idx);
    Comparator cmpFunc;
public:
    BinHeap(/* args */);
    ~BinHeap() = default;
    void insert(T item);
    T remove();
};
template <typename T, typename Comparator>
BinHeap<T, Comparator>::BinHeap()
:nextIdx(1), rootIdx(1), Size(64), heap(Size)
{
}
template <typename T, typename Comparator>
void BinHeap<T, Comparator>::insert(T item){
    heap[nextIdx] = item;
    floatUp(nextIdx);
    nextIdx++;
}
template <typename T, typename Comparator>
T BinHeap<T, Comparator>::remove(){
    T val = heap[rootIdx];
    nextIdx--;
    heap[rootIdx] = heap[nextIdx];
    heap[nextIdx] = T();
    sinkDown(rootIdx);
    return val;
}
template <typename T, typename Comparator>
void BinHeap<T, Comparator>::floatUp(int Idx){
if (Idx == 1){
    return;
}
    int parentIdx = floor(Idx / 2);
    if (cmpFunc(heap[Idx], heap[parentIdx])){
        std::swap(heap[Idx], heap[parentIdx]);
        floatUp(parentIdx);
    }
    else{
        return;
    }
}
template <typename T, typename Comparator>
void BinHeap<T, Comparator>::sinkDown(int Idx){
    int lChild = Idx * 2;
    int rChild = Idx * 2 + 1;
    if (rChild >= nextIdx){
        return;
    }
    if (cmpFunc(heap[rChild], heap[lChild]))
    {
        if (cmpFunc(heap[rChild], heap[Idx])){
            std::swap(heap[Idx], heap[rChild]);
            sinkDown(rChild);
        }
    }
    else  if ((lChild >= nextIdx)){
        return;
    }
    else if (cmpFunc(heap[lChild], heap[Idx]))
    {
        std::swap(heap[Idx], heap[lChild]);
        sinkDown(lChild);
    }
    else{
        return;
    }
    

}
