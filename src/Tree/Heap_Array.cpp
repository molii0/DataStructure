#include <iostream>
#include <vector>
using namespace std;

class MaxHeap
{
private:
    vector<int> arr;
    int size;
public:
    MaxHeap():size(0){}

    bool isempty()
    {
        if(size==0) return 1;
        else return 0;
    }

    int top()
    {
        if(size==0) throw "堆为空";
        return arr[0];
    }

    void insert(int x)
    {
        if(size==0){
            arr.push_back(x);
            size++;
        }
        else{
            arr.push_back(x);
            size++;
            int index=arr.size()-1;
            while(index>0)
            {
                int parent=(index-1)/2;
                if(arr[index]<=arr[parent])
                {
                    break;
                }
                swap(arr[index],arr[parent]);
                index=parent;
            }
        }
        return;
    }

    void pop()
    {
        if(isempty()) return;

        swap(arr[0],arr[size-1]);
        arr.pop_back();
        size--;
        if(isempty()) return;

        int index=0;
        while(true)
        {
            int largest=index;
            int left=2*index+1;
            int right=2*index+2;

            if(left<=size&&arr[left]>arr[largest])
            {
                largest=left;
            }
            if(right<=size&&arr[right]>arr[largest])
            {
                largest=right;
            }
            if(largest==index) break;
            swap(arr[index],arr[largest]);
            index=largest;
        }
    }
};

int main()
{
    return 0;
}