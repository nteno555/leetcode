class MyCircularQueue {
public:
    vector<int> nums;
    int front, end, cap, size;

    MyCircularQueue(int k) {
        nums = vector<int>(k);
        front = 0;
        end = -1;
        cap = k;
        size = 0;
    }

    bool enQueue(int value) {
        if (size==cap) return false;
        end = (end+1) % cap;
        nums[end] = value;
        size++;
        return true;
    }

    bool deQueue() {
        if (size==0) return false;
        front = (front+1) % cap;
        size--;
        return true;
    }

    int Front() {
        if (size==0) return -1;
        return nums[front];
    }

    int Rear() {
        if (size==0) return -1;
        return nums[end];
    }

    bool isEmpty() {
        return (size==0);
    }

    bool isFull() {
        return (size==cap);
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