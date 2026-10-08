
class MyCircularQueue {
public:
    vector<int> q;
    int f, r, n, k;

    MyCircularQueue(int c) {
        k = c;
        q.resize(k);
        f = 0;
        r = -1;
        n = 0;
    }

    bool enQueue(int value) {
        if (n == k) return false;

        r = (r + 1) % k;
        q[r] = value;
        n++;
        return true;
    }

    bool deQueue() {
        if (n == 0) return false;

        f = (f + 1) % k;
        n--;
        return true;
    }

    int Front() {
        if (n == 0) return -1;
        return q[f];
    }

    int Rear() {
        if (n == 0) return -1;
        return q[r];
    }

    bool isEmpty() {
        return n == 0;
    }

    bool isFull() {
        return n == k;
    }
};