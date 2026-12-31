// 給我一堆亂排的012,我要把他們全部像是000111222這樣按照順序排好 用

void sortColors(int *nums,int numsSize){
    int cnt[3]={0};//cnt[i]就是i的個數
    for(int i=0;i<numsSize;i++){
        cnt[nums[i]]++;
    }
    int k=0;//下一個填的位子
    for(int color=0;color<3;color++){ //依序填0,1,2
        for(int j=0;j<cnt[color];j++){
            nums[k]=color;
            k++;
        }
    }
}
