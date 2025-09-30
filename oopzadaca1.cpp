#include <iostream>
using namespace std;

class Circle;

class Point {
public:
    double x, y;
    Point() : x(0), y(0) {}
    Point(double a, double b) : x(a), y(b) {}
    ~Point() {}
    bool isInsideCircle(Circle&);
    void print() { cout << "(" << x << ", " << y << ")" << endl; }
};

class Circle {
public:
    Point S;
    double r;
    Circle(const Point&, double);
    ~Circle() {}
    void print() {
        cout << "Srediste: ";
        S.print();
        cout << "Radijus: " << r << endl;
    }
    double circleArea() { return 3.14 * r * r; }
    double circleCircumference() { return 2 * 3.14 * r; }
    double sectorArea(double kut) { return (kut / 360) * circleArea(); }
};


Circle::Circle(const Point& p, double radius) : S(p), r(radius) {}

bool Point::isInsideCircle(Circle &c) {
    double dx = x - c.S.x;
    double dy = y - c.S.y;
    return (dx*dx + dy*dy) <= (c.r * c.r);
}

int main() {
    Point* srediste = new Point(0, 0);
    Circle* krug = new Circle(*srediste, 5);

    Point* tocka1 = new Point(3, 4);
    Point* tocka2 = new Point(6, 0);
    Point* tocka3 = new Point(5, 0);

    krug->print();
    cout << "Povrsina kruga: " << krug->circleArea() << endl;
    cout << "Opseg kruga: " << krug->circleCircumference() << endl;
    cout << "Povrsina isjecka: " << krug->sectorArea(60) << endl << endl;


    tocka1->print();
    cout << "Unutar kruga? " << tocka1->isInsideCircle(*krug) << endl;

    tocka2->print();
    cout << "Unutar kruga? " << tocka2->isInsideCircle(*krug) << endl;

    tocka3->print();
    cout << "Unutar kruga? " << tocka3->isInsideCircle(*krug) << endl << endl;


    delete srediste;
    delete krug;
    delete tocka1;
    delete tocka2;
    delete tocka3;

    return 0;
}
