#include <iostream>
#include <iterator>
#include <vector>

using std::cout;
using std::endl;
using std::vector;
using std::ostream;

class Complex {
public:
    Complex(int x, int y, std::string name) 
        : x_(x), y_(y), name_(std::move(name)) {}

    int x_, y_;
    std::string name_;
};

ostream& operator << (ostream& os, const Complex& com) {
    os << "(" << com.x_ << "," << com.y_ << ") "
        << com.name_;
    return os;
}

void test() {
    vector<Complex> vec;
    vec.push_back(Complex(1, 2, "test"));
    for (auto& elem : vec) {
        cout << elem << "  ";
    }
    cout << endl;


    vec.emplace_back(1, 2, "test");
    for (auto& elem : vec) {
        cout << elem << "  ";
    }
    cout << endl;


}

int main(int argc, char* argv[])
{
    test();
    return 0;
}

