//題目:n對括號,求合法括號排法的所有組合
//path是正在拚的括號字串

void backtrack(char  **ans,int *returnSize,char *path,int nextpos,int open,int close,int n){
    if (nextpos==2*n){                              //已經填滿了
        path[nextpos]='\0'; 
        ans[*returnSize]=malloc(2*n+1);        // +1 放 '\0'
        strcpy(ans[*returnSize],path);  //複製字串,存到answer的第(目前的size)列
        (*returnSize)++;//答案數加 1
        return;
    }
    if (open<n){ //左括還沒用完
        path[nextpos]='(';
        backtrack(ans,returnSize,path,nextpos+1,open+1,close,n);//繼續往下
    }
    if (close < open) {//右比左少
        path[nextpos]=')';
        backtrack(ans,returnSize,path,nextpos+1,open,close+1,n);
    }
}

char **generateParenthesis(int n,int *returnSize){
    char **ans=malloc(1430*sizeof(char*)); // n=8最多16!/(8!9!)=1430組
    char path[17];//最長16個字,16+'\0'變17,空字串
    *returnSize =0;//答案數預設0
    backtrack(ans,returnSize,path,0,0,0,n);
    return ans;
}
