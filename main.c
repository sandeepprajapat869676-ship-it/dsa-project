#include <stdio.h>

int main()
{
    int a[3][3], b[3][3], sum[3][3];
    int i, j, choice;

    // Input Matrix A
    printf("Enter Electricity Data for Matrix A:\n");

    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 3; j++)
        {
            printf("Enter value: ");
            scanf("%d", &a[i][j]);
        }
    }

    // Input Matrix B
    printf("\nEnter Electricity Data for Matrix B:\n");

    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 3; j++)
        {
            printf("Enter value: ");
            scanf("%d", &b[i][j]);
        }
    }

    do
    {
        printf("\n===== ELECTRICITY ANALYZER =====\n");
        printf("1. Display Matrix\n");
        printf("2. Matrix Addition\n");
        printf("3. Matrix Transpose\n");
        printf("4. Sparse Matrix\n");
        printf("5. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("\nMatrix A:\n");

                for(i = 0; i < 3; i++)
                {
                    for(j = 0; j < 3; j++)
                    {
                        printf("%d ", a[i][j]);
                    }
                    printf("\n");
                }

                break;

            case 2:
                printf("\nAddition of Matrix A and B:\n");

                for(i = 0; i < 3; i++)
                {
                    for(j = 0; j < 3; j++)
                    {
                        sum[i][j] = a[i][j] + b[i][j];
                        printf("%d ", sum[i][j]);
                    }
                    printf("\n");
                }

                break;

            case 3:
                printf("\nTranspose of Matrix A:\n");

                for(i = 0; i < 3; i++)
                {
                    for(j = 0; j < 3; j++)
                    {
                        printf("%d ", a[j][i]);
                    }
                    printf("\n");
                }

                break;

            case 4:
                printf("\nSparse Matrix of A:\n");
                printf("Row Column Value\n");

                for(i = 0; i < 3; i++)
                {
                    for(j = 0; j < 3; j++)
                    {
                        if(a[i][j] != 0)
                        {
                            printf("%d    %d      %d\n",
                                   i, j, a[i][j]);
                        }
                    }
                }

                break;

            case 5:
                printf("\nThank You!\n");
                break;

            default:
                printf("\nInvalid Choice!\n");
        }

    } while(choice != 5);

    return 0;
}