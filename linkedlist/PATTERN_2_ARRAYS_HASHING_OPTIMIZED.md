# 🔥 PATTERN 2: ARRAYS & HASHING - Complete Mission Guide

---

**Priority:** 🔴 CRITICAL - Foundation Pattern  
**Duration:** 11 days (Days 45-55) - **Enhanced with Mastery Session**  
**Total Problems:** 48 problems (41 core + 7 mastery)  
**Status:** Sub-Patterns 2.1 & 2.2 Completed ✅

---

## 📊 Progress Tracker

**Overall:** [✅✅✅✅✅✅✅✅✅✅✅✅✅✅✅✅✅✅✅✅✅✅░░░░░░░░░░░░░░░░░░░░░░] 22/48 Problems

**Sub-Patterns:**
- [✅] **2.1:** Array Traversal & Operations (10/10) ✅ COMPLETED
- [✅] **2.2:** HashMap & HashSet (12/12) ✅ COMPLETED  
- [⚠️] **2.3:** Subarray Problems (11/11) ⚠️ NEEDS STRENGTHENING
- [🔥] **2.3B:** Prefix Sum & Kadane Mastery (0/7) 🔥 **CRITICAL SESSION - DO TOMORROW**
- [ ] **2.4:** Matrix / 2D Array (0/4)
- [ ] **2.5:** Sorting & Partitioning (0/4)

---

## 🚦 SUB-PATTERN 2.1: Array Traversal & Operations ✅ COMPLETED

**Focus:** In-place modification, fast-slow pointer, rotation.

> **🧠 PRE-FLIGHT CHECKLIST (Completed)**
> 
> **📺 WATCH**
> - [Array Basics (Striver)](https://www.youtube.com/watch?v=37E9ckMDdTk) `15 min` ✅
>   - *Key Concepts:* 0-based indexing, contiguous memory, O(1) access.
> 
> **📄 READ**
> - [Array Data Structure](https://www.geeksforgeeks.org/array-data-structure/) (GeeksforGeeks) ✅
> - [Two Pointer Technique](https://www.geeksforgeeks.org/two-pointers-technique/) (GeeksforGeeks) ✅
> 
> **🛠️ TOOLKIT (Memorize Template)**
> 
> **Template 5: Fast-Slow Pointer** ✅ MASTERED  
> *Use for: Removing duplicates, partitioning, rearranging order in-place.*
> 
> ```cpp
> // Time: O(n) | Space: O(1)
> int removeDuplicates(vector<int>& nums) {
>     if(nums.empty()) return 0;
>     int slow = 0;
>     for(int fast = 1; fast < nums.size(); fast++) {
>         if(nums[fast] != nums[slow]) {
>             slow++;
>             nums[slow] = nums[fast];
>         }
>     }
>     return slow + 1;
> }
> ```

### ⚔️ MISSION 2.1: PROBLEMS (10/10) ✅ COMPLETED

| # | Problem | Difficulty | Key Concept | Status |
|---|---------|-----------|-------------|--------|
| 1 | [Running Sum of 1D Array (LC 1480)](https://leetcode.com/problems/running-sum-of-1d-array/) | Easy | Prefix Sum | [✅] |
| 2 | [Concatenation of Array (LC 1929)](https://leetcode.com/problems/concatenation-of-array/) | Easy | Construction | [✅] |
| 3 | [Find Numbers with Even Digits (LC 1295)](https://leetcode.com/problems/find-numbers-with-even-number-of-digits/) | Easy | Traversal | [✅] |
| 4 | [Remove Duplicates (Sorted) (LC 26)](https://leetcode.com/problems/remove-duplicates-from-sorted-array/) | Easy | **Template 5** ⭐ | [✅] |
| 5 | [Move Zeroes (LC 283)](https://leetcode.com/problems/move-zeroes/) | Easy | **Template 5** ⭐ | [✅] |
| 6 | [Remove Element (LC 27)](https://leetcode.com/problems/remove-element/) | Easy | Template 5 | [✅] |
| 7 | [Rotate Array (LC 189)](https://leetcode.com/problems/rotate-array/) | Medium | Reversal Method | [✅] |
| 8 | [Squares of Sorted Array (LC 977)](https://leetcode.com/problems/squares-of-a-sorted-array/) | Easy | Two Pointers | [✅] |
| 9 | [Merge Sorted Array (LC 88)](https://leetcode.com/problems/merge-sorted-array/) | Easy | Two Pointers | [✅] |
| 10 | [Plus One (LC 66)](https://leetcode.com/problems/plus-one/) | Easy | Carry Logic | [✅] |

---

## 🚦 SUB-PATTERN 2.2: HashMap & HashSet ✅ COMPLETED

**Focus:** O(1) lookup, frequency counting, finding pairs.

> **🧠 PRE-FLIGHT CHECKLIST (Completed)**
> 
> **📺 WATCH**
> - [HashMap and HashSet (NeetCode)](https://www.youtube.com/watch?v=4sOSL5bf0hY) `20 min` ✅
> - [Two Sum Problem (NeetCode)](https://www.youtube.com/watch?v=KLlXCFG5TnA) `15 min` ⭐ *Most Critical* ✅
> 
> **📄 READ**
> - [Hashing Data Structure](https://www.geeksforgeeks.org/hashing-data-structure/) (GeeksforGeeks) ✅
>   - *Key Concepts:* Handling collisions, Load factor, chaining vs open addressing.
> 
> **🛠️ TOOLKIT (Memorize Templates)**
> 
> **Template 1: HashMap for Pair Finding** ✅ MASTERED
> 
> ```cpp
> // Time: O(n) | Space: O(n)
> vector<int> twoSum(vector<int>& nums, int target) {
>     unordered_map<int, int> map; // value -> index
>     for(int i = 0; i < nums.size(); i++) {
>         int complement = target - nums[i];
>         if(map.find(complement) != map.end()) {
>             return {map[complement], i};
>         }
>         map[nums[i]] = i;
>     }
>     return {};
> }
> ```
> 
> **Template 2: Frequency Counting** ✅ MASTERED
> 
> ```cpp
> // Time: O(n) | Space: O(k)
> unordered_map<int, int> freq;
> for(int num : nums) {
>     freq[num]++;
> }
> // Iterate to find answer
> for(auto& [num, count] : freq) { ... }
> ```

### ⚔️ MISSION 2.2: PROBLEMS (12/12) ✅ COMPLETED

| # | Problem | Difficulty | Key Concept | Status |
|---|---------|-----------|-------------|--------|
| 11 | [Two Sum (LC 1)](https://leetcode.com/problems/two-sum/) | Easy | **Template 1** ⭐ | [✅] |
| 12 | [Contains Duplicate (LC 217)](https://leetcode.com/problems/contains-duplicate/) | Easy | HashSet | [✅] |
| 13 | [Valid Anagram (LC 242)](https://leetcode.com/problems/valid-anagram/) | Easy | **Template 2** | [✅] |
| 14 | [Intersection of Two Arrays (LC 349)](https://leetcode.com/problems/intersection-of-two-arrays/) | Easy | HashSet | [✅] |
| 15 | [Majority Element (LC 169)](https://leetcode.com/problems/majority-element/) | Easy | **Template 2** | [✅] |
| 16 | [Find All Disappeared (LC 448)](https://leetcode.com/problems/find-all-numbers-disappeared-in-an-array/) | Easy | HashSet/Marking | [✅] |
| 17 | [Single Number (LC 136)](https://leetcode.com/problems/single-number/) | Easy | XOR/HashSet | [✅] |
| 18 | [First Unique Character (LC 387)](https://leetcode.com/problems/first-unique-character-in-a-string/) | Easy | Template 2 | [✅] |
| 19 | [Group Anagrams (LC 49)](https://leetcode.com/problems/group-anagrams/) | Medium | HashMap Key ⭐ | [✅] |
| 20 | [Longest Consecutive Sequence (LC 128)](https://leetcode.com/problems/longest-consecutive-sequence/) | Medium | HashSet ⭐ | [✅] |
| 21 | [Valid Sudoku (LC 36)](https://leetcode.com/problems/valid-sudoku/) | Medium | Multiple Sets | [✅] |
| 22 | [Isomorphic Strings (LC 205)](https://leetcode.com/problems/isomorphic-strings/) | Easy | Two Maps | [✅] |

**📝 Notes from Completion:**
- **LC 205:** Confusion between set vs map → Use **MAP** for character mapping relationships
- **LC 36:** First solved brute force (✅ correct approach!), then learned optimized single-pass with sets

---

## 🚦 SUB-PATTERN 2.3: Subarray Problems ⚠️ COMPLETED BUT NEEDS STRENGTHENING

**Focus:** Kadane's Algorithm, Prefix Sum + HashMap.

> **🧠 PRE-FLIGHT CHECKLIST (Completed)**
> 
> **📺 WATCH**
> - [Kadane's Algorithm (Striver)](https://www.youtube.com/watch?v=w_KEocd__20) `20 min` ⭐ *Most Critical* ✅
> - [Prefix Sum Concept (Take U Forward)](https://www.youtube.com/watch?v=pVS3yhlzrlQ) `18 min` ✅
> 
> **📄 READ**
> - [Kadane's Algorithm](https://www.geeksforgeeks.org/largest-sum-contiguous-subarray/) (GeeksforGeeks) ✅
> - [Prefix Sum](https://www.geeksforgeeks.org/prefix-sum-array-implementation-applications-competitive-programming/) (GeeksforGeeks) ✅
> 
> **🛠️ TOOLKIT (Memorize Templates)**
> 
> **Template 3: Kadane's Algorithm** ⚠️ NEEDS VARIANT PRACTICE
> 
> ```cpp
> // Time: O(n) | Space: O(1)
> int maxSubArray(vector<int>& nums) {
>     int maxSum = nums[0];
>     int currentSum = nums[0];
>     for(int i = 1; i < nums.size(); i++) {
>         // Restart if currentSum < 0 (by taking only nums[i])
>         currentSum = max(nums[i], currentSum + nums[i]);
>         maxSum = max(maxSum, currentSum);
>     }
>     return maxSum;
> }
> ```
> 
> **Template 4: Prefix Sum + HashMap** ⚠️ NEEDS "WHAT TO STORE" CLARITY
> 
> ```cpp
> // Time: O(n) | Space: O(n)
> int subarraySum(vector<int>& nums, int k) {
>     unordered_map<int, int> prefixCount;
>     prefixCount[0] = 1; // Base case
>     int sum = 0, count = 0;
>     for(int num : nums) {
>         sum += num;
>         if(prefixCount.count(sum - k)) {
>             count += prefixCount[sum - k];
>         }
>         prefixCount[sum]++;
>     }
>     return count;
> }
> ```

### ⚔️ MISSION 2.3: PROBLEMS (11/11) - STATUS: ⚠️ SOLVED BUT GAPS IDENTIFIED

| # | Problem | Difficulty | Key Concept | Status | Your Notes |
|---|---------|-----------|-------------|--------|------------|
| 23 | [Maximum Subarray (LC 53)](https://leetcode.com/problems/maximum-subarray/) | Medium | **Template 3** ⭐ | [✅] | Solved in past - easy |
| 24 | [Best Time to Buy/Sell Stock (LC 121)](https://leetcode.com/problems/best-time-to-buy-and-sell-stock/) | Easy | Kadane Variant | [✅] | No major problem |
| 25 | [Subarray Sum Equals K (LC 560)](https://leetcode.com/problems/subarray-sum-equals-k/) | Medium | **Template 4** ⭐ | [✅] | Solved in past - easy |
| 26 | [Continuous Subarray Sum (LC 523)](https://leetcode.com/problems/continuous-subarray-sum/) | Medium | Prefix+Modulo | [✅] | ⚠️ **Learned what to store in map - REVIEW!** |
| 27 | [Contiguous Array (LC 525)](https://leetcode.com/problems/contiguous-array/) | Medium | **Template 4** | [✅] | ⚠️ **Same confusion as LC 523** |
| 28 | [Maximum Product Subarray (LC 152)](https://leetcode.com/problems/maximum-product-subarray/) | Medium | Kadane+Min | [✅] | ⚠️ **Needed help with 2-product logic** |
| 29 | [Subarray Product Less Than K (LC 713)](https://leetcode.com/problems/subarray-product-less-than-k/) | Medium | Sliding Window | [✅] | Solved before - easy |
| 30 | [Find Pivot Index (LC 724)](https://leetcode.com/problems/find-pivot-index/) | Easy | Prefix Sum | [✅] | Confusion with test case |
| 31 | [Range Sum Query (LC 303)](https://leetcode.com/problems/range-sum-query-immutable/) | Easy | Prefix Sum | [❌] | **NOT SOLVED - MUST DO IN MASTERY!** |
| 32 | [Product Except Self (LC 238)](https://leetcode.com/problems/product-of-array-except-self/) | Medium | Prefix×Suffix ⭐ | [✅] | ✅ Learned prefix×suffix logic |
| 33 | [Max Sum Circular Subarray (LC 918)](https://leetcode.com/problems/maximum-sum-circular-subarray/) | Medium | Kadane+Twist ⭐ | [✅] | ⚠️ **Got case 1, missed case 2 (wrap-around)** |

### 🚨 CRITICAL GAPS IDENTIFIED - REQUIRES MASTERY SESSION

**Issues You Identified:**

1. **Prefix Sum + HashMap Confusion:** "What to store in map according to need"
   - LC 523: Store `(prefix_sum % k) → index`
   - LC 525: Store `(prefix_sum) → index` with transformation
   - **Gap:** When to store count vs index vs remainder?

2. **Kadane Variants Missing Logic:**
   - LC 152: Why track both max AND min product?
   - LC 918: Case 1 understood, case 2 (wrap-around) missed
   - **Gap:** When and how to modify Kadane's algorithm?

3. **Missing Foundation:**
   - LC 303: Not solved - this is THE most basic prefix sum problem!

**Solution:** Complete Sub-Pattern 2.3B (Mastery Session) before Pattern 2.4

---

## 🔥 SUB-PATTERN 2.3B: PREFIX SUM & KADANE MASTERY SESSION

**Duration:** 1 Day (Day 53 - **DO TOMORROW BEFORE 2.4**)  
**Total Problems:** 7 (2 basics + 3 prefix variations + 2 Kadane revisits)  
**Purpose:** Fix identified gaps, build muscle memory, gain clarity

### 🎯 WHY THIS SESSION EXISTS

You identified **specific weak spots** in 2.3:
1. ❌ LC 303 not solved (most basic prefix sum!)
2. ⚠️ Confusion about "what to store in HashMap"
3. ⚠️ Kadane variants (max product, circular) logic unclear

**This 1 day will:**
- Solve the foundation problem you missed
- Build decision-making clarity ("what to store")
- Master Kadane modifications (when and why)
- Save 3-4 days of confusion in future patterns

---

### 🧠 CONCEPTUAL FRAMEWORK: "What to Store in HashMap?"

**THE DECISION TREE YOU'VE BEEN MISSING:**

```
Step 1: What is the question asking for?
├─ "How many subarrays..." → Store COUNT in value
├─ "Maximum/minimum length..." → Store INDEX (first occurrence) in value
└─ "Check if exists..." → Store INDEX or boolean

Step 2: What's the prefix sum pattern?
├─ "Sum equals K" → Key = prefix_sum, check if (sum - k) exists
├─ "Sum divisible by K" → Key = (prefix_sum % k), check if remainder seen before
├─ "Equal 0s and 1s" → Transform (0→-1, 1→+1), then key = prefix_sum
└─ "Product < K" → NOT prefix sum! Use sliding window

Step 3: What base case?
└─ Almost always: map[0] = 1 (for count) OR map[0] = -1 (for index)
```

**COMPARISON TABLE - YOUR "AHA" MOMENT:**

| Problem | KEY to Store | VALUE to Store | Why? | Base Case |
|---------|-------------|----------------|------|-----------|
| **LC 560** (Subarray Sum = K) | `prefix_sum` | `count` | Find how many times `(sum - k)` appeared | `map[0] = 1` |
| **LC 523** (Divisible by K) | `prefix_sum % k` | `index` | Check if same remainder appeared before | `map[0] = -1` |
| **LC 525** (Equal 0s/1s) | `prefix_sum` (0→-1, 1→+1) | `index` | Transform to "sum = 0", find first occurrence | `map[0] = -1` |
| **LC 974** (Count Divisible) | `prefix_sum % k` | `count` | Count subarrays where `(sum₂ - sum₁) % k = 0` | `map[0] = 1` |

**GOLDEN RULE:**
- Question asks **"how many"** → Store **COUNT**
- Question asks **"maximum length"** → Store **INDEX** (first occurrence)
- Question asks **"check exists"** → Store **INDEX** or boolean

---

### 🧠 KADANE VARIANTS FRAMEWORK

**When and Why to Modify Kadane's:**

| Variant | What Changes | Why | Template Modification |
|---------|-------------|-----|----------------------|
| **Standard Kadane** | Track `max_sum` | Negative sum hurts future | LC 53 (standard) |
| **Max Product** | Track `max_product` AND `min_product` | Negative × Negative = Positive! | LC 152 |
| **Circular Array** | `max(normal, total - min_kadane)` | Max can wrap around edges | LC 918 |
| **With Deletion** | Track with/without deletion states | Can delete one bad element | LC 1186 |

---

### 📚 SESSION 1: BASIC PREFIX SUM FOUNDATION (Morning - 2 hours)

**Goal:** Solve the basics you missed + build 2D foundation

#### Problem M1: Range Sum Query - Immutable (LC 303) ⭐⭐⭐ MUST DO FIRST
**Link:** https://leetcode.com/problems/range-sum-query-immutable/  
**Difficulty:** Easy  
**Why Critical:** This is THE foundational prefix sum problem you didn't solve!

**What You'll Learn:**
```cpp
// Build prefix sum array ONCE in constructor
prefix[0] = nums[0]
prefix[i] = prefix[i-1] + nums[i]

// Answer ANY query in O(1)
sum(L, R) = prefix[R] - prefix[L-1]  
// Handle L=0 edge case: prefix[L-1] doesn't exist!
```

**Time Limit:** 30 minutes  
**After Solving:** You'll feel "Why didn't I do this before?!"

---

#### Problem M2: Range Sum Query 2D - Immutable (LC 304) ⭐⭐
**Link:** https://leetcode.com/problems/range-sum-query-2d-immutable/  
**Difficulty:** Medium  
**Why Important:** Extends 1D to 2D (needed for Pattern 2.4 Matrix!)

**What You'll Learn:**
```cpp
// 2D prefix sum construction
prefix[i][j] = prefix[i-1][j] + prefix[i][j-1] 
              - prefix[i-1][j-1] + matrix[i-1][j-1]

// 2D range query
sum = prefix[r2+1][c2+1] - prefix[r1][c2+1] 
    - prefix[r2+1][c1] + prefix[r1][c1]
```

**Time Limit:** 40 minutes

**Break Time:** 15 minutes, then review LC 560, 523, 525 (write Template 4 from memory!)

---

### ⚡ SESSION 2: "WHAT TO STORE" PRACTICE (Afternoon - 3-4 hours)

**Goal:** Master the decision-making through repetition

#### Problem M3: Subarray Sums Divisible by K (LC 974) ⭐⭐⭐ CRITICAL
**Link:** https://leetcode.com/problems/subarray-sums-divisible-by-k/  
**Difficulty:** Medium  
**Pattern:** Similar to LC 523, but asks for **COUNT** not length

**What to Store:**
- **KEY:** `(prefix_sum % k + k) % k` (handle negative remainders!)
- **VALUE:** `count` (how many times this remainder appeared)
- **Why:** Question asks "how many" → store COUNT

**Time Limit:** 40 minutes  
**After Solving:** Compare with LC 523. What changed? (count vs index!)

---

#### Problem M4: Binary Subarrays With Sum (LC 930) ⭐⭐
**Link:** https://leetcode.com/problems/binary-subarrays-with-sum/  
**Difficulty:** Medium  
**Pattern:** Identical to LC 560 but with binary array

**What to Store:**
- **KEY:** `prefix_sum`
- **VALUE:** `count`
- **Why:** "Count subarrays" → store COUNT

**Time Limit:** 30 minutes  
**Note:** This should feel like an easier version of LC 560!

---

#### Problem M5: Count Number of Nice Subarrays (LC 1248) ⭐⭐⭐
**Link:** https://leetcode.com/problems/count-number-of-nice-subarrays/  
**Difficulty:** Medium  
**Pattern:** Transform odd→1, even→0, then LC 930 pattern!

**What to Store:**
- **KEY:** `prefix_count_of_odds`
- **VALUE:** `count`
- **Why:** After transformation, same as LC 930!

**Time Limit:** 35 minutes  
**Insight:** See the pattern? **Transform → Apply template!**

**Break Time:** 20 minutes, study the comparison table again

---

### 🔥 SESSION 3: KADANE VARIANTS MASTERY (Evening - 2 hours)

**Goal:** Understand WHEN and HOW to modify Kadane's

#### Problem M6: Maximum Product Subarray (LC 152) - REVISIT ⭐⭐⭐
**Link:** https://leetcode.com/problems/maximum-product-subarray/  
**Difficulty:** Medium  
**Status:** Solve from memory WITHOUT looking at old solution

**The Key Insight:**
```cpp
// Why we need BOTH max_product AND min_product:
Example: [-2, 3, -4]

At index 0: max_product = -2, min_product = -2
At index 1: max_product = 3, min_product = -6
At index 2: 
  - previous max × (-4) = 3 × (-4) = -12
  - previous min × (-4) = (-6) × (-4) = 24  ← THIS!
  - start fresh = -4

See? The MINIMUM can become MAXIMUM when multiplied by negative!
```

**Template:**
```cpp
int max_so_far = nums[0], min_so_far = nums[0], result = nums[0];

for(int i = 1; i < n; i++) {
    int temp_max = max({nums[i], max_so_far * nums[i], min_so_far * nums[i]});
    min_so_far = min({nums[i], max_so_far * nums[i], min_so_far * nums[i]});
    max_so_far = temp_max;
    result = max(result, max_so_far);
}
```

**Time Limit:** 35 minutes  
**Self-Check:** Can you explain WHY we track min to a friend?

---

#### Problem M7: Maximum Sum Circular Subarray (LC 918) - REVISIT ⭐⭐⭐
**Link:** https://leetcode.com/problems/maximum-sum-circular-subarray/  
**Difficulty:** Medium  
**Status:** Solve from memory, focus on Case 2 you missed

**The Two Cases:**

**Case 1: Max subarray is in middle (normal Kadane)**
```
Array: [5, -3, 5]
        ↑-------↑  max = 7 (normal Kadane)
```

**Case 2: Max subarray wraps around edges**
```
Array: [5, -3, 5]
        ↑      ↑  wraps around!
        └──────┘  

How? Total_sum - Min_subarray_in_middle = Wrap-around max

total_sum = 5 + (-3) + 5 = 7
min_subarray = -3 (found using Kadane for min)
wrap_max = 7 - (-3) = 10

Answer = max(normal_kadane, wrap_max) = max(7, 10) = 10
```

**Edge Case:** All negative numbers → wrap_max would be 0 → Return normal_max

**Template:**
```cpp
// Case 1: Normal Kadane for max
int normal_max = kadane_max(arr);

// Case 2: Total - Kadane's min
int total_sum = accumulate(arr.begin(), arr.end(), 0);
int min_subarray = kadane_min(arr);
int wrap_max = total_sum - min_subarray;

// Edge case: all negative
if(wrap_max == 0) return normal_max;

return max(normal_max, wrap_max);
```

**Time Limit:** 40 minutes  
**Self-Check:** Draw the two cases on paper and explain!

---

### ✅ MASTERY SESSION COMPLETION CHECKLIST

After Day 53 (Mastery Session), you MUST be able to:

**Prefix Sum + HashMap:**
- [ ] Solve LC 303 (the one you missed!) in under 30 minutes
- [ ] Decide "what to store in HashMap" in under 30 seconds for any problem
- [ ] Explain difference between LC 560 (count) and LC 523 (index)
- [ ] Write Template 4 from memory with correct base case
- [ ] Handle negative numbers and modulo remainders correctly

**Kadane Variants:**
- [ ] Explain WHY max product needs min tracking
- [ ] Draw and explain circular array wrap-around (both cases)
- [ ] Write both variants from memory
- [ ] Identify which variant a new problem needs in under 1 minute

**Overall Confidence:**
- [ ] Completed all 7 mastery problems (M1-M7)
- [ ] Can teach these concepts to someone else
- [ ] Feel confident about prefix sum + HashMap pattern
- [ ] Feel confident about Kadane's algorithm and variants
- [ ] Ready to tackle Pattern 2.4 with strong foundation

**If you can't check all boxes:** Spend 1 more hour reviewing the weak area.  
**Once all checked:** You're ready for Pattern 2.4! 🚀

---

## 🚦 SUB-PATTERN 2.4: Matrix / 2D Array

**Focus:** Traversal patterns, Spiral, Rotation.  
**Prerequisites:** Complete 2.3B first! (LC 304 builds 2D prefix sum foundation)

> **🧠 PRE-FLIGHT CHECKLIST (Complete Before Starting 2.4)**
> 
> **📄 READ**
> - [Matrix Operations](https://www.geeksforgeeks.org/matrix/) (GeeksforGeeks)
>   - *Key Concepts:* Row-major vs Column-major, Spiral traversal logic, Transpose.

### ⚔️ MISSION 2.4: PROBLEMS (4)

| # | Problem | Difficulty | Key Concept | Status |
|---|---------|-----------|-------------|--------|
| 34 | [Spiral Matrix (LC 54)](https://leetcode.com/problems/spiral-matrix/) | Medium | Layer Traversal ⭐ | [ ] |
| 35 | [Rotate Image (LC 48)](https://leetcode.com/problems/rotate-image/) | Medium | Transpose+Reverse ⭐ | [ ] |
| 36 | [Set Matrix Zeroes (LC 73)](https://leetcode.com/problems/set-matrix-zeroes/) | Medium | Markers ⭐ | [ ] |
| 37 | [Search 2D Matrix (LC 74)](https://leetcode.com/problems/search-a-2d-matrix/) | Medium | Binary Search | [ ] |

**Note:** After LC 304 (2D prefix sum) in Mastery Session, these will feel easier!

---

## 🚦 SUB-PATTERN 2.5: Sorting & Partitioning

**Focus:** Dutch National Flag, Custom Comparators.

> **🧠 PRE-FLIGHT CHECKLIST (Complete Before Starting 2.5)**
> 
> **📺 WATCH**
> - [Dutch National Flag Algo (Striver)](https://www.youtube.com/watch?v=oaVa-9wmpns) `15 min` ⭐ *Critical*
>   - *Key Concepts:* 3-way partitioning with low, mid, high pointers.
> 
> **🛠️ TOOLKIT (Memorize Template)**
> 
> **Template 6: Dutch National Flag**
> 
> ```cpp
> // Time: O(n) | Space: O(1)
> void sortColors(vector<int>& nums) {
>     int low = 0, mid = 0, high = nums.size() - 1;
>     while(mid <= high) {
>         if(nums[mid] == 0) {
>             swap(nums[low], nums[mid]);
>             low++; mid++;
>         } else if(nums[mid] == 1) {
>             mid++;
>         } else {
>             swap(nums[mid], nums[high]);
>             high--;
>         }
>     }
> }
> ```

### ⚔️ MISSION 2.5: PROBLEMS (4)

| # | Problem | Difficulty | Key Concept | Status |
|---|---------|-----------|-------------|--------|
| 42 | [Sort Colors (LC 75)](https://leetcode.com/problems/sort-colors/) | Medium | **Template 6** ⭐ | [ ] |
| 43 | [Sort Array by Parity (LC 905)](https://leetcode.com/problems/sort-array-by-parity/) | Easy | Two Pointers | [ ] |
| 44 | [Largest Number (LC 179)](https://leetcode.com/problems/largest-number/) | Medium | Custom Sort ⭐ | [ ] |
| 45 | [Kth Largest Element (LC 215)](https://leetcode.com/problems/kth-largest-element-in-an-array/) | Medium | Quick Select ⭐ | [ ] |

---

# 📅 11-DAY SCHEDULE (Updated with Mastery Session)

## Day 45 ✅ COMPLETED
**Morning:** Watch Videos (Array, HashMap, Two Sum)  
**Afternoon:** Read Articles  
**Evening:** Problems 1-4

## Day 46 ✅ COMPLETED
**All Day:** Problems 5-10  
**Review:** Template 5 (Fast-Slow Pointer)

## Day 47 ✅ COMPLETED
**All Day:** Problems 11-14  
**Review:** Template 1 (HashMap)

## Day 48 ✅ COMPLETED
**All Day:** Problems 15-18  
**Review:** Template 2 (Frequency)

## Day 49 ✅ COMPLETED
**All Day:** Problems 19-22  
**Review:** Complex HashMap patterns

## Day 50 ✅ COMPLETED
**Morning:** Watch Kadane's video  
**Afternoon:** Problem 23 (Master it!)  
**Evening:** Problems 24, 30

## Day 51 ✅ COMPLETED
**Morning:** Watch Prefix Sum video  
**All Day:** Problems 25-27  
**Review:** Template 4 (Prefix+HashMap)

## Day 52 ✅ COMPLETED
**All Day:** Problems 28, 29, 32, 33  
**Review:** Subarray patterns

**⚠️ Note:** LC 31 (Range Sum Query) was NOT solved - will fix in Mastery Session!

---

## 🔥 Day 53: MASTERY SESSION (Sub-Pattern 2.3B) - **DO TOMORROW**

**Purpose:** Fix identified gaps before moving to 2.4

### Morning (2 hours): Basic Foundation
- [ ] **Problem M1:** LC 303 (Range Sum Query) - 30 min ⭐⭐⭐ **MUST DO**
- [ ] **Problem M2:** LC 304 (Range Sum Query 2D) - 40 min ⭐⭐
- [ ] **Review:** Re-solve LC 560, 523, 525 from memory - 30 min

### Afternoon (3-4 hours): "What to Store" Practice
- [ ] **Problem M3:** LC 974 (Subarray Sums Divisible by K) - 40 min ⭐⭐⭐
- [ ] **Problem M4:** LC 930 (Binary Subarrays With Sum) - 30 min ⭐⭐
- [ ] **Problem M5:** LC 1248 (Count Nice Subarrays) - 35 min ⭐⭐⭐
- [ ] **Study:** Review "What to Store" comparison table - 20 min

### Evening (2 hours): Kadane Variants
- [ ] **Problem M6:** LC 152 (Max Product) REVISIT - 35 min ⭐⭐⭐
- [ ] **Problem M7:** LC 918 (Circular) REVISIT - 40 min ⭐⭐⭐
- [ ] **Practice:** Draw both variant patterns on paper - 15 min

### Before Sleep:
- [ ] Write Template 4 from memory (3 variations)
- [ ] Write Kadane variants from memory
- [ ] Complete mastery checklist (above)

**Success Criteria:** Can explain "what to store" and Kadane variants to someone else

---

## Day 54: Pattern 2.4 (Matrix)
**Morning:** Read Matrix Operations article (30 min)  
**All Day:** Problems 34-37 (5-6 hours)  
**Review:** Matrix patterns

**Note:** Will be easier after LC 304 (2D prefix sum) from Mastery Session!

---

## Day 55: Pattern 2.5 (Sorting)
**Morning:** Watch Dutch Flag video (20 min)  
**All Day:** Problems 42-45 (5-6 hours)  
**Review:** Template 6 (Dutch Flag)  
**Evening:** Review ALL templates from memory

---

# ✅ COMPLETION CHECKLIST

## After Mastery Session (Day 53) - NON-NEGOTIABLE
- [ ] Solved all 7 mastery problems (M1-M7)
- [ ] LC 303 completed (the missing basic!)
- [ ] Can decide "what to store in HashMap" instantly
- [ ] Can write Kadane variants from memory
- [ ] Understand when each variant applies
- [ ] Ready for Pattern 2.4 with confidence

## End of Pattern (Day 55)
- [ ] Solved minimum 42/48 problems (87.5%)
- [ ] Can write all 6 templates without looking
- [ ] Mastered "what to store in HashMap" decision
- [ ] Mastered Kadane's algorithm and all variants
- [ ] Ready for next pattern

## Critical Problems (Must Solve)
- [✅] Problem 4: Remove Duplicates
- [✅] Problem 11: Two Sum
- [✅] Problem 20: Longest Consecutive
- [✅] Problem 23: Maximum Subarray
- [✅] Problem 25: Subarray Sum K
- [✅] Problem 32: Product Except Self
- [🔥] **Problem M1: Range Sum Query** ← **DO TOMORROW FIRST!**
- [🔥] Problem M3: Subarray Sums Divisible K
- [🔥] Problem M6: Max Product Revisit
- [🔥] Problem M7: Circular Revisit
- [ ] Problem 42: Sort Colors

---

# 🎯 SUCCESS CRITERIA

After completing Pattern 2 (including Mastery Session):

✅ Write all 6 templates from memory  
✅ **NEW:** Instantly decide "what to store in HashMap" (count vs index vs remainder)  
✅ **NEW:** Identify when Kadane needs modification (product, circular, etc.)  
✅ Recognize which template applies to a problem  
✅ Solve 80%+ of array/hash problems (up from 75%)  
✅ Explain Kadane's algorithm and all variants  
✅ **NEW:** Teach prefix sum + HashMap to someone else  
✅ Use HashMap to optimize brute force  
✅ Handle 2D array operations  

---

# 🚀 NEXT STEPS

**After Day 55:**
1. Take 1 day break OR
2. Move to Pattern 1.5 (String Transformations - 1 day, easy) OR
3. Start Pattern 3 (Two Pointers Full - 7 days)

**Recommended:** Pattern 1.5 first (completes Strings to 100%, confidence boost!)

---

**Good Luck with the Mastery Session Tomorrow!** 💪🔥

This 1 day = clarity on prefix sum + Kadane that will last your entire journey.

---

*Last Updated: Day 52 - After Sub-Pattern 2.3 completion*  
*Added: Sub-Pattern 2.3B Mastery Session (7 problems)*  
*Total Duration: 11 days (was 10)*  
*Next: Mastery Session (Day 53) → Pattern 2.4 (Day 54) → Pattern 2.5 (Day 55)*
