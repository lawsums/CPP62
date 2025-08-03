#include "templete.h"

using std::cout;
using std::endl;
using std::set;
using std::vector;
using std::ostream;

// 注意：如果你使用 C++20 并想用 ranges，请确保已启用 -std=c++20
namespace views = std::views;


// 函数声明
template <typename T>
void display(T& container);

void test() {
    int a = 3;
    // [] 捕获列表
    // () 函数的参数列表
    // {} 函数的函数体
    // 值捕获
    // 引用捕获
    [&a](int value) {
        ++value;
        cout << value << "  ";
        ++a;
        cout << "a = " << a << endl;
    }(100);
    cout << endl << endl;

    [a]() mutable {
        cout << "a11 = " << ++a << endl;
    }();
    
    [a]() mutable {
        cout << "a22 = " << a << endl;
    }();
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

