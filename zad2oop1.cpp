#include <iostream>
using namespace std;

template<typename T>
class MyVector {
private:
    T* arr;
    unsigned int _size;
    unsigned int _capacity;

    void resize(unsigned int new_capacity) {
        T* temp = new T[new_capacity];

        for (unsigned int i = 0; i < _size; i++) {
            temp[i] = arr[i];
        }

        delete[] arr;
        arr = temp;
        _capacity = new_capacity;
    }

public:
    MyVector() : _size(0), _capacity(1) {
        arr = new T[_capacity];
    }
    MyVector(int capacity) : _size(0), _capacity(capacity) {
        arr = new T[_capacity];
    }
    MyVector(const MyVector& other) : _size(other._size), _capacity(other._capacity) {
        arr = new T[_capacity];
        for (unsigned int i = 0; i < _size; i++) {
            arr[i] = other.arr[i];
        }
    }
    MyVector& operator=(const MyVector& other) {
        if (this != &other) {
            delete[] arr;
            _size = other._size;
            _capacity = other._capacity;
            arr = new T[_capacity];
            for (unsigned int i = 0; i < _size; i++) {
                arr[i] = other.arr[i];
            }
        }
        return *this;
    }
    ~MyVector() {
        delete[] arr;
    }
    void pushBack(T element) {
        if (_size == _capacity) {
            resize(_capacity * 2);
        }
        arr[_size] = element;
        _size++;
    }
    int popBack() {
        if (_size == 0) {
            throw runtime_error("Prazan vektor");
        }
        _size--;
        return arr[_size];
    }
    unsigned int getSize() const {
        return _size;
    }
    unsigned int getCapacity() const {
        return _capacity;
    }
    bool empty() const {
        return _size == 0;
    }

    bool full() const {
        return _size == _capacity;
    }
    T& at(unsigned int pos) {
        if (pos >= _size) {
            throw out_of_range("Error");
        }
        return arr[pos];
    }
    T& front() {
        if (_size == 0) {
            throw runtime_error("Error:Prazno");
        }
        return arr[0];
    }
    T& back() {
        if (_size == 0) {
            throw runtime_error("Error:Prazno");
        }
        return arr[_size - 1];
    }
    void print() const {
        for (unsigned int i = 0; i < _size; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};

int main() {

    MyVector<int>* v1 = new MyVector<int>();
    for (int i = 1; i <= 10; i++) {
        v1->pushBack(i);
    }

    cout << "Prvi vektor: ";
    v1->print();
    cout << "Velicina: " << v1->getSize() << ", Kapacitet: " << v1->getCapacity() << endl;

    MyVector<int>* v2 = new MyVector<int>(*v1);
    cout << "Drugi vektor : ";
    v2->print();

    while (!v2->empty()) {
        cout << v2->popBack() << " ";
    }
    cout << endl;

    delete v1;
    delete v2;


    return 0;
}
