#include <iostream>
using namespace std;

class Time;

class Distance {
private:
    float meters;
    static int count;

public:
    Distance() : meters(0) { count++; }
    Distance(float m) : meters(m) { count++; }

    // Friend global operator
    friend Distance operator+(float lhs, const Distance& rhs);
    friend float operator/(const Distance& d, const Time& t); 

    friend ostream& operator<<(ostream&, const Distance&);
    static int getCount() { return count; }
};

int Distance::count = 0;

class Time {
private:
    float seconds;
public:
    Time(float s) : seconds(s) {}

    friend float operator/(const Distance& d, const Time& t);
};

Distance operator+(float lhs, const Distance& rhs) {
    return Distance(lhs + rhs.meters);
}

float operator/(const Distance& d, const Time& t) {
    return d.meters / t.seconds;
}

ostream& operator<<(ostream& out, const Distance& d) {
    out << d.meters << " meters";
    return out;
}

int main() {
    Distance d1(100), d2(50);
    Time t1(10);

    Distance d3 = 20 + d1;   // global operator (lhs is float)
    float speed = d3 / t1;   // friend operator using two classes

    cout << d3 << endl;
    cout << "Speed = " << speed << " m/s\n";
    cout << "Distance objects = " << Distance::getCount();
}
