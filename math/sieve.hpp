/**
 * @brief エラトステネスの篩で、0 以上 n 以下の各整数が素数かどうかの表を返す。
 *
 * 小さい順に、素数 p の倍数（p * p 以上）を素数でないと印を付けていく。
 * 0 と 1 は素数ではない。
 * 素数の一覧が必要なときは、表が true の添字を集めればよい。
 *
 * @param n 表の上限（0 <= n <= 10^8 程度。メモリーは約 n / 8 バイト）
 * @return 長さ n + 1 の表。is_prime[i] は i が素数なら true
 * @note 計算量 O(n log log n)
 */
vector<bool> sieve(int n) {
    vector<bool> is_prime(n + 1, true);
    is_prime[0] = false;
    if (n >= 1) {
        is_prime[1] = false;
    }

    for (long long p = 2; p * p <= n; p++) {
        if (!is_prime[p]) {
            continue;
        }
        for (long long x = p * p; x <= n; x += p) {
            is_prime[x] = false;
        }
    }
    return is_prime;
}
