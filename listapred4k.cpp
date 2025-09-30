#include <iostream>
using namespace std;

// Struktura za čvor liste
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

// Funkcija za dobivanje dužine liste
int length(Node* head) {
    int len = 0;
    while (head) {
        len++;
        head = head->next;
    }
    return len;
}

// Funkcija koja pomiče elemente liste za k mjesta
void pomakniZaK(Node*& head, int k) {
    if (!head || k == 0) return;

    Node* temp = head;
    int len = length(head);
    k = k % len;  // Ako je k veći od dužine liste, uzmi ostatak
    if (k == 0) return;

    // Nađi (len-k)-ti čvor i njegovo sljedeće postaje novi head
    Node* prev = nullptr;
    Node* newHead = head;
    for (int i = 0; i < len - k; ++i) {
        prev = newHead;
        newHead = newHead->next;
    }

    // Zatvori kraj liste na početak
    prev->next = nullptr;
    Node* tail = newHead;
    while (tail->next) {
        tail = tail->next;
    }
    tail->next = head;
    head = newHead;
}

// Funkcija koja obrće elemente između pozicija p1 i p2
void obrniElementeListIzmedju(Node*& head, int p1, int p2) {
    if (!head || p1 >= p2) return;

    Node *prev = nullptr, *current = head;
    for (int i = 1; current && i < p1; ++i) {
        prev = current;
        current = current->next;
    }

    Node* lastNodeOfFirstPart = prev;
    Node* lastNodeOfSubList = current;
    Node* next = nullptr;
    Node* prevSub = nullptr;

    for (int i = 0; current && i <= p2 - p1; ++i) {
        next = current->next;
        current->next = prevSub;
        prevSub = current;
        current = next;
    }

    if (lastNodeOfFirstPart) {
        lastNodeOfFirstPart->next = prevSub;
    } else {
        head = prevSub;
    }

    lastNodeOfSubList->next = current;
}

int main() {
    Node* head = nullptr;

    // Kreiranje liste: 1 -> 2 -> 3 -> 4 -> 5 -> 6 -> 7 -> 8 -> 9 -> 10 -> null
    for (int i = 1; i <= 10; ++i) {
        append(head, i);
    }

    cout << "Originalna lista: ";
    printList(head);

    // Pomičemo elemente za 2 mjesta
    pomakniZaK(head, 2);
    cout << "Lista nakon pomicanja za 2 mjesta: ";
    printList(head);

    // Obrćemo elemente između pozicija 4 i 8
    obrniElementeListIzmedju(head, 4, 8);
    cout << "Lista nakon obrtanja elemenata između pozicija 4 i 8: ";
    printList(head);

    return 0;
}
