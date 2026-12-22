#include<iostream>
using namespace std;
int main()
{
    int n,k;
    int total_time=240;
    cin>>n>>k;
    int time_left=total_time-k;
    int i;
    int required_time=0;
    int count=0;
     int remaining_time;
    for(i=1;i<=n;i++)
    {
        required_time=required_time+5*i;
        if(required_time>time_left)
        break;
        else
         count++;
        
    }
   // for(i=1;i<=n;i++)
   // {
    //     remaining_time=required_time-time_left;
    //     count++;
   //      if(remaining_time<5*i)
   //      break;
        // int can_solve=time_left-5*i;
      //   count++;
       //  if()
       
  //  if(remaining_time<time_left)
  //     {
  //         count++;
   //   }
 //  }
    cout<<count<<endl;
    
}