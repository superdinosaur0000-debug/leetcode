//題目:陣列往右移k格,如果超出去要回左邊,原地修改

void reverse(int *nums,int l,int r){//已中心為對稱左右換
    while(l<r){
        int temp=nums[l];
        nums[l]=nums[r];
        nums[r]=temp;

        l++;
        r--;
    }
}




void rotate(int *nums,int numsSize,int k){
    k=k%numsSize;//移全部的倍數等於沒移

    reverse(nums,0,numsSize-1);//全轉
    reverse(nums,0,k-1);//轉前k個
    reverse(nums,k,numsSize-1);//轉剩下的


}
