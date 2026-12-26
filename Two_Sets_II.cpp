#include <bits/stdc++.h>
using namespace std;

using ll = long long;

const ll MOD1 = 1e9 + 7;
const ll MOD2 = 1e9 + 9;
const ll BASE = 911382323;

struct Hash {
    ll h1, h2;
    int len;

    bool operator==(const Hash& other) const {
        return h1 == other.h1 && h2 == other.h2 && len == other.len;
    }
};

struct HashCmp {
    size_t operator()(const Hash& h) const {
        return ((h.h1 * 1000003 + h.h2) * 1000003 + h.len);
    }
};

struct Hasher {
    vector<ll> p1, p2, h1, h2;

    Hasher(string &s) {
        int n = s.size();

        p1.resize(n + 5);
        p2.resize(n + 5);
        h1.resize(n + 1);
        h2.resize(n + 1);

        p1[0] = p2[0] = 1;

        for (int i = 1; i <= n + 2; i++) {
            p1[i] = (p1[i - 1] * BASE) % MOD1;
            p2[i] = (p2[i - 1] * BASE) % MOD2;
        }

        for (int i = 0; i < n; i++) {
            int x = s[i] - '0' + 1;
            h1[i + 1] = (h1[i] * BASE + x) % MOD1;
            h2[i + 1] = (h2[i] * BASE + x) % MOD2;
        }
    }

    Hash sub(int l, int r) { // [l,r)
        return {
            (h1[r] - h1[l] * p1[r-l] % MOD1 + MOD1) % MOD1,
            (h2[r] - h2[l] * p2[r-l] % MOD2 + MOD2) % MOD2,
            r-l
        };
    }

    Hash single(char c) {
        int x = c - '0' + 1;
        return {x % MOD1, x % MOD2, 1};
    }

    Hash merge(Hash a, Hash b) {
        return {
            (a.h1 * p1[b.len] + b.h1) % MOD1,
            (a.h2 * p2[b.len] + b.h2) % MOD2,
            a.len + b.len
        };
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;

    while (T--) {
        string s;
        cin >> s;

        vector<char> c;
        vector<int> len;

        for (char x : s) {
            if (c.empty() || c.back() != x) {
                c.push_back(x);
                len.push_back(1);
            } else {
                len.back()++;
            }
        }

        string comp(c.begin(), c.end());
        int m = comp.size();

        Hasher hs(comp);

        unordered_set<Hash, HashCmp> ans;

      
        ans.insert(hs.sub(0, m));

      
        for (int i = 1; i + 1 < m; i++) {
            if (len[i] == 1) {
                Hash cur = hs.sub(0, i - 1);
                cur = hs.merge(cur, hs.sub(i - 1, i));
                cur = hs.merge(cur, hs.sub(i + 2, m));
                ans.insert(cur);
            }
        }

       
        for (int i = 0; i < m; i++) {
            if (len[i] >= 3) {
                Hash cur = hs.sub(0, i + 1);

                char opp = (comp[i] == '0' ? '1' : '0');

                cur = hs.merge(cur, hs.single(opp));
                cur = hs.merge(cur, hs.single(comp[i]));
                cur = hs.merge(cur, hs.sub(i + 1, m));

                ans.insert(cur);
            }
        }

        cout << ans.size() << '\n';
    }

    return 0;
}