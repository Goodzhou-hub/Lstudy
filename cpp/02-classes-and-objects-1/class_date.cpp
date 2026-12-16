#include <iostream>
using namespace std;

// 1. class 是定义类的关键字，Date 是类名，{} 里是类的主体
class Date
{
public:
    // 2. 类里的函数叫“成员函数”（方法）
    void Init(int year, int month, int day)
    {
        // 3. 成员变量前加 _ 是惯例，用来和形参 year 区分
        _year = year;
        _month = month;
        _day = day;
    }

    // 4. 成员函数可以直接用类里的成员变量
    void Print()
    {
        cout << _year << "/" << _month << "/" << _day << endl;
    }

private:
    // 5. 类里的变量叫“成员变量”（属性）
    int _year;
    int _month;
    int _day;

};// 6. ⚠️ 类定义结束的分号不能省

int main()
{
    Date d;     // 7. 用类类型创建对象 d
    d.Init(2024, 3, 31);    // 8. 对象.成员函数() 调用
    d.Print();      // 9. 应该输出什么？
    return 0;
}