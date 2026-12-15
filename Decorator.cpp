#include <iostream>
#include <memory>
using namespace std;

// Component
class Coffee {
public:
    virtual string getDescription() const = 0;
    virtual double getCost() const = 0;

    virtual ~Coffee() = default;
};

// Concrete Component
class SimpleCoffee : public Coffee {
public:
    string getDescription() const override {
        return "Simple Coffee";
    }

    double getCost() const override {
        return 2.0;
    }
};

// Base Decorator
class CoffeeDecorator : public Coffee {
protected:
    unique_ptr<Coffee> coffee;

public:
    explicit CoffeeDecorator(unique_ptr<Coffee> c)
        : coffee(move(c)) {}
};

// Concrete Decorator 1
class MilkDecorator : public CoffeeDecorator {
public:
    using CoffeeDecorator::CoffeeDecorator;

    string getDescription() const override {
        return coffee->getDescription() + " + Milk";
    }

    double getCost() const override {
        return coffee->getCost() + 0.5;
    }
};

// Concrete Decorator 2
class SugarDecorator : public CoffeeDecorator {
public:
    using CoffeeDecorator::CoffeeDecorator;

    string getDescription() const override {
        return coffee->getDescription() + " + Sugar";
    }

    double getCost() const override {
        return coffee->getCost() + 0.2;
    }
};

// Client
int main() {
    unique_ptr<Coffee> myCoffee =
        make_unique<SimpleCoffee>();

    myCoffee = make_unique<MilkDecorator>(
        move(myCoffee)
    );

    myCoffee = make_unique<SugarDecorator>(
        move(myCoffee)
    );

    cout << myCoffee->getDescription() << endl;
    cout << "Total cost: $" << myCoffee->getCost() << endl;

    return 0;
}
