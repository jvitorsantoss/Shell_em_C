#include "tokenizer.h"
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
