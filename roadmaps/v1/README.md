# Competitive Programming Roadmap v1 (800 → 1200+)

**Goal:** Build consistent speed, clean invariants, and zero-WA discipline up to a 1200+ Codeforces rating. After completing v1, move to v2 (1200 → 1400+).

**Progress as of 2027-01-01:** 16 of 38 listed problems solved.

## Workflow & Environment Checklist

- **5-Line Header Notation:** `//vars=`, `//constr=`, `//rep=`, `//inv=>`, `//flow=`, `//nops=`, `//nint=`
- **Directional scans.** `s[->]` and `a[->]` go from `0` to `len - 1`. `s[<-]` and `a[<-]` go from `len - 1` to `0`. Use `s[l->r]` or `s[r<-l]` for inclusive slices.
- **Compiler Flags:** `-D_GLIBCXX_DEBUG -Wall -Wextra`
- [Choosing between `int` and `long long`](notes/integer-width.md)
- **Core Helpers**
  - Saturating subtraction: `need -| have` → `max(0, need - have)`
  - Modulo gap: `gap(a, k) = (k - a % k) % k`
- **Pre-Submit 3-Item Check**
  1. Highest index vs. vector size (`arr[n]` → `arr(n + 1)`)
  2. Newline placement (`cout << "\n";` outside the inner loop, inside `while (t--)`)
  3. Run all sample test cases together in one paste before submitting

## Completed Foundation (7 Solved)

- [x] [**CF 1901A**](https://codeforces.com/problemset/problem/1901/A) — *Line Trip* (800). [C++](../../800/1901a.cpp)
- [x] [**CF 1883B**](https://codeforces.com/problemset/problem/1883/B) — *Chemistry* (900). [C++](../../900/1883B.cpp)
- [x] [**CF 1878C**](https://codeforces.com/problemset/problem/1878/C) — *Vasilije in Cacak* (900). [C++](../../900/1878C.cpp)
- [x] [**CF 1913B**](https://codeforces.com/problemset/problem/1913/B) — *Swap and Delete* (1000). [C++](../../1000/1913b.cpp)
- [x] [**CF 1883C**](https://codeforces.com/problemset/problem/1883/C) — *Raspberries* (1000). [C++](../../1000/1883C.cpp)
- [x] [**CF 2297A**](https://codeforces.com/problemset/problem/2297/A) — *Insert a Number* (Round 1141, Div. 2). [C++](../../unrated/2297A.cpp)
- [x] [**CF 1878A**](https://codeforces.com/problemset/problem/1878/A) — *How Much Does Daytona Cost?* (800). [C++](../../800/1878A.cpp)

## Phase 1: Speed & Clean Math (800–900) — 6 Problems

*Target: Sub-10 minute solves, zero bounds/formatting slips.*

- [ ] [**CF 1903A**](https://codeforces.com/problemset/problem/1903/A) — *Halloumi Boxes* (800) — reversal/sorting invariant
- [ ] [**CF 1896A**](https://codeforces.com/problemset/problem/1896/A) — *Jagged Swaps* (800) — fixed-element invariant (`a[0] == 1`)
- [ ] [**CF 1890A**](https://codeforces.com/problemset/problem/1890/A) — *Doremy's Paint 3* (800) — frequency map / parity balance
- [ ] [**CF 1850D**](https://codeforces.com/problemset/problem/1850/D) — *Balanced Round* (900) — sort + longest valid streak
- [ ] [**CF 1875A**](https://codeforces.com/problemset/problem/1875/A) — *Jellyfish and Undertale* (900) — capping contribution (`min(x, a - 1)`)
- [ ] [**CF 1807D**](https://codeforces.com/problemset/problem/1807/D) — *Odd Queries* (900) — prefix sums + parity

## Phase 2: Greedy, Extremes & Modulo (1000) — 10 Problems

*Target: Spot competing extremes and write tight `//flow=` without second-guessing.*

- [x] [**CF 1876A**](https://codeforces.com/problemset/problem/1876/A) — *Helmets in Night Light* (1000) — sort + greedy cost minimization. [C++](../../1000/1876A.cpp) · [Notes](../../1000/1876A.md)
- [x] [**CF 1859B**](https://codeforces.com/problemset/problem/1859/B) — *Olya and Game with Arrays* (1000) — competing minimums swap. **Accepted (AC).** [C++](../../1000/1859B.cpp) · [Notes](../../1000/1859B.md)
- [x] [**CF 1849B**](https://codeforces.com/problemset/problem/1849/B) — *Monsters* (1000) — effective remainder + mixed-order pair sort. **Ready for AC.** [C++](../../1000/1849B.cpp) · [Notes](../../1000/1849B.md)
- [x] [**CF 1840C**](https://codeforces.com/problemset/problem/1840/C) — *Ski Resort* (1000) — consecutive blocks + combinatorics. **Ready for AC.** [C++](../../1000/1840C.cpp) · [Notes](../../1000/1840C.md)
- [x] [**CF 1831B**](https://codeforces.com/problemset/problem/1831/B) — *Array Merging* (1000) — max streak per value across two arrays. **Ready for AC.** [C++](../../1000/1831B.cpp) · [Notes](../../1000/1831B.md)
- [x] [**CF 1791D**](https://codeforces.com/problemset/problem/1791/D) — *Distinct Split* (1000) — prefix/suffix distinct counts. **Ready for AC.** [C++](../../1000/1791D.cpp) · [Notes](../../1000/1791D.md)
- [ ] [**CF 1765M**](https://codeforces.com/problemset/problem/1765/M) — *Minimum LCM* (1000) — divisor search up to `sqrt(n)`
- [x] [**CF 1744C**](https://codeforces.com/problemset/problem/1744/C) — *Traffic Light* (1000) — circular array / reverse scan. [C++](../../1000/1744C.cpp) · [Notes](../../1000/1744C.md)
- [x] [**CF 1725B**](https://codeforces.com/problemset/problem/1725/B) — *Basketball Together* (1000) — strongest leader + weakest fillers. [C++](../../1000/1725B.cpp) · [Notes](../../1000/1725B.md)
- [x] [**CF 1715B**](https://codeforces.com/problemset/problem/1715/B) — *Beautiful Array* (1000) — constructive bounds + remainder distribution. [C++](../../1000/1715B.cpp) · [Notes](../../1000/1715B.md)

## Phase 3: Search, Pointers & Precomputation (1100) — 8 Problems

*Target: Handle multi-stage logic and binary search cleanly.*

- [ ] [**CF 1899B**](https://codeforces.com/problemset/problem/1899/B) — *250 Thousand Tons of TNT* (1100) — divisors + prefix sum diff
- [ ] [**CF 1873E**](https://codeforces.com/problemset/problem/1873/E) — *Building an Aquarium* (1100) — binary search on answer
- [ ] [**CF 1869B**](https://codeforces.com/problemset/problem/1869/B) — *2D Traveling* (1100) — hub distance / Manhattan extremes
- [ ] [**CF 1842B**](https://codeforces.com/problemset/problem/1842/B) — *Tenzing and Books* (1100) — bitwise OR monotonic check
- [ ] [**CF 1832B**](https://codeforces.com/problemset/problem/1832/B) — *Maximum Sum* (1100) — sort + prefix sums over split operations
- [ ] [**CF 1820B**](https://codeforces.com/problemset/problem/1820/B) — *JoJo's Incredible Adventures* (1100) — circular streak + rectangle max area
- [ ] [**CF 1791E**](https://codeforces.com/problemset/problem/1791/E) — *Negatives and Positives* (1100) — sign-flip parity invariant
- [ ] [**CF 1742D**](https://codeforces.com/problemset/problem/1742/D) — *Coprime* (1100) — value-range compression (`1..1000`) + GCD

## Phase 4: Contest Readiness (1200) — 6 Problems

*Target: Comfortably tackle Div. 2 B / Div. 3 C-D under clock pressure.*

- [ ] [**CF 1872D**](https://codeforces.com/problemset/problem/1872/D) — *Plus Minus Permutation* (1200) — LCM inclusion-exclusion + AP sum
- [ ] [**CF 1857C**](https://codeforces.com/problemset/problem/1857/C) — *Assembly via Minimums* (1200) — reconstruct from sorted pair mins
- [ ] [**CF 1848B**](https://codeforces.com/problemset/problem/1848/B) — *Vika and the Bridge* (1200) — max & second-max gap per color
- [ ] [**CF 1832C**](https://codeforces.com/problemset/problem/1832/C) — *Contrast Value* (1200) — remove redundant monotonic middle points
- [ ] [**CF 1808B**](https://codeforces.com/problemset/problem/1808/B) — *Playing in a Casino* (1200) — column-wise sort + contribution sum
- [ ] [**CF 1793C**](https://codeforces.com/problemset/problem/1793/C) — *Dora and Search* (1200) — two pointers excluding current `min`/`max`

## Contest Upsolves

- [ ] [**CF 2297B**](https://codeforces.com/problemset/problem/2297/B) — Codeforces Round 1141 (Div. 2)
