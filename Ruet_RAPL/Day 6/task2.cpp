
using namespace std;
int main(){
    vector<int>v;
    while(1){
        int x;
        cin>>x;
        if(x==0)break;
        v.push_back(x);
    }
    cout<<"Size is = "<<v.size()<<endl;
    for(auto i:v){//we can use auto instead of using data ty name individually
        cout<<i<<endl;
    }
    //another way to taking input 
    /*
    Method 2:
    for(auto i = v.begin() ; i!=v.end() ; i!=v.ens())
    */
    return 0;
}