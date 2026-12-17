//////Constants//////////////////////////////////////////////////////////////////////////

#include <cmath>
const int MOD = 1e9 + 3;
const int INF = 987654321;
const long long LINF = 987654321987654321LL;
const int SZ = 262144;
const double PI = acos(-1);

//////Custom Preprocessor Directives/////////////////////////////////////////////////////

#include <iostream>
#include <vector>
#include <algorithm>
#include <cstring>
#define endl '\n'
#define FastIO std::ios::sync_with_stdio(false); cin.tie(0);

/////////////////////////////////////////////////////////////////////////////////////////

using namespace std;

int n, m, ans = 0;
int sdp[1001][1001];

void dp() {
  for (int i = 1;i <= m;i++) {
    for (int j = 2;j <= n;j++) {
      sdp[i][j] += sdp[i][j - 1] + sdp[i - 1][j - 2];
      sdp[i][j] %= MOD;
    }
  }
}

void solve() {
  cin >> n >> m;

  for (int i = 0;i <= n;i++)
    sdp[0][i] = 1;
  dp();
  ans += sdp[m][n];

  memset(sdp, 0, sizeof(sdp));

  sdp[1][1] = 1;
  dp();
  ans += sdp[m][n - 1];
  ans %= MOD;

  cout << ans;
}

int main() {
  FastIO;
  int testcase = 1;
  //cin >> testcase;
  for (int tc = 1;tc <= testcase;tc++) {
    solve();
  }
}
