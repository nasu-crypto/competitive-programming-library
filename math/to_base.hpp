/**
 * @brief 10 進数の整数を base 進数に変換し、文字列で返す。
 *
 * base で割った余りを下の桁から順に取り出し、最後に逆順にして上の桁からの並びに直す。
 * 先頭に余分な 0 は付かない（n = 0 のときは "0"）。
 *
 * 例：to_base(414, 8) は "636"
 *
 * 逆向きの変換（base 進数の文字列 → 整数）には、標準ライブラリの stoll(s, nullptr, base) を使う。
 *
 * @param n 変換する整数（n >= 0）
 * @param base 変換後の基数（2 <= base <= 10。11 以上では 1 桁が 2 文字以上になり、正しく表せない）
 * @return n を base 進数で表した文字列（上の桁から並ぶ）
 * @note 計算量 O(log n)（対数の底は base。n = 10^18、base = 2 で 60 桁）
 */
string to_base(long long n, int base) {
    if (n == 0) {
        return "0";
    }

    string res;

    while (n > 0) {
        res += char('0' + n % base);
        n /= base;
    }

    reverse(res.begin(), res.end());

    return res;
}
