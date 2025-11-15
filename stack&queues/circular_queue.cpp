
 class MyCircularQueue {
    vector<int> q;
    int head, tail, size;
 public:
    MyCircularQueue(int k) : q(k), head(0), tail(0), size(0) {}

    bool enQueue(int value) {
        if (isFull()) return false;
        q[tail] = value;
        tail = (tail + 1) % q.size();
        size++;
        return true;
    }

    bool deQueue() {
        if (isEmpty()) return false;
        head = (head + 1) % q.size();
        size--;
        return true;
    }

    int Front() {
        if (isEmpty()) return -1;
        return q[head];
    }

    int Rear() {
        if (isEmpty()) return -1;
        return q[(tail - 1 + q.size()) % q.size()];
    }

    bool isEmpty() {
        return size == 0;
    }

    bool isFull() {
        return size == q.size();
    }
 };
