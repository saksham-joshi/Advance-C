/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
int lengthOfList(struct ListNode* head)
{
    int len = 0;

    while(head)
    {
        head = head->next;
        ++len;
    }

    return len;
}

struct ListNode* getNodeAt(struct ListNode* head, int idx)
{
    while(head && idx--)
    {
        head = head->next;
    }

    return head;
}

struct ListNode* swapNodes(struct ListNode* head, int k)
{
    if(head && head->next)
    {
        const int list_len = lengthOfList(head);

        struct ListNode* left = getNodeAt(head, k - 1);

        struct ListNode* right = getNodeAt(head, list_len - k);

        int temp = left->val;

        left->val = right->val;

        right->val = temp;
    }

    return head;
}