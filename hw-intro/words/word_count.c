/*

Copyright © 2019 University of California, Berkeley

THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS
"AS IS" AND ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT
LIMITED TO, THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR
A PARTICULAR PURPOSE ARE DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT
HOLDER OR CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL,
SPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT
LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES; LOSS OF USE,
DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY
THEORY OF LIABILITY, WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT
(INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE
OF THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.

word_count provides lists of words and associated count

Functional methods take the head of a list as first arg.
Mutators take a reference to a list as first arg.
*/

#include "word_count.h"

/* Basic utilities */

char *new_string(char *str) {
  char *new_str = (char *) malloc(strlen(str) + 1);
  if (new_str == NULL) {
    return NULL;
  }
  return strcpy(new_str, str);
}

int init_words(WordCount **wclist) {
  /* Initialize word count.
     Returns 0 if no errors are encountered
     in the body of this function; 1 otherwise.
  */
  // *wclist = malloc(sizeof(WordCount));
  // (*(*wclist)).word = "aaaa";
  // (*(*wclist)).count = 0;
  // (*(*wclist)).next = NULL;
  *wclist = NULL;
  return 0;
}

ssize_t len_words(WordCount *wchead) {
  /* Return -1 if any errors are
     encountered in the body of
     this function.
  */
    // if ((*wchead).next == NULL) return -1;
    // size_t len = 0;
    // wchead = (*wchead).next;
    // while (wchead != NULL) {
    //   ++len;
    //   wchead = (*wchead).next;
    // }
    // return len;
    if (wchead == NULL) return -1;
    size_t len = 0;
    while (wchead != NULL) {
      ++len;
      wchead = wchead->next;
    }
    return len;
}

WordCount *find_word(WordCount *wchead, char *word) {
  /* Return count for word, if it exists */
  WordCount *wc = NULL;
  // if ((*wchead).next == NULL) return wc;
  // wchead = (*wchead).next;
  // while (wchead != NULL) {
  //   if (strcmp(word, (*wchead).word) == 0) {
  //     return wchead;
  //   }
  //   wchead = (*wchead).next;
  // }
  // return wc;
  if (wchead == NULL) return wc;
  while (wchead != NULL) {
    if (strcmp(wchead->word, word) == 0) return wchead;
    wchead = wchead->next;
  }
  return wc;
}

int add_word(WordCount **wclist, char *word) {
  /* If word is present in word_counts list, increment the count.
     Otherwise insert with count 1.
     Returns 0 if no errors are encountered in the body of this function; 1 otherwise.
  */

  WordCount* p = find_word(*wclist, word);
  if (p != NULL) {
    ++p->count;
    return 0;
  }

  p = malloc(sizeof(WordCount));
  if (p == NULL) return -1;
  p->word = new_string(word);
  p->count = 1;

  if (*wclist == NULL) {
    *wclist = p;
    p->next = NULL;
  } else {
    p->next = (*wclist)->next;
    (*wclist)->next = p;
  }
  return 0;
  // WordCount* p = (*(*wclist)).next;
  // bool okk = false;
  // while (p != NULL) {
  //   char* w1 = word;
  //   char* w2 = (*p).word;
  //   bool ok = true;
  //   // printf("%s %s\n", w1, w2);
  //   while (*w1 != '\0' && *w2 != '\0') {
  //     // printf("%c %c\n", *w1, *w2);
  //     if (*w1 != *w2) {
  //       ok = false;
  //       break;
  //     }
  //     ++w1;
  //     ++w2;
  //   }
  //   if (ok && *w1 == *w2 && *w1 == '\0') {
  //     okk = true;
  //     ++(*p).count;
  //     break;
  //   }
  //   p = (*p).next;
  // }
  // // WordCount* p = find_word(*wclist, word);
  // // if (p != NULL) {
  // //   ++(*p).count;
  // // } else {
  //   if (!okk) {
  //   WordCount* temp = (*(*wclist)).next;
  //   (*(*wclist)).next = malloc(sizeof(WordCount));
  //   (*((*(*wclist)).next)).word = new_string(word);
  //   (*((*(*wclist)).next)).count = 1;
  //   (*((*(*wclist)).next)).next = temp;
  // }
  // return 0;
}

void fprint_words(WordCount *wchead, FILE *ofile) {
  /* print word counts to a file */
  // WordCount *wc;
  // // int cnt = 0;
  // for (wc = (*wchead).next; (*wc).word != NULL; wc = wc->next) {
  //   // if ((*wc->word) == '\0') ++cnt;
  //   fprintf(ofile, "%i\t%s\n", wc->count, wc->word);
  // }
  // printf("\n");
  // printf("%d", cnt);

  WordCount *wc;
  for (wc = wchead; wc; wc = wc->next) {
    fprintf(ofile, "%i\t%s\n", wc->count, wc->word);
  }
}