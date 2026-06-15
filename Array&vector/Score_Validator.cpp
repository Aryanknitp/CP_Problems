#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> scoreValidator(vector<string>& events) {
        int n = events.size();
                int cnt =0 , sc =0;
            for(int i=0;i<n;i++){
                  if(cnt==10) break;
                  if(events[i]=="W") cnt++;
                  else if(events[i]=="WD") sc++;
                  else if(events[i]=="NB") sc++;
                  else{
                       if(events[i]=="1") sc+=1;
                       else if(events[i]=="2") sc+=2;
                       else if(events[i]=="3") sc+=3;
                       else if(events[i]=="4") sc+=4;
                       else if(events[i]=="5") sc+=5;
                       else if(events[i]=="6") sc+=6;
                  }
            }
         
        return {sc,cnt};
    }
};