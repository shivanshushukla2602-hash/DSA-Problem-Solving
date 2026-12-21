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
    ListNode* middleNode(ListNode* head) {
        ListNode* s = head;
        ListNode* f = head;

        while(f != nullptr){
            if(f->next == nullptr){
                return s;
            }

            if(f->next->next == nullptr){
                return s->next;
            }

            s = s->next;
            f = f->next->next;
        }

        return nullptr;
    }
};
