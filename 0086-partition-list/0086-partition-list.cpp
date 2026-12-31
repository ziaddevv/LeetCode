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
    ListNode* partition(ListNode* head, int x) {
        if(head==nullptr)return head;
        ListNode* p = head;
        ListNode* prev = nullptr;
        while (p != nullptr) {

            if (p->val >= x) {
                break;
            }
            prev = p;
            p = p->next;
        }

        if(p==nullptr)return head;
        ListNode* q = p->next;
        ListNode* prev_q = p;
        while (q != nullptr) {

            cout<<q->val<<"\n";
            ListNode*tmp = q;
            if (q->val < x) {
                prev_q->next = q->next;
                tmp = q;
                q = q->next;
                if (prev != nullptr) {
                    prev->next = tmp;
                    prev = tmp;
                    tmp->next = p;

                } else {
                    tmp->next = p;
                    head = tmp;
                    prev = tmp;
                }
            } else {
                prev_q = q;
                q = q->next;
            }
        }

        return head;
    }
};