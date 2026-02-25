# 🔥 PATTERN 3: TWO POINTERS - Complete Mastery Guide

**Priority:** 🔴 CRITICAL - Foundation for Optimization Problems  
**Duration:** 9 days (Days 62-70)  
**Total Problems:** 35 problems (8 easy + 22 medium + 5 hard)  
**Focus:** More mediums, confidence-building ladder

---

## 📊 Progress Tracker

**Overall:** 0/35 Problems Completed

**Sub-Patterns:**
- **3.1:** Opposite Direction (Converging) (0/12)
- **3.2:** Same Direction (Fast-Slow In-Place) (0/6)
- **3.3:** Linked List Fast-Slow Pointer (0/8)
- **3.4:** Multi-Array Two Pointers (0/6)
- **3.5:** Advanced String Two Pointers (0/3)

---

## 🚦 SUB-PATTERN 3.1: Opposite Direction (Converging)

**Focus:** Pointers start at opposite ends, move toward center  
**Total Problems:** 12  
**Key Concept:** Reduces O(n²) to O(n) on sorted arrays

---

### 📚 Prerequisites (Complete BEFORE solving)

**📺 Watch:**
- **[NeetCode - Two Pointers Technique](https://www.youtube.com/watch?v=cQ1Oz4ckceM)** `15 min` ⭐⭐ **MUST WATCH**
  - Topics: When to use, opposite vs same direction
  - Key Insight: Two pointers reduce O(n²) to O(n)

- **[NeetCode - Two Sum II](https://www.youtube.com/watch?v=-gjxg6Pln50)** `12 min` ⭐⭐⭐ **CRITICAL**
  - Topics: Opposite direction on sorted array
  - Foundation problem for the pattern

- **[NeetCode - Container With Most Water](https://www.youtube.com/watch?v=UuiTKBwPgAo)** `15 min` ⭐⭐
  - Topics: Greedy with two pointers
  - Why moving the smaller pointer works

**📄 Read:**
- **[GeeksforGeeks - Two Pointers Technique](https://www.geeksforgeeks.org/two-pointers-technique/)**
  - Focus: All patterns, when to use each
  - Key: Understanding converging pointers

---

### 🛠️ Template 1: Opposite Direction (Converging)

```cpp
// Time: O(n) | Space: O(1)
// Use: Sorted array, finding pairs with sum/difference
int twoPointerOpposite(vector<int>& arr, int target) {
    int left = 0;
    int right = arr.size() - 1;
    
    while(left < right) {
        int sum = arr[left] + arr[right];
        
        if(sum == target) {
            return {left, right};  // Found!
        } else if(sum < target) {
            left++;    // Need larger sum
        } else {
            right--;   // Need smaller sum
        }
    }
    
    return -1;  // Not found
}
```

**When to Use:**
- Array is sorted (or can be sorted)
- Finding pairs with sum/difference
- Optimization problems (container, water trapping)
- Palindrome checking
- Start from extremes, move toward center based on condition

**Key Insight:** Move pointers based on comparison with target

---

### ⚔️ Problems (12)

| # | Problem | Difficulty | Pattern | Time | Status |
|---|---------|-----------|---------|------|--------|
| 1 | [Two Sum II (LC 167)](https://leetcode.com/problems/two-sum-ii-input-array-is-sorted/) | 🟡 Medium | Template 1 ⭐⭐ **FOUNDATION** | 25 min | ☐ |
| 2 | [3Sum (LC 15)](https://leetcode.com/problems/3sum/) | 🟡 Medium | Sort + Two Pointers ⭐⭐⭐ | 40 min | ☐ |
| 3 | [3Sum Closest (LC 16)](https://leetcode.com/problems/3sum-closest/) | 🟡 Medium | Track Closest Sum | 30 min | ☐ |
| 4 | [Container With Most Water (LC 11)](https://leetcode.com/problems/container-with-most-water/) | 🟡 Medium | Greedy + Two Pointers ⭐⭐⭐ | 30 min | ☐ |
| 5 | [Trapping Rain Water (LC 42)](https://leetcode.com/problems/trapping-rain-water/) | 🔴 Hard | Two Pointers + Max Tracking | 45 min | ☐ |
| 6 | [Valid Palindrome (LC 125)](https://leetcode.com/problems/valid-palindrome/) | 🟢 Easy | Opposite Direction | 15 min | ☐ |
| 7 | [Valid Palindrome II (LC 680)](https://leetcode.com/problems/valid-palindrome-ii/) | 🟡 Medium | One Skip Allowed | 25 min | ☐ |
| 8 | [4Sum (LC 18)](https://leetcode.com/problems/4sum/) | 🟡 Medium | Extension of 3Sum | 45 min | ☐ |
| 9 | [Boats to Save People (LC 881)](https://leetcode.com/problems/boats-to-save-people/) | 🟡 Medium | Greedy Pairing | 25 min | ☐ |
| 10 | [Two Sum Less Than K (LC 1099)](https://leetcode.com/problems/two-sum-less-than-k/) | 🟡 Medium | Find Max Sum < K [PREMIUM] | 25 min | ☐ |
| 11 | [Max K-Sum Pairs (LC 1679)](https://leetcode.com/problems/max-number-of-k-sum-pairs/) | 🟡 Medium | Count Pairs | 25 min | ☐ |
| 12 | [3Sum With Multiplicity (LC 923)](https://leetcode.com/problems/3sum-with-multiplicity/) | 🟡 Medium | 3Sum + Counting | 40 min | ☐ |

---

## Problem 1: Two Sum II (LC 167) 🟡 Medium ⭐⭐ FOUNDATION

**Link:** https://leetcode.com/problems/two-sum-ii-input-array-is-sorted/

**Pattern:** Template 1 (Opposite Direction) - **THE FOUNDATION**

**Description:** Find two numbers that add up to target in **sorted** array

**Key Concept:**
```
left = 0, right = n-1

sum = arr[left] + arr[right]
if sum == target: Found!
if sum < target: left++ (need larger)
if sum > target: right-- (need smaller)
```

**Why This First:**
- Foundation for ALL opposite direction problems
- Demonstrates why two pointers work
- Must understand before proceeding

**Time Estimate:** 25 minutes

**Status:** ☐ Solved

---

## Problem 2: 3Sum (LC 15) 🟡 Medium ⭐⭐⭐ VERY IMPORTANT

**Link:** https://leetcode.com/problems/3sum/

**Pattern:** Sort + Two Pointers for each element

**Description:** Find all unique triplets that sum to 0

**Approach:**
```
1. Sort array
2. For each nums[i]:
   - Use two pointers on remaining array
   - Find pairs that sum to -nums[i]
   - Skip duplicates carefully
```

**Key Challenges:**
- Avoiding duplicate triplets
- Handling zeros
- Edge cases with negative numbers

**This is FREQUENT in FAANG interviews!**

**Time Estimate:** 40 minutes

**Status:** ☐ Solved

---

## Problem 3: 3Sum Closest (LC 16) 🟡 Medium

**Link:** https://leetcode.com/problems/3sum-closest/

**Pattern:** Similar to 3Sum, track closest

**Description:** Find three numbers whose sum is **closest** to target

**Difference from 3Sum:**
- Don't need all combinations
- Track minimum difference
- Update closest sum as you go

**Key Concept:**
```
Track: closestSum, minDiff
For each triplet sum:
  if abs(sum - target) < minDiff:
    Update closestSum and minDiff
```

**Time Estimate:** 30 minutes

**Status:** ☐ Solved

---

## Problem 4: Container With Most Water (LC 11) 🟡 Medium ⭐⭐⭐ CRITICAL

**Link:** https://leetcode.com/problems/container-with-most-water/

**Pattern:** Greedy + Two Pointers

**Description:** Find two lines that form container with most water

**Key Insight:**
```
Area = min(height[left], height[right]) × (right - left)

Move pointer with SMALLER height
Why? Larger height is not the bottleneck!
Moving larger pointer can only decrease area
```

**Common Mistake:** Moving the wrong pointer

**Time Estimate:** 30 minutes

**Status:** ☐ Solved

---

## Problem 5: Trapping Rain Water (LC 42) 🔴 Hard ⭐⭐⭐ IMPORTANT

**Link:** https://leetcode.com/problems/trapping-rain-water/

**Pattern:** Two Pointers OR DP

**Description:** Calculate how much water can be trapped after raining

**Two Pointer Approach:**
```cpp
left = 0, right = n-1
leftMax = 0, rightMax = 0
water = 0

while(left < right):
  if(height[left] < height[right]):
    if(height[left] >= leftMax):
      leftMax = height[left]
    else:
      water += leftMax - height[left]
    left++
  else:
    if(height[right] >= rightMax):
      rightMax = height[right]
    else:
      water += rightMax - height[right]
    right--
```

**Key Insight:** Water at position depends on min(leftMax, rightMax)

**Time Estimate:** 45 minutes

**Status:** ☐ Solved

---

## Problem 6: Valid Palindrome (LC 125) 🟢 Easy

**Link:** https://leetcode.com/problems/valid-palindrome/

**Pattern:** Opposite direction comparison

**Description:** Check if string is palindrome (ignoring non-alphanumeric, case-insensitive)

**Approach:**
```
left = 0, right = n-1

while(left < right):
  Skip non-alphanumeric characters
  Compare lowercase characters
  If different: return false
  Move both pointers

return true
```

**Time Estimate:** 15 minutes

**Status:** ☐ Solved

---

## Problem 7: Valid Palindrome II (LC 680) 🟡 Medium

**Link:** https://leetcode.com/problems/valid-palindrome-ii/

**Pattern:** Opposite direction + one skip allowed

**Description:** Can string be palindrome after deleting **at most one** character?

**Approach:**
```
Use two pointers
When mismatch found:
  Try skipping left character
  Try skipping right character
  Check if either forms palindrome
```

**Key Challenge:** Handling the one-skip correctly

**Time Estimate:** 25 minutes

**Status:** ☐ Solved

---

## Problem 8: 4Sum (LC 18) 🟡 Medium

**Link:** https://leetcode.com/problems/4sum/

**Pattern:** Extension of 3Sum (nested loops + two pointers)

**Description:** Find all unique quadruplets that sum to target

**Approach:**
```
Two nested loops for first two numbers (i, j)
Two pointers for last two numbers
Handle duplicates at all four positions
```

**Complexity:** O(n³) - acceptable for this problem

**Time Estimate:** 45 minutes

**Status:** ☐ Solved

---

## Problem 9: Boats to Save People (LC 881) 🟡 Medium

**Link:** https://leetcode.com/problems/boats-to-save-people/

**Pattern:** Greedy + Two Pointers

**Description:** Minimum boats needed (each boat max 2 people, weight limit)

**Approach:**
```
Sort by weight
left = lightest, right = heaviest

if(people[left] + people[right] <= limit):
  Both fit in one boat
  left++, right--
else:
  Heaviest goes alone
  right--
  
boats++
```

**Key Insight:** Always try to pair lightest with heaviest

**Time Estimate:** 25 minutes

**Status:** ☐ Solved

---

## Problem 10: Two Sum Less Than K (LC 1099) 🟡 Medium [PREMIUM]

**Link:** https://leetcode.com/problems/two-sum-less-than-k/

**Pattern:** Opposite direction

**Description:** Find maximum sum of pair that is **less than** k

**Note:** Premium problem - skip if no access

**Approach:**
```
Sort array
left = 0, right = n-1
maxSum = -1

while(left < right):
  sum = arr[left] + arr[right]
  if(sum < k):
    maxSum = max(maxSum, sum)
    left++
  else:
    right--
```

**Time Estimate:** 25 minutes

**Status:** ☐ Solved / ☐ Skipped (Premium)

---

## Problem 11: Max K-Sum Pairs (LC 1679) 🟡 Medium

**Link:** https://leetcode.com/problems/max-number-of-k-sum-pairs/

**Pattern:** Sort + Two Pointers OR HashMap

**Description:** Maximum number of operations to remove pairs with sum = k

**Approach (Two Pointers):**
```
Sort array
left = 0, right = n-1
count = 0

while(left < right):
  sum = arr[left] + arr[right]
  if(sum == k):
    count++
    left++, right--
  else if(sum < k):
    left++
  else:
    right--
```

**Time Estimate:** 25 minutes

**Status:** ☐ Solved

---

## Problem 12: 3Sum With Multiplicity (LC 923) 🟡 Medium

**Link:** https://leetcode.com/problems/3sum-with-multiplicity/

**Pattern:** 3Sum + Counting duplicates

**Description:** Count triplets (i, j, k) where arr[i] + arr[j] + arr[k] == target

**Challenge:** Handling duplicates and counting correctly

**Approach:**
```
Use frequency map or counting
For each unique value as first element
Use two pointers for remaining two
Count combinations carefully
```

**Time Estimate:** 40 minutes

**Status:** ☐ Solved

---

## 🚦 SUB-PATTERN 3.2: Same Direction (Fast-Slow In-Place)

**Focus:** Both pointers move in same direction, different speeds  
**Total Problems:** 6  
**Key Concept:** In-place array modification without extra space

---

### 📚 Prerequisites (Complete BEFORE solving)

**📺 Watch:**
- **[NeetCode - Remove Duplicates from Sorted Array](https://www.youtube.com/watch?v=DEJAZBq0FDA)** `8 min`
  - Topics: Fast-slow pointer technique
  - Key: Slow marks valid position, fast scans ahead

**📄 Read:**
- **[GeeksforGeeks - In-Place Array Modification](https://www.geeksforgeeks.org/in-place-vs-out-of-place-algorithms/)**
  - Focus: Why in-place saves space
  - Understanding O(1) space complexity

---

### 🛠️ Template 2: Same Direction (Fast-Slow)

```cpp
// Time: O(n) | Space: O(1)
// Use: In-place modification, removing elements
int removeDuplicates(vector<int>& nums) {
    if(nums.empty()) return 0;
    
    int slow = 0;  // Position for next unique element
    
    for(int fast = 1; fast < nums.size(); fast++) {
        if(nums[fast] != nums[slow]) {
            slow++;
            nums[slow] = nums[fast];
        }
    }
    
    return slow + 1;  // Length of unique elements
}
```

**When to Use:**
- In-place array modification
- Removing elements while maintaining order
- Partitioning arrays
- Processing with different speeds
- Slow marks valid position, fast scans ahead

**Key Insight:** Slow pointer tracks where to write next valid element

---

### ⚔️ Problems (6)

| # | Problem | Difficulty | Pattern | Time | Status |
|---|---------|-----------|---------|------|--------|
| 13 | [Remove Duplicates (LC 26)](https://leetcode.com/problems/remove-duplicates-from-sorted-array/) | 🟢 Easy | Template 2 - Review | 10 min | ☐ |
| 14 | [Remove Duplicates II (LC 80)](https://leetcode.com/problems/remove-duplicates-from-sorted-array-ii/) | 🟡 Medium | Fast-Slow + Counter | 25 min | ☐ |
| 15 | [Move Zeroes (LC 283)](https://leetcode.com/problems/move-zeroes/) | 🟢 Easy | Fast-Slow - Review | 10 min | ☐ |
| 16 | [Sort By Parity (LC 905)](https://leetcode.com/problems/sort-array-by-parity/) | 🟢 Easy | Fast-Slow - Review | 10 min | ☐ |
| 17 | [Sort By Parity II (LC 922)](https://leetcode.com/problems/sort-array-by-parity-ii/) | 🟡 Medium | Even/Odd Indices | 20 min | ☐ |
| 18 | [Partition by Pivot (LC 2161)](https://leetcode.com/problems/partition-array-according-to-given-pivot/) | 🟡 Medium | Three-Pass Partition | 25 min | ☐ |

---

## Problem 13: Remove Duplicates (LC 26) 🟢 Easy - Review

**Link:** https://leetcode.com/problems/remove-duplicates-from-sorted-array/

**Pattern:** Template 2 (Fast-Slow)

**Description:** Remove duplicates in-place, each element appears once

**Note:** You solved this in Arrays & Hashing - quick review

**Time Estimate:** 10 minutes review

**Status:** ☐ Reviewed

---

## Problem 14: Remove Duplicates II (LC 80) 🟡 Medium

**Link:** https://leetcode.com/problems/remove-duplicates-from-sorted-array-ii/

**Pattern:** Fast-Slow with counter

**Description:** Remove duplicates so each element appears **at most twice**

**Approach:**
```cpp
slow = 0, count = 1

for fast = 1 to n:
  if nums[fast] == nums[slow]:
    count++
    if count <= 2:
      slow++
      nums[slow] = nums[fast]
  else:
    slow++
    nums[slow] = nums[fast]
    count = 1
```

**Key Difference:** Track count of current element

**Time Estimate:** 25 minutes

**Status:** ☐ Solved

---

## Problem 15: Move Zeroes (LC 283) 🟢 Easy - Review

**Link:** https://leetcode.com/problems/move-zeroes/

**Pattern:** Fast-Slow (move non-zeros to front)

**Note:** You solved this in Arrays & Hashing

**Time Estimate:** 10 minutes review

**Status:** ☐ Reviewed

---

## Problem 16: Sort By Parity (LC 905) 🟢 Easy - Review

**Link:** https://leetcode.com/problems/sort-array-by-parity/

**Pattern:** Fast-Slow (even to front, odd to back)

**Note:** You solved this in Arrays & Hashing

**Time Estimate:** 10 minutes review

**Status:** ☐ Reviewed

---

## Problem 17: Sort By Parity II (LC 922) 🟡 Medium

**Link:** https://leetcode.com/problems/sort-array-by-parity-ii/

**Pattern:** Two pointers on even/odd indices

**Description:** Sort so even indices have even numbers, odd indices have odd numbers

**Approach:**
```
Two pointers: even (starts at 0), odd (starts at 1)

while even < n:
  if arr[even] is even:
    even += 2
  else if arr[odd] is odd:
    odd += 2
  else:
    swap(arr[even], arr[odd])
    even += 2
    odd += 2
```

**Time Estimate:** 20 minutes

**Status:** ☐ Solved

---

## Problem 18: Partition by Pivot (LC 2161) 🟡 Medium

**Link:** https://leetcode.com/problems/partition-array-according-to-given-pivot/

**Pattern:** Three-pass partitioning

**Description:** Rearrange so elements < pivot, then = pivot, then > pivot

**Approach:**
```
Three passes or one pass with three sections:
1. Collect elements < pivot
2. Collect elements = pivot
3. Collect elements > pivot

Concatenate
```

**Time Estimate:** 25 minutes

**Status:** ☐ Solved

---

## 🚦 SUB-PATTERN 3.3: Linked List Fast-Slow Pointer

**Focus:** Floyd's Algorithm and variations  
**Total Problems:** 8  
**Key Concept:** Cycle detection, finding middle, list manipulation

---

### 📚 Prerequisites (Complete BEFORE solving)

**📺 Watch:**
- **[Striver - Floyd's Cycle Detection](https://www.youtube.com/watch?v=wiOo4DC5GGA)** `18 min` ⭐⭐ **CRITICAL**
  - Topics: Fast-slow pointer (Tortoise-Hare algorithm)
  - Mathematical proof of cycle detection
  - Why it works

- **[NeetCode - Linked List Cycle](https://www.youtube.com/watch?v=gBTe7lFR3vc)** `10 min`
  - Topics: Basic cycle detection
  - Implementation details

**📄 Read:**
- **[GeeksforGeeks - Floyd's Cycle Finding](https://www.geeksforgeeks.org/floyds-cycle-finding-algorithm/)**
  - Focus: Mathematical proof, applications
  - Why fast catches slow in a cycle

---

### 🛠️ Template 3: Fast-Slow Pointer (Cycle Detection)

```cpp
// Time: O(n) | Space: O(1)
// Use: Cycle detection in linked list
bool hasCycle(ListNode *head) {
    if(!head || !head->next) return false;
    
    ListNode* slow = head;
    ListNode* fast = head;
    
    while(fast && fast->next) {
        slow = slow->next;       // Move 1 step
        fast = fast->next->next; // Move 2 steps
        
        if(slow == fast) return true;  // Cycle detected!
    }
    
    return false;  // No cycle
}
```

**When to Use:**
- Cycle detection in linked list
- Finding middle of linked list
- Palindrome linked list
- Happy number problem
- If cycle exists, fast eventually catches slow

**Key Insight:** Fast moves twice as fast; if cycle exists, they meet

---

### ⚔️ Problems (8)

| # | Problem | Difficulty | Pattern | Time | Status |
|---|---------|-----------|---------|------|--------|
| 19 | [Linked List Cycle (LC 141)](https://leetcode.com/problems/linked-list-cycle/) | 🟢 Easy | Template 3 ⭐⭐ **FOUNDATION** | 20 min | ☐ |
| 20 | [Cycle II - Find Start (LC 142)](https://leetcode.com/problems/linked-list-cycle-ii/) | 🟡 Medium | Floyd's + Math ⭐⭐⭐ | 35 min | ☐ |
| 21 | [Happy Number (LC 202)](https://leetcode.com/problems/happy-number/) | 🟡 Medium | Cycle in Numbers | 25 min | ☐ |
| 22 | [Middle of List (LC 876)](https://leetcode.com/problems/middle-of-the-linked-list/) | 🟢 Easy | Fast-Slow to Middle | 15 min | ☐ |
| 23 | [Palindrome List (LC 234)](https://leetcode.com/problems/palindrome-linked-list/) | 🟡 Medium | Find Middle + Reverse | 30 min | ☐ |
| 24 | [Reorder List (LC 143)](https://leetcode.com/problems/reorder-list/) | 🟡 Medium | Middle + Reverse + Merge | 35 min | ☐ |
| 25 | [Remove Nth From End (LC 19)](https://leetcode.com/problems/remove-nth-node-from-end-of-list/) | 🟡 Medium | Two Pointers with Gap | 25 min | ☐ |
| 26 | [Intersection of Lists (LC 160)](https://leetcode.com/problems/intersection-of-two-linked-lists/) | 🟡 Medium | Two Pointers + Swap | 30 min | ☐ |

---

## Problem 19: Linked List Cycle (LC 141) 🟢 Easy ⭐⭐ FOUNDATION

**Link:** https://leetcode.com/problems/linked-list-cycle/

**Pattern:** Template 3 (Fast-Slow) - **FOUNDATION FOR THIS SUB-PATTERN**

**Description:** Detect if linked list has cycle

**Approach:**
```cpp
slow = head, fast = head

while(fast && fast->next):
  slow = slow->next
  fast = fast->next->next
  
  if(slow == fast):
    return true  // Cycle detected!

return false  // No cycle
```

**Why It Works:** If cycle exists, fast will eventually catch slow

**Time Estimate:** 20 minutes

**Status:** ☐ Solved

---

## Problem 20: Cycle II - Find Start (LC 142) 🟡 Medium ⭐⭐⭐ VERY IMPORTANT

**Link:** https://leetcode.com/problems/linked-list-cycle-ii/

**Pattern:** Floyd's Algorithm + Mathematical Proof

**Description:** Return node where cycle **begins**

**Approach:**
```
Step 1: Detect cycle (fast-slow meet at some point)
Step 2: Reset one pointer to head
Step 3: Move both at SAME SPEED (one step each)
Step 4: They meet at cycle start!
```

**Why It Works:** Mathematical proof based on distance relationships

**WATCH THE VIDEO to understand the proof!**

**Time Estimate:** 35 minutes

**Status:** ☐ Solved

---

## Problem 21: Happy Number (LC 202) 🟡 Medium

**Link:** https://leetcode.com/problems/happy-number/

**Pattern:** Cycle detection in number sequence

**Description:** Number is happy if repeatedly replacing with sum of squares of digits leads to 1

**Key Insight:** If not happy, enters a **cycle**!

**Approach:**
```
Treat as implicit linked list
slow = one iteration
fast = two iterations
Detect cycle OR reach 1
```

**Example:**
```
19 → 1² + 9² = 82
82 → 8² + 2² = 68
68 → 6² + 8² = 100
100 → 1² + 0² + 0² = 1 (HAPPY!)
```

**Time Estimate:** 25 minutes

**Status:** ☐ Solved

---

## Problem 22: Middle of Linked List (LC 876) 🟢 Easy

**Link:** https://leetcode.com/problems/middle-of-the-linked-list/

**Pattern:** Fast-slow (slow reaches middle when fast reaches end)

**Description:** Find middle node of linked list

**Approach:**
```
slow = head, fast = head

while(fast && fast->next):
  slow = slow->next
  fast = fast->next->next

return slow  // Middle node
```

**For even length:** Returns second middle

**Time Estimate:** 15 minutes

**Status:** ☐ Solved

---

## Problem 23: Palindrome Linked List (LC 234) 🟡 Medium

**Link:** https://leetcode.com/problems/palindrome-linked-list/

**Pattern:** Fast-slow + Reverse second half

**Description:** Check if linked list is palindrome

**Approach:**
```
Step 1: Find middle (fast-slow)
Step 2: Reverse second half
Step 3: Compare first half and reversed second half
Step 4: (Optional) Restore list
```

**Challenge:** Doing it in O(1) space

**Time Estimate:** 30 minutes

**Status:** ☐ Solved

---

## Problem 24: Reorder List (LC 143) 🟡 Medium

**Link:** https://leetcode.com/problems/reorder-list/

**Pattern:** Fast-slow + Reverse + Merge

**Description:** Reorder L0→L1→...→Ln-1→Ln to L0→Ln→L1→Ln-1→...

**Approach:**
```
Step 1: Find middle (fast-slow)
Step 2: Reverse second half
Step 3: Merge two halves alternately
  - Take from first
  - Take from second
  - Repeat
```

**Combines multiple techniques!**

**Time Estimate:** 35 minutes

**Status:** ☐ Solved

---

## Problem 25: Remove Nth Node From End (LC 19) 🟡 Medium

**Link:** https://leetcode.com/problems/remove-nth-node-from-end-of-list/

**Pattern:** Two pointers with n-node gap

**Description:** Remove nth node from end of list

**Approach:**
```
Create dummy node before head
Move fast pointer n steps ahead
Move both until fast reaches end
slow will be at (n+1)th from end
Remove slow->next
```

**Why Dummy Node:** Handles edge case of removing head

**Time Estimate:** 25 minutes

**Status:** ☐ Solved

---

## Problem 26: Intersection of Two Linked Lists (LC 160) 🟡 Medium

**Link:** https://leetcode.com/problems/intersection-of-two-linked-lists/

**Pattern:** Two pointers with list swap

**Description:** Find node where two lists intersect

**Approach:**
```
Two pointers starting at each head
When reaching end, jump to other list's head
They'll meet at intersection OR both reach null

Why? They travel same total distance!
```

**Clever trick!**

**Time Estimate:** 30 minutes

**Status:** ☐ Solved

---

## 🚦 SUB-PATTERN 3.4: Multi-Array Two Pointers

**Focus:** Two pointers on different arrays/lists  
**Total Problems:** 6  
**Key Concept:** Merging, comparing sequences

---

### 📚 Prerequisites (Complete BEFORE solving)

**📺 Watch:**
- **[NeetCode - Merge Two Sorted Lists](https://www.youtube.com/watch?v=XIdigk956u0)** `10 min`
  - Topics: Merging with two pointers
  - Handling different lengths

**📄 Read:**
- **[GeeksforGeeks - Merge Two Sorted Arrays](https://www.geeksforgeeks.org/merge-two-sorted-arrays/)**
  - Focus: Different merging techniques
  - Time complexity analysis

---

### 🛠️ Template 4: Multi-Array Two Pointers

```cpp
// Time: O(m + n) | Space: O(m + n) for result
// Use: Merging sorted arrays/lists
vector<int> mergeSorted(vector<int>& a, vector<int>& b) {
    int i = 0, j = 0;
    vector<int> result;
    
    while(i < a.size() && j < b.size()) {
        if(a[i] <= b[j]) {
            result.push_back(a[i++]);
        } else {
            result.push_back(b[j++]);
        }
    }
    
    // Add remaining elements
    while(i < a.size()) result.push_back(a[i++]);
    while(j < b.size()) result.push_back(b[j++]);
    
    return result;
}
```

**When to Use:**
- Merging sorted arrays/lists
- Finding intersection/union
- Comparing two sequences
- Each pointer independently moves through its array

**Key Insight:** Compare elements, advance pointer of smaller element

---

### ⚔️ Problems (6)

| # | Problem | Difficulty | Pattern | Time | Status |
|---|---------|-----------|---------|------|--------|
| 27 | [Merge Sorted Array (LC 88)](https://leetcode.com/problems/merge-sorted-array/) | 🟢 Easy | Template 4 - Review | 10 min | ☐ |
| 28 | [Intersection II (LC 350)](https://leetcode.com/problems/intersection-of-two-arrays-ii/) | 🟡 Medium | Two Pointers on Sorted | 20 min | ☐ |
| 29 | [Merge Two Sorted Lists (LC 21)](https://leetcode.com/problems/merge-two-sorted-lists/) | 🟢 Easy | Template 4 on Lists | 20 min | ☐ |
| 30 | [Merge k Sorted Lists (LC 23)](https://leetcode.com/problems/merge-k-sorted-lists/) | 🔴 Hard | Heap OR Divide & Conquer | 45 min | ☐ |
| 31 | [Median Two Sorted (LC 4)](https://leetcode.com/problems/median-of-two-sorted-arrays/) | 🔴 Hard | Binary Search (Defer) | - | ☐ |
| 32 | [Squares Sorted Array (LC 977)](https://leetcode.com/problems/squares-of-a-sorted-array/) | 🟢 Easy | Two Pointers - Review | 10 min | ☐ |

---

## Problem 27: Merge Sorted Array (LC 88) 🟢 Easy - Review

**Link:** https://leetcode.com/problems/merge-sorted-array/

**Pattern:** Template 4 (merge from end)

**Note:** You solved this in Arrays & Hashing

**Time Estimate:** 10 minutes review

**Status:** ☐ Reviewed

---

## Problem 28: Intersection of Two Arrays II (LC 350) 🟡 Medium

**Link:** https://leetcode.com/problems/intersection-of-two-arrays-ii/

**Pattern:** Two pointers on sorted arrays

**Description:** Find intersection (with duplicates counted)

**Approach:**
```
Sort both arrays
i = 0, j = 0

while i < m and j < n:
  if arr1[i] == arr2[j]:
    Add to result
    i++, j++
  else if arr1[i] < arr2[j]:
    i++
  else:
    j++
```

**Time Estimate:** 20 minutes

**Status:** ☐ Solved

---

## Problem 29: Merge Two Sorted Lists (LC 21) 🟢 Easy

**Link:** https://leetcode.com/problems/merge-two-sorted-lists/

**Pattern:** Template 4 on linked lists

**Description:** Merge two sorted linked lists

**Approach:**
```
Create dummy node
Compare nodes from both lists
Attach smaller node
Move corresponding pointer
```

**Time Estimate:** 20 minutes

**Status:** ☐ Solved

---

## Problem 30: Merge k Sorted Lists (LC 23) 🔴 Hard

**Link:** https://leetcode.com/problems/merge-k-sorted-lists/

**Pattern:** Heap OR Divide & Conquer

**Description:** Merge k sorted linked lists

**Note:** Best solved with Heap (Pattern 9), but can try divide & conquer

**Approach 1: Merge pairs**
```
Merge lists 2 at a time
k lists → k/2 → k/4 → ... → 1
Time: O(N log k) where N = total nodes
```

**Approach 2: Min Heap** (better, learn in Heap pattern)

**Time Estimate:** 45 minutes

**Status:** ☐ Solved / ☐ Deferred to Heap

---

## Problem 31: Median of Two Sorted Arrays (LC 4) 🔴 Hard

**Link:** https://leetcode.com/problems/median-of-two-sorted-arrays/

**Pattern:** Binary Search on smaller array

**Note:** This is more Binary Search than Two Pointers

**Recommendation:** **DEFER to Binary Search pattern (Pattern 6)**

**Status:** ☐ Deferred to Binary Search

---

## Problem 32: Squares of Sorted Array (LC 977) 🟢 Easy - Review

**Link:** https://leetcode.com/problems/squares-of-a-sorted-array/

**Pattern:** Two pointers (both ends toward center)

**Note:** You solved this in Arrays & Hashing

**Time Estimate:** 10 minutes review

**Status:** ☐ Reviewed

---

## 🚦 SUB-PATTERN 3.5: Advanced String Two Pointers

**Focus:** String-specific two pointers  
**Total Problems:** 3  
**Key Concept:** Character manipulation, backspace processing

---

### 📚 Prerequisites (Complete BEFORE solving)

**📺 Watch:**
- **[NeetCode - Valid Palindrome](https://www.youtube.com/watch?v=jJXJ16kPFWg)** `10 min`
  - Topics: String two pointers
  - Character comparison

**📄 Read:**
- **[GeeksforGeeks - String Two Pointers](https://www.geeksforgeeks.org/two-pointers-technique/)**
  - Focus: String-specific applications

---

### ⚔️ Problems (3)

| # | Problem | Difficulty | Pattern | Time | Status |
|---|---------|-----------|---------|------|--------|
| 33 | [Reverse String (LC 344)](https://leetcode.com/problems/reverse-string/) | 🟢 Easy | Opposite Direction Swap | 10 min | ☐ |
| 34 | [Reverse Words III (LC 557)](https://leetcode.com/problems/reverse-words-in-a-string-iii/) | 🟢 Easy | Two Pointers Per Word | 15 min | ☐ |
| 35 | [Backspace String (LC 844)](https://leetcode.com/problems/backspace-string-compare/) | 🟡 Medium | Process from End | 30 min | ☐ |

---

## Problem 33: Reverse String (LC 344) 🟢 Easy

**Link:** https://leetcode.com/problems/reverse-string/

**Pattern:** Opposite direction swap

**Description:** Reverse string in-place

**Approach:**
```
left = 0, right = n-1

while(left < right):
  swap(s[left], s[right])
  left++
  right--
```

**Note:** Skip if you solved this in Strings pattern

**Time Estimate:** 10 minutes

**Status:** ☐ Solved / ☐ Skipped

---

## Problem 34: Reverse Words in String III (LC 557) 🟢 Easy

**Link:** https://leetcode.com/problems/reverse-words-in-a-string-iii/

**Pattern:** Two pointers per word

**Description:** Reverse each word in string individually

**Approach:**
```
For each word:
  Find start and end
  Reverse using two pointers
  Move to next word
```

**Time Estimate:** 15 minutes

**Status:** ☐ Solved

---

## Problem 35: Backspace String Compare (LC 844) 🟡 Medium

**Link:** https://leetcode.com/problems/backspace-string-compare/

**Pattern:** Two pointers from end

**Description:** Check if two strings are equal after processing backspaces (#)

**Challenge:** Do it in O(1) space (process from **right to left**)

**Approach:**
```
Start from end of both strings
Skip characters based on backspace count
Compare valid characters
```

**Key Insight:** Processing from end avoids rebuilding strings

**Time Estimate:** 30 minutes

**Status:** ☐ Solved

---

## 🎯 Success Criteria

After completing Two Pointers pattern, you should:

- ☐ Solved at least 28/35 problems (80% minimum)
- ☐ Can write all 4 templates from memory WITHOUT looking
- ☐ Can identify which template for new problems in <1 minute
- ☐ Comfortable with opposite direction on sorted arrays
- ☐ Understand Floyd's cycle detection algorithm and proof
- ☐ Can do fast-slow in-place modifications confidently
- ☐ Recognize when to use two pointers vs other patterns

**Critical Problems (MUST SOLVE):**
- ☐ Problem 1: Two Sum II ⭐⭐
- ☐ Problem 2: 3Sum ⭐⭐⭐
- ☐ Problem 4: Container With Most Water ⭐⭐⭐
- ☐ Problem 19: Linked List Cycle ⭐⭐
- ☐ Problem 20: Linked List Cycle II ⭐⭐⭐
- ☐ Problem 24: Reorder List

---

## 📊 Problem Difficulty Distribution

**By Difficulty:**
- 🟢 Easy: 8 problems (23%) - Foundation and review
- 🟡 Medium: 22 problems (63%) - Core interview level ⭐
- 🔴 Hard: 5 problems (14%) - Advanced challenges

**By Sub-Pattern:**
- 3.1 Opposite Direction: 12 problems (mostly medium)
- 3.2 Same Direction: 6 problems (mix of easy/medium)
- 3.3 Linked List Fast-Slow: 8 problems (foundation to advanced)
- 3.4 Multi-Array: 6 problems (easy to hard)
- 3.5 String Two Pointers: 3 problems (bonus practice)

**This gives you 63% medium practice - perfect for building confidence!**

---

## ✅ Critical Reminders

### Before Starting Each Problem:
1. ❓ "Which sub-pattern does this belong to?"
2. ❓ "Is the array/list sorted? If yes, opposite direction likely works"
3. ❓ "Do I need to modify in-place? If yes, same direction"
4. ❓ "Is this a linked list? Consider fast-slow pointer"

### Common Mistakes to Avoid:
- ❌ Moving wrong pointer in opposite direction (move smaller in Container)
- ❌ Not handling duplicates in 3Sum/4Sum
- ❌ Forgetting to skip duplicates
- ❌ Off-by-one errors with array bounds
- ❌ Not using dummy node for linked list edge cases
- ❌ In cycle detection, not resetting pointer correctly

### When Stuck:
- **After 20 min:** Review the template for that sub-pattern
- **After 35 min:** Check if you're using the right approach
- **After 45 min:** Take ONE hint from editorial
- **After 60 min:** Read solution, understand, re-code from memory

### Pattern Recognition Table:

| Scenario | Pattern | Template |
|----------|---------|----------|
| Sorted array, find pair with sum | Opposite Direction | Template 1 |
| Remove duplicates in-place | Same Direction (Fast-Slow) | Template 2 |
| Detect cycle in linked list | Fast-Slow Pointer | Template 3 |
| Merge sorted arrays/lists | Multi-Array | Template 4 |
| Find middle of linked list | Fast-Slow (fast 2x speed) | Template 3 |
| Palindrome checking | Opposite Direction | Template 1 |

---

## 💪 Final Thoughts

- **Two Pointers reduces O(n²) to O(n)** - major optimization!
- **Template 1 (Opposite)** works on sorted arrays
- **Template 3 (Fast-Slow)** is Floyd's algorithm - understand the proof
- **In-place modification** saves space with same direction pointers
- This pattern builds foundation for **Sliding Window**

**When you complete this pattern, you'll be ready for Sliding Window!** 🚀