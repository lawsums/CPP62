#include "templete.h"
#include <utility>

using std::cout;
using std::endl;
using std::set;
using std::map;
using std::vector;
using std::string;
using std::ostream;
using std::pair;
using std::make_pair;
// using namespace std;

// 注意：如果你使用 C++20 并想用 ranges，请确保已启用 -std=c++20
namespace views = std::views;


// 函数声明
template <typename T>
void display(T& container);

void test() {
    // map的特征
    // 1.存放key, value键值对
    // 2.默认情况下按照key进行升序排列
    // 3.底层使用红黑树
    map<int, string> mp = {
        // 如何构建pair类型
        pair<int, string>(1, "hello"),
        pair<int, string>(2, "world"),
        make_pair(3, "beijing"),
        make_pair(4, "nanjing"),
        {5, "wuhan"},
    };

    display(mp);

    cout << "map的查找" << endl;
    size_t cnt = mp.count(5);
    cout << "cnt = " << cnt << endl;

    auto it = mp.find(2);
    if (it != mp.end()) {
        cout << "该元素存在" << it->first 
             << ", " << it->second << endl;
    } else {
        cout << "该元素不存在" << endl;
    }
}

int main(int argc, char* argv[]) {
    test();
    return 0;
}

// 显示容器内容的函数
template <typename T>
void display(T& container) {
    for (const auto& elem : container) {
    cout << "[" << elem.first << ", " << elem.second << "]\n";
    }
    cout << endl;
}

