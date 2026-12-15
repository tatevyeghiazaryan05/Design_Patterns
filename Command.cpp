
#include <iostream>
#include <memory>
using namespace std;

// Receiver
class Light {
public:
    void turnOn() {
        cout << "Light is ON\n";
    }

    void turnOff() {
        cout << "Light is OFF\n";
    }
};

// Command Interface
class Command {
public:
    virtual void execute() = 0;
    virtual ~Command() = default;
};

// Concrete Command 1
class LightOnCommand : public Command {
private:
    Light& light;

public:
    explicit LightOnCommand(Light& l) : light(l) {}

    void execute() override {
        light.turnOn();
    }
};

// Concrete Command 2
class LightOffCommand : public Command {
private:
    Light& light;

public:
    explicit LightOffCommand(Light& l) : light(l) {}

    void execute() override {
        light.turnOff();
    }
};

// Invoker
class RemoteControl {
private:
    unique_ptr<Command> command;

public:
    void setCommand(unique_ptr<Command> cmd) {
        command = move(cmd);
    }

    void pressButton() {
        if (command) {
            command->execute();
        }
    }
};

// Client
int main() {
    Light livingRoomLight;
    RemoteControl remote;

    remote.setCommand(
        make_unique<LightOnCommand>(livingRoomLight)
    );

    remote.pressButton();

    remote.setCommand(
        make_unique<LightOffCommand>(livingRoomLight)
    );

    remote.pressButton();

    return 0;
}
