#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>
#include <math.h>

void randomPasswordGenerator(int N){
    printf("generating \n");

    srand(time(NULL));
    char allowPasswordChar[] = "abcdefghijklmnoqprstuvwyzx0123456789ABCDEFGHIJKLMNOQPRSTUYWVZX!@#$^&*?";
    char password[N];

    for(int i = 0; i < N; i++){
        password[i] = allowPasswordChar[rand() % strlen(allowPasswordChar)]; 
    }

    password[N] = '\0';
    
    printf("%s \n", password);
}

int main(){
    printf("Enter password length: ");
    int passwordLength;
    scanf("%d", &passwordLength);
    randomPasswordGenerator(passwordLength);
    return 0;
}
