#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
    int n;
    
    do{
        printf("Enter a number between 1,000 and 99,999: ");
        scanf("%d", &n);
    }while(n < 1000 || n > 99999);

    int *arr = (int *)malloc(n * sizeof(int));

    srand(time(NULL));
    clock_t start = clock();

    for(int i = 0; i < n; i++){
        *(arr + i) = rand() % 100000 + 1;
        int num = *(arr + i);
        int isPrime = 1;

        if(num <= 1){
            isPrime = 0;
        } else {
            for(int j = 2; j <= num / 2; j++){
                if(num % j == 0){
                    isPrime = 0;
                    break;
                }
            }
        }

        if(isPrime){
            printf("%d, ", num);
        }
    }

    clock_t end = clock();
    double time_taken = (double)(end - start) / CLOCKS_PER_SEC;

    printf("\nExecution time: %lf seconds\n", time_taken);

    free(arr);

    return 0;
}