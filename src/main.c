#include <stdio.h>
#include <stdlib.h>
#include "tokenizer.h" 
 int main(void){
  char **result;
 /* int i;*/
  result = tokenize("ls  -la /tmp");
  if(result == NULL){
    printf("Came NULL my brother\n");
    return 1;
  }else{
    printf("[+] Sucess...");
  }
  free_tokens(result);
  /*for(i =0; i > result; i++){
    result++;
    printf("%c", **result);
  } */
 
	return 0;
}	
