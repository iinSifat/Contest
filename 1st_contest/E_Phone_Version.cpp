#include <bits/stdc++.h>
using namespace std;
int main()
{   
    int x;
    cin >> x;
    int y= x % 10; // 5
    x = x / 10;
    int z = x % 10;
    cout << "K" << z << y;

        return 0;
}