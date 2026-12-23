#include <bits/stdc++.h>

using ll = long long;
using ld = long double;
using uint = unsigned int;
using ull = unsigned long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    ll n = 0,m = 0;
    std::cin >> n >> m;
    std::vector<ll>a(n,0);
    std::vector<ll> dp(m + 1,0);
    std::vector<ll> ndp(m + 1,0);
    dp[0] = 1;
    for(ll i = 0;i < n;i ++){
        std::cin >> a[i];
    }
    const ll MOD = 1000007;
    for(ll i = 0;i < n;i ++){
        ll c = std::min(a[i],m);
        ll window = 0;
        for(ll j = 0;j <= m;j ++){
            window += dp[j];
            if(window >= MOD) window -= MOD;
            if(j - c - 1 >= 0){
                window -= dp[j - c - 1];
                if(window < 0) window += MOD;
            }
            ndp[j] = window;
        }
        dp.swap(ndp);
    }
    std::cout << dp[m] << '\n';
    return 0;
}