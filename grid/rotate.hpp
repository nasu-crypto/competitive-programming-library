/**
 * @brief グリッドを時計回りに 90 度回転したグリッドを返す。
 *
 * H 行 W 列のグリッドを回転すると、W 行 H 列のグリッドになる。
 * 回転後の (i, j) には、回転前の (H - 1 - j, i) の文字が入る。
 * 元のグリッドは変更しない。元を置き換えるときは g = rotate_cw(g); とする。
 * 反時計回りに 90 度回転するときは、3 回呼ぶ。
 *
 * 標準ライブラリの std::rotate（要素の巡回シフト）と区別するため、rotate_cw という名前にしている。
 *
 * @param g 回転するグリッド（H >= 1 かつ W >= 1。すべての行の長さが W で等しいこと）
 * @return 時計回りに 90 度回転した W 行 H 列のグリッド
 * @note 計算量 O(HW)
 */
vector<string> rotate_cw(const vector<string>& g) {
    int h = g.size();
    int w = g[0].size();

    vector<string> res(w, string(h, ' '));
    for (int i = 0; i < w; i++) {
        for (int j = 0; j < h; j++) {
            res[i][j] = g[h - 1 - j][i];
        }
    }
    return res;
}
