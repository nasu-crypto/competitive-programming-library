/**
 * @brief ダイクストラ法で、始点から各頂点への最短距離を返す。
 *
 * 辺のコストはすべて 0 以上であること（負のコストがあると正しく求まらない）。
 * 無向グラフのときは、両方の頂点に辺を追加しておく。
 * 頂点の番号が 1 から始まるときは、graph の大きさを N + 1 にする（graph[0] は空のまま）。
 *
 * 例：辺 a - b（コスト c）の無向グラフ
 *   vector<vector<pair<int, int>>> graph(n + 1);
 *   graph[a].push_back({b, c});
 *   graph[b].push_back({a, c});
 *   auto dist = dijkstra(graph, 1);
 *
 * @tparam T 辺のコストの型（int または long long。引数から自動で決まる）
 * @param graph 隣接リスト。graph[v] は、v から出る辺の {行き先, コスト} の一覧
 * @param start 始点（0 <= start < graph.size()）
 * @return 距離の一覧。dist[v] は start から v への最短距離。到達できない頂点は -1
 * @note 計算量 O((V + E) log V)。距離は long long に収まること
 */
template <class T> vector<long long> dijkstra(const vector<vector<pair<int, T>>>& graph, int start) {
    using Item = pair<long long, int>;  // {距離, 頂点}。距離を先頭に置くと、距離の順に並ぶ

    vector<long long> dist(graph.size(), -1);
    priority_queue<Item, vector<Item>, greater<Item>> q;
    dist[start] = 0;
    q.push({0, start});

    while (!q.empty()) {
        auto [d, v] = q.top();
        q.pop();

        // 後でもっと短い距離が見つかっていたら、古い情報なので捨てる
        if (d > dist[v]) {
            continue;
        }

        for (auto [next, cost] : graph[v]) {
            long long next_dist = d + cost;
            if (dist[next] != -1 && dist[next] <= next_dist) {
                continue;
            }
            dist[next] = next_dist;
            q.push({next_dist, next});
        }
    }
    return dist;
}
