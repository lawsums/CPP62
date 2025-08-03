#include "templete.h"
#include <cstdint>
#include <math.h>
#include <vector>

using std::cout;
using std::endl;
using std::vector;
using std::multiset;

// 注意：如果你使用 C++20 并想用 ranges，请确保已启用 -std=c++20
namespace views = std::views;

// 函数声明
template <typename T>
void display(T& container);

void test() {
    // multiset的特征
    // 1.存放的是key类型,key的值是不唯一的,不能重复
    // 2.默认情况下,按照key值升序排列
    // 3.底层实现是红黑树
    multiset<int> number = {1, 4, 8, 7, 5, 4, 3, 7, 8, 9};
    display(number);

    // int count(int val);
    auto need_count = 1;
    cout << "有" << number.count(need_count) << "个" << need_count << endl; // 计算是否存在该元素
    need_count = 4;
    cout << "有" << number.count(need_count) << "个" << need_count << endl; // 计算是否存在该元素

    // multiset<int>::iterator find(int val);
    auto it = number.find(6); // 查找该元素的索引
    if (it == number.end()) {
        cout << "该元素不存在于multiset中" << endl;
    } else {
        cout << "该元素存在于multiset中" << endl;
    }

    // iteraotr insert(const value_type& value);
    cout << "multiset的插入操作" << endl;
    number.insert(2);
    display(number);

    // 按照迭代器范围插入
    cout << '\n' << '\n';
    vector<int> vec = {4, 10, 6, 7, 20, 3};
    number.insert(vec.begin(), vec.end());
    display(number);
     
    cout << "multiset的二分查找操作" << endl;
    auto index  = number.lower_bound(4);
    cout << "*lower_bound(4) = " << *index << endl;
    auto index2  = number.upper_bound(4);
    cout << "*upper_bound(4) = " << *index2 << endl;
    vector<int> v1(index, index2);
    display(v1);

    auto pair_index  = number.equal_range(4);
    vector<int> v2(pair_index.first, pair_index.second);
    display(v2);

    // 
    number.insert({30, 40, 50});
    display(number);

    cout << endl << "multiset的删除操作" << endl;
    // 按照指针删除
    // iterator erase( iterator pos );
    cout << "通过指针位置精确删除" << endl;
    auto it2 = number.end();
    --it2;
    --it2;
    --it2;
    cout << "*it2=" << *it2 << endl; 
    auto it3 = number.erase(it2);
    cout << "*it2=" << *it2 << endl; 
    cout << "*it3:*erase(it2)=" << *it3 << endl;
    display(number);

    cout << "通过二分查找指针之后单个删除" << endl;
    auto it4 = number.lower_bound(3);
    number.erase(it4);
    display(number);

    cout << "通过值删除所有==value的值" << endl;
    // 按照值删除
    // size_type erase( const key_type& key );
    auto delete_elem = 4;
    auto size1 = number.erase(delete_elem);
    cout << "总共删除掉" << size1 << "个" << delete_elem << endl;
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

