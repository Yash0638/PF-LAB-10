#include<stdio.h>
#include<string.h>

int upper_case(char c){
    return (c >= 'A' && c <= 'Z');
}
int is_digit(char c){
    return (c >= '0' && c <= '9');
}
int special_char(char c, char chars[]){
    int i;
    for(i=0;i<strlen(chars);i++){
        if(c == chars[i]) return 1; 
    }

    return 0;

}

void check(char pass[]){
    int len = strlen(pass);
    int upper=0;
    int digit = 0;
    int special = 0;
    char chars[5] = "!@#$%";
    int i;

    if(len <= 8){
        printf("Password not strong enough!");
        return 0;     
    }
    for(i=0;i<len;i++){
        if(upper_case(pass[i])) upper = 1;
        if(is_digit(pass[i])) digit = 1;
        if(special_char(pass[i], chars)) special = 1;
    }
    if(!upper){ printf("Password must contain a capital\n");return 0;}
    if(!digit){ printf("Password must contain a numeric digit\n");return 0;}
    if(!special){ printf("Password must contain atleast one special character (!@#$%)");return 0;}

    printf("Strong Password");

    
    

}

int main(){
    char pass[20];
    printf("Enter password: ");
    scanf("%s", pass);
    check(pass);
}