/* Level 2 — Carousel Caller

CIRCULAR LINKED LIST · TRAVERSAL ★★★ INTERMEDIATE

Scenario
The carousel's horses stand in a ring, and the operator calls riders to
horses one at a time, spinning the ring between calls. Model the
carousel as a circular linked list: a CALL announces the current horse
and advances one place; a ROTATE spins past k horses silently.
Concepts Covered
Building a circular singly linked list
Advancing with cur = cur.next, no wrap logic
Announcing the current node
Rotations larger than the ring size

Problem Statement
Given: A horse count n and their names, then m operations: CALL or
ROTATE k
Required output:
The horses called, in order
The horse the carousel rests on afterwards
Constraints
The last horse links back to the first
CALL outputs the current horse then advances one place; ROTATE k
advances k places with no output
k may exceed n — extra laps are harmless

Formula Guidance

CALL -> record cur.val ; cur = cur.next
ROTATE k -> repeat cur = cur.next, k times

Sample Run

Input: Output:
4 Called: A D A
A B C D Current: B
4
CALL
ROTATE 2
CALL
CALL

Close the ring (last.next = head) before any traversal — one missing link and a long ROTATE walks off the list.

Thinking skill: A circular list turns 'spin the wheel' into plain pointer-following: the ring topology absorbs all the modular arithmetic. */

#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Node
{
    string val;
    Node* next;

    Node(string v)
    {
        val = v;
        next = nullptr;
    }
};

int main()
{
    int n;
    cin >> n;

    vector<string> names(n);

    for (int i = 0; i < n; i++)
    {
        cin >> names[i];
    }

    // Build circular linked list
    Node* head = new Node(names[0]);
    Node* tail = head;

    for (int i = 1; i < n; i++)
    {
        tail->next = new Node(names[i]);
        tail = tail->next;
    }

    tail->next = head; // make circular

    Node* cur = head;

    int m;
    cin >> m;

    vector<string> called;

    for (int i = 0; i < m; i++)
    {
        string op;
        cin >> op;

        if (op == "CALL")
        {
            called.push_back(cur->val);
            cur = cur->next;
        }
        else if (op == "ROTATE")
        {
            int k;
            cin >> k;

            for (int j = 0; j < k; j++)
            {
                cur = cur->next;
            }
        }
    }

    cout << "Called:";

    for (string horse : called)
    {
        cout << " " << horse;
    }

    cout << endl;

    cout << "Current: " << cur->val << endl;

    return 0;
}