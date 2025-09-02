#include<bits/stdc++.h>  
using namespace std;  
const int RUN = 32;
template<class t>
void insertionSort(t arr[], int left, int right);
template<class t>
void merge(t arr[], int l, int m, int r) ;
template<class t>
void tim_Sort_(t arr[], int n);
template<class t>
void print_Array_(t arr[], int n);
template<class t>
void insertionSort(t arr[], int left, int right)  
{  
    for (int i = left + 1; i <= right; i++)  
    {  
        t temp = arr[i];  
        int j = i - 1;  
        while (j >= left && arr[j] > temp)  
        {  
            arr[j+1] = arr[j];  
            j--;  
        }  
        arr[j+1] = temp;  
    }  
}  

template<class t>
void merge(t arr[], int l, int m, int r)  
{  

    int len1 = m - l + 1, len2 = r - m;  
    t left[len1], right[len2];  
    for (int i = 0; i < len1; i++)  
        left[i] = arr[l + i];  
    for (int i = 0; i < len2; i++)  
        right[i] = arr[m + 1 + i];  

    int i = 0;  
    int j = 0;  
    int k = l;  

    while (i < len1 && j < len2)  
    {  
        if (left[i] <= right[j])  
        {  
            arr[k] = left[i];  
            i++;  
        }  
        else  
        {  
            arr[k] = right[j];  
            j++;  
        }  
        k++;  
    }  

    while (i < len1)  
    {  
        arr[k] = left[i];  
        k++;  
        i++;  
    }  

    while (j < len2)  
    {  
        arr[k] = right[j];  
        k++;  
        j++;  
    }  
}  
template<class t>
void tim_Sort_(t arr[], int n)  
{  

    for (int i = 0; i < n; i+=RUN)  
        insertionSort(arr, i, min((i+RUN-1),(n-1)));  

    for (int size = RUN; size < n;  size = 2*size)  
    {  
        for (int left = 0; left < n;  
                            left += 2*size)  
        {  

            int mid = left + size - 1;  
            int right = min((left + 2*size - 1), (n-1));  
            if(mid < right)  {
            merge(arr, left, mid, right); 	
			}
     
        }  
    }  
}  
template<class t>
void print_Array_(t arr[], int n)  
{  
    for (int i = 0; i < n; i++){
    	cout<<arr[i]<<" ";
	}      
    printf("\n");  
}  
int main()  
{  
	srand((int)time(NULL));
	int n=0,op=1;
	cout<<"ÊäÈë´ÎÊý";
	cin>>n;
    char arr[n];
    for(int i=0;i<n;i++){
    	cin>>arr[i];
	}
    printf("the given array as input is : \n");  
    print_Array_(arr, n);  
    tim_Sort_(arr, n);  
    printf("Array after implementing the sorting : \n");  
    print_Array_(arr, n);  
    return 0;  
}

