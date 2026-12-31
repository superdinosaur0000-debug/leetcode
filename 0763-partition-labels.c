//題目:切字串,一種字只能出現在其中一段,回傳每段長度

int* partitionLabels(char* s, int* returnSize) {  //回傳每段的長度
    int last[26]={0};  ///a到z 26個  最後出現位置
    int len=strlen(s);
    for(int i=0;i<len;i++){
        last[s[i]-'a']=i;   //存每種字母各自的"最後一個"在第幾個位置
    }

    int *answer=malloc(26*sizeof(int));
    *returnSize=0;//一開始還沒分段,最多26段

    int start=0,end=0;
    for(int i=0;i<len;i++){
        int pos=last[s[i]-'a'];            //取出字母s[i]最後位置
        if (pos>end) end=pos;           //更新終點

        if (i==end) {                        // 切在終點
            answer[*returnSize] = end-start+1;  //那一段的長度
            (*returnSize)++;
            start=i+1;                     // 下一段開始的位子
        }
    }
    return answer;

    
}
