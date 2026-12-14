/**
 * @brief 平方根を切り捨てた値（k * k <= x を満たす最大の k）を返す。
 *
 * std::sqrt は double で計算するため、値が大きいと誤差が発生する。
 * そのため、整数の計算で結果を補正している。
 *
 * @param x 平方根を求めたい値（0 <= x <= 10^18 程度）
 * @return k * k <= x を満たす最大の整数 k
 * @note 計算量 O(1)
 */
long long isqrt(long long x) {
    long long k = sqrt(x);

    while (k * k > x) {
        k--;
    }
    while ((k + 1) * (k + 1) <= x) {
        k++;
    }
    return k;
}
