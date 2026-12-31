//題目:給我排好序的陣列,找兩數相加=target,回傳位子(從1算)

int *twoSum(int *numbers,int numbersSize,int target,int *returnSize){
    int *ans=malloc(2*sizeof(int));//答案固 定2個數字
    *returnSize=2;
    int l=0,r=numbersSize-1;        //從最左最右包夾
    while(l<r){
        int sum=numbers[l]+numbers[r];
        if(sum<target){
            l++;//太小,左邊換大的
            

        }else if(sum>target){
            r--;//太大,右邊換小的
        }else{                       //剛好
            ans[0]=l+1;//題目從1算!!!!!
            ans[1]=r+1;
            break;
        }
    }
    return ans;
}
