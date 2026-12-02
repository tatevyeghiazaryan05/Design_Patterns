#include <iostream>
#include <vector>
#include <algorithm>
#include <string>


class IObserver {
    public:
        virtual ~IObserver() = default;
        virtual void onNotify(const std::string& event, int value) = 0;
};


class Subject {
    public:
        virtual ~Subject() = default;

        void subscribe(IObserver* observer) {
            if (!observer) return;
            if (std::find(m_observers.begin(), m_observers.end(), observer) == m_observers.end()) {
                m_observers.push_back(observer);
            }
        }

        void unsubscribe(IObserver* observer) {
            m_observers.erase(
                std::remove(m_observers.begin(), m_observers.end(), observer),
                m_observers.end()
            );
        }

    protected:
        void notify(const std::string& event, int value) {
            auto snapshot = m_observers;
            for (IObserver* obs : snapshot) {
                if (obs)
                    obs->onNotify(event, value);
            }
        }

    private:
        std::vector<IObserver*> m_observers;
};


class Sensor : public Subject {
    public:
        void setTemperature(int temp) {
            if (m_temperature == temp) return;
            m_temperature = temp;
            notify("TEMP_CHANGED", m_temperature);
        }

        int getTemperature() const { return m_temperature; }

    private:
        int m_temperature = 0;
};


class ConsoleDisplay : public IObserver {
    public:
        void onNotify(const std::string& event, int value) override {
            std::cout << "[Display] " << event << " -> " << value << " C\n";
        }
};

class AlertSystem : public IObserver {
    public:
        explicit AlertSystem(int threshold) : m_threshold(threshold) {}

        void onNotify(const std::string& event, int value) override {
            if (event == "TEMP_CHANGED" && value > m_threshold) {
                std::cout << "[ALERT] Temperature exceeded " << m_threshold << " C! Current: " << value << "\n";
            }
        }

    private:
        int m_threshold;
};

int main() {
    Sensor sensor;
    ConsoleDisplay display;
    AlertSystem alert(30);

    sensor.subscribe(&display);
    sensor.subscribe(&alert);

    sensor.setTemperature(24);
    sensor.setTemperature(35);

    sensor.unsubscribe(&alert);
    sensor.setTemperature(40);

    return 0;
}