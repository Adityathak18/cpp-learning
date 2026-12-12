
#include <iostream>
using namespace std;

int sub(int first, int second)
{
    return first - second;
}

int main()
{
    int n1, n2;

    cin >> n1 >> n2;

    cout << sub(n1, n2) << endl;
    cout << sub(n2, n1) << endl;

    return 0;
}
