#include<iostream>
#include<algorithm>
#include<cmath>
using namespace std;

//1
int main() {
    char c;
    cin>>c;
    if('a'<=c || c<= 'z'){
        cout<<0;
    }
	else if('A'<=c || c<= 'Z'){
        cout<<1;
    }
    else{
        cout<<-1;
    }
}


//2
int main(){
    int n=4;
    int i=1;
    while(i<=n){
        int count = i;
        int j = 1;
        while(j<=i){
            cout<<count;
            count++;
            j++;
        }
        cout<<"\n";
        i++;
    }
    return 0;
}


//3
int main(){
    int n;
    cin>>n;
    int i=1;
    while(i<=n){
        int count = 2*i-1,gaps=(n-i),k=1;
        while(k<=gaps){
            cout<<" ";
            k = k + 1;
        }
        int m = 1,ch = count;
        while(m<=ch){
            cout<<"*";
            m = m + 1;
        }
        k = 1;
        while(k<=gaps){
            cout<<" ";
            k = k + 1;
        }
        cout<<"\n";
        i = i + 1;
    }
}


// //4
// int main(){
//   int i,j,n;
//     cin>>n;
//     for(i=1;i<=n;i++){
//         for(j=1;j<=i;j++){
// 	        cout<<i;
//         }
//     cout<<endl;
//     }
// }


// //5
// int main(){
//   int i,j,n;
//     cin>>n ;
//     cout <<  endl;
//     for(i=1;i<=n;i++){
//        int p=i;
//         for(j=1;j<=i;j++){
//           cout<<p;
//           p--;
//         }
//         cout<<endl;
//     }
// }


// //6
// int main() {
//     int i,j,n;;
//     cin>>n;
//     for(i=1;i<=n;i++){
//         char p=(n-i+1)+64;
//         for(j=1;j<=i;j++){
//             cout<<p;
//             p++;
//         }
//         cout<<endl;
//     }
// }


/*
#include<iostream>
using namespace std;
int main(){
    int no;
    cin>>no;
    int i=1;
    int n = 2*no-1;
    while(i<=no){
        int gaps = n-i,k=1;
        int j = i;
        while(k<=gaps){
            cout<<" ";
            k = k + 1;
        }
        int ch = n - gaps + 1, z = (ch+1)/2;
        while(z>1){
            cout<<j;
            j = j - 1;
            z = z + 1;
        }
        j = j - 1;
        z = (ch-1)/2;
        while(z>=1){
            j = j - 1;
            cout<<j;
            z = z - 1;
        }
        k = 1;
        while(k<=gaps/2){
            cout<<" ";
            k = k + 1;
        }
        cout<<"\n";
        i = i + 1;
    }
}

*/