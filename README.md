# competition_solutions

Solutions to competitive-programming problems from [Kattis](https://open.kattis.com) and Codeforces, in C++17 (and a few in Python 3).

## Highlights
- **Detour**: Dijkstra to build the shortest-path "sign" tree, then a BFS that avoids each node's sign edge.
- **Elementary Math**: bipartite matching (pairs to distinct results) with Edmonds–Karp.
- **Supercomputer / Sidekicks**: iterative bottom-up segment trees with point updates and range queries.
- **Brexit**: BFS cascade where a country leaves once at least half its partners have left.

## Problems

| Problem | Judge | Approach | Time | Status |
|---|---|---|---|---|
| [Air Conditioned Minions](https://open.kattis.com/problems/airconditioned) | Kattis | Greedy interval stabbing | O(N·W²) per room, W ≤ 2N | samples pass |
| [Bank Queue](https://open.kattis.com/problems/bank) | Kattis | Greedy by cash, latest free minute | O(N·T) | samples pass |
| [Batmanacci](https://open.kattis.com/problems/batmanacci) | Kattis | Descend Fibonacci-length decomposition | O(N) | samples + brute force |
| [Brexit](https://open.kattis.com/problems/brexit) | Kattis | BFS cascade with degree thresholds | O(C + P) | samples + brute force |
| [Candy Distribution](https://open.kattis.com/problems/candydistribution) | Kattis | Modular inverse via extended Euclid | O(log K) per case | samples + brute force |
| [Chemist's Vows](https://open.kattis.com/problems/chemistsvows) | Kattis | Prefix DP over 1-/2-letter element symbols | O(L) | samples pass |
| [Coast Length](https://open.kattis.com/problems/coast) | Kattis | Flood-fill sea from a padded border | O(NM) | samples pass |
| [Radio Commercials](https://open.kattis.com/problems/commercials) | Kattis | Kadane's maximum subarray | O(N) | samples pass |
| [Crowd Control](https://open.kattis.com/problems/crowdcontrol) | Kattis | Widest path (Prim-style), then block incident edges | O(n² + n·m) | samples pass |
| [Detour](https://open.kattis.com/problems/detour) | Kattis | Dijkstra from target + BFS avoiding sign edges | O((n+m) log n) | samples pass |
| [Early Winter](https://open.kattis.com/problems/earlywinter) | Kattis | Linear scan | O(n) | samples pass |
| [Elementary Math](https://open.kattis.com/problems/elementarymath) | Kattis | Bipartite matching via max flow | O(n·(V+E)) | samples pass (special judge) |
| [Even Up Solitaire](https://open.kattis.com/problems/evenup) | Kattis | Greedy elimination of even-sum neighbours | O(n²) worst with `vector::erase` (O(n) with a stack) | samples + brute force |
| [Firefly](https://open.kattis.com/problems/firefly) | Kattis | Sort + sweep over heights | O(N log N + H) | samples + brute force |
| [Free Weights](https://open.kattis.com/problems/freeweights) | Kattis | Binary search on the heaviest lifted weight | O(n log W) | samples pass |
| [Greetings!](https://open.kattis.com/problems/greetings2) | Kattis | String doubling | O(n) | samples pass |
| [Jabuke](https://open.kattis.com/problems/jabuke) | Kattis | Shoelace area + orientation tests | O(N) | samples pass |
| [Kitten on a Tree](https://open.kattis.com/problems/kitten) | Kattis | Walk parent pointers to the root | O(B²) | samples pass |
| [Pesky Mosquitoes](https://open.kattis.com/problems/mosquitoes) | Kattis | Candidate circles through each pair of points | O(m³) | samples pass |
| [Narrow Art Gallery](https://open.kattis.com/problems/narrowartgallery) | Kattis | Memoised DP over (rooms to close, row, column) | O(N·K) | samples pass |
| [Pascal](https://open.kattis.com/problems/pascal) | Kattis | Smallest divisor | O(√N) | samples pass |
| [Pivot](https://open.kattis.com/problems/pivot) | Kattis | Prefix max / suffix min | O(n) | samples + brute force |
| [Social Advertising](https://open.kattis.com/problems/socialadvertising) | Kattis | Exhaustive subsets (minimum dominating set) | O(2ⁿ·n²) | samples pass |
| [Supercomputer](https://open.kattis.com/problems/supercomputer) | Kattis | Iterative segment tree | O(K log N) | samples + brute force |
| [Tarifa](https://open.kattis.com/problems/tarifa) | Kattis | Arithmetic | O(N) | samples pass |
| [Plane Ticket Pricing](https://open.kattis.com/problems/ticketpricing) | Kattis | DP over (week, seats left) | O(W·N·K) | samples pass |
| [Turbo](https://open.kattis.com/problems/turbo) | Kattis | Selection-sort swap count | O(N²) (too slow for full limits) | samples + brute force |
| [Two-sum](https://open.kattis.com/problems/twosum) | Kattis | Arithmetic | O(1) | samples pass |
| [Kitchen Combinatorics](https://open.kattis.com/problems/kitchencombinatorics) | Kattis | Enumerate compatible triples, overflow-safe product | O(s·m·d·k) | samples pass |
| [Holey N-Queens (Batman)](https://open.kattis.com/contests/cdcfy8/problems/holeynqueensbatman) | Kattis | Backtracking with row/diagonal flags | exponential, N ≤ 12 | samples pass |
| [Cereal Grids II](https://codeforces.com/gym/103886/problem/M) | Codeforces Gym 103886 | Checkerboard + greedy fill | O(m·n²) (too slow, see notes) | work in progress |
| Sidekicks (source to confirm) | Kattis? | Six segment trees, one per gem type | O((N+Q) log N) | not verified |
| maxflow.cpp (source to confirm) | ? | BFS bottleneck per query (tree path minimum) | O(n·q) | not verified |
| bobsleigh, chess, steel, xor (sources to confirm) | Codeforces? | see file comments | | not verified |

## Layout
- `kattis/`, `codeforces/`: one file per problem, named after the judge's problem id.
- `codeforces/cases.cpp`: a random test-input generator, not a solution.

Status means: "samples pass" = official samples verified locally; "brute force" = also matched an exhaustive reference on random small inputs. Nothing here is marked accepted until it has been resubmitted.
