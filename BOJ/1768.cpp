//////New Type Definition////////////////////////////////////////////////////////////////

#include <complex>
typedef long long ll;
typedef std::pair<int, int> pii;
typedef std::tuple<int, int, int> tiii;
typedef std::complex<double> cpx;

//////Custom Preprocessor Directives/////////////////////////////////////////////////////

#include <iostream>
#include <vector>
#include <algorithm>
#define endl '\n'
#define FastIO std::ios::sync_with_stdio(false); cin.tie(0);

/////////////////////////////////////////////////////////////////////////////////////////

using namespace std;

bool solve() {
  int n;
  cin >> n;
  vector<pii> v(n);
  for (auto& [a, b] : v)
    cin >> a >> b;

  sort(v.begin(), v.end());
  int rx = v[0].first + v[n - 1].first;
  int ry = v[0].second + v[n - 1].second;
  for (int i = 0;i < n;i++) {
    int x = v[i].first + v[n - 1 - i].first;
    int y = v[i].second + v[n - 1 - i].second;
    if (x != rx || y != ry)
      return false;
  }
  return true;
}

int main() {
  FastIO;
  int testcase = 1;
  cin >> testcase;
  for (int tc = 1;tc <= testcase;tc++) {
    cout << ( solve() ? "yes" : "no" ) << endl;
  }
}
