# include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter number of elements of the array: ";
    cin>>n;
    int arr[n];
    cout<<"Enter elements of the array"<<endl;
    for(int i=0;i<n;i++)
    cin>>arr[i];
    int second=(1<<1),fifth=(1<<4);
    for(int i=0;i<n;i++){
        if(arr[i]&second)
            arr[i]=~(second)&arr[i];
        else
            arr[i]=(second)|arr[i];
        if(arr[i]&fifth)
            arr[i]=~(fifth)&arr[i];
        else
            arr[i]=(fifth)|arr[i];
    }
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }
    return 0;
}