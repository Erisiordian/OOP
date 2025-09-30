#include <iostream>
using namespace std;

struct Node {
    double value;
    Node* next;

    Node(double value) : value(value), next(nullptr) {}

    void swap(Node& n) {
        std::swap(value, n.value);
    }

    void print() {
        cout << value << " ";
    }
};

class CSLL {
protected:
    Node* head;

public:
    CSLL() : head(nullptr) {}

    CSLL(const CSLL& c) : head(nullptr) {
        if (!c.head) return;

        Node* current = c.head;
        do {
            append(current->value);
            current = current->next;
        } while (current != c.head);
    }

    ~CSLL() {
        if (!head) return;

        Node* current = head;
        Node* nextNode;

        do {
            nextNode = current->next;
            delete current;
            current = nextNode;
        } while (current != head);

        head = nullptr;
    }

    bool empty() {
        return head == nullptr;
    }

    void prepend(double value) {
        Node* newNode = new Node(value);
        if (!head) {
            head = newNode;
            head->next = head;
        } else {
            Node* temp = head;
            while (temp->next != head) {
                temp = temp->next;
            }
            temp->next = newNode;
            newNode->next = head;
            head = newNode;
        }
    }

    void append(double value) {
        Node* newNode = new Node(value);
        if (!head) {
            head = newNode;
            head->next = head;
        } else {
            Node* temp = head;
            while (temp->next != head) {
                temp = temp->next;
            }
            temp->next = newNode;
            newNode->next = head;
        }
    }

    double removeFromHead() {
        if (!head) return -1;
        double val = head->value;
        if (head->next == head) {
            delete head;
            head = nullptr;
        } else {
            Node* temp = head;
            while (temp->next != head) {
                temp = temp->next;
            }
            Node* toDelete = head;
            temp->next = head->next;
            head = head->next;
            delete toDelete;
        }
        return val;
    }

    void sort() {
        if (!head || head->next == head) return;

        bool swapped;
        Node* lastSorted = nullptr;

        do {
            swapped = false;
            Node* current = head;

            do {
                if (current->next != head && current->value > current->next->value) {
                    std::swap(current->value, current->next->value);
                    swapped = true;
                }
                current = current->next;
            } while (current->next != head && current->next != lastSorted);

            lastSorted = current;
        } while (swapped);
    }

    void print() {
        if (!head) return;
        Node* temp = head;
        do {
            temp->print();
            temp = temp->next;
        } while (temp != head);
        cout << endl;
    }
};

class DynamicQueue {
protected:
    CSLL container;

public:
    DynamicQueue() {}

    DynamicQueue(const DynamicQueue& q) : container(q.container) {}

    ~DynamicQueue() {}

    bool empty() {
        return container.empty();
    }

    void enqueue(double x) {
        container.append(x);
    }

    double dequeue() {
        return container.removeFromHead();
    }

    void print() {
        container.print();
    }
};

int main() {
    CSLL list;
    list.append(59.9);
    list.append(13.7);
    list.append(10.0);
    list.append(98.44);
    list.append(16.7);
    list.append(20.269);
    list.append(1.5);

    cout << "Originalna lista: ";
    list.print();

    CSLL sortedList = list;
    sortedList.sort();
    cout << "Sortirana lista: ";
    sortedList.print();

    DynamicQueue queue;
    queue.enqueue(59.9);
    queue.enqueue(13.7);
    queue.enqueue(10.0);
    queue.enqueue(98.44);
    queue.enqueue(16.7);
    queue.enqueue(20.269);
    queue.enqueue(1.5);

    cout << "Queue: ";
    queue.print();

    DynamicQueue copiedQueue = queue;

    cout << "Kopirani queue:";
    copiedQueue.print();

    return 0;
}