#include <iostream>
#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        string s;
        cin >> s;
        ll pos;
        cin >> pos;
        pos--;
        
        stack<char> st;
        int len = s.length();
        

        string ans;
        if (pos < len)
        {
            cout << s[pos] ;
            continue;
        }
        bool flag = false;
        for (auto ch : s)
        {
            while (!flag && !ans.empty() && ans.back() > ch)
            {
                pos -= len;
                len--;
                    ans.pop_back();
                if (pos < len)
                {
                    flag = true;
                }
            }
            ans.push_back(ch);
        }

        while (len > 0 && pos >= len)
        {
            ans.pop_back();
            pos -= len;
            --len;
        }
        cout << ans[pos];
    }
}