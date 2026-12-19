# Choosing between int and long long

`using ll = long long;` is a practical C++ alias for sums, products, answers, and input values that can exceed the signed 32-bit range. Check the largest intermediate expression as well as the final answer. If both operands are `int`, assigning their product to `long long` still performs the multiplication in `int`. Make an operand `long long` first, for example `1LL * m * (m + 1) / 2`.

Using `long long` for a few scalar values is usually cheap. In the Codeforces GCC environment, `long long` uses 8 bytes and `int` uses 4. Widening large vectors or DP tables doubles the storage per element and can increase memory traffic when scanning or sorting. Keep `int` for bounded indices and densely stored values when their ranges fit. An explicit alias lets you widen just the variables that need it. The macro `#define int long long` rewrites every later `int` token and can change signatures and container types.

- **Monsters.** Health values and `k` are at most `10^9`. Remainders, their negations, and indices fit in `int`. [Practice notes](../../../1000/1849B.md)
- **Ski Resort.** The maximum answer is 20,000,100,000, so the product and total need 64-bit arithmetic. Streak lengths and temperatures fit in `int`, and widening the few scalar variables has little memory cost. [Practice notes](../../../1000/1840C.md)
