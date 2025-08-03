#include <unordered_map>
#include <list>
#include <iostream>

using std::cout;
using std::endl;
using std::list;

void show_arr(list<int>& number) ;

void test() {
    list<int> number = {1, 5, 5, 5, 9, 2, 4, 6, 8, 10};

    show_arr(number);
        
    // for (auto it = number.begin(); it != number.end(); it++) {
    //     // 因为删除一个元素之后后面的元素会顶替原先的位置,所以当前的位置需要继续判断
    //     while (*it == 5) {number.erase(it);}    // 不是if 而应该是while 
    // }

    
    for (auto it = number.begin(); it != number.end(); ) {
        // 因为删除一个元素之后后面的元素会顶替原先的位置,所以当前的位置需要继续判断
        if (*it == 5) {
            it = number.erase(it);
        }   else {
            it++;
        }
    }

    show_arr(number);

}

int main(int argc, char* argv[])
{
    test();
    return 0;
}

void show_arr(list<int>& number) {
    for (auto it = number.begin(); it != number.end(); it++) {
        cout << *it << ' ';
    }
    cout << endl;
}


