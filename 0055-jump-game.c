//題目:我一開始在0,nums[i]是第i格最多能跳幾步,能不能到最後一格

bool canJump(int *nums,int numsSize){
    int far=0;//目前可到最遠
    for(int i=0;i<numsSize;i++){
        
        if(i>far){
            return false;//這格因為i都過了但是最遠卻距離太小過不去
        }


        if(i+nums[i]>far){
            far=i+nums[i];//從這格能跳更遠就更新
        }
    }


    return true;//每格都可
}
