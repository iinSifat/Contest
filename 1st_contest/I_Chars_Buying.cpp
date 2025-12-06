#include <bits/stdc++.h>
using namespace std;
int main()
{
    int test;
    cin >> test;
    for(int i= 0; i<test; i++){
        int w, p, k;
        cin >> w >> p >> k;
        int style = 0;
        if(k<=w){
            style = k * 2;
        }
        else if(k>w){
            style = w * 2 + (k-w)*1;

        }

        cout << style << endl;
    }
    return 0;
}