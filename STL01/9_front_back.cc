#include <ranges>
#include <iostream>
#include <vector>
#include <algorithm>

using std::cout;
using std::endl;
using std::vector;
namespace views = std::views;

void test() {
    // vector<int> vec = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    auto range = views::iota(1, 11);  // 生成 1~10
    vector<int> vec(range.begin(), range.end());

    for (const auto& elem : vec) {
        cout << elem << "  ";
    }
    cout << endl;

    cout << "首位元素：" << vec.front() << endl;
    cout << "末尾元素：" << vec.back() << endl;
    
}

int main(int argc, char* argv[])
{
    test();
    return 0;
}

