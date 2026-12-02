#include <iostream>

using namespace std;

int main()
{
    int product = 1;

    for (int i = 10; i <= 20; i++)
    {
        if (i % 2 == 0)
        {
            product = product * i;
        }
    }

    cout << product;

    system("pause");
    
    return 0;
}