# competitive-programming-library

競技プログラミング（AtCoder）用の自作C++ライブラリ。

## 使い方

AtCoderには1ファイルで提出するため、必要な関数を解答コードにコピーして使用する。

各ファイルは、解答コードの冒頭が次の形であることを前提としている。

```cpp
#include <bits/stdc++.h>
using namespace std;
```

## ライブラリ一覧

| 分類 | ファイル | 内容 | 計算量 |
|---|---|---|---|
| 数学 | [math/isqrt.hpp](math/isqrt.hpp) | 平方根の切り捨て（`k * k <= x` を満たす最大の `k`） | O(1) |
| 数学 | [math/sieve.hpp](math/sieve.hpp) | エラトステネスの篩（0 以上 n 以下の各整数が素数かどうかの表） | O(n log log n) |
| 数学 | [math/to_base.hpp](math/to_base.hpp) | 10 進数の整数を base 進数（2 〜 10）の文字列に変換 | O(log n) |
| グリッド | [grid/rotate.hpp](grid/rotate.hpp) | グリッド（`vector<string>`）を時計回りに 90 度回転（H 行 W 列 → W 行 H 列） | O(HW) |
| グリッド | [grid/bfs.hpp](grid/bfs.hpp) | グリッド上の幅優先探索（上下左右に移動、多始点対応）。各マスへの最短距離を返す | O(HW) |
| グリッド | [grid/components.hpp](grid/components.hpp) | グリッドの連結成分の番号付け（再帰なしの DFS）。各マスの成分の番号と成分の数を返す | O(HW) |
| グラフ | [graph/dijkstra.hpp](graph/dijkstra.hpp) | ダイクストラ法（辺のコストが 0 以上）。始点から各頂点への最短距離を返す | O((V + E) log V) |
| 探索 | [search/bisect.hpp](search/bisect.hpp) | 整数の二分探索（条件を満たす最大値・最小値を求める） | 判定 O(log \|ok - ng\|) 回 |
| 木 | [tree/dfs.hpp](tree/dfs.hpp) | 木の深さ優先探索（再帰なし）。始点から各頂点への距離を返す。2 回呼ぶと直径が求まる | O(N) |

## ディレクトリ構成

```text
competitive-programming-library/
├── graph/          # グラフ
├── grid/           # グリッド
├── math/           # 数学
├── search/         # 探索
├── tree/           # 木
├── .clang-format   # コード整形設定
└── README.md
```

分類用のディレクトリは、必要になったときに追加する。

## 規約

- 1ファイルに1機能とする。
- 関数の仕様・引数の範囲・計算量などの前提を、Doxygen形式のコメントで記載する。
- `.clang-format`のスタイルに従う。
- AtCoder Libraryのコードは含めない（AtCoderのジャッジにはAtCoder Libraryが導入されている）。

## 動作環境

- C++20 / C++23
- GCC
