#include <bits/stdc++.h>
using namespace std;
int main() 
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    int lft = 0, rgt = 0;
    for(int i=0; i<n; i++) 
    {
        long long x,y;
        cin >> x >> y;
        if(x < 0)
        {
            lft++;
        } 
        else
        {
            rgt++;
        }
    }
    if(lft <= 1 || rgt <= 1)
    {
        cout << "Yes" << endl;
    } 
    else
    {
        cout << "No" << endl;
    }
    return 0;
}