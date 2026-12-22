#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    
    int t;
   
    unsigned  long long int n;
    cin >> t;
    
    while (t--)
    {
       
        cin >> n;
        
        
        
        if (n < 6)
        {
            cout << "15" << endl;
        }
        else if (n % 2 != 0)
        {
            unsigned long long int result = (n + 1) * 2.5;
            cout << fixed << setprecision(0) <<result << endl;
        }
        else
        {
             unsigned long long int result= n * 2.5;
            cout << fixed << setprecision(0) <<result << endl;
        }
    }
    
    return 0;
}
