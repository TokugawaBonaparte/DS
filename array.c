#include <stdio.h>
#include <stdlib.h>
void array(int n ){
    int* p = malloc(sizeof(int)*n);
    int val = 0;
    for(int i = 0; i < n; i ++){
        scanf("%i",&val);
        *(p + i) = val;
    }
    printf("%s","[");
    for(int i = 0; i < n; i ++){
        printf("%i",*(p+i), "     ");
    }
    printf("%s","]");
}
 
int main(){
    int n = 0;
    scanf("%i",&n);
    array(n);
    return 0;
}