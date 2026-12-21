#include "rna_transcription.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char *to_rna(const char *dna) {
  size_t length = strlen(dna);
  char *rna = malloc(length + 1);
  if (rna == NULL) {    
    printf("FAILURE TO INITIALIZE");
    return NULL;    
  }
  for (size_t i = 0; i < length; i++) {
    if (*(dna + i) == 'A')
      *(rna + i) = 'U';
    else if (*(dna + i) == 'G')
      *(rna + i) = 'C';
    else if (*(dna + i) == 'C')
      *(rna + i) = 'G';
    else if (*(dna + i) == 'T')
      *(rna + i) = 'A';
    else{
      printf("INVALID character in sequence\n");
      free(rna);      
      return NULL;
    }
  }
  *(rna + length) = '\0';
  return rna;  
}

