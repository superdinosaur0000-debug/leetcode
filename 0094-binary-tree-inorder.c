//給我二元樹根節點,用中序lmr列出所有數字


//root目前的節點,ans走過的數字,returnSize存了幾個
void inorder(struct TreeNode *root,int *ans,int *returnSize){
    if(root==NULL) return;                       //沒節點
    inorder(root->left,ans,returnSize);//先左

    ans[*returnSize]=root->val;//記自己是啥
    (*returnSize)++;//個數+1



    inorder(root->right,ans,returnSize);//再右
}




int *inorderTraversal(struct TreeNode *root,int *returnSize){
    int *ans=malloc(100*sizeof(int)); //題目說最多100個節點
    *returnSize=0;//一開始設0
    inorder(root,ans,returnSize);//從根開始
    return ans;
}
