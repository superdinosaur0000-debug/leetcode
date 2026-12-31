//題目:給排好序的陣列,每個數字最多留2個,回傳留下幾個



int removeDuplicates(int *nums,int numsSize){
    int k=0;//k是下一個要寫的位置(也是目前留下的個數)
    for(int i=0;i<numsSize;i++){
        if(k<2||nums[i]!=nums[k-2]){//前2個直接收,之後要和倒數第2個不同


            nums[k]=nums[i];
            k++;
        }
        
    }
    return k;
}
