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
    ListNode* rotateRight(ListNode* head, int k) {
        if(head==nullptr)return nullptr;
        int n =0;
        ListNode*tmp = head;
        ListNode*first = head;
        while(tmp!=nullptr)
        {
            n++;
            first = tmp;
            tmp=tmp -> next;
        }
        k = k%n;
        if(k==0)return head;

        ListNode*last = nullptr;
        ListNode*prev = nullptr;

        int b = 0;
        last = head;
        while(last!=nullptr && n-b > k+1){
            prev = last;
            last = last->next;
            b++;
        }

        if(last!=nullptr)
        {
            ListNode*next = last->next;
            first-> next = head;
            head = next;
            last->next = nullptr;
        }
    


        return head;
    }
};