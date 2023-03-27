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
    int getSize() const;
    int getUsedSize() const;
    T operator[](int i) const;
    void rmIdx(int Idx);
};
template <typename T, typename Comparator>
BinHeap<T, Comparator>::BinHeap()
:nextIdx(1), rootIdx(1), heap(128)
{
}
template <typename T, typename Comparator>
void BinHeap<T, Comparator>::insert(T item){
    if (heap.size() <= (long unsigned int)nextIdx){
        auto Size = heap.size() * 1.2;
        heap.resize(Size);
    }
    heap[nextIdx] = item;
    lastInsert = floatUp(nextIdx);
    nextIdx++;
}
template <typename T, typename Comparator>
T BinHeap<T, Comparator>::remove(){
    T value = heap[rootIdx];
    
    heap[rootIdx] = heap[nextIdx -1];
    heap[nextIdx - 1] = T();
    sinkDown(rootIdx);
    nextIdx--;
    return value;
}
template <typename T, typename Comparator>
int BinHeap<T, Comparator>::floatUp(int Idx){
if (Idx <= 1){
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

    
    if (rChild >= nextIdx -1){
        
    }
    else if (cmpFunc(heap[rChild], heap[lChild]))
    {
        if (cmpFunc(heap[rChild], heap[Idx])){
            std::swap(heap[Idx], heap[rChild]);
            sinkDown(rChild);
        }
    }
        if (lChild >= nextIdx - 1)
    {
        /* code */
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

template <typename T, typename Comparator>
int BinHeap<T,Comparator>::getSize() const{
    return heap.size();
}

template <typename T, typename Comparator>
int BinHeap<T,Comparator>::getUsedSize() const{
    return nextIdx -1;
}
template <typename T, typename Comparator>
T BinHeap<T,Comparator>::operator[](int i) const{
    return heap[i];
}

template <typename T, typename Comparator>
void BinHeap<T,Comparator>::rmIdx(int Idx){
    if (nextIdx <= 1)
    {
        return;
        /* code */
    }
    
    else if (nextIdx == 2)
    {
        heap[1] = T();
    }
    else{
    heap[Idx] = heap[nextIdx - 1];
    sinkDown(Idx);
    }
    -- nextIdx;
}
