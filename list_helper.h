#pragma once
#include <vector>
#include <iostream>
#include <utility>

struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

inline ListNode* buildList(const std::vector<int>& vals) {
    ListNode dummy(0);
    ListNode* cur = &dummy;
    for (int v : vals) {
        cur->next = new ListNode(v);
        cur = cur->next;
    }
    return dummy.next;
}

inline std::vector<int> listToVector(ListNode* head) {
    std::vector<int> res;
    while (head != nullptr) {
        res.push_back(head->val);
        head = head->next;
    }
    return res;
}

inline void printList(ListNode* head) {
    std::cout << "[";
    bool first = true;
    while (head != nullptr) {
        if (!first) std::cout << ", ";
        std::cout << head->val;
        first = false;
        head = head->next;
    }
    std::cout << "]" << std::endl;
}

inline void freeList(ListNode* head) {
    while (head != nullptr) {
        ListNode* next = head->next;
        delete head;
        head = next;
    }
}