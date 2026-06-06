/*Level 5 — Split the Carousel

CIRCULAR LINKED LIST · SLOW/FAST SPLIT ★★★★ ADVANCED

Scenario
A carousel is being split into two smaller rides. Given its ring of seats,
divide the circular list into two smaller circular lists — the first taking the
extra seat when the count is odd — using the slow/fast pointer
technique to find the middle in one pass.
Concepts Covered
Slow/fast pointers on a circular list
Locating the middle without counting first
Re-linking two closed rings
Verifying circularity after surgery

Problem Statement
Given: A seat count n, then the n seat labels in ring order
Required output:
The first half, from its head around its ring
The second half, from its head around its ring
Confirmation that both halves are closed rings
Constraints
n >= 2
For odd n the first half holds one more seat than the second
Both result lists must be circular — each tail points back to its own
head

Formula Guidance

slow moves 1, fast moves 2
until fast returns near the head
second half starts at slow.next
close ring 1: slow.next = head
close ring 2: tail2.next = head2

Sample Run

Input:
5
1 2 3 4 5

Output:
First Half: 1 2 3
Second Half: 4 5
Both Circular: Yes

On an even ring the fast pointer stops one node early — advance it once more before cutting, or the second ring ends up open.

Thinking skill: Slow/fast pointers find the midpoint of a ring in one pass with O(1) space — the fast pointer's lap acts as the counter.*/

#include <iostream>
#include <vector>
using namespace std;

struct Node
{
    int data;
    Node* next;

    Node(int val)
    {
        data = val;
        next = nullptr;
    }
};

int main()
{
    int n;
    cin >> n;

    vector<int> seats(n);

    for(int i = 0; i < n; i++)
    {
        cin >> seats[i];
    }

    // Build Circular Linked List
    Node* head = new Node(seats[0]);
    Node* tail = head;

    for(int i = 1; i < n; i++)
    {
        tail->next = new Node(seats[i]);
        tail = tail->next;
    }

    tail->next = head; // make circular

    // Split using slow-fast pointers
    Node* slow = head;
    Node* fast = head;

    while(fast->next != head &&
          fast->next->next != head)
    {
        slow = slow->next;
        fast = fast->next->next;
    }

    // Even number of nodes:
    // move fast to actual last node
    if(fast->next->next == head)
    {
        fast = fast->next;
    }

    Node* head1 = head;
    Node* head2 = slow->next;

    // Close first ring
    slow->next = head1;

    // Close second ring
    fast->next = head2;

    // Print first half
    cout << "First Half: ";

    Node* temp = head1;
    do
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    while(temp != head1);

    cout << endl;

    // Print second half
    cout << "Second Half: ";

    temp = head2;
    do
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    while(temp != head2);

    cout << endl;

    // Verify circularity
    bool circular1 = false;
    bool circular2 = false;

    temp = head1;
    while(temp->next != head1)
    {
        temp = temp->next;
    }
    circular1 = true;

    temp = head2;
    while(temp->next != head2)
    {
        temp = temp->next;
    }
    circular2 = true;

    cout << "Both Circular: "
         << ((circular1 && circular2) ? "Yes" : "No")
         << endl;

    return 0;
}