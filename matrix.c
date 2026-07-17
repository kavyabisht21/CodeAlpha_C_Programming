#include <stdio.h>

void add(int A[10][10], int B[10][10], int C[10][10], int r, int c)
{
int i, j;
for(i = 0; i < r; i++)
{
for(j = 0; j < c; j++)
{
C[i][j] = A[i][j] + B[i][j];
}
}
}
void multiply(int A[10][10], int B[10][10], int C[10][10], int r)
{
int i, j, k;
for(i = 0; i < r; i++)
{
for(j = 0; j < r; j++)
{
C[i][j] = 0;
for(k = 0; k < r; k++)
{
C[i][j] = C[i][j] + A[i][k] * B[k][j];
}
}
}
}
void transpose(int A[10][10], int T[10][10], int r)
{
int i, j;
for(i = 0; i < r; i++)
{
for(j = 0; j < r; j++)
{
T[j][i] = A[i][j];
}
}
}
void display(int mat[10][10], int r, int c)
{
int i, j;
for(i = 0; i < r; i++)
{
for(j = 0; j < c; j++)
{
printf("%d ", mat[i][j]);
}
printf("\n");
}
}
void input(int mat[10][10], int r, int c)
{
int i, j;
for(i = 0; i < r; i++)
{
for(j = 0; j < c; j++)
{
scanf("%d", &mat[i][j]);
}
}
}
int main() {
     int r,matrix1[10][10],matrix2[10][10],result[10][10],num;
     int i,j;
 
    printf("Enter order of matrix: ");
    scanf("%d", &r);
    printf("Enter elements of matrix1\n");

    input(matrix1, r, r);
    printf("Enter elements of matrix2\n");
    input(matrix2, r, r);
     
    printf("\nChoose Operation:\n");
    printf("1. Addition of matrix\n");
    printf("2. multiplication of matrix\n");
    printf("3. transpose of matrix\n");
    printf("Enter your choice (1-3): ");
    scanf("%d", &num);

    if(num == 1)

{
add(matrix1, matrix2, result, r, r);
printf("\nAddition of matrices:\n");
display(result, r, r);
}

else if(num == 2)
{
multiply(matrix1, matrix2, result, r);
printf("\nMultiplication of matrices:\n");
display(result, r, r);

}
else if(num == 3)
{
transpose(matrix1, result, r);
printf("\nTranspose of matrix1:\n");
display(result, r, r);
}
else
{
printf("Invalid choice!\n");
}
}
