//number names upto 999999999
#include<iostream>
#include<vector>
using namespace std;
void func(int no)
{
    if(no==3)
        {
            cout<<"hundred"<<" ";
        }
        else if(no==4||no==5)
        {
            cout<<"thousand"<<" ";
        }
        else if(no==6||no==7)
        {
            cout<<"lakh";
        }
        else if(no==8||no==9)
        {
            cout<<"crore"<<" ";
        } 
}
int main()
{
    int a[20];
    int n;
    string b[]={"one","two","three","four","five","six","seven","eight","nine"};
    string c[]={"hundred","thousand","lakh","crore"};
    string d[]={"twenty","thirty","forty","fifty","sixty","seventy","eighty","ninety"};
    string e[]={"eleven","twelve","thirteen","fourteen","fifteen","sixteen","seventeen","eighteen","nineteen"};
    int num,i,size=0;
    cout<<"enter num";
    cin>>num;
    i=0;
    int k;
    while(num>0)
    {
        
        a[i]=num%10;
        num=num/10;
        i++;
        size++;
        
    }
    if(size%2==1)
    {
        k=0;
    }
    else
        k=1;
    int j=size-1;
    int no;
    i=0;
    int t;
    while(i<j)
    {

         t=a[i];
         a[i]=a[j];
         a[j]=t;
         i++;
         j--;
    }
    i=0;
    for(i=0;i<size;i++)
    {
        if(a[i]==0)
        {
            continue;
        }
        if(i==size-2||(i%2==k&&i<size-3))
        {
            if(a[i]==1)
            {
                   if(a[i+1]==0)
                   {
                       cout<<"ten"<<" ";
                       no=size-i;
                       func(no);
                      i++;
                       continue;
                   }
                   else
                   {
                       cout<<e[a[i+1]-1]<<" ";
                       no=size-i;
                       func(no);
                        i=i+1;
                       continue;
                   }
            }
            else
            {
                cout<<d[a[i]-2]<<" ";
                no=size-i;
                if(a[i+1]==0)
                {
                    no=size-i;
                       func(no);
                }
                continue;
            }
        }
        else
        {
            n=a[i]-1;
            cout<<b[n]<<" ";
            
        }
         no=size-i;
        func(no);
    }
    return 0;
}