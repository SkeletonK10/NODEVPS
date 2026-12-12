//////New Type Definition////////////////////////////////////////////////////////////////

#include <complex>
typedef long long ll;
typedef std::pair<int, int> pii;
typedef std::tuple<int, int, int> tiii;
typedef std::complex<double> cpx;

//////2D Graph Search////////////////////////////////////////////////////////////////////

const int dx[] = { -1,1,0,0,1,1,-1,-1 };
const int dy[] = { 0,0,-1,1,1,-1,1,-1 };

bool inRange(int i, int j, int n, int m) {
  return 0 <= i && i < n && 0 <= j && j < m;
}

//////Custom Preprocessor Directives/////////////////////////////////////////////////////

#include <iostream>
#include <algorithm>
#include <queue>
#define endl '\n'
#define FastIO std::ios::sync_with_stdio(false); cin.tie(0);

/////////////////////////////////////////////////////////////////////////////////////////

using namespace std;

int field[301][301];
bool visited[301][301];

bool solve() {
  int n, m;
  cin >> m >> n;
  for (int i = 0;i < n;i++)
    for (int j = 0;j < m;j++)
      cin >> field[i][j];

  queue<pii> q;
  q.push({ 0,0 });
  visited[0][0] = true;
  while (!q.empty()) {
    auto [x, y] = q.front();
    q.pop();
    if (x == n - 1 && y == m - 1)
      return true;
    for (int d = 1;d < 4;d += 2) {
      int nx = x + dx[d];
      int ny = y + dy[d];
      if (inRange(nx, ny, n, m) && field[nx][ny] == 1 && !visited[nx][ny]) {
        visited[nx][ny] = true;
        q.push({ nx, ny });
      }
    }
  }
  return false;
}

int main() {
  FastIO;
  int testcase = 1;
  //cin >> testcase;
  for (int tc = 1;tc <= testcase;tc++) {
    cout << ( solve() ? "Yes" : "No" );
  }
}
