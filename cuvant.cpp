#include <iostream>
#include <cstring>
using namespace std;

int main()
{
   char s[101], voc[]="aeou";
  int nrcons=0, nrvoc=0,i;
  cin>>s;
  for(i=0;i<strlen(s);i++)
    {
      if(s[i]!='i')
      {
        if(strchr(voc,s[i])!=NULL)
          nrvoc++;
        else
          nrcons++;
      }
    }
  if(nrvoc==0 && nrcons!=0)
    cout<<"DA";
  else
    cout<<"NU";
    return 0;
}