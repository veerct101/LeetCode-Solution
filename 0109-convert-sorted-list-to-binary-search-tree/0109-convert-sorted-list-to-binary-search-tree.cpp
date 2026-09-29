class Solution {
public:
    TreeNode* sortedListToBST(ListNode* head) {
        if(!head) return NULL;

        TreeNode* root = NULL;

        queue<pair<ListNode*, TreeNode**>> q;
        q.push({head, &root});

        while(!q.empty()) {
            ListNode* h = q.front().first;
            TreeNode** p = q.front().second;
            q.pop();

            if(!h)
                continue;

            ListNode* slow = h;
            ListNode* fast = h;
            ListNode* prev = NULL;

            while(fast && fast->next) {
                prev = slow;
                slow = slow->next;
                fast = fast->next->next;
            }

            if(prev)
                prev->next = NULL;

            *p = new TreeNode(slow->val);

            if(prev)
                q.push({h, &((*p)->left)});

            q.push({slow->next, &((*p)->right)});
        }

        return root;
    }
};