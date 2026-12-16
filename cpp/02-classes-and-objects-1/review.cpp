#include <iostream>
using namespace std;

// ===== 1. 缺省参数 =====
void Func1(int a = 10, int b = 20, int c = 30) //全缺省
{
    cout << "Func1: " << a << " " << b << " " << c << endl;
}

void Func2(int a, int b = 10, int c = 20)   //半缺省
{
    cout << "Func2: " << a << " " << b << " " << c << endl;
}


// ===== 2. 函数重载 =====
int Add(int left, int right)
{
    return right + left;
}
double Add(double left, double right)
{
    return left + right;
}

void f() { cout << "f()" << endl; }
void f(int a) { cout << "f(int a)" << endl; }
void f(int a, char b) { cout << "f(int a, char b)" << endl; }
void f(char b, int a) { cout << "f(char b, int a)" << endl; }

// ===== 3. 引用 =====
void Swap(int& rx, int& ry)
{
    int tmp = rx;
    rx = ry;
    ry = tmp;
}

int main()
{
    // 1) 缺省参数：不传 / 传一部分 / 全传
    Func1();
    Func1(1);
    Func1(1,2);
    Func2(100);
    Func2(100,200);

    // 2) 重载：编译器按实参挑的是哪一个？
    cout << Add(10,20) << endl;
    cout << Add(10.2, 20.2) << endl;
    f();
    f(10);
    f(10,'a');
    f('a', 10);

    // 3) 引用：b、c 都是 a 的别名
    int a = 0;
    int& b = a;
    int& c = a;
    ++c;
    cout << "a=" << a << " b=" << b << " c=" << c << endl;
    cout << "&a=" << &a << "  &b=" << &b << "  &c=" << &c << endl;

    int x = 0, y = 1;
    Swap(x, y);
    cout << "x=" << x << " y=" << y << endl;

    double d = 12.34;
    const int& rd = d;      // 先猜：打印多少？
    cout << "rd=" << rd << endl;
    return 0;
}