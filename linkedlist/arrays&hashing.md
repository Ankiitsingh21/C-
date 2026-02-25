# PATTERN 2: ARRAYS & HASHING - Complete Study Guide

**Priority:** CRITICAL - Foundation Pattern  
**Duration:** 10 days (Days 45-54)  
**Total Problems:** 35-40  
**Status:** Not Started

---

## 📊 Progress Tracker

**Overall:** [ ] 0/40 Problems Completed

**Sub-Patterns:**
- [ ] 2.1: Array Traversal & Operations (0/10)
- [ ] 2.2: HashMap & HashSet (0/12)
- [ ] 2.3: Subarray Problems (0/11)
- [ ] 2.4: Matrix / 2D Array (0/4)
- [ ] 2.5: Sorting & Partitioning (0/4)

**Templates Mastered:**
- [ ] HashMap for Pair Finding
- [ ] Frequency Counting
- [ ] Kadane's Algorithm
- [ ] Prefix Sum + HashMap
- [ ] Fast-Slow Pointer
- [ ] Dutch National Flag

---

# 📚 PREREQUISITES (Must Complete First - 3-4 hours)

## Watch These Videos (Total: ~2 hours)

### Video 1: Array Basics ⭐ CRITICAL
**Source:** Striver  
**Link:** https://www.youtube.com/watch?v=37E9ckMDdTk  
**Duration:** 15 minutes  
**Watch Before:** Starting any problems

**Key Concepts to Understand:**
- Arrays use 0-based indexing
- Contiguous memory allocation
- Random access in O(1) time
- Traversal patterns: forward, backward, two pointers
- Time: O(n) single pass, O(n²) nested loops
- Space: O(1) in-place, O(n) auxiliary array

---

### Video 2: HashMap and HashSet ⭐ CRITICAL
**Source:** NeetCode  
**Link:** https://www.youtube.com/watch?v=4sOSL5bf0hY  
**Duration:** 20 minutes  
**Watch Before:** Sub-Pattern 2.2

**Key Concepts to Understand:**
- **HashMap:** Stores key-value pairs, O(1) average lookup/insert/delete
- **HashSet:** Stores unique elements only, O(1) average add/contains/remove
- **When to use HashMap:** Need associated data (frequency, index, mapping)
- **When to use HashSet:** Only need existence check, ensure uniqueness
- Load factor and rehashing
- Collision handling: chaining vs open addressing

**Syntax Reference:**
```cpp
// HashMap in C++
unordered_map<int, int> map;
map[key] = value;
if(map.find(key) != map.end()) { /* exists */ }
if(map.count(key)) { /* exists */ }

// HashSet in C++
unordered_set<int> set;
set.insert(element);
if(set.count(element)) { /* exists */ }
```

---

### Video 3: Two Sum Problem ⭐⭐⭐ MOST CRITICAL
**Source:** NeetCode  
**Link:** https://www.youtube.com/watch?v=KLlXCFG5TnA  
**Duration:** 15 minutes  
**Watch Before:** Problem 11

**Key Concepts to Understand:**
- Brute force: O(n²) checking every pair
- HashMap optimization: O(n) using complement lookup
- Why we check BEFORE adding to HashMap
- Storing value→index vs value→frequency

**The Pattern:**
```
For each number:
  complement = target - current
  if complement exists in HashMap:
    found pair!
  add current to HashMap
```

---

### Video 4: Kadane's Algorithm ⭐⭐⭐ MOST CRITICAL
**Source:** Striver  
**Link:** https://www.youtube.com/watch?v=w_KEocd__20  
**Duration:** 20 minutes  
**Watch Before:** Problem 23

**Key Concepts to Understand:**
- THE most important array algorithm
- At each position: extend current subarray OR start new?
- Why negative currentSum means start fresh
- Tracking currentSum vs maxSum
- How to find the actual subarray indices

**The Logic:**
```
currentSum = max(nums[i], currentSum + nums[i])

Why? If currentSum < 0, extending would only decrease sum.
Better to start fresh from current element!
```

**Must Understand:** This appears in many forms (stock prices, circular arrays, product subarray)

---

### Video 5: Dutch National Flag ⭐⭐ CRITICAL
**Source:** Striver  
**Link:** https://www.youtube.com/watch?v=oaVa-9wmpns  
**Duration:** 15 minutes  
**Watch Before:** Problem 42

**Key Concepts to Understand:**
- 3-way partitioning with three pointers
- Array regions: [0s | 1s | unknown | 2s]
- Why mid doesn't advance when swapping with high
- One-pass solution

**The Pattern:**
```
low, mid, high pointers
Process mid:
  - 0: swap with low, advance both
  - 1: just advance mid
  - 2: swap with high, retreat high only
```

---

### Video 6: Prefix Sum Concept
**Source:** Take U Forward  
**Link:** https://www.youtube.com/watch?v=pVS3yhlzrlQ  
**Duration:** 18 minutes  
**Watch Before:** Sub-Pattern 2.3

**Key Concepts to Understand:**
- Prefix sum array: prefix[i] = sum from 0 to i
- Range query in O(1): sum(L,R) = prefix[R] - prefix[L-1]
- When to build prefix array vs on-the-fly calculation
- Combining with HashMap for subarray problems

---

## Read These Articles (Total: ~1.5 hours)

### Article 1: Array Data Structure ⭐ CRITICAL
**Source:** GeeksforGeeks  
**Link:** https://www.geeksforgeeks.org/array-data-structure/

**Must Understand:**
- Contiguous memory allocation
- Access: O(1) via indexing
- Insertion/Deletion: O(n) due to shifting
- Search: O(n) unsorted, O(log n) sorted
- Advantages: cache-friendly, random access
- Disadvantages: fixed size, expensive insert/delete

---

### Article 2: Hashing Data Structure ⭐ CRITICAL
**Source:** GeeksforGeeks  
**Link:** https://www.geeksforgeeks.org/hashing-data-structure/

**Must Understand:**
- Hash function: key → array index
- Collision handling: chaining vs open addressing
- Load factor: n/m (elements/buckets)
- When load factor > 0.7, rehash
- Average case O(1), worst case O(n)
- When to use vs other data structures

---

### Article 3: Kadane's Algorithm ⭐⭐ CRITICAL
**Source:** GeeksforGeeks  
**Link:** https://www.geeksforgeeks.org/largest-sum-contiguous-subarray/

**Must Understand:**
- The algorithm and why it works
- Proof of correctness
- How to handle all negative numbers
- Tracking subarray indices
- Variations: circular array, product subarray

---

### Article 4: Two Pointer Technique
**Source:** GeeksforGeeks  
**Link:** https://www.geeksforgeeks.org/two-pointers-technique/

**Must Understand:**
- Opposite direction: left & right converging
- Same direction: fast & slow (in-place operations)
- When each pattern applies
- Space optimization from O(n) to O(1)

---

### Article 5: Prefix Sum
**Source:** GeeksforGeeks  
**Link:** https://www.geeksforgeeks.org/prefix-sum-array-implementation-applications-competitive-programming/

**Must Understand:**
- Construction: prefix[i] = prefix[i-1] + arr[i]
- Range sum: sum(L,R) = prefix[R] - prefix[L-1]
- Applications: equilibrium index, subarray sums
- Combining with HashMap

---

### Article 6: Matrix Operations
**Source:** GeeksforGeeks  
**Link:** https://www.geeksforgeeks.org/matrix/

**Must Understand:**
- Spiral traversal technique
- Rotation: transpose + reverse
- In-place vs extra space
- Row-major vs column-major

---

# 🔧 CORE TEMPLATES (Memorize These)

## Template 1: HashMap for Pair Finding

**Time:** O(n) | **Space:** O(n)
```cpp
// Two Sum Pattern
vector<int> twoSum(vector<int>& nums, int target) {
    unordered_map<int, int> map;  // value -> index
    
    for(int i = 0; i < nums.size(); i++) {
        int complement = target - nums[i];
        
        if(map.find(complement) != map.end()) {
            return {map[complement], i};
        }
        
        map[nums[i]] = i;
    }
    
    return {};
}
```

**When to Use:** Finding pairs with target sum, checking complements, O(1) lookup needed

**Key Points:**
- Check for complement BEFORE adding current
- Store value as key, index as value
- `find()` returns `end()` if not found

---

## Template 2: Frequency Counting

**Time:** O(n) | **Space:** O(k) where k = unique elements
```cpp
// Using HashMap
unordered_map<int, int> freq;
for(int num : nums) {
    freq[num]++;
}

for(auto& [num, count] : freq) {
    if(count > threshold) {
        // process
    }
}

// Using Array (when range is small)
vector<int> freq(maxVal + 1, 0);
for(int num : nums) {
    freq[num]++;
}
```

**When to Use:** Counting occurrences, finding duplicates, majority element

**Use Array when:** Range ≤ 10^6 and known  
**Use HashMap when:** Range unknown or large

---

## Template 3: Kadane's Algorithm

**Time:** O(n) | **Space:** O(1)
```cpp
int maxSubArray(vector<int>& nums) {
    int maxSum = nums[0];
    int currentSum = nums[0];
    
    for(int i = 1; i < nums.size(); i++) {
        currentSum = max(nums[i], currentSum + nums[i]);
        maxSum = max(maxSum, currentSum);
    }
    
    return maxSum;
}
```

**When to Use:** Maximum subarray sum, best time to buy/sell stock, maximum product

**Key Insight:** If currentSum < 0, it only hurts future sums. Start fresh!

**With Indices:**
```cpp
// Track start and end of max subarray
int tempStart = 0, start = 0, end = 0;

if(nums[i] > currentSum + nums[i]) {
    currentSum = nums[i];
    tempStart = i;
} else {
    currentSum = currentSum + nums[i];
}

if(currentSum > maxSum) {
    maxSum = currentSum;
    start = tempStart;
    end = i;
}
```

---

## Template 4: Prefix Sum + HashMap

**Time:** O(n) | **Space:** O(n)
```cpp
int subarraySum(vector<int>& nums, int k) {
    unordered_map<int, int> prefixCount;
    prefixCount[0] = 1;  // CRITICAL: empty prefix
    
    int sum = 0, count = 0;
    
    for(int num : nums) {
        sum += num;
        
        if(prefixCount.find(sum - k) != prefixCount.end()) {
            count += prefixCount[sum - k];
        }
        
        prefixCount[sum]++;
    }
    
    return count;
}
```

**When to Use:** Subarray sum equals K, continuous subarray sum, equal 0s and 1s

**Key Insight:**
```
If prefix[j] - prefix[i] = k
Then subarray[i+1...j] has sum k

So we check: does (current_sum - k) exist?
```

---

## Template 5: Fast-Slow Pointer (In-Place)

**Time:** O(n) | **Space:** O(1)
```cpp
int removeDuplicates(vector<int>& nums) {
    if(nums.empty()) return 0;
    
    int slow = 0;
    
    for(int fast = 1; fast < nums.size(); fast++) {
        if(nums[fast] != nums[slow]) {
            slow++;
            nums[slow] = nums[fast];
        }
    }
    
    return slow + 1;
}
```

**When to Use:** Remove duplicates/elements in-place, partition, rearrange with order

**Key Points:**
- Slow = position for next valid element
- Fast = scan through array
- Only advance slow when valid element found

---

## Template 6: Dutch National Flag

**Time:** O(n) | **Space:** O(1)
```cpp
void sortColors(vector<int>& nums) {
    int low = 0, mid = 0, high = nums.size() - 1;
    
    while(mid <= high) {
        if(nums[mid] == 0) {
            swap(nums[low], nums[mid]);
            low++;
            mid++;
        } else if(nums[mid] == 1) {
            mid++;
        } else {
            swap(nums[mid], nums[high]);
            high--;
        }
    }
}
```

**When to Use:** Sort with 3 values, 3-way partition

**Array Regions:** `[0s | 1s | unknown | 2s]`

**Why mid doesn't advance with high swap?** We haven't seen that element yet!

---

# 📝 PROBLEM SET

## SUB-PATTERN 2.1: Array Traversal & Operations (10 problems)

**Focus:** In-place modification, fast-slow pointer, rotation  
**Time:** 2 days

| # | Problem | Difficulty | Pattern | Status |
|---|---------|-----------|---------|--------|
| 1 | [Running Sum of 1D Array (LC 1480)](https://leetcode.com/problems/running-sum-of-1d-array/) | Easy | Prefix Sum | [ ] |
| 2 | [Concatenation of Array (LC 1929)](https://leetcode.com/problems/concatenation-of-array/) | Easy | Array Construction | [ ] |
| 3 | [Find Numbers with Even Digits (LC 1295)](https://leetcode.com/problems/find-numbers-with-even-number-of-digits/) | Easy | Traversal | [ ] |
| 4 | [Remove Duplicates from Sorted Array (LC 26)](https://leetcode.com/problems/remove-duplicates-from-sorted-array/) | Easy | Template 5 ⭐⭐ | [ ] |
| 5 | [Move Zeroes (LC 283)](https://leetcode.com/problems/move-zeroes/) | Easy | Template 5 ⭐⭐ | [ ] |
| 6 | [Remove Element (LC 27)](https://leetcode.com/problems/remove-element/) | Easy | Template 5 | [ ] |
| 7 | [Rotate Array (LC 189)](https://leetcode.com/problems/rotate-array/) | Medium | Reversal ⭐⭐ | [ ] |
| 8 | [Squares of Sorted Array (LC 977)](https://leetcode.com/problems/squares-of-a-sorted-array/) | Easy | Two Pointers ⭐⭐ | [ ] |
| 9 | [Merge Sorted Array (LC 88)](https://leetcode.com/problems/merge-sorted-array/) | Easy | Two Pointers ⭐⭐ | [ ] |
| 10 | [Plus One (LC 66)](https://leetcode.com/problems/plus-one/) | Easy | Carry Logic | [ ] |

---

## SUB-PATTERN 2.2: HashMap & HashSet (12 problems)

**Focus:** O(1) lookup, frequency counting  
**Time:** 3 days

| # | Problem | Difficulty | Pattern | Status |
|---|---------|-----------|---------|--------|
| 11 | [Two Sum (LC 1)](https://leetcode.com/problems/two-sum/) | Easy | Template 1 ⭐⭐⭐ | [ ] |
| 12 | [Contains Duplicate (LC 217)](https://leetcode.com/problems/contains-duplicate/) | Easy | HashSet | [ ] |
| 13 | [Valid Anagram (LC 242)](https://leetcode.com/problems/valid-anagram/) | Easy | Template 2 | [ ] |
| 14 | [Intersection of Two Arrays (LC 349)](https://leetcode.com/problems/intersection-of-two-arrays/) | Easy | HashSet | [ ] |
| 15 | [Majority Element (LC 169)](https://leetcode.com/problems/majority-element/) | Easy | Template 2 ⭐⭐ | [ ] |
| 16 | [Find All Disappeared (LC 448)](https://leetcode.com/problems/find-all-numbers-disappeared-in-an-array/) | Easy | HashSet/Marking ⭐⭐ | [ ] |
| 17 | [Single Number (LC 136)](https://leetcode.com/problems/single-number/) | Easy | XOR/HashSet ⭐ | [ ] |
| 18 | [First Unique Character (LC 387)](https://leetcode.com/problems/first-unique-character-in-a-string/) | Easy | Template 2 | [ ] |
| 19 | [Group Anagrams (LC 49)](https://leetcode.com/problems/group-anagrams/) | Medium | HashMap Key ⭐⭐⭐ | [ ] |
| 20 | [Longest Consecutive Sequence (LC 128)](https://leetcode.com/problems/longest-consecutive-sequence/) | Medium | HashSet ⭐⭐⭐ | [ ] |
| 21 | [Valid Sudoku (LC 36)](https://leetcode.com/problems/valid-sudoku/) | Medium | Multiple Sets ⭐⭐ | [ ] |
| 22 | [Isomorphic Strings (LC 205)](https://leetcode.com/problems/isomorphic-strings/) | Easy | Two HashMaps ⭐⭐ | [ ] |

---

## SUB-PATTERN 2.3: Subarray Problems (11 problems)

**Focus:** Kadane's, Prefix Sum + HashMap  
**Time:** 3 days

| # | Problem | Difficulty | Pattern | Status |
|---|---------|-----------|---------|--------|
| 23 | [Maximum Subarray (LC 53)](https://leetcode.com/problems/maximum-subarray/) | Medium | Template 3 ⭐⭐⭐ | [ ] |
| 24 | [Best Time to Buy/Sell Stock (LC 121)](https://leetcode.com/problems/best-time-to-buy-and-sell-stock/) | Easy | Kadane Variant ⭐⭐ | [ ] |
| 25 | [Subarray Sum Equals K (LC 560)](https://leetcode.com/problems/subarray-sum-equals-k/) | Medium | Template 4 ⭐⭐⭐ | [ ] |
| 26 | [Continuous Subarray Sum (LC 523)](https://leetcode.com/problems/continuous-subarray-sum/) | Medium | Prefix+Modulo ⭐⭐⭐ | [ ] |
| 27 | [Contiguous Array (LC 525)](https://leetcode.com/problems/contiguous-array/) | Medium | Template 4 ⭐⭐⭐ | [ ] |
| 28 | [Maximum Product Subarray (LC 152)](https://leetcode.com/problems/maximum-product-subarray/) | Medium | Kadane+Min ⭐⭐⭐ | [ ] |
| 29 | [Subarray Product Less Than K (LC 713)](https://leetcode.com/problems/subarray-product-less-than-k/) | Medium | Sliding Window ⭐⭐ | [ ] |
| 30 | [Find Pivot Index (LC 724)](https://leetcode.com/problems/find-pivot-index/) | Easy | Prefix Sum | [ ] |
| 31 | [Range Sum Query (LC 303)](https://leetcode.com/problems/range-sum-query-immutable/) | Easy | Prefix Sum | [ ] |
| 32 | [Product Except Self (LC 238)](https://leetcode.com/problems/product-of-array-except-self/) | Medium | Prefix×Suffix ⭐⭐⭐ | [ ] |
| 33 | [Max Sum Circular Subarray (LC 918)](https://leetcode.com/problems/maximum-sum-circular-subarray/) | Medium | Kadane+Twist ⭐⭐⭐ | [ ] |

---

## SUB-PATTERN 2.4: Matrix / 2D Array (4 problems)

**Focus:** Traversal patterns, in-place operations  
**Time:** 1 day

| # | Problem | Difficulty | Pattern | Status |
|---|---------|-----------|---------|--------|
| 34 | [Spiral Matrix (LC 54)](https://leetcode.com/problems/spiral-matrix/) | Medium | Layer Traversal ⭐⭐ | [ ] |
| 35 | [Rotate Image (LC 48)](https://leetcode.com/problems/rotate-image/) | Medium | Transpose+Reverse ⭐⭐ | [ ] |
| 36 | [Set Matrix Zeroes (LC 73)](https://leetcode.com/problems/set-matrix-zeroes/) | Medium | Markers ⭐⭐ | [ ] |
| 37 | [Search 2D Matrix (LC 74)](https://leetcode.com/problems/search-a-2d-matrix/) | Medium | Binary Search ⭐⭐ | [ ] |

---

## SUB-PATTERN 2.5: Sorting & Partitioning (4 problems)

**Focus:** Dutch flag, custom comparators  
**Time:** 1 day

| # | Problem | Difficulty | Pattern | Status |
|---|---------|-----------|---------|--------|
| 42 | [Sort Colors (LC 75)](https://leetcode.com/problems/sort-colors/) | Medium | Template 6 ⭐⭐⭐ | [ ] |
| 43 | [Sort Array by Parity (LC 905)](https://leetcode.com/problems/sort-array-by-parity/) | Easy | Two Pointers | [ ] |
| 44 | [Largest Number (LC 179)](https://leetcode.com/problems/largest-number/) | Medium | Custom Sort ⭐⭐ | [ ] |
| 45 | [Kth Largest Element (LC 215)](https://leetcode.com/problems/kth-largest-element-in-an-array/) | Medium | Quick Select ⭐⭐ | [ ] |

---

# 📅 10-DAY SCHEDULE

## Day 45 (Today)
**Morning:** Watch Videos 1, 2, 3 (50 min)  
**Afternoon:** Read Articles 1, 2 (40 min)  
**Evening:** Solve Problems 1-4 (2-3 hours)

## Day 46
**All Day:** Solve Problems 5-10 (5-6 hours)  
**Review:** Master Template 5 (Fast-Slow Pointer)

## Day 47
**Morning:** Watch Video 3 again, Read Article 2 (30 min)  
**All Day:** Solve Problems 11-14 (5-6 hours)  
**Review:** Master Template 1 (HashMap)

## Day 48
**All Day:** Solve Problems 15-18 (5-6 hours)  
**Review:** Master Template 2 (Frequency)

## Day 49
**All Day:** Solve Problems 19-22 (6-7 hours)  
**Review:** Complex HashMap patterns

## Day 50
**Morning:** Watch Video 4 (Kadane's) - CRITICAL (30 min)  
**Afternoon:** Solve Problem 23 - MASTER IT (2 hours)  
**Evening:** Solve Problems 24, 30, 31 (2-3 hours)  
**Review:** Master Template 3 (Kadane's)

## Day 51
**Morning:** Watch Video 6, Read Article 5 (45 min)  
**All Day:** Solve Problems 25-27 (6-7 hours)  
**Review:** Master Template 4 (Prefix+HashMap)

## Day 52
**All Day:** Solve Problems 28, 29, 32, 33 (6-7 hours)  
**Review:** Subarray patterns

## Day 53
**Morning:** Read Article 6 (30 min)  
**All Day:** Solve Problems 34-37 (5-6 hours)  
**Review:** Matrix patterns

## Day 54
**Morning:** Watch Video 5 (Dutch Flag) (20 min)  
**All Day:** Solve Problems 42-45 (5-6 hours)  
**Review:** Master Template 6 (Dutch Flag)  
**Evening:** Review ALL templates from memory

---

# ✅ COMPLETION CHECKLIST

## Before Starting
- [ ] Watched all 6 videos
- [ ] Read all 6 articles
- [ ] Understood all 6 templates
- [ ] Set up problem tracking system

## After Each Day
- [ ] Solved target problems
- [ ] Reviewed template(s) from memory
- [ ] Noted difficult problems
- [ ] Updated progress tracker

## End of Pattern (Day 54)
- [ ] Solved minimum 35/41 problems
- [ ] Can write all templates without looking
- [ ] Understand when to use each pattern
- [ ] Ready for Pattern 3 (Two Pointers)

## Critical Problems (Must Solve)
- [ ] Problem 4: Remove Duplicates (Fast-Slow foundation)
- [ ] Problem 11: Two Sum (HashMap foundation)
- [ ] Problem 20: Longest Consecutive (HashSet mastery)
- [ ] Problem 23: Maximum Subarray (Kadane's - MOST IMPORTANT)
- [ ] Problem 25: Subarray Sum K (Prefix+HashMap foundation)
- [ ] Problem 32: Product Except Self (Prefix concept)
- [ ] Problem 42: Sort Colors (Dutch Flag)

---

# 🎯 SUCCESS CRITERIA

After completing this pattern, you should be able to:

✅ Write all 6 templates from memory  
✅ Recognize which template applies to a problem  
✅ Solve 75%+ of array/hash problems in interviews  
✅ Explain Kadane's algorithm and why it works  
✅ Implement in-place operations with fast-slow pointer  
✅ Use HashMap to optimize brute force solutions  
✅ Handle 2D array traversal and manipulation  

---

# 📌 IMPORTANT NOTES

**Problem-Solving Rules:**
- Spend 30-40 min before looking at hints
- If stuck: Think which template applies
- NO copy-pasting solutions
- Must code every solution yourself
- Review mistakes at end of day

**Time Estimates:**
- Easy: 20-25 minutes
- Medium: 35-45 minutes  
- Hard: 50-60 minutes

**If Struggling:**
1. Re-watch relevant video
2. Re-read template
3. Ask: "Which pattern is this?"
4. Take ONE hint only
5. Try again for 20 more minutes

**Templates to Prioritize:**
1. **Kadane's Algorithm** (Template 3) - Most important!
2. **HashMap for Pairs** (Template 1) - Most common!
3. **Prefix Sum + HashMap** (Template 4) - Very frequent!
4. **Fast-Slow Pointer** (Template 5) - Space optimization!
5. **Dutch National Flag** (Template 6) - Elegant solution!

---

# 🚀 NEXT STEPS

**After Day 54:**
1. Review any unsolved problems
2. Write all templates from memory
3. Update progress tracker
4. Message: "Completed Arrays & Hashing!"
5. Move to Strings 1.5 (2 days) OR Pattern 3 (Two Pointers)

**Good Luck!** 💪

---

*Last Updated: Day 44*  
*Next Pattern: Strings 1.5 (Day 55) or Two Pointers (Day 56)*