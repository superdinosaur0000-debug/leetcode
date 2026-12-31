//題目:找最大水量

int maxArea(int* height, int heightSize) {       // 整個陣列,陣列長度
    int l=0,r=heightSize-1;                 // 從最左最右包夾
    int max=0;                                // 目前最大面積

    while (l<r) {                       
        int h=height[l]<height[r]?height[l]:height[r];     // 取較短的當水位            
        int area=(r-l)*h;           // 面積 = 寬 × 矮邊高度
        if (area>max) max=area;            

        if (height[l]<height[r])        // 一律只改比較矮的那邊(一樣時False所以改右邊)
            l++;                              
        else                                     
            r--;                            
    }
    return max;                               
}
