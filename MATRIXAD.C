#include<stdio.h>
#include<conio.h>
int main(){
int i,j;
int r1,c1,r2,c2;
int arr1[10][10];
int arr2[10][10];
clrscr();
printf("Enter no of rows for matrix 1:");
scanf("%d",&r1);
printf("Enter no of columns for matrix 1:");
scanf("%d",&c1);
printf("Enter no of rows for matrix 2:");
scanf("%d",&r2);
printf("Enter no of columns for matrix 2:");
scanf("%d",&c2);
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
printf("Matrix Addition:\n");
for(i=0;i<r1;i++){
for(j=0;j<c1;j++){
for(i=0;i<r2;i++){
for(j=0;j<c2;j++){
printf("%d ",arr1[i][j]+arr2[i][j]);
}
printf("\n");
}
}
}
getch();
return 0;
}



