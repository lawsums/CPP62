#include <iostream>
#include <list>

using std::cout;
using std::endl;
using std::list;

template <typename Container>
void display(const Container& con) ;

template <typename Container>
void show(const Container& con);

void test() {
    list<int> number = {1, 3, 5, 7, 9, 8, 6, 4, 2};
    show(number);

    number.push_back(0);
    show(number);

    number.clear();
    show(number);
}

int main()
{
    test();
    return 0;
}


template <typename Container>
void display(const Container& con) {
    for (const auto& elem : con) {
        cout << elem << "  ";
    }
    cout << endl;
}

template <typename Container>
void show(const Container& con) {
    cout << "当前数组长度(size)为：" << con.size() << endl;  
    cout << "当前数组状态为：";
    display(con);
    cout << endl;
}
