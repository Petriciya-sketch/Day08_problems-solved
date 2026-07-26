#include<stdio.h>
#include<conio.h>
int main(){
int i,j,rows,cols;
int arr[10][10];
clrscr();
printf("Enter no of rows & cols:");
scanf("%d %d",&rows,&cols);
printf("Enter elements for matrix:\n");
for(i=0;i<rows;i++){
for(j=0;j<cols;j++){
scanf("%d",&arr[i][j]);
}
}
printf("Original_matrix:\n");
for(i=0;i<rows;i++){
for(j=0;j<cols;j++){
printf("%d ",arr[i][j]);
}
printf("\n");
}
printf("Transpose_matrix:\n");
for(i=0;i<cols;i++){
for(j=0;j<rows;j++){
printf("%d ",arr[j][i]);
}
printf("\n");
}
getch();
return 0;
}

