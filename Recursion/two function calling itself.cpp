#include <iostream>
using namespace std;

void fun2();

void fun1()
{
    cout << "Function 1" << endl;
    fun2();
}

void fun2()
{
    cout << "Function 2" << endl;
    fun2();
}  

int main()
{
    fun1();
    return 0;
}
??