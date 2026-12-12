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
ListNode* mergelist(ListNode* l1,ListNode* l2){
    if(!l1) return l2;
    if(!l2) return l1;
    if(l1->val<=l2->val){
        l1->next=mergelist(l1->next,l2);
        return l1;
    }
    else{
        l2->next=mergelist(l1,l2->next);
        return l2;
    }
    return NULL;
}
ListNode* partionmerge(int start,int end,vector<ListNode*>& lists){
    if(start>end) return NULL;
    if(start==end) return lists[start];
    int mid=start+(end-start)/2;
    ListNode* L1=partionmerge(start,mid ,lists);
    ListNode* L2=partionmerge(mid+1,end,lists);

    return mergelist(L1,L2);
}
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        int k=lists.size();
        if(k==0) return NULL;
        return partionmerge(0,k-1,lists);
    }
};