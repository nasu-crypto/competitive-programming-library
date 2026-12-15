/**
 * @brief グリッド上で幅優先探索を行い、始点からの最短距離を返す。
 *
 * 上下左右の 4 方向に 1 マスずつ移動でき、1 回の移動の距離を 1 とする。
 * 始点を複数指定したときは、最も近い始点からの距離を求める（多始点 BFS）。
 * 文字が wall のマスには入れない。それ以外の文字のマスはすべて通れる。
 *
 * 最短経路の向きが必要なときは、各マスから距離が 1 小さい隣のマスへ進めばよい。
 *
 * @param g 探索するグリッド（H >= 1 かつ W >= 1。すべての行の長さが W で等しいこと）
 * @param starts 始点の (行, 列) の一覧（グリッドの範囲内で、壁でないこと。重複してもよい）
 * @param wall 壁を表す文字（省略時は '#'）
 * @return H 行 W 列の距離の表。dist[i][j] は (i, j) までの最短距離。到達できないマスと壁は -1
 * @note 計算量 O(HW)
 */
vector<vector<int>> grid_bfs(const vector<string>& g, const vector<pair<int, int>>& starts, char wall = '#') {
    const int dy[4] = {-1, 0, 0, 1};
    const int dx[4] = {0, -1, 1, 0};

    int h = g.size();
    int w = g[0].size();

    vector<vector<int>> dist(h, vector<int>(w, -1));
    queue<pair<int, int>> q;
    for (auto [y, x] : starts) {
        if (dist[y][x] == -1) {
            dist[y][x] = 0;
            q.push({y, x});
        }
    }

    while (!q.empty()) {
        auto [y, x] = q.front();
        q.pop();

        for (int d = 0; d < 4; d++) {
            int ny = y + dy[d];
            int nx = x + dx[d];
            if (ny < 0 || ny >= h || nx < 0 || nx >= w) {
                continue;
            }
            if (g[ny][nx] == wall || dist[ny][nx] != -1) {
                continue;
            }
            dist[ny][nx] = dist[y][x] + 1;
            q.push({ny, nx});
        }
    }
    return dist;
}
