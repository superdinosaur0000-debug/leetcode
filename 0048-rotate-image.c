//題目:把n*n矩陣順時針轉90度(必須原地修改)





void swap(int *a,int *b){
    int temp=*a;
    *a=*b;
    *b=temp;
}




//先行列互換,再每列左右反轉


void rotate(int **matrix,int matrixSize,int *matrixColSize){
    int n=matrixSize;//n*n的n
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++) //只走右上半
            swap(&matrix[i][j],&matrix[j][i]); //轉置
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<n/2;j++) //只走左半,如果n是奇數只走到中心前一格,偶數就走完一半
            swap(&matrix[i][j],&matrix[i][n-1-j]); //左右對換(奇數的話最中不動,然後左跟右和中間等距的互換, 偶數也是與中芯等劇的互換)
    }
}
