#include<numeric>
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
    ListNode* insertGreatestCommonDivisors(ListNode* head) {
        if(!head || !head->next){
            return head;
        }

        ListNode* prev = head;
        ListNode* curr = head->next;
        while(curr!=nullptr){
        int g = std::gcd(prev->val,curr->val);
        ListNode* gcdNode = new ListNode(g,curr);
        prev->next = gcdNode;
        prev = curr;
        curr = curr->next;
        }
        return head;
    }
};