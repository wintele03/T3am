#pragma once

#include <cmath>
#include <functional>
#include <vector>
template <typename T, typename Comparator=std::less<>>
class BinHeap
{
private:
    int nextIdx, rootIdx;
    std::vector<T> heap;
    int floatUp(int Idx);
    void sinkDown(int Idx);
    Comparator cmpFunc;
public:
int lastInsert;
    BinHeap(/* args */);
    ~BinHeap() = default;
    void insert(T item);
    T remove();
    int getSize();
    int getUsedSize();
    T operator[](int i);
};
template <typename T, typename Comparator>
BinHeap<T, Comparator>::BinHeap()
:nextIdx(1), rootIdx(1), heap(128)
{
}
template <typename T, typename Comparator>
void BinHeap<T, Comparator>::insert(T item){
    if (heap.size() <= (long unsigned int)nextIdx){
        auto Size = heap.size() * 2;
        heap.resize(Size);
    }
    heap[nextIdx] = item;
    lastInsert = floatUp(nextIdx);
    nextIdx++;
}
template <typename T, typename Comparator>
T BinHeap<T, Comparator>::remove(){
    T value = heap[rootIdx];
    nextIdx--;
    heap[rootIdx] = heap[nextIdx];
    heap[nextIdx] = T();
    sinkDown(rootIdx);
    return value;
}
template <typename T, typename Comparator>
int BinHeap<T, Comparator>::floatUp(int Idx){
if (Idx == 1){
    return Idx;
}
    int parentIdx = floor(Idx / 2);
    if (cmpFunc(heap[Idx], heap[parentIdx])){
        std::swap(heap[Idx], heap[parentIdx]);
        return floatUp(parentIdx);
    }
    else{
        return Idx;
    }
}
template <typename T, typename Comparator>
void BinHeap<T, Comparator>::sinkDown(int Idx){
    int lChild = Idx * 2;
    int rChild = Idx * 2 + 1;
    if (rChild >= nextIdx){
        
    }
    else if (cmpFunc(heap[rChild], heap[lChild]))
    {
        if (cmpFunc(heap[rChild], heap[Idx])){
            std::swap(heap[Idx], heap[rChild]);
            sinkDown(rChild);
        }
    }
    if ((lChild < nextIdx) && cmpFunc(heap[lChild], heap[Idx]))
    {
        std::swap(heap[Idx], heap[lChild]);
        sinkDown(lChild);
    }
    else{
        return;
    }
    

}

template <typename T, typename Comparator>
int BinHeap<T,Comparator>::getSize(){
    return heap.size();
}

template <typename T, typename Comparator>
int BinHeap<T,Comparator>::getUsedSize(){
    return nextIdx;
}
template <typename T, typename Comparator>
T BinHeap<T,Comparator>::operator[](int i){
    return heap[i];
}