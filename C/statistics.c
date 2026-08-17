#include <stdio.h>
#include <stdlib.h>
float mean(int arr[], int n){int s=0;for(int i=0;i<n;i++)s+=arr[i];return(float)s/n;}
void sort(int a[],int n){for(int i=0;i<n-1;i++)for(int j=i+1;j<n;j++)if(a[i]>a[j]){int t=a[i];a[i]=a[j];a[j]=t;}}
float median(int a[],int n){sort(a,n);return n%2? a[n/2]:(a[n/2-1]+a[n/2])/2.0;}
void mode(int a[],int n){int m=0;printf("Mode: ");for(int i=0;i<n;i++){int c=1;for(int j=i+1;j<n;j++)if(a[i]==a[j])c++;if(c>m)m=c;}for(int i=0;i<n;i++){int c=1,p=0;for(int j=i+1;j<n;j++)if(a[i]==a[j])c++;for(int k=0;k<i;k++)if(a[k]==a[i])p=1;if(c==m&&!p)printf("%d ",a[i]);printf("");}puts("");}
int main(){int n[]={2,5,7,5,8,9,5,10,4};int l=9;printf("Mean: %.2f\n",mean(n,l));printf("Median: %.2f\n",median(n,l));mode(n,l);}