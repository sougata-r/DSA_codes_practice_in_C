#include<stdio.h>
void swap(int *x,int *y){
    int temp=*x;
    *x=*y;
    *y=temp;
}
void bubble(int a[],int n){
    int i,j,flag=0;

    for(i=0;i<n-1;i++){
        flag=0;
        for(int j=0;j<n-1-i;j++){
            if(a[j]>a[j+1])
            swap(&a[j],&a[j+1]);
            flag=1;
        }
        if(flag==0) break;
    }
}

void insertion(int a[],int n){
    int i,j,x;

    for(i=1;i<n;i++){

        j=i-1;
        x=a[i];

        while(j>-1 && a[i]>x){
            a[j+1]=a[j];
            j--;

        }
        a[j+1]=x;
    }
}

void selection(int a[],int n){
    int i,j,k;

    for(i=0;i<n-1;i++){
        for(j=k=i;j<n;j++){
            if(a[j]<a[k])
            k=j;
        }
        swap(&a[i],&a[k]);
    }
}

int partition(int a[],int l,int h){
    int pivot=a[l];
    int i=l,j=h;

    do{
        do{i++;}while(a[i]<=pivot);
        do{j--;}while(a[j]>pivot);

if(i<j)
swap(&a[i],&a[j]);

    }while(i<j);
    swap(&a[l],&a[j]);
    return j;
}
void quicksort(int a[],int l,int h)
{
    int j;

    if(l<h){
        j=partition(a,l,h);
        quicksort(a,l,j);
        quicksort(a,j+1,h);
    }
}
void merge(int a[],int l, int mid, int h){
    int i=l,j=mid+1,k=l;
    int b[100];
    while(i<=mid&& j<=h){
        if(a[i]<a[j])
        b[k++]=a[i++];
        else
        b[k++]=a[j++];

    }
    for(;i<=mid;i++)
    b[k++]=a[i];
     for(;j<=h;i++)
    b[k++]=a[j];

    for(int i=l;i<=h;i++)
    a[i]=b[i];

}

void imergesort(int a[],int n){
    int p,l,h,mid,i;

    for(p=2;p<=n;p=p*2){
        for(i=0;i+p-1<n;i=i+p){
            l=i;
            h=i+p-1;
            mid=(l+h)/2;
            merge(a,l,mid,h);
        }
    }
    if((p/2)<n)
    merge(a,0,(p/2)-1,n-1);

}

void rmergesort(int a[],int l,int h){
    int mid;
    if(l<h){
        mid=(l+h)/2;
        rmergesort(a,l,mid);
         rmergesort(a,mid+1,h);
         merge(a,l,mid,h);

    }
}

int main(){
    int a[]={16,7,9,11,6,5,12,4,2,10},n=10;

 rmergesort(a,0,n-1);
    for(int i=0;i<10;i++)
    printf("%d ",a[i]);
    printf("\n");

    return 0;
}