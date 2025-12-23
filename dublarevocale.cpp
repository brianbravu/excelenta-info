#include <bits/stdc++.h>

using namespace std;

int main() {
  char s[201];
  char voc[] = "aeiou";
  char a[201]={};
  int j=0;
  cin.getline(s, 101);
  for(int i=0;i<strlen(s);i++){
    if(strchr(voc,s[i])!=NULL){ ///s[i] este vocala
      a[j]=s[i];
      j++;
      a[j]=s[i];
      j++;
    }
    else{
      a[j]=s[i];
      j++;
    }
  }
  strcpy(s,a);
  cout<<s;
  /*
  for (i = 0; i < strlen(s); i++)
    if (strchr(voc, s[i]) != NULL) {
      strcpy(temp, s + i + 1);
      s[i + 1] = s[i];
      strcpy(s + i + 2, temp);
      i++;
    }
  */
  return 0;
}