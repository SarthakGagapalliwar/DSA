#include<iostream>
using namespace std;


// length of string      '\0'-> this is null chartuar
//reverce of the string 


void reverse(char name[],int n){
    int s=0;
    int e=n-1;
    while(s<e){
        swap(name[s++], name[e--]);
    }
}
int getlength(char name[]){
    int count=0;
    for(int i=0;name[i]!='\0';i++){
        count++;
    }
    return count;
}
int main(){
    char name[20];
    cout<<"Enter the name -> ";
    cin>>name;
    cout<<"your nmae is ->"<<name<<endl;
    int len=getlength(name);
    cout<<"length of charctatur is->"<<len<<endl;
    cout<<"reverece array is->";
    reverse(name,len);
    cout<<name;
    return 0;
}







//check palindrom;

/*
bool palindrom(char st[],int n){
    int s=0;
    int e=n-1;
    while(s<=e){
        if(st[s] !=st[e]){
            return 0;
        }else{
            s++;
            e--;
        }
        return 1;

    }

}
int length(char s[]){
    int count=0;
    for(int i=0;s[i]!='\0';i++){
        count++;
    }return count; 
}
int main(){
    char name[20];
    cout<<"enter the name -> ";
    cin>>name;

    int len=length(name);

    cout<<"cheack the name is palindrom or not ->"<<palindrom(name,len);


}

*/


// cheack pilondrom if string is case senctive means all alphabet arr in small character or big only;


/*
char tolowercase(char ch){
    if(ch>='a' && ch<='z'){
        return ch;
        }   
        else{
            char temp=ch-'A'+'a';
        }
}
bool palindrom(char st[], int n)
{
        int s = 0;
        int e = n - 1;
        while (s <= e)
        {
            if (tolowercase(st[s]) != tolowercase(st[e]))
            {
                return 0;
            }
            else
            {
                s++;
                e--;
            }
            return 1;
        }
}

int length(char s[])
{
        int count = 0;
        for (int i = 0; s[i] != '\0'; i++)
        {
            count++;
        }
        return count;
}
int main()
{
        char name[20];
        cout << "enter the name -> ";
        cin >> name;

        int len = length(name);

        cout << "cheack the name is palindrom or not ->" << palindrom(name, len);
}
*/




// make teh palindrom chra only small later and remove all non alphanumerical character  including letter and numbers;

#include<string>

/*
bool valid(char ch){
    if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z') || (ch >= '0' && ch <= '9')){
        return 1;

    }else{
        return 0;
    }
}

char tolower(char ch){
    //for charcter making in lower case
    if ((ch >= 'a' && ch <= 'z') || (ch >= '0' && ch <= '9')){
        return ch;
    }else{
        char temp =  ch-'A'+'a';  // ake bar dhek le ye kya kar raha hai mast idea ha ye
    }
}
bool palindrom(string st)
{
    int s = 0;
    int e = st.length()- 1;
    while (s <= e)
    {
        if ((st[s]) != (st[e]))
        {
            return 0;
        }
        else
        {
            s++;
            e--;
        }
        return 1;
    }
}

bool ispalindrom(string s){
    // for removing the wrong character
    string temp=" ";

    for(int i=0;i<s.length();i++){
        if (valid(s[i]))
        {
            temp.push_back(s[i]);
        }
    }
    for (int i = 0; i < temp.length(); i++)
    {
        temp[i] = tolower(temp[i]);
    }

    return palindrom(temp);
}


int main(){
    char letter[100];
    cout<<"Enter the charcter -> ";
    cin>>letter;

    cout<<palindrom(letter);
}
*/




/*
// reverce the words  ex== the sky is blue -> ans ==blue is the sky

void reverceletter(string s){
    string str =" ";
    for(int i=0;i<=s.length();i++){
        if(s[i] ==' '){
            str.push_back(s[i]);
            str=" ";
        }
        else{
            str+=s[i];
        }
    }

    for(int i=str.size()-1;i>0;i--){
        cout<<str[i]<<" ";
    }
}

int main(){
    char letter[50];
    cout<<"enter the charcter -> ";
    cin>>letter;
    reverceletter(letter);
    return 0;
}
*/



// maximun occuring charracter;

/*
char getmaxoccurence(string s){
    int arr[26]={0};

    for(int i=0; i<s.length();i++){
        char ch=s[i];
        int number=0;
        number=ch-'a';
        arr[number]++;

        //use this code if we in uper or lower case code;
        // if(ch>='a'&& ch<='z'){
        //     number=ch-'a';
        // }else{
        //     number=ch-'A';
        // }
        // arr[number]++;
    }

    int maxi=-1,ans=0;
    for(int i=0;i<26;i++){
        if(maxi<arr[i]){
            ans=i;
            maxi=arr[i];
        }
    }
    char finalans='a'+ ans;
    return finalans;

}

int main(){
    string s;
    cin>>s;
    cout<<getmaxoccurence(s);
}
*/

// cin.getline(str,len) -> *******this is for takin the input of holl line;*********






// input == my name is khan; output==my@40name@40is@40is@40khan

#include <string>

/*
void removespaceAddnew(string s){
    // string temp="";
    for(int i=0;i<s.length();i++){
        if(s[i]==' '){
            // temp.push_back('@');
            // temp.push_back('4');
            // temp.push_back('0');
            cout<<"@40";
        }else{
            // temp.push_back(s[i]);
            cout<<s[i];
        }
    }
    // cout<<temp;

}
int main(){
    char letter[50];
    cin.getline(letter,50);
    removespaceAddnew(letter);

}
*/


// input='abaabcbaacabc' remove 'abc' 

/*

void removeoccurence(string s, string part){
    while(s.length()!=0 && s.find(part)<s.length()){
        s.erase(s.find(part),part.length());
    }
    cout<<s;

}
int main(){
    char word[100];
    cout<<"Enter the word ->";
    cin>>word;

    char find[50];
    cout<<"enter the which you want to remove -> ";
    cin>>find;

    removeoccurence(word,find);
}

*/



// permutation in string 
//not solve


//input=addacd output=acd    plz check this code not done

// void removeoccurence(string s)
// {
//     int i=0;
//     while(i<s.length()-1){
//         if(s[i]==s[i+1]){
//             s.erase((s[i]), s.length());
//             s.erase((s[i+1]), s.length());
//         }
//         else{
//             i++;

//         }
//     }
//     cout<<s;
// }
// int main(){
//     char word[100];
//     cout << "Enter the word ->";
//     cin >> word;

//     removeoccurence(word);
// }


// input=('a','a','a','b','b','c')  output=('a','3','B','2','c','1')
/*

int compress(string ch){
    int i=0;
    int ansIndex=0;
    int n=ch.size();

    while(i<n){
        int j=i+1;
        while(j<n && ch[i]==ch[j]){
            j++;
        }
    ch[ansIndex++]=ch[i];
    int count=j-i;

    if(count>1){
        string cnt=to_string(count);
        for(char ch: cnt){
            ch[ansIndex++]=ch;   //in this we have a problem 
        }
    }
    i=j;
    }
    return ansIndex;
}
int main(){
    string ch;
    cin>>ch;

    cout<<compress(ch);
}   
*/



