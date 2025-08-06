#include<iostream>
#include<string>
#include<unordered_map>

using namespace std;

/*
int main(){

    unordered_map<string,int>m;

    pair<string,int> p=make_pair("babber",3);
    m.insert(p);

    pair<string,int> p2("love",2);
    m.insert(p2);

    m["mera"]=1;

    m["mera"]=2;

    cout<<m["mera"]<<endl;
    cout<<m.at("babber")<<endl;

    cout<<m["unkonwnkey"]<<endl;
    cout<<m.at("unkonwnkey")<<endl;

    cout<<m.size()<<endl;

    cout<<m.count("bro")<<endl;

    cout<<m.count("love")<<endl;

    // m.erase("love");
    cout<<m.size()<<endl;

    // for(auto i:m){
    //     cout<<i.first<<" "<<i.second<<endl;
    // }

    unordered_map<string,int> :: iterator it =m.begin();

    while(it != m.end()){
        cout<<it->first<<" "<<it->second<<endl;
        it++;
    }

}
*/

// maximun frequence occure


#include<vector>

//this part is for one only max occoure
// int maximumFreq(vector<int>arr, int n){

//     unordered_map<int,int>count;

//     for(int i=0; i<arr.size(); i++){
//         count[arr[i]]++;
//     }

//     int maxi= INT_FAST32_MIN;
//     int ans=-1;

//     for(auto i:count){
//         if(i.second>maxi){
//             maxi=i.second;
//             ans=i.first;
//         }
//     }

//     return ans;

// }


//this part is for if the if max accouew is more thsn two ,then retuen the whoese index is lowest
int maximumFreq(vector<int>arr, int n){

    unordered_map<int,int>count;

    int maxfreq =0;
    int maxAns=0;

    for(int i=0; i<arr.size(); i++){
        count[arr[i]]++;
        maxfreq = max(maxfreq,count[arr[i]]);
    }

    for(int i=0; i<arr.size(); i++){
        if(maxfreq==count[arr[i]]){
            maxAns=arr[i];
            break;
        }
    }
    return maxAns;
   
}


int main(){
    vector<int>arr;

    int n;
    cin>>n;

    for(int i=0; i<n; i++){
        int a;
        cin>>a;
        arr.push_back(a);
    }

    cout<<maximumFreq(arr,n);

}
