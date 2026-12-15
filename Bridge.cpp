#include <iostream>
#include <memory>
#include <string>
using namespace std;

//Implementor
class Color {
public:
    virtual string fill() const = 0;
    virtual ~Color() = default;
};

//Concrete Implementors
class RedColor : public Color {
public:
    string fill() const override {
        return "Red";
    }
};

class BlueColor : public Color {
public:
    string fill() const override {
        return "Blue";
    }
};

//Abstraction 
class Shape {
protected:
    unique_ptr<Color> m_color;

public:
    explicit Shape(unique_ptr<Color> color) : m_color(move(color)) {}
    virtual void draw() const = 0;
    virtual ~Shape() = default;
};

//Refined Abstractions
class Circle : public Shape {
public:
    explicit Circle(unique_ptr<Color> color) : Shape(move(color)) {}

    void draw() const override {
        cout << "Drawing Circle filled with " << m_color->fill() << " color.\n";
    }
};

class Square : public Shape {
public:
    explicit Square(unique_ptr<Color> color) : Shape(move(color)) {}

    void draw() const override {
        cout << "Drawing Square filled with " << m_color->fill() << " color.\n";
    }
};


int main() {
    Shape* redCircle = new Circle(make_unique<RedColor>());
    redCircle->draw();

    Shape* blueSquare = new Square(make_unique<BlueColor>());
    blueSquare->draw();

    delete redCircle;
    delete blueSquare;
}