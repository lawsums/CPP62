#include <iostream>
#include <vector>
#include <list>
#include <ranges>
#include <ostream>

using std::cout;
using std::endl;
using std::list;
using std::vector;
using std::ostream;

// 注意：如果你使用 C++20 并想用 ranges，请确保已启用 -std=c++20
namespace views = std::views;

// 函数声明
template <typename T>
void display(T& container);

void test() {
    cout << "hello world" << endl;

    vector<int> vec = {1, 2, 3, 4, 5};
    list<int> lst = {10, 20, 30, 40, 50};

    display(vec);
    display(lst);
}

int main(int argc, char* argv[]) {
    test();
    return 0;
}

// 显示容器内容的函数
template <typename T>
void display(T& container) {
    for (const auto& elem : container) {
        cout << elem << "  ";
    }
    cout << endl;
}

