#include <bits/stdc++.h>
using namespace std;
int main()
{
    int A, B, X, Y;
    cin >> A >> B >> X >> Y;
    int messi = A * 2 + B * 1;
    int ronaldo = X * 2 + Y * 1;

    if(messi> ronaldo){
        cout << "Messi";
    }
    else if (ronaldo > messi){
        cout << "Ronaldo";
    }
    else{
        cout << "Equal";
    }

    return 0;
}