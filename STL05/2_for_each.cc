#include "templete.h"

using std::cout;
using std::endl;
using std::set;
using std::vector;
using std::ostream;
using std::for_each;

// 注意：如果你使用 C++20 并想用 ranges，请确保已启用 -std=c++20
namespace views = std::views;


// 函数声明
template <typename T>
void display(T& container);

void func(int value) {
    value++;
    cout << value << "  ";
}

void test() {
    // 非修改式算法
    vector<int> vec = {1, 2, 8, 91, 3, 7};
    // lambda表达式
    for_each(vec.begin(), vec.end(), [](int& value){
           ++value;
            cout <<  value << "  ";
             });

    cout << endl;
    display(vec);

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

