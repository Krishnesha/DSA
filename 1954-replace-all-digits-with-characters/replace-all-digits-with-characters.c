#include<stdio.h>
#include<string.h>

char* replaceDigits(char* s){
    int n = strlen(s);
    for(int i = 1; i<n; i+=2){
        int x = s[i] - '0';
        s[i] = s[i-1] + x;
    }
    return s;

}
//kri
