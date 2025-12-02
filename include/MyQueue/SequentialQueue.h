#ifndef QUEUE_H
#define QUEUE_H
#include <vector>
#include <iostream>

namespace MyQueue {
    template<typename T>
    class SqQueue {
    private:
        std::pmr::vector<T> data;
        int front,rear;
        int n;
    public:
        explicit SqQueue(int length):n(length),data(length) {
            front=rear=0;
        }
        int QueueEmpty() {
            return rear==front;
        }
        int enQueue(T e) {
            //队满
            if ((rear+1)%n==front) {
                return 0;
            }
            rear=(rear+1)%n;
            data[rear]=e;
            return 1;
        }
        int deQueue(T* e) {
            if (QueueEmpty()) {
                return 0;
            }
            front=(front+1)%n;
            (*e)=data[front];
            return 1;
        }
        int Count() {
            return (rear+n-front)%n;
        }
    };
}


#endif //QUEUE_H
