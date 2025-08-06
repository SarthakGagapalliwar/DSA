#include<iostream>
#include<vector>
using namespace std;

// check the how many prime numbers are ther till input;

/*
int countprime(int n){
    int cnt=0;
    vector<bool> prime(n+1,true);
    prime[0],prime[1]=false;
    for(int i=2;i<=n;i++){
        if(prime[i]){
            cnt++;
            for(int j=2*i; j<n; j=j+i){
                prime[j]=false;
            }
        }
    }
    return cnt;
}
int main(){
    int n;
    cin>>n;

    cout<<countprime(n);
}
*/


//gcd;
/*

int gcd(int a,int b){
    if(a==0){
        return a;
    }
    if(b==0){
        return b;
    }

    while(a!=b){
        if(a>b){
            a=a-b;
        }else{
            b=b-a;
        }
    }
    return a;
}

int main(){
    int a,b;
    cin>>a >> b;
    int ans= gcd(a,b);

    cout<<"gcd of "<<a<<"and "<<b<<"is : "<<ans;
}
*/