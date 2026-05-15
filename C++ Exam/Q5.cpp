#include <iostream>
#include <cmath>


class Shape {
public:
   
    virtual double area() const = 0;

    virtual void draw() const = 0;

    virtual ~Shape() {}
};

class Circle : public Shape {
private:
    double radius;

public:
  
    Circle(double r) : radius(r) {}

  
    double area() const override {
        return M_PI * radius * radius;
    }

    void draw() const override {
        std::cout << "Drawing a Circle with radius: " << radius << "\n";
    }
};

class Rectangle : public Shape {
private:
    double width;
    double height;

public:

    Rectangle(double w, double h) : width(w), height(h) {}

    double area() const override {
        return width * height;
    }

    void draw() const override {
        std::cout << "Drawing a Rectangle with dimensions: " << width << "x" << height << "\n";
    }
};

int main() {
    const int totalShapes = 3;

    Shape* shapes[totalShapes];

    shapes[0] = new Circle(5.0);
    shapes[1] = new Rectangle(4.0, 6.0);
    shapes[2] = new Circle(2.5);

    std::cout << "--- Rendering Shapes and Calculating Areas ---\n";

    for (int i = 0; i < totalShapes; ++i) {
        shapes[i]->draw(); 
        std::cout << "Area: " << shapes[i]->area() << "\n";
        std::cout << "------------------------------------------\n";
    }

    for (int i = 0; i < totalShapes; ++i) {
        delete shapes[i];
    }

    return 0;
}
