#include <iostream>
using namespace std;

union Data
{
    int Number;
    float Price;
};

int main()
{
    Data MyData;

    MyData.Number = 100;
    MyData.Price = 25.5;

    cout << MyData.Price << endl;
}
