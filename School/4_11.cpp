#include <iostream>

using namespace std;

int main()
{
    int sum = 0;

    for (int i = 100; i <= 999; i++)
    {
        int dig1 = i % 10, computedi = i / 10, dig2 = computedi % 10;

        if (dig1 == 8 && dig2 == 8)
        {
            sum += i;
        }
    }

    cout << "Άθροισμα= " << sum;

    system("pause");
    
    return 0;
}