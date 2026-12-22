class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue <int> pq;
        for(int ele:stones)
        {
            pq.push(ele);
        }

        while(pq.size()>1)
        {
            int top1=pq.top();
            pq.pop();
            int top2=pq.top();
            pq.pop();
            cout<<top1<<" "<<top2<<" "<<top1-top2<<endl;
            if(top1==top2)
            continue;
            else
            pq.push(top1-top2);
        }

        if(!pq.empty())
        return pq.top();

        else
        return 0;


    }
};
