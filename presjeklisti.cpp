#include <iostream>
using namespace std;

// Struktura za čvor povezane liste
struct Node {
    int data;
    Node* next;
    Node(int val) : data(val), next(nullptr) {}
};

// Funkcija za dodavanje čvora na kraj liste
void append(Node*& head, int val) {
    if (!head) {
        head = new Node(val);
    } else {
        Node* temp = head;
        while (temp->next) temp = temp->next;
        temp->next = new Node(val);
    }
}

// Funkcija za ispis liste
void printList(Node* head) {
    Node* temp = head;
    while (temp) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "null" << endl;
}

// Funkcija za pronalaženje presjeka između dvije liste
Node* findIntersection(Node* list1, Node* list2) {
    Node* result = nullptr;
    Node* temp1 = list1;
    Node* temp2 = list2;

    while (temp1 && temp2) {
        if (temp1->data == temp2->data) {
            append(result, temp1->data);
            temp1 = temp1->next;
            temp2 = temp2->next;
        } else if (temp1->data < temp2->data) {
            temp1 = temp1->next;
        } else {
            temp2 = temp2->next;
        }
    }
    return result;
}

int main() {
    Node* list1 = nullptr;
    Node* list2 = nullptr;

    // Dodavanje elemenata u liste
    append(list1, 1);
    append(list1, 3);
    append(list1, 4);
    append(list1, 6);
    append(list1, 8);

    append(list2, 3);
    append(list2, 5);
    append(list2, 6);
    append(list2, 8);
    append(list2, 10);

    // Ispis originalnih listi
    cout << "Lista 1: ";
    printList(list1);
    cout << "Lista 2: ";
    printList(list2);

    // Pronalazak presjeka
    Node* intersection = findIntersection(list1, list2);

    // Ispis presjeka
    cout << "Presjek: ";
    printList(intersection);

    return 0;
}
