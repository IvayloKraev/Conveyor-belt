#ifndef BASICQUEUE_H
#define BASICQUEUE_H

#include <stddef.h> 

class BasicQueue {
public:
    static constexpr size_t MAX_QUEUE_SIZE = 4;

    BasicQueue(): head(0), tail(MAX_QUEUE_SIZE - 1), size(0) {}

    bool enqueue(int item) {
        if(isFull()) {
            return false;
        }

        tail = (tail + 1) % MAX_QUEUE_SIZE;
        data[tail] = item;
        ++size;
        return true;
    }
    bool dequeue(int& item) {
        if (isEmpty()) {
            return false;
        }
        item = data[head];
        head = (head + 1) % MAX_QUEUE_SIZE;
        --size;
        return true;
    }

    bool getHead(int& item) const {
        if(isEmpty()) {
            return false;
        }
        item = data[head];
        return true;
    }

    bool getTail(int& item) const {
        if(isEmpty()) {
            return false;
        }
        item = data[tail];
        return true;
    }

    size_t getSize() const {
        return size;
    }
    bool isFull () const {
        return size == MAX_QUEUE_SIZE;
    }
    bool isEmpty () const {
        return size == 0;
    }

private: 
    size_t head;
    size_t tail;
    size_t size;
    int data[MAX_QUEUE_SIZE];
};

#endifd