#include <stdio.h>
#include <stdlib.h>


char *get_word(char *line, int n){
  int i,count, start, len;
  count = 0;
  start = -1;
  len = 0;
  for(i = 0;*(line + i) != '\0'; i++ ){
    if(*(line + i) != ' ' && (i == 0 || *(line + i - 1 ) == ' ' )){
      if(count == n){
        start = i;
      }
      count++;
    }
  }
  while (*(line + start + len) != ' ' && *(line + start + len) != '\0'){
    len++;
  }
  printf("start = %d\n len = %d \n", start, len);
  return NULL;
}


int main(void){

  char s[] = "ls -la /tmp";
  get_word(s, 1);

  return 0;
}
