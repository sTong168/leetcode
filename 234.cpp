/*
 * @lc app=leetcode.cn id=234 lang=cpp
 *
 * [234] 回文链表
 */

// @lc code=start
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
#include <iostream>
#include <deque>
// #include "list_helper.h"
using namespace std;
class Solution {
public:
    bool isPalindrome(ListNode* head) {
        int n = 0;
        ListNode *ptr = nullptr;
        for (ptr = head; ptr != nullptr; ptr = ptr->next) 
            ++n;
        deque<uint8_t> dq;
        ptr = head;
        for (int i = 0; i < n/2; ++i) {
            dq.push_back(ptr->val);
            ptr = ptr->next;
        }

        if (n%2==1) ptr = ptr->next;
        for (int i = (n%2==1)?n/2+1:n/2; i<n; ++i) {
            if (ptr->val == dq.back()) {
                dq.pop_back(); 
                ptr = ptr->next;
            }
            else 
                return false;
        }
        return true;
    }
};
// @lc code=end
int main() {
    Solution s;
    vector<int> vec = {1,2,2,1};
    ListNode* head = buildList(vec);
    auto ans = s.isPalindrome(head);
    cout << ans << endl;
}
