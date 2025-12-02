// #include<stdio.h>
// int main(){
//     int a[] = {5, 2, 9, 1, 5, 6};
//     int size = sizeof(a)/sizeof(int);
//     int temp;
//     for(int i=0;i<size-1;i++){
//         for(int j=0;j<size-i-1;j++){
//             if(a[j]>a[j+1]){
//                 temp = a[j];
//                 a[j] = a[j+1];
//                 a[j+1] = temp;
//             }
//         }
//     }
//     for(int i=0;i<size;i++){
//         printf("%d ", a[i]);
//     }
//     printf("\n");
//     return 0;
// }


// Optimized Bubble sorting
// #include<stdio.h>
// int main() 
// {
//     int a[] = {5, 2, 9, 1, 5, 6};
//     int size = sizeof(a)/sizeof(int);
//     int temp;
//     int swapped;
//     for(int i=0;i<size-1;i++){
//         swapped = 0; 
//         for(int j=0;j<size-i-1;j++){
//             if(a[j]>a[j+1]){
//                 temp = a[j];
//                 a[j] = a[j+1];
//                 a[j+1] = temp;
//                 swapped = 1;
//             }
//         }
//         if(swapped == 0) 
//             break;
//     }
//     for(int i=0;i<size;i++){
//         printf("%d ", a[i]);
//     }
//     printf("\n");
//     return 0;
// }
#include <stdio.h>
int main() 
{
    int a[] = {5, 2, 9, 1, 5, 6};
    int size = sizeof(a)/sizeof(int);
    int temp;
    int swapped;
    int swaps = 0;
    for(int i=0;i<size-1;i++){
        swapped = 0; 
        for(int j=0;j<size-i-1;j++){
            if(a[j]>a[j+1]){
                temp = a[j];
                a[j] = a[j+1];
                a[j+1] = temp;
                swapped = 1;
                swaps++;
            }
        }
        if(swapped == 0) 
            break;

    }

    printf("Total swaps: %d\n", swaps);

}