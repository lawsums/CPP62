#include "templete.h"
#include <atomic>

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
    vector<int> vec = {1, 2, 3, 4, 5};
    display(vec);

    vector<int> vec2 = {};
    vec2.reserve(10);
    vec2[0] = 10;
    display(vec2);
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

