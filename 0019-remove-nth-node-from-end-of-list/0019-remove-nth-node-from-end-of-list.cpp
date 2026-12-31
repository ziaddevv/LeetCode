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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode*p=head;
        ListNode*q=nullptr;
        ListNode*current=head;
        int a =0;
        int b =0;
        n--;
        while(n--){
            current=current->next;
            b++;
        }
        
        while(current->next!=nullptr){
            current=current->next;
            q=p;
            p=p->next;
        }

        if(q==nullptr){
            head=head->next;
            return head;
        }
        q->next=p->next;
        delete p;
    return head;
    }
};