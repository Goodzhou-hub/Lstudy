#include <iostream>
using namespace std;

class Date
{
public:         // 1. 从 public: 到下一个限定符之前，成员类外可以直接访问
    void Init(int year, int month, int day);// 2. 类内只声明，不写函数体
    void Print();

private:        // 3. 从 private: 到 } 结束，成员类外不能直接访问
    int _year;
    int _month;
    int _day;
};

// 4. 类外定义成员函数：必须加 类名:: 指明它属于哪个类域
void Date::Init(int year, int month, int day)
{
    _year = year;
    _month = month;
    _day = day;
}

void Date::Print()
{
    cout << _year << "/" << _month << "/" << _day << endl;
}

int main()
{
    Date d;
    d.Init(2024, 3, 31);   // 5. public 成员函数，类外能直接调
    d.Print();             // 输出 2024/3/31

    //d._year = 2025;
    return 0;
}