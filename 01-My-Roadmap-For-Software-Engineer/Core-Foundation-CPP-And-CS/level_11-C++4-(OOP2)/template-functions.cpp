#include <iostream>
using namespace std;

template <class Type1, typename Type2>

auto GetMax(Type1 num1, Type2 num2)
{
    return (num1 > num2) ? num1 : num2;
}

int main()
{

    cout << GetMax(20,10);
    cout << GetMax(10,20);
    cout << GetMax(20.5,20);

    return 0;
}
