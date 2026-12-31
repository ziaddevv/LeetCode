/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* deleteDuplicates(ListNode* head) {
        if(head==nullptr)return head;
        ListNode* p = head;

        ListNode* dub = nullptr;
        ListNode* prev = nullptr;
        while (p != nullptr) {

            ListNode* next = p->next;
            if (next == nullptr) {
                if(p==dub){
                    if(prev != nullptr)prev->next = nullptr;
                    else return nullptr;
                }
                return head;
            }
            if (p->val == next->val) {
                dub = p;
                p->next = next->next;
                delete next;
            } else {

                if (dub == p) {
                    if (prev != nullptr) {
                        prev->next = p->next;
                        ListNode* tmp = p;
                        p = p->next;
                        delete tmp;
                    } else {
                        ListNode* tmp = p;
                        p = p->next;
                        delete tmp;
                        if (dub == head) {
                            head = p;
                        }
                    }
                } else {
                    p->next = next;
                    prev = p;
                    p = p->next;
                }
            }
        }

        return head;
    }
};