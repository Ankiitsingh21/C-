# 🔥 PATTERN 5: PREFIX SUM - Complete Mastery Guide

---

**Priority:** 🔴 CRITICAL - Foundation for Subarray Problems  
**Duration:** 6 days (Days 56-61)  
**Total Problems:** 25 problems (5 easy + 18 medium + 2 hard)  
**Focus:** Advanced practice - NOT for learning basics

---

## 📊 Progress Tracker

**Overall:** [ ] 0/25 Problems Completed

**Sub-Patterns:**
- [ ] **5.1:** Basic 1D Prefix Sum (0/5)
- [ ] **5.2:** Prefix Sum + HashMap (0/10) ⭐ **MOST IMPORTANT**
- [ ] **5.3:** 2D Prefix Sum - Matrix (0/6)
- [ ] **5.4:** Difference Array - Range Updates (0/4)

**Templates:**
- [ ] Template 1: Basic Prefix Sum Construction
- [ ] Template 2: Prefix Sum + HashMap ⭐ **MOST CRITICAL**
- [ ] Template 3: 2D Prefix Sum
- [ ] Template 4: Difference Array

---

## 🚦 SUB-PATTERN 5.1: Basic 1D Prefix Sum

**Focus:** Prefix sum construction, range queries, equilibrium index  
**Duration:** 1 day  
**Total Problems:** 5

---

### 📚 Prerequisites (Complete BEFORE solving)

**📺 Watch:**
- **[Prefix Sum Array - Take U Forward](https://www.youtube.com/watch?v=pVS3yhlzrlQ)** `18 min` ⭐⭐ **MUST WATCH**
  - *Covers:* Construction, range queries, applications
  - *Key Concepts:* `prefix[i] = prefix[i-1] + arr[i]`, range query in O(1)

**📄 Read:**
- **[Prefix Sum Array - GeeksforGeeks](https://www.geeksforgeeks.org/prefix-sum-array-implementation-applications-competitive-programming/)**
  - *Focus:* Construction O(n), Query O(1), Equilibrium index
  - *When to use:* Multiple range queries, optimization from O(n) to O(1)

---

### 🛠️ Template 1: Basic Prefix Sum
```cpp
// Build: O(n) | Query: O(1) | Space: O(n)
class PrefixSum {
    vector<int> prefix;
public:
    PrefixSum(vector<int>& arr) {
        int n = arr.size();
        prefix.resize(n);
        prefix[0] = arr[0];
        for(int i = 1; i < n; i++) {
            prefix[i] = prefix[i-1] + arr[i];
        }
    }
    
    int rangeSum(int L, int R) {
        if(L == 0) return prefix[R];
        return prefix[R] - prefix[L-1];
    }
};
```

**When to use:**
- Multiple range sum queries needed
- Equilibrium/pivot index problems
- Need sum up to any index in O(1)

---

### ⚔️ Problems (5)

| # | Problem | Difficulty | Pattern | Time | Status |
|---|---------|-----------|---------|------|--------|
| 1 | [Range Sum Query - Immutable (LC 303)](https://leetcode.com/problems/range-sum-query-immutable/) | 🟢 Easy | Template 1 ⭐ Foundation | 20 min | [ ] |
| 2 | [Find Pivot Index (LC 724)](https://leetcode.com/problems/find-pivot-index/) | 🟢 Easy | Equilibrium Index | 20 min | [ ] |
| 3 | [Running Sum of 1D Array (LC 1480)](https://leetcode.com/problems/running-sum-of-1d-array/) | 🟢 Easy | Build Prefix Sum | 10 min | [ ] |
| 4 | [Find Middle Index (LC 1991)](https://leetcode.com/problems/find-the-middle-index-in-array/) | 🟢 Easy | Same as Pivot | 15 min | [ ] |
| 5 | [Left and Right Sum Differences (LC 2574)](https://leetcode.com/problems/left-and-right-sum-differences/) | 🟢 Easy | Bidirectional Prefix | 20 min | [ ] |

<details>
<summary><b>Problem 1: Range Sum Query - Immutable (LC 303)</b> 🟢 Easy ⭐ Foundation</summary>

**Link:** https://leetcode.com/problems/range-sum-query-immutable/

**Pattern:** Basic prefix sum construction (Template 1)

**Description:** Design class to handle multiple range sum queries efficiently

**Key Concept:**
- Build prefix sum once in constructor: O(n)
- Answer each query in O(1): `sum(L,R) = prefix[R] - prefix[L-1]`
- Handle edge case when L = 0

**Why This Problem:**
- Foundation of all prefix sum problems
- MUST understand before proceeding

**Time Estimate:** 20 minutes

**Status:** [ ] Solved

---
</details>

<details>
<summary><b>Problem 2: Find Pivot Index (LC 724)</b> 🟢 Easy</summary>

**Link:** https://leetcode.com/problems/find-pivot-index/

**Pattern:** Equilibrium index using prefix sum concept

**Description:** Find index where sum of left elements equals sum of right elements

**Key Concept:**
- At each index: `leftSum == rightSum`
- `rightSum = total - leftSum - nums[i]`
- Don't need explicit prefix array! (optimization)

**Why This Problem:**
- Shows prefix sum thinking without building array
- Important equilibrium pattern

**Time Estimate:** 20 minutes

**Status:** [ ] Solved

---
</details>

<details>
<summary><b>Problem 3: Running Sum of 1D Array (LC 1480)</b> 🟢 Easy</summary>

**Link:** https://leetcode.com/problems/running-sum-of-1d-array/

**Pattern:** Build prefix sum array

**Description:** Return running sum where `runningSum[i] = sum(nums[0]…nums[i])`

**Key Concept:**
- Direct prefix sum construction
- `result[i] = result[i-1] + nums[i]`
- Simplest prefix sum problem

**Note:** You solved this in Arrays & Hashing - quick review!

**Time Estimate:** 10 minutes

**Status:** [ ] Solved

---
</details>

<details>
<summary><b>Problem 4: Find Middle Index (LC 1991)</b> 🟢 Easy</summary>

**Link:** https://leetcode.com/problems/find-the-middle-index-in-array/

**Pattern:** Same as pivot index (Problem 2)

**Description:** Find index where left sum equals right sum

**Key Concept:**
- Identical approach to Problem 2
- Practice the equilibrium pattern again

**Time Estimate:** 15 minutes

**Status:** [ ] Solved

---
</details>

<details>
<summary><b>Problem 5: Left and Right Sum Differences (LC 2574)</b> 🟢 Easy</summary>

**Link:** https://leetcode.com/problems/left-and-right-sum-differences/

**Pattern:** Bidirectional prefix sum

**Description:** For each index i, find `|leftSum[i] - rightSum[i]|`

**Key Concept:**
- Build leftSum array (prefix from left)
- Build rightSum array (prefix from right)
- `answer[i] = abs(leftSum[i] - rightSum[i])`

**Why This Problem:**
- Shows prefix sum can be built from both directions

**Time Estimate:** 20 minutes

**Status:** [ ] Solved

---
</details>

---