#include <iostream>
#include <algorithm>
#include <numeric>

using namespace std;

class Student {
public:
    int scores[5];

    Student() { fill(begin(scores), end(scores), 0); }

    void fillScores(int (&arr)[5]) {
        copy(begin(arr), end(arr), scores);
    }

    int calculateTotalScore() const {
        return accumulate(begin(scores), end(scores), 0);
    }

    void print() const {
        for (int s : scores) cout << s << " ";
        cout << "Total: " << calculateTotalScore() << endl;
    }
};

void zadatak2() {
    int n;
    cout << "Unesi broj studenata: ";
    cin >> n;

    Student* students = new Student[n];
    int arr[5];

    cout << "Unesi bodove svakog studenta (po 5 bodova u redu):\n";
    for (int i = 0; i < n; i++) {
        for (int &s : arr) cin >> s;
        students[i].fillScores(arr);
    }

    int markoScore = students[0].calculateTotalScore();
    int count = count_if(students, students + n, [markoScore](const Student& s) {
        return s.calculateTotalScore() >= markoScore;
    });

    cout << "Broj studenata s jednakim ili vecim brojem bodova: " << count << endl;

    delete[] students;
}

int main() {
    zadatak2();
    return 0;
}

