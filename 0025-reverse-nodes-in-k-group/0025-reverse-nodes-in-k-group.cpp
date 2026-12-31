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
    ListNode* reverseKGroup(ListNode* head, int k) {
        int size = 0;
        ListNode* tmp = head;
        while(tmp!=nullptr){
            size++;
            tmp = tmp->next;
        }


        int rounds = size/k;
        // cout<<rounds<<"\n";
        ListNode*cur = head;
        ListNode*prev = nullptr;
        ListNode*next = nullptr;
        ListNode*prev_end = nullptr;
        for(int i =1;i<=rounds;i++){

            int chunk = k;
            ListNode*start = cur;
            while(chunk > 0){
                next = cur->next;
                cur -> next = prev;
                prev = cur;
                if(chunk==1&&i==1){
                    head = cur;
                }   
                if(chunk==1&&i!=1){
                    prev_end->next = cur;
                }   
                cur = next;
                chunk--;
            }
            prev_end = start;
        }
        if(prev_end != nullptr){
            prev_end->next = cur;
        }

        return head;
    }
};