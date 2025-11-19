#include<stdio.h>
#include<string.h>

void find_domain(char email[], char domain[]){
    int found = 0;
    int index = 0;

    int i;
    for(i=0;i<strlen(email);i++){
        if(found){
            domain[index++] = email[i];
        }
        if(email[i] == '@'){
            found = 1;
            
        }
        
    }
    domain[index] = '\0';
    if(!found){
        printf("Invaid Email Format");
        return 0;


    }
    puts(domain);

}

int main(){
    char email[30];
    printf("Enter email: ");
    fgets(email, 30, stdin);
    
    char domain[30];
    find_domain(email, domain);


}