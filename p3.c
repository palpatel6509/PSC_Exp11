/* Name : Pal Riteshkumar Patel 
   Roll no. IT079 
   Class : F1 */
#include<stdio.h>
int main()
{
    int a[3][3] , b[3][3] , sum[3][3];
    int i,j;

    printf("Enter elements of first 3X3 matrix:\n");
    for( i = 0; i < 3; i++ )
    {
        for( j = 0; j < 3; j++ )
        {
            scanf("%d",(*(a + i) + j));
        }
    }

    printf("Enter elements of second 3X3 matrix:\n");
    for( i = 0; i < 3; i++ )
    {
        for( j = 0; j < 3; j++ )
        {
            scanf("%d",(*(b + i) + j));
        }
    }

    /* ADD BOTH MATRICES USING POINTERS */
    for( i = 0; i < 3 ; i++ )
    {
        for( j = 0; j < 3; j++ )
        {
            *(*(sum + i) + j) = *(*(a + i) + j) + *(*(b + i) + j);
        }
    }

    printf("\nSum of two 3X3 Matrices:\n");
    for( i = 0; i < 3; i++ )
    {
        for( j = 0; j < 3; j++ )
        {
            printf("%d\t",*(*(sum + i) + j));
        }
        printf("\n");
    }

    return 0;
}