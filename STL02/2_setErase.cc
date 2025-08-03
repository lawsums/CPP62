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
    set<int> number = {1, 3, 5, 7, 9, 10, 12, 14, 15, 16, 18, 20};
    display(number);
    for (auto it = number.begin(); it != number.end(); ) {
        if (*it % 2) { // 如果是奇数的话
            it = number.erase(it);     
        } else {
            it++;
        }
    }
    // 
    display(number);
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

