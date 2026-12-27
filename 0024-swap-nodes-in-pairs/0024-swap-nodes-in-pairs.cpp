class Solution {
public:
    ListNode* swapPairs(ListNode* head) {
        ListNode dummy(0);
        dummy.next = head;
        ListNode* prev = &dummy;

        while (prev->next != nullptr && prev->next->next != nullptr) {
            ListNode* curr = prev->next;
            ListNode* nested = curr->next;
            ListNode* nextToNext = nested->next;

            // Swap curr and nested
            prev->next = nested;
            nested->next = curr;
            curr->next = nextToNext;

            // Move prev to the end of the swapped pair
            prev = curr;
        }

        return dummy.next;
    }
};