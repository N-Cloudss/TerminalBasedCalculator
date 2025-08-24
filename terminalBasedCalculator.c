#include <stdio.h>

int mult(int a, int b);
int divi(int a, int b);
int addit(int a, int b);
int subt(int a, int b);
void shape(int n);

int main(){
    int selection;
    int a, b;
    while(1){
        printf("-----Selection-----\n");
        printf("1. Multiplication\n");
        printf("2. Division\n");
        printf("3. Addition\n");
        printf("4. Subtraction\n");
        printf("5. Exit\n");
        printf("Please make your selection : ");
        scanf("%d", &selection);
        if(selection == 1){
            printf("Input a : ");
            scanf("%d", &a);
            printf("Input b : ");
            scanf("%d", &b);
            int d = mult(a, b);
            printf("Solution : %d\n", d);
            printf("Shape : \n");
            shape(d);
        }
        else if(selection == 2){
            printf("Input a : ");
            scanf("%d", &a);
            printf("Input b : ");
            scanf("%d", &b);
            if(a%b!=0){
                printf("Error : float solution (error code 2)");
                break;
            }
            int d = divi(a, b);
            printf("Solution : %d\n", d);
            printf("Shape : \n");
            shape(d);
        }
        else if(selection == 3){
            printf("Input a : ");
            scanf("%d", &a);
            printf("Input b : ");
            scanf("%d", &b);
            int d = addit(a, b);
            printf("Solution : %d\n", d);
            printf("Shape : \n");
            shape(d);
        }
        else if(selection == 4){
            printf("Input a : ");
            scanf("%d", &a);
            printf("Input b : ");
            scanf("%d", &b);
            if(a-b<=0){
                printf("Error : negative or zero solution (error code 3)");
                break;
            }
            int d = subt(a, b);
            printf("Solution : %d\n", d);
            printf("Shape : \n");
            shape(d);
        }
        else if(selection == 5){
            break;
        }
        else{
            printf("Error : out of range (error code 1)\n");
            continue;
        }
    }
    return 0;
}

int mult(int a, int b){
    return a*b;
}

int divi(int a, int b){
    return a/b;
}

int addit(int a, int b){
    return a+b;
}

int subt(int a, int b){
    return a-b;
}

void shape(int n){
    for(int i = 0; i<n; i++){
        printf("*");
        for(int j = 0; j < n - 1; j++){
            printf("*");
            if(j == n - 2){
                printf("\n");
            }
        }
    }    
}