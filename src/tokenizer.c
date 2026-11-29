#include "tokenizer.h"
#include <stdio.h>
#include <stdlib.h>

int count_words(const char *line){
  int i;
  const char *next = line;
  int words;
  
  words = 0;
  for(i = 0;*(line + i) != '\0';i++){
    next =line + i + 1;
    if(*(line + i) != ' ' && (*next  == ' ' || *next == '\0')){
      words++; 
    
    }

  }
  return words;
 }

char **tokenize(const char *line){
  int count;
  char **list;
  int start, i;
  int len;
  
  count = (count_words(line));
  list = malloc((count + 1) * sizeof(char**));
  if(list == NULL){
    return NULL;
  }
  
  list[count] = NULL;
  
  for(i = 0;*(line + i) != '\0';i++){
    if(*(line + i) != ' ' &&(i == 0 || *(line + i - 1) == ' ')){
      start = i;
      printf("%d\n", start);
    }
    if(*(line + i) != ' ' && (*(line + i + 1) == ' ' || *(line + i + 1) == '\0')){
     len = i - start + 1;
     printf("%d\n",len);    
    }
  }

  return list;
}

void free_tokens(char **tokens){
 free(tokens);
}
