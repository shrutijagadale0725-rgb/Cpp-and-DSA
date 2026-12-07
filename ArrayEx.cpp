#include <iostream>
using namespace std;

int main(){
    int a[50],i,n,ch,pos,key,val,found=0;

    cout<<"Enter Size";
    cin>>n;
    cout<<"Enter Element:";
    for(i=0;i<n;i++){
        cin>>a[i];
    }

    cout<<"\n1.Insert \n2.Delete \n3.Search \nEnter Choice:";
    cin>>ch;

    switch(ch){
        case 1:
            cout<<"Enter position(o from"<<n<<") & value:";
            cin>>pos>>val;
            for(i=n-1;i>=pos;i--){
                a[i+1]=a[i];
            }
            a[pos]=val;
            n++;
            break;
        
        case 2:
            cout<<"Enter an element to delete:";
            cin>>pos;
            for(i=pos;i<n;i++){
                a[i]=a[i+1];
            }
            n--;
            break;

        case 3:
            cout<<"Enter an element to search: ";
            cin>>key;
            for(i=0;i<n;i++){
                if(a[i]==key){
                    cout<<"element found"<<i;
                    found=1;
                    break;
                }
            }
            if(found==0){
                cout<<"Not Found";
            }
        default:
            cout<<"Invalid";
    }
    if(ch==1||ch==2){
        cout<<"Array:";
        for(i=0;i<n;i++){
            cout<<a[i]<<" ";
        }
    }

}