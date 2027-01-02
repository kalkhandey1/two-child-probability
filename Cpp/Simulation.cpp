#include <bits/stdc++.h>
using namespace std;
/*-------------------------------------------------------------------------------------------*/
#define endl "\n"
#define fo                                                                     \
  for (int i = 0; i < n; i++) {                                                \
  }
#define pb push_back
#define ll long long
#define pll pair<ll, ll>
#define all(x) (x).begin(), (x).end()
#define fast_io                                                                \
  ios_base::sync_with_stdio(false);                                            \
  cin.tie(NULL);
#ifndef ONLINE_JUDGE
#define debugMode()                                                            \
  freopen("input.txt", "r", stdin);                                            \
  freopen("output.txt", "w", stdout);
#else
#define debugMode()
#endif

/*-------------------------------------------------------------------------------------------*/

void solve() {
  ll n;
  cin >> n;
  ll valid = 0, bothboys = 0;
  for (int i = 0; i < n; i++) {
    ll older = rand() % 2;
    ll younger = rand() % 2;
    if (older == 1 || younger == 1) {
      valid++;
      if (older == 1 && younger == 1) {
        bothboys++;
      }
    }
  }
  cout << (double)bothboys / valid << endl;
}

int main() {
  debugMode();
  fast_io;
  int t = 1;
  cin >> t;
  while (t--) {
    solve();
  }
  return 0;
}
