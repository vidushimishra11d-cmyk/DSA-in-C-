/*Level 4 — Crowd Window Monitor

MONOTONIC DEQUES · SLIDING WINDOWS ★★★★ ADVANCED

Scenario
Park control watches crowd counts over every window of k consecutive
readings: the peak, the trough, and the largest peak-to-trough spread
any window showed. Two monotonic deques — one decreasing, one
increasing — answer all of it in linear time.
Concepts Covered
A monotonic deque of indices
A decreasing deque for maxima, an increasing one for minima
Evicting indices that slide out of the window
Deriving the max spread from paired extremes

Problem Statement
Given: A length n and window size k, then n crowd readings
Required output:
The maximum of every window
The minimum of every window
The largest (max − min) spread across all windows
Constraints
1 <= k <= n
Each index enters and leaves each deque at most once — O(n) total
Maxima and minima are reported window by window, left to right

Formula Guidance

maxima deque: evict back while a[back] <= a[i]
minima deque: evict back while a[back] >= a[i]
evict front when its index <= i - k
spread = max over windows of (max[w] - min[w])

Sample Run

Input:
8 3
5 1 3 9 2 8 4 6

Output:
Window Maxima: 5 9 9 9 8 8
Window Minima: 1 1 2 2 2 4
Max Spread: 8

The two sweeps need opposite eviction comparisons (<= for maxima, >= for minima); reusing the same one silently reports the wrong
extreme.

Thinking skill: One comparison flip turns a maximum tracker into a minimum tracker — the deque mechanics are identical, only the
monotonic direction changes.*/

#include <iostream>
#include <vector>
#include <deque>
using namespace std;

int main()
{
    int n, k;
    cin >> n >> k;

    vector<int> a(n);

    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    deque<int> maxDQ;