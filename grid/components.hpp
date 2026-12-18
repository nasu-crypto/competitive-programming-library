/**
 * @brief グリッドの連結成分（上下左右でつながっているマスの集まり）に番号を付ける。
 *
 * 壁でないマスを、上下左右でつながっているものどうしが同じ番号になるように分ける。
 * 同じ連結成分のマスには、すべて同じ番号が入る（マスごとの通し番号ではない）。
 * そのため、2 つのマスが行き来できるかは id[a][b] == id[c][d] で分かる（どちらも壁でないとき）。
 * 番号は 0 から順に、行優先（上の行から、同じ行なら左から）で最初に見つかった順に付ける。
 *
 * 例（cnt = 2）：
 *   g:  . . # .     id:  0  0 -1  1
 *       . # # .          0 -1 -1  1
 *       # # . .         -1 -1  1  1
 * 再帰ではなく stack を使った深さ優先探索なので、マスが多くてもスタックオーバーフローしない。
 *
 * 使い方：
 *   auto [id, cnt] = grid_components(g);
 *   // cnt：連結成分の数（「島の数」など）
 *   // 各成分の大きさ：size[id[i][j]]++ を全マスで行う
 *
 * @param g グリッド（H >= 1 かつ W >= 1。すべての行の長さが W で等しいこと）
 * @param wall 壁を表す文字（省略時は '#'）。それ以外の文字のマスはすべて通れる
 * @return {id, cnt}。id は H 行 W 列の表で、id[i][j] は (i, j) の成分の番号（0 以上 cnt 未満）。壁は -1。
 *         cnt は連結成分の数
 * @note 計算量 O(HW)
 */
pair<vector<vector<int>>, int> grid_components(const vector<string>& g, char wall = '#') {
    const int dy[4] = {-1, 0, 0, 1};
    const int dx[4] = {0, -1, 1, 0};

    int h = g.size();
    int w = g[0].size();

    vector<vector<int>> id(h, vector<int>(w, -1));
    int cnt = 0;

    for (int si = 0; si < h; si++) {
        for (int sj = 0; sj < w; sj++) {
            if (g[si][sj] == wall || id[si][sj] != -1) {
                continue;
            }

            stack<pair<int, int>> st;
            id[si][sj] = cnt;
            st.push({si, sj});

            while (!st.empty()) {
                auto [y, x] = st.top();
                st.pop();

                for (int d = 0; d < 4; d++) {
                    int ny = y + dy[d];
                    int nx = x + dx[d];
                    if (ny < 0 || ny >= h || nx < 0 || nx >= w) {
                        continue;
                    }
                    if (g[ny][nx] == wall || id[ny][nx] != -1) {
                        continue;
                    }
                    id[ny][nx] = cnt;
                    st.push({ny, nx});
                }
            }
            cnt++;
        }
    }
    return {id, cnt};
}
