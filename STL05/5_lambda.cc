#include "templete.h"
#include <iterator>
#include <string>

using std::cout;
using std::endl;
using std::set;
using std::vector;
using std::string;
using std::ostream;
using std::remove_if;
using std::ostream_iterator;
using std::copy;

// 注意：如果你使用 C++20 并想用 ranges，请确保已启用 -std=c++20
namespace views = std::views;


// 函数声明
template <typename T>
void display(T& container);

bool func(int value) {
    return value > 5;
}

void test() {
    int num = 10;
    string name("wangdao");
    int age = 100; 

    vector<int> vec = {1, 3, 5, 7, 9, 4, 8, 12};
    for_each(vec.begin(), vec.end(), [](int& value) {
             cout << value << "  ";
             });
    cout << endl;

    cout << endl << "执行remove_if操作" << endl;
    // auto it = remove_if(vec.begin(), vec.end(), func);
    auto it = remove_if(vec.begin(), vec.end(), [](int value){
                        return value > 5;
                        });
    copy(vec.begin(), vec.end(), ostream_iterator<int>(cout, "  "));
    cout << endl;

    cout << endl << "接受删除后的指针作为end()然后打印" << endl;
    copy(vec.begin(), it, ostream_iterator<int>(cout, "  "));
    cout << endl;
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

