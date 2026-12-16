/**
 * @brief 条件を満たす・満たさないの境目を、整数の二分探索で求める。
 *
 * 条件を満たす値 ok と、満たさない値 ng から始め、隣り合うまで間を狭める。
 * 最大値を求めるときは ok < ng、最小値を求めるときは ok > ng となるように渡す。
 *
 * 例：x * x <= 10 を満たす最大の x（答えは 3）
 *   bisect(0, 11, [&](long long x) { return x * x <= 10; });
 * 例：x * x >= 10 を満たす最小の x（答えは 4）
 *   bisect(10, 0, [&](long long x) { return x * x >= 10; });
 *
 * 標準ライブラリの std::binary_search（値の有無の判定）と区別するため、bisect という名前にしている。
 *
 * @param ok 条件を満たす値（満たすことは確認しない）
 * @param ng 条件を満たさない値（満たさないことは確認しない。探索範囲の 1 つ外側の値でもよい）
 * @param pred 値 x が条件を満たすなら true を返す関数。ok と ng の間で、結果の切り替わりが 1 回だけであること。
 *             ok と ng 自身に対しては呼ばない
 * @return 条件を満たす値のうち、最も ng に近いもの
 * @note |ok| と |ng| は 4 * 10^18 以下であること（ok + ng と ok - ng のオーバーフローを防ぐため）
 * @note 計算量 pred の呼び出しが O(log |ok - ng|) 回
 */
template <class F> long long bisect(long long ok, long long ng, F pred) {
    while (abs(ok - ng) > 1) {
        long long mid = (ok + ng) / 2;
        if (pred(mid)) {
            ok = mid;
        } else {
            ng = mid;
        }
    }
    return ok;
}
