//////2D Graph Search////////////////////////////////////////////////////////////////////

const int dx[] = { -1,1,0,0,1,1,-1,-1 };
const int dy[] = { 0,0,-1,1,1,-1,1,-1 };

bool inRange(int i, int j, int n, int m) {
  return 0 <= i && i < n && 0 <= j && j < m;
}

//////Custom Preprocessor Directives/////////////////////////////////////////////////////

#include <iostream>
#include <vector>
#include <algorithm>
#include <queue>
#define endl '\n'
#define FastIO std::ios::sync_with_stdio(false); cin.tie(0);

/////////////////////////////////////////////////////////////////////////////////////////

using namespace std;

int nut[10][10], nut_add[10][10];
vector<int> tree[10][10];

void solve() {
  int N, M, K;
  cin >> N >> M >> K;
  for (int x = 0;x < N;x++) {
    for (int y = 0;y < N;y++) {
      cin >> nut_add[x][y];
      nut[x][y] = 5;
    }
  }

  for (int i = 0;i < M;i++) {
    int x, y, t;
    cin >> x >> y >> t;
    tree[x - 1][y - 1].push_back(t);
  }

  int ans = 0;
  while (K--) {
    for (int x = 0;x < N;x++) {
      for (int y = 0;y < N;y++) {
        priority_queue<int, vector<int>, greater<int>> q;
        vector<int> new_tree;
        int dead = 0;
        for (int t : tree[x][y])
          q.push(t);
        while (!q.empty()) {
          int t = q.top();
          q.pop();
          if (t <= nut[x][y]) {
            nut[x][y] -= t;
            new_tree.push_back(t + 1);
          }
          else {
            dead += t / 2;
          }
        }
        nut[x][y] += dead;
        tree[x][y] = new_tree;
      }
    }
    for (int x = 0;x < N;x++) {
      for (int y = 0;y < N;y++) {
        for (int t : tree[x][y]) {
          if (t % 5 == 0) {
            for (int d = 0;d < 8;d++) {
              int nx = x + dx[d];
              int ny = y + dy[d];
              if (inRange(nx, ny, N, N)) {
                tree[nx][ny].push_back(1);
              }
            }
          }
        }
        nut[x][y] += nut_add[x][y];
      }
    }
  }

  for (int x = 0;x < N;x++)
    for (int y = 0;y < N;y++)
      ans += tree[x][y].size();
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
