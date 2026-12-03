//week13-3.cpp學習計畫 Math第8題(倒數最後一題)
//LeetCode 50. Pow(x, n)
class Solution {
public://陷阱4:int有最大範圍,-2147483648轉正,會爆少,改用「很長、很長」的整數
    double myPow(double x,long long int n) {//今天會改到這行歐
        cout<<"現在x:"<<x<<"跟n:"<<n<<"\n";//請印出這行,看n的變化
        if(n==0)return 1;
        //陷阱2:n有負的*怒*
        if(n<0)return 1/myPow(x,-n);//負負得正
        double half=myPow(x,n/2);
        if(n%2==0)return half*half;
        else return half*x*half;
        //陷阱1:竟然有小數點*怒*
        //double ans=1;//int ans=1;//wrong
        //陷阱3:n可能超級大 -1000000000......100000000
        //for(int i=0;i<n;i++){//wrong
        //    ans=ans*x;//wrong
        //}//wrong
        //return ans;//wrong
    }
};
