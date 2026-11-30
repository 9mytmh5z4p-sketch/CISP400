// syntax_sprint_solution.cpp -- Syntax Sprint, all five rounds
#include <iostream>
#include <string>
using namespace std;

// Round 1: an abstract base class
class Shape {
public:
    virtual ~Shape() = default;
    virtual double area() const = 0;
    virtual string name() const = 0;
};

// Round 2: a concrete child
class Circle : public Shape {
private:
    double radius;
public:
    Circle(double r) : radius(r) { }
    ~Circle() { cout << "~Circle" << endl; }
    double area() const override { return 3.14159 * radius * radius; }
    string name() const override { return "Circle"; }
};

// Round 4: a second child
class Square final : public Shape {
private:
    double side;
public:
    Square(double s) : side(s) { }
    ~Square() { cout << "~Square" << endl; }
    double area() const override { return side * side; }
    string name() const override { return "Square"; }
};

int main() {
    // Round 3: Shape s;   // error: Shape is abstract

    // Round 4: a polymorphic array
    Shape* shapes[2];
    shapes[0] = new Circle(1.0);
    shapes[1] = new Square(2.0);

    for (auto s : shapes) {
        cout << s->name() << " area: " << s->area() << endl;
    }

    // Round 5: clean up
    for (auto s : shapes) delete s;
    return 0;
}
