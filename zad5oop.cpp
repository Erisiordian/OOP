#include <iostream>
#include <list>
#include <numeric>
#include <algorithm>

using namespace std;

// Zadatak 1: std::list funkcije
double sum(const list<double>& lst) {
    return accumulate(lst.begin(), lst.end(), 0.0);
}

double prod(const list<double>& lst) {
    return accumulate(lst.begin(), lst.end(), 1.0, multiplies<double>());
}

double min(const list<double>& lst) {
    return *min_element(lst.begin(), lst.end());
}

double max(const list<double>& lst) {
    return *max_element(lst.begin(), lst.end());
}

// Zadatak 2 i 3: Implementacija CSLL
class Node {
public:
    double data;
    Node* next;
    Node(double val) : data(val), next(nullptr) {}
};

class CSLL {
private:
    Node* tail;

public:
    CSLL() : tail(nullptr) {}

    void add(double val) {
        Node* newNode = new Node(val);
        if (!tail) {
            tail = newNode;
            tail->next = tail;
        } else {
            newNode->next = tail->next;
            tail->next = newNode;
            tail = newNode;
        }
    }

    void print() const {
        if (!tail) return;
        Node* curr = tail->next;
        do {
            cout << curr->data << " ";
            curr = curr->next;
        } while (curr != tail->next);
        cout << endl;
    }

    void reverse() {
        if (!tail || tail->next == tail) return;

        Node* prev = tail;
        Node* curr = tail->next;
        Node* next;

        do {
            next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        } while (curr != tail->next);

        tail = tail->next;
    }

    double avg() const {
        if (!tail) return 0;
        double sum = 0;
        int count = 0;
        Node* curr = tail->next;
        do {
            sum += curr->data;
            count++;
            curr = curr->next;
        } while (curr != tail->next);
        return sum / count;
    }

    Node* min() const {
        if (!tail) return nullptr;
        Node* curr = tail->next;
        Node* minNode = curr;
        do {
            if (curr->data < minNode->data)
                minNode = curr;
            curr = curr->next;
        } while (curr != tail->next);
        return minNode;
    }

    Node* max() const {
        if (!tail) return nullptr;
        Node* curr = tail->next;
        Node* maxNode = curr;
        do {
            if (curr->data > maxNode->data)
                maxNode = curr;
            curr = curr->next;
        } while (curr != tail->next);
        return maxNode;
    }

    void deleteAboveAverage() {
        if (!tail) return;
        double average = avg();

        Node* curr = tail->next;
        Node* prev = tail;

        int loopGuard = 0; // za izbjegavanje infinite loopa

        do {
            Node* nextNode = curr->next;
            if (curr->data > average) {
                if (curr == tail) tail = prev;
                if (curr == prev) {
                    delete curr;
                    tail = nullptr;
                    return;
                }
                prev->next = nextNode;
                delete curr;
            } else {
                prev = curr;
            }
            curr = nextNode;
            loopGuard++;
        } while (tail && curr != tail->next && loopGuard < 1000);
    }
};

// Glavni program
int main() {
    cout << "=== Zadatak 1 ===" << endl;
    list<double> numbers = {14.4, 3.2, 12.1, 28.34, 25.12, 23.166, 3.5};
    cout << "Suma: " << sum(numbers) << endl;
    cout << "Produkt: " << prod(numbers) << endl;
    cout << "Minimum: " << min(numbers) << endl;
    cout << "Maksimum: " << max(numbers) << endl;

    cout << "\n=== Zadatak 2 ===" << endl;
    CSLL circularList;
    circularList.add(1);
    circularList.add(2);
    circularList.add(3);
    circularList.add(4);
    cout << "Prije reverse: ";
    circularList.print();
    circularList.reverse();
    cout << "Nakon reverse: ";
    circularList.print();

    cout << "\n=== Zadatak 3 ===" << endl;
    CSLL list2;
    list2.add(10);
    list2.add(20);
    list2.add(5);
    list2.add(15);
    cout << "Originalna lista: ";
    list2.print();

    cout << "Prosjek: " << list2.avg() << endl;
    cout << "Min: " << list2.min()->data << endl;
    cout << "Max: " << list2.max()->data << endl;

    list2.deleteAboveAverage();
    cout << "Nakon deleteAboveAverage: ";
    list2.print();

    return 0;
}
