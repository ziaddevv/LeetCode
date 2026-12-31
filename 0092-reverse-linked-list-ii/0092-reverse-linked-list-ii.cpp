class Solution {
public:
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        ListNode* L = nullptr;
        ListNode* R = nullptr;
        int pos = 1;
        ListNode* tmp = head;
        while (tmp != nullptr) {
            if (pos == left) L = tmp;
            if (pos == right) R = tmp;
            pos++;
            tmp = tmp->next;
        }

        ListNode* R_next = R->next;

        // reverse the middle part
        tmp = L;
        ListNode* prev = nullptr;
        while (tmp != R_next) {
            ListNode* next = tmp->next;
            tmp->next = prev;
            prev = tmp;
            tmp = next;
        }

        //reconnect
        L->next = R_next;
        if (L == head) return R;

        tmp = head;
        while (tmp->next != L) tmp = tmp->next;
        tmp->next = R;

        return head;
    }
};