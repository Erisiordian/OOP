#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>

using namespace std;

class PositionVector {
public:
    double x, y;

    PositionVector() : x(0), y(0) {}
    PositionVector(double x, double y) : x(x), y(y) {}
    PositionVector(const PositionVector& v) : x(v.x), y(v.y) {}

    double norm() const {
        return sqrt(x*x + y*y);
    }

    void print() const {
        cout << "(" << x << ", " << y << ") Norma: " << norm() << endl;
    }
};

void zadatak1() {
    vector<PositionVector> vectors = {
            {2.3, 3.2}, {4.3, 1.5}, {2.9, 7.6}, {5.4, 0.5}, {0.0, 0.0}
    };

    for (const auto& v : vectors) v.print();

    sort(vectors.begin(), vectors.end(), [](const PositionVector& a, const PositionVector& b) {
        return a.norm() > b.norm();
    });

    cout << "Sortirano:\n";
    for (const auto& v : vectors) v.print();
}

int main() {
    zadatak1();
    return 0;
}

