#include <iostream>
using namespace std;

unsigned long long fibonacci(int num);

int main()
{
    int n;
    cin >> n;

    unsigned long long result = fibonacci(n);
    cout << result << endl;

    return 0;
}

unsigned long long fibonacci(int num)
{
    if (num <= 2)
    {
        return 1;
    }
    else
    {
        return fibonacci(num - 1) + fibonacci(num - 2);
    }
}