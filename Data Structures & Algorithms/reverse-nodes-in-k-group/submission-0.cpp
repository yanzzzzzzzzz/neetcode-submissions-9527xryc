class Solution {
private:
    ListNode* getKth(ListNode* groupPrev, int k) {
        ListNode* current = groupPrev;

        while (current != nullptr && k > 0) {
            current = current->next;
            k--;
        }

        return current;
    }
    void Reverse(ListNode* start, ListNode* end) {
        ListNode* prev = nullptr;
        ListNode* current = start;

        while (current != end) {
            ListNode* nextNode = current->next;
            current->next = prev;
            prev = current;
            current = nextNode;
        }
    }

public:
    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode dummy;
        dummy.next = head;
        ListNode* groupPrev = &dummy;

        while (true) {
            ListNode* groupEnd = getKth(groupPrev, k);

            if (groupEnd == nullptr)
                break;

            ListNode* groupNext = groupEnd->next;
            Reverse(groupPrev->next, groupNext);

            // TODO: 接回 Linked List
            ListNode* temp = groupPrev->next;
            groupPrev->next = groupEnd;
            temp->next = groupNext;

            // TODO: 更新 groupPrev
            groupPrev = temp;
        }

        return dummy.next;
    }
};