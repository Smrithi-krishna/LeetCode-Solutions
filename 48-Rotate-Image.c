void rotate(int** matrix, int matrixSize, int* matrixColSize) {
    int temp,i,j;
    for(i=0;i<matrixSize;i++){
        for(j=i+1;j<matrixSize;j++){// j=i+1  aane
            temp=matrix[i][j];
            matrix[i][j]=matrix[j][i];
            matrix[j][i]=temp;
        }
    }
    //shredhikanam reversing
    for(i=0;i<matrixSize;i++){
        for(j=0;j<matrixSize/2;j++){
            temp=matrix[i][j];
            matrix[i][j]=matrix[i][matrixSize-1-j];;//shredhikanam
            matrix[i][matrixSize-1-j]=temp;
        }
    }
    for(i=0;i<matrixSize;i++){
        for(j=0;j<matrixColSize[i];j++){
            printf("%d",matrix[i][j]);
        }
    }
}