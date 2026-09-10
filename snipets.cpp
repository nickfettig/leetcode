/*
snippets of code I don't want to forget 

Aimed toward leetcode solutions.
Purely made by me, no claude.
*/


// Print a LinkedList
void printList(ListNode* head) {
    while(head) {
        cout << to_string(head->val);
        if (head->next) {
            cout << "->";
        }
        head = head->next;
    }
    cout << endl;
}

// MinHeap on pairs (for max heap, just omit vector, greater)
// <priority value, list node>
using Item = pair<int, ListNode*>;
priority_queue<Item, vector<Item>, greater<Item>> pq;