#include <stdio.h>

#define MAX 10

void inputMatrix(int matrix[MAX][MAX], int rows, int cols);
void displayMatrix(int matrix[MAX][MAX], int rows, int cols);
void addMatrix(int A[MAX][MAX], int B[MAX][MAX], int rows, int cols);
void subtractMatrix(int A[MAX][MAX], int B[MAX][MAX], int rows, int cols);
void multiplyMatrix(int A[MAX][MAX], int B[MAX][MAX], int r1, int c1, int c2);
void transposeMatrix(int matrix[MAX][MAX], int rows, int cols);

int main()
{
    int A[MAX][MAX], B[MAX][MAX];
    int rows, cols, choice;

    printf("=================================\n");
    printf("      MATRIX OPERATOR SYSTEM\n");
    printf("=================================\n");

    printf("Enter number of rows (Max 10): ");
    scanf("%d", &rows);

    printf("Enter number of columns (Max 10): ");
    scanf("%d", &cols);

    printf("\nEnter elements of Matrix A:\n");
    inputMatrix(A, rows, cols);

    printf("\nEnter elements of Matrix B:\n");
    inputMatrix(B, rows, cols);

    do
    {
        printf("\n========== MENU ==========\n");
        printf("1. Display Matrices\n");
        printf("2. Matrix Addition\n");
        printf("3. Matrix Subtraction\n");
        printf("4. Matrix Multiplication\n");
        printf("5. Matrix Transpose\n");
        printf("6. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("\nMatrix A:\n");
                displayMatrix(A, rows, cols);

                printf("\nMatrix B:\n");
                displayMatrix(B, rows, cols);
                break;

            case 2:
                addMatrix(A, B, rows, cols);
                break;

            case 3:
                subtractMatrix(A, B, rows, cols);
                break;

            case 4:
                if(rows == cols)
                    multiplyMatrix(A, B, rows, cols, cols);
                else
                    printf("Multiplication is supported only for square matrices.\n");
                break;

            case 5:
                printf("\nTranspose of Matrix A:\n");
                transposeMatrix(A, rows, cols);
                break;

            case 6:
                printf("\nThank You!\n");
                break;

            default:
                printf("Invalid Choice!\n");
        }

    } while(choice != 6);

    return 0;
}

void inputMatrix(int matrix[MAX][MAX], int rows, int cols)
{
    int i, j;

    for(i = 0; i < rows; i++)
    {
        for(j = 0; j < cols; j++)
        {
            printf("Element [%d][%d]: ", i + 1, j + 1);
            scanf("%d", &matrix[i][j]);
        }
    }
}

void displayMatrix(int matrix[MAX][MAX], int rows, int cols)
{
    int i, j;

    for(i = 0; i < rows; i++)
    {
        for(j = 0; j < cols; j++)
        {
            printf("%5d", matrix[i][j]);
        }
        printf("\n");
    }
}

void addMatrix(int A[MAX][MAX], int B[MAX][MAX], int rows, int cols)
{
    int i, j;

    printf("\nAddition Result:\n");

    for(i = 0; i < rows; i++)
    {
        for(j = 0; j < cols; j++)
        {
            printf("%5d", A[i][j] + B[i][j]);
        }
        printf("\n");
    }
}

void subtractMatrix(int A[MAX][MAX], int B[MAX][MAX], int rows, int cols)
{
    int i, j;

    printf("\nSubtraction Result:\n");

    for(i = 0; i < rows; i++)
    {
        for(j = 0; j < cols; j++)
        {
            printf("%5d", A[i][j] - B[i][j]);
        }
        printf("\n");
    }
}

void multiplyMatrix(int A[MAX][MAX], int B[MAX][MAX], int r1, int c1, int c2)
{
    int i, j, k;
    int result[MAX][MAX];

    for(i = 0; i < r1; i++)
    {
        for(j = 0; j < c2; j++)
        {
            result[i][j] = 0;

            for(k = 0; k < c1; k++)
            {
                result[i][j] += A[i][k] * B[k][j];
            }
        }
    }

    printf("\nMultiplication Result:\n");

    for(i = 0; i < r1; i++)
    {
        for(j = 0; j < c2; j++)
        {
            printf("%5d", result[i][j]);
        }
        printf("\n");
    }
}

void transposeMatrix(int matrix[MAX][MAX], int rows, int cols)
{
    int i, j;

    for(i = 0; i < cols; i++)
    {
        for(j = 0; j < rows; j++)
        {
            printf("%5d", matrix[j][i]);
        }
        printf("\n");
    }
}