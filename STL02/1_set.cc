#include "templete.h"
#include <math.h>
#include <vector>

using std::cout;
using std::endl;
using std::vector;
using std::set;

// 注意：如果你使用 C++20 并想用 ranges，请确保已启用 -std=c++20
namespace views = std::views;

// 函数声明
template <typename T>
void display(T& container);

void test() {
    // set的特征
    // 1.存放的是key类型,key的值是唯一的,不能重复
    // 2.默认情况下,按照key值升序排列
    set<int> number = {1, 4, 8, 7, 5, 4, 3, 7, 8, 9};
    display(number);

    // int count(int val);
    cout << number.count(1) << endl; // 计算是否存在该元素

    // set<int>::iterator find(int val);
    auto it = number.find(6); // 查找该元素的索引
    if (it == number.end()) {
        cout << "该元素不存在于set中" << endl;
    } else {
        cout << "该元素存在于set中" << endl;
    }

    // pair<iteraotr, bool> insert(const value_type& value);
    cout << "set的插入操作" << endl;
    auto ret = number.insert(2);
    if (ret.second) {
        cout << "插入成功" << *ret.first << endl;
    } else {
        cout << "插入失败，该元素已存在" << endl;
    }
    display(number);

    // 按照迭代器范围插入
    cout << '\n' << '\n';
    vector<int> vec = {4, 10, 6, 7, 20, 3};
    number.insert(vec.begin(), vec.end());
    display(number);

    // 
    number.insert({30, 40, 50});
    display(number);

    cout << endl << "set的删除操作" << endl;
    auto it2 = number.end();
    --it2;
    --it2;
    --it2;
    cout << "*it2=" << *it2 << endl; 
    auto it3 = number.erase(it2);
    cout << "*it2=" << *it2 << endl; 
    cout << "*it3:*erase(it2)=" << *it3 << endl;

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

