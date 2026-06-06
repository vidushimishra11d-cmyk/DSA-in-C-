/* Level 3 — Parade Palindrome

DEQUE · TWO-END COMPARISON ★★★ INTERMEDIATE-ADVANCED

Scenario
LoopLand's evening parade should read the same from either park gate.
Load the float lineup into a deque and compare it from both ends at
once: pop one from the front and one from the back, and count every
pair that disagrees.
Concepts Covered
A deque consumed from both ends
Pairing the i-th and the (n-1-i)-th elements
Early-exit versus full-count comparisons
The middle element of an odd lineup

Problem Statement
Given: One line — the parade lineup (a string of characters)
Required output:
Whether the lineup is a palindrome
How many front/back pairs mismatch
Constraints
Pop the front and the back together while more than one element
remains
A single leftover middle element matches itself
The lineup is a palindrome exactly when no pair mismatches

Formula Guidance

while size > 1:
a = pop_front
b = pop_back
mismatch if a != b

palindrome <=> mismatches == 0

Sample Run

Input:
abcxba

Output:
Palindrome: No
Mismatched Pairs: 1

Pop one element from EACH end per round — taking two from the same end compares neighbours instead of mirrored positions.

Thinking skill: Symmetric questions want symmetric access: a deque gives both ends in O(1), so the palindrome check is a single inward
sweep.*/

#include <iostream>
#include <deque>
#include <string>
using namespace std;

int main()
{
    string s;
    cin >> s;

    deque<char> dq;

    for (char ch : s)
    {
        dq.push_back(ch);
    }

    int mismatches = 0;

    while (dq.size() > 1)
    {
        char frontChar = dq.front();
        char backChar = dq.back();

        dq.pop_front();
        dq.pop_back();

        if (frontChar != backChar)
        {
            mismatches++;
        }
    }

    if (mismatches == 0)
    {
        cout << "Palindrome: Yes" << endl;
    }
    else
    {
        cout << "Palindrome: No" << endl;
    }

    cout << "Mismatched Pairs: " << mismatches << endl;

    return 0;
}