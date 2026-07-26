#include<stdio.h>
#include<conio.h>
int main(){
int i,j,k, sum;
int r1,c1,r2,c2;
int arr1[10][10];
int arr2[10][10];
int arr3[10][10];
clrscr();
printf("Enter no of rows & cols for matrix 1:");
scanf("%d %d",&r1,&c1);
printf("Enter no of rows & cols for matrix 2:");
scanf("%d %d",&r2,&c2);
if(c1 != r2){
printf("Multiplication is not possible");
}
else{
printf("Enter elements for matrix 1:\n");
for(i=0;i<r1;i++){
for(j=0;j<c1;j++){
scanf("%d",&arr1[i][j]);
}
}
printf("Enter elements for matrix 2:\n");
for(i=0;i<r2;i++){
for(j=0;j<c2;j++){
scanf("%d",&arr2[i][j]);
}
}
printf("Matrix 1:\n");
for(i=0;i<r1;i++){
for(j=0;j<c1;j++){
printf("%d ",arr1[i][j]);
}
printf("\n");
}
printf("Matrix 2:\n");
for(i=0;i<r2;i++){
for(j=0;j<c2;j++){
printf("%d ",arr2[i][j]);
}
printf("\n");
}
printf("Matrix _multiplication:\n");
for(i=0;i<r1;i++){
for(j=0;j<c2;j++){
sum=0;
for(k=0;k<c1;k++){
sum=sum + arr1[i][k] * arr2[k][j];
}
arr3[i][j]=sum;
}
}
printf("Result_matrix:\n");
for(i=0;i<r1;i++){
for(j=0;j<c2;j++){
printf("%d ",arr3[i][j]);
}
printf("\n");
}
}
getch();
return 0;
}
