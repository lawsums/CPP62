#include "templete.h"
#include <utility>

using std::cout;
using std::endl;
using std::set;
using std::vector;
using std::string;
using std::ostream;

// 注意：如果你使用 C++20 并想用 ranges，请确保已启用 -std=c++20
namespace views = std::views;


// 函数声明
template <typename T>
void display(T& container);

void func(int x1, int x2, int x3, int &x4, int x5) {
    cout << "x1 = " << x1 << endl
         << "x2 = " << x2 << endl
         << "x3 = " << x3 << endl
         << "x4 = " << x4 << endl
         << "x5 = " << x5 << endl;
    
}

void test() {
    int number = 100;
    using namespace std::placeholders;

    // 占位符的整体代表的是函数的形参
    // 占位符的数字代表函数的实参位置
    cout << "使用bind方式去绑定函数" << endl;
    auto f1 = bind(func, 10, _1, _2, std::ref(number),number);
    // f1(1, 2, 3, 4, 5);
    number = 111;
    f1(1, 2);

    cout << "使用lambda表达式方式去绑定函数" << endl;
    auto f2 = [&](int x2, int x3) {
        func(100, x2, x3, number, number);
    };
    number = 222;
    f2(1, 2);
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

