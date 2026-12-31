//題目:一個整數陣列nums,數字不重複,回傳所有可能排列(順序沒差)
//path是正在拼的排列

void backtrack(int *nums,int n,int nextpos,int *path,int *used,int **ans,int *returnSize){
    if(nextpos==n){//已經滿了
        ans[*returnSize]=malloc(n*sizeof(int));  //配置一列(n個空間)
        memcpy(ans[*returnSize],path,n*sizeof(int));  //複製目前排列
               //把path抄到ans[]
        (*returnSize)++;//排列數加 1
        return;
    }
    for(int i=0;i<n;i++){ 
        if(used[i]) continue;//用過的數字跳過
        path[nextpos]=nums[i];
        used[i]=1;//標記用過
        backtrack(nums,n,nextpos+1,path,used,ans,returnSize);//繼續往下
        used[i]=0;//回來再取消標記
    }
}

int **permute(int *nums,int numsSize,int *returnSize,int **returnColumnSizes){
    //          *returnColumnSizes是ColumnSizes[?],returnColumnSizes是ColumnSizes的位址
    int total=1;
    for(int i=2;i<=numsSize;i++){
        total*=i; //排列數=n!,最多720
    }
    int **ans=malloc(total*sizeof(int*));
    int path[6];//題目說最多6個數字
    int used[6]={0};
    *returnSize=0;//答案數預設0
    backtrack(nums,numsSize,0,path,used,ans,returnSize);

    *returnColumnSizes=malloc(total*sizeof(int));
    for(int i=0;i<total;i++){
        (*returnColumnSizes)[i]=numsSize; //每列都是n個
        //先用*找到呼叫者的columnSizes,再填它的第i格
    }
    return ans;
}
