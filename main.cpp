#include <iostream>
#include <windows.h>
using namespace std;


const double PI = 3.14159265358979323846;

class GeometricFigure {
protected:
    string name;

public:
    GeometricFigure(const string& n = "Фігура") : name(n) {}
    virtual ~GeometricFigure() {} 

    virtual double area() const = 0;       
    virtual double perimeter() const = 0;  

    string getName() const { return name; }

    virtual void display() const {
        cout << "Фігура: " << name << endl;
    }
};


class Circle : public GeometricFigure {
private:
    double radius;

public:
    Circle(double r = 0) : GeometricFigure("Коло"), radius(r) {}

    void setRadius(double r) { radius = r; }
    double getRadius() const { return radius; }

    double area() const override {
        return PI * radius * radius;
    }

    double perimeter() const override {
        return 2 * PI * radius;
    }

    void display() const override {
        cout << "Фігура: " << name << ", Радіус: " << radius << endl;
        cout << "Площа = " << area() << endl;
        cout << "Периметр = " << perimeter() << endl;
    }
};


int main() {

    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    setlocale(LC_ALL, "ukr");

    double r;
    cout << "Введіть радіус кола: ";
    cin >> r;


    GeometricFigure* fig = new Circle(r);
    fig->display();

    delete fig;
    return 0;
}

