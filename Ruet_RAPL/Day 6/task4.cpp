//sorting in vector
/*
sort(v.begin(),v.end())//small to large by default
sort(v.rend(),v.rbegin())//large to small
sort(v.begin(),v.end(),greater<int>)//large to small
#custom comperator
*/
/*
vector<pair<int,int>v(n);
for(int i=0 ; i<n ;i++ ){
int l,r
cin>>l>>r;
v[i].first=l;
v[i].second=r

}
*/
/*
cin>>l>>r;
v[i].first=l;
v[i].second=r
or else
v[i]=make_pair(l,r);
or else
v[i]={l.r}//embrace back
push_back({l,r})
*/
//to empty vector
//v.clear()