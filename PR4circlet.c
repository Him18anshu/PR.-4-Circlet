// #include<stdio.h>
// int main(){
//     int rows;
//     printf("Enter the number of rows: ");
//     scanf("%d", &rows);

//     for (int i = 1; i <=rows; i++)
//     { 
//         for (int j = 1; j<=i ; j++)
//         {
//             printf("%d ", 40 + j);
//         }
//         printf("\n");
//         }
// }


// #include<stdio.h>
// int main(){
//     int rows , num = 11;
//     printf("Enter the number of rows: ");
//     scanf("%d", &rows);

//     for (int i = 1; i <=rows; i++)
//     { 
//         for (int j = 1; j<=i ; j++)
//         {
//             printf("%d ", num++);
//         }
//         printf("\n");
//         }
// }


// #include <stdio.h>

// int main() {
//     int rows = 5;

//     for (int i = 5; i >= 1; i--) {
//         for (int space = 1; space < i; space++) {
//             printf("  "); 
//         }
//         for (int j = i; j <= 5; j++) {
//             printf("%d ", j);
//         }
//         printf("\n");
//     }

//     return 0;
// }




// #include <stdio.h>

// int main() {
//     int rows = 5;
//     for (int i = 0; i < rows; i++) {
//         for (int space = 0; space < i; space++) {
//             printf("  ");
//         }
//         for (int j = 1; j <= (rows - i); j++) {
//             if (j % 2 != 0) printf("1 ");
//             else printf("0 ");
//         }
//         printf("\n");
//     }
//     return 0;
// }


// #include <stdio.h>

// int main() {
//     int rows = 5;

//     for (int i = 1; i <= rows; i++) {
//         for (int space = 1; space <= rows - i; space++) {
//             printf("  "); 
//         }
//         for (int j = rows - i + 1; j <= 5; j++) {
//             printf("%d ", j);
//         }
//         for (int j = 4; j >= rows - i + 1; j--) {
//             printf("%d ", j);
//         }
//         printf("\n");
//     }

//     return 0;
// }


// #include <stdio.h>

// int main() {
//     int rows = 5;
//     int cols = 5;

//     for (int i = 1; i <= rows; i++) {
//         for (int j = 1; j <= cols; j++) {
//             if (j == 1 || i == 1 || i == 3 || (j == 5 && i <= 3)) {
//                 printf("* ");
//             } else {
//                 printf("  "); 
//             }
//         }
//         printf("\n");
//     }

//     return 0;
// }



#include <stdio.h>

int main() {
    int rows = 5; 

    for (int i = 1; i <= rows; i++) {
        for (int j = 1; j <= i; j++) {
            printf("%d ", j);
        }
        for (int space = 1; space <= (rows - i) * 2; space++) {
            printf("  ");
        }

       
        for (int j = i; j >= 1; j--) {
            printf("%d ", j);
        }

       
        printf("\n");
    }

    return 0;
}
















    