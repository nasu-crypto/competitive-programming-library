/**
 * @brief 木を深さ優先探索し、始点から各頂点への距離（通る辺の数）を返す。
 *
 * 頂点が一直線に並ぶ木でもスタックオーバーフローしないよう、再帰ではなく stack を使う。
 *
 * 木の直径（最も長い道の辺の数）は、2 回呼ぶと求められる。
 *   auto d1 = tree_dfs(tree, 1);
 *   int u = max_element(d1.begin(), d1.end()) - d1.begin();  // 最も長い道の片方の端
 *   auto d2 = tree_dfs(tree, u);
 *   int diameter = *max_element(d2.begin(), d2.end());
 *
 * @param tree 木の隣接リスト。辺 (a, b) は tree[a] と tree[b] の両方に入れること。
 *             頂点番号は 0 始まりでも 1 始まりでもよい（1 始まりならサイズを N + 1 にする）
 * @param start 始点の頂点番号（tree の範囲内であること）
 * @return tree と同じ長さの配列。dist[v] は start から v までの距離。到達できない頂点は -1
 * @note 計算量 O(N)
 * @note 閉路のあるグラフでは、dist は最短距離になるとは限らない（最短距離には BFS を使う）
 */
vector<int> tree_dfs(const vector<vector<int>>& tree, int start) {
    vector<int> dist(tree.size(), -1);
    stack<int> st;

    dist[start] = 0;
    st.push(start);

    while (!st.empty()) {
        int v = st.top();
        st.pop();

        for (int next : tree[v]) {
            if (dist[next] != -1) {
                continue;
            }
            dist[next] = dist[v] + 1;
            st.push(next);
        }
    }
    return dist;
}
