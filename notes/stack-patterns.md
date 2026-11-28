# Stack patterns (my notes)

Three questions to answer before coding any stack problem:
1. What does the stack hold: values, indices, or pairs?
2. Is it increasing or decreasing, and what is the pop condition?
3. What happens to a popped element: answered, discarded, or re-pushed?

| Problem | LC | Pop condition | Extra guard |
|---|---|---|---|
| Remove K Digits | 402 | `k > 0 and ch < stack[-1]` | leftover `k`: cut from the back; strip leading zeros; empty -> "0" |
| Most Competitive Subsequence | 1673 | `ch < stack[-1] and len(stack)-1 + (n-i) >= k` | push only if `len(stack) < k` |
| Remove Duplicate Letters | 316 | `ch < stack[-1] and last[stack[-1]] > i` | skip `ch` if already in `seen` |
| Next Greater Element I | 496 | `ch > stack[-1]` answers the popped item | leftovers get -1 |

Mistakes I made while learning these:
- Returned a list where a string was needed (join first, then `lstrip`).
- `stack[:-k]` breaks when k = 0; use `stack[:len(stack) - k]`.
- A condition built only from values that never change (`n >= k`) guards nothing.
