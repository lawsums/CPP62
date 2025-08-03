#include <iostream>
#include <list>
#include <algorithm>
#include <ostream>
#include <ranges>

using std::cout;
using std::endl;
using std::list;
using std::ostream;
namespace views = std::views;

template <typename T>
void display(T& container) {
    for (const auto& elem : container) cout << elem << "  ";
    cout << endl;
}

template <typename T>
ostream& operator<<(ostream& os, T& ){
    return os;
}

void test() {
    auto range = views::iota(1, 8);
    list<int> ls(range.begin(), range.end());
    
    for (const auto& elem : ls) cout << elem << "  ";
    cout << endl;

    ls.reverse();
    for (const auto& elem : ls) cout << elem << "  ";
    cout << endl;

    ls.sort();
    for (const auto& elem : ls) cout << elem << "  ";
    cout << endl;
}

int main(int argc, char* argv[])
{
    test();
    return 0;
}

