class MyCircularQueue {
public:
    int k;
    vector<int> slots;
    int head = 0;
    int tail = 0;
    MyCircularQueue(int k) {
        this->k = k;
        slots.resize(k, 0);
    }
    
    bool enQueue(int value) {
        if (isFull()) {
            return false;
        }
        slots[head % k] = value;
        head++;
        return true;
    }
    
    bool deQueue() {
        if (isEmpty()) {
            return false;
        }
        tail++;
        return true;
    }
    
    int Front() {
        if (isEmpty()) {
            return -1;
        }
        return slots[tail % k];
    }
    
    int Rear() {
        if (isEmpty()) {
            return -1;
        }
        return slots[(head - 1) % k];
    }
    
    bool isEmpty() {
        return head == tail;
    }
    
    bool isFull() {
        return head > tail && ((head % k) == (tail % k));
    }
};

/**
 * Your MyCircularQueue object will be instantiated and called as such:
 * MyCircularQueue* obj = new MyCircularQueue(k);
 * bool param_1 = obj->enQueue(value);
 * bool param_2 = obj->deQueue();
 * int param_3 = obj->Front();
 * int param_4 = obj->Rear();
 * bool param_5 = obj->isEmpty();
 * bool param_6 = obj->isFull();
 */