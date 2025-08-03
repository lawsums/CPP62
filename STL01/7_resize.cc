#include <iostream>
#include <vector>

using std::cout;
using std::endl;
using std::vector;

void test() {
    std::vector<int> c = {1, 2, 3};
    std::cout << "The vector holds: ";
    for(auto& el: c) std::cout << el << ' ';
    std::cout << '\n';
    c.resize(5);
    std::cout << "After resize up to 5: ";
    for(auto& el: c) std::cout << el << ' ';
    std::cout << '\n';
    c.resize(2);
    std::cout << "After resize down to 2: ";
    for(auto& el: c) std::cout << el << ' ';
    std::cout << '\n';
    c.resize(10, 1);
    std::cout << "After resize up to (10, 1): "; 
    // 并不是全部改为1,而是将数组扩容到10,
    // 原先不存在的部分默认值为1
    for(auto& el: c) std::cout << el << ' ';
    std::cout << '\n';

    c.assign(10, 'a');
    std::cout << "After assign to (10, 'a'): ";
    for(auto& el: c) std::cout << el << ' ';
    std::cout << '\n';
}

int main(int argc, char* argv[])
{
    test();
    return 0;
}

