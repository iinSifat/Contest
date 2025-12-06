#include <bits/stdc++.h>
using namespace std;
int main()
{
    int test;
    cin >> test;
    for (int i = 0; i < test; i++)
    {
        int N;
        cin >> N;
        string str;

        cin >> str;

        int count = 0;
        for (int j = 0; j < N; j++)
        {

            if (str[j] =='0')
            {
               if(str[j-1]=='1'){
                   str[j] = '1';
               }
            
            }
            
        }
        int bird_cnt = 0;
        for(int k= 0; k<N; k++){
               if(str[k]=='0'){
                   bird_cnt++;
               }
            }
        
        cout << bird_cnt << endl;
    }
    return 0;
}