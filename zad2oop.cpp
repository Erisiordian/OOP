#include <iostream>
#include <vector>

using namespace std;

class DynamicStack {
private:
    vector<int> container;

public:
    DynamicStack() = default;

    DynamicStack(const DynamicStack& S) {
        container = S.container;
    }

    bool empty() {
        return container.empty();
    }

    void push(int x) {
        container.push_back(x);
    }

    int pop() {
        if (empty()) {
            throw runtime_error("Stog je prazan");
        }
        int val = container.back();
        container.pop_back();
        return val;
    }

    void print() {
        for (int i = container.size() - 1; i >= 0; i--) {
            cout << container[i] << " ";
        }
        cout << endl;
    }
};

int main() {

    DynamicStack* s1 = new DynamicStack();
    for (int i = 1; i <= 10; i++) {
        s1->push(i);
    }

    cout << "Prvi stog: ";
    s1->print();

    DynamicStack* s2 = new DynamicStack(*s1);

    cout << "Drugi stog : ";
    s2->print();

    while (!s2->empty()) {
        cout << s2->pop() << " ";
    }
    
    cout << endl;

    delete s1;
    delete s2;

    return 0;
}
