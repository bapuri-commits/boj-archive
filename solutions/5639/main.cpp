#include <iostream>
#include <vector>

using namespace std;

vector<int> preorder;

void function(int f, int e){
    if(f==e){cout << preorder[f]<<"\n"; return;}
    else if(f>e){return;}
    else{
        int root = preorder[f];
        int l = f+1;
        int r = e;
        int left_subtree_start;
        int right_subtree_start;
        if(l==r){//서브 트리 노드 1개인 경우 처리리
            if(preorder[l]<root){
                left_subtree_start=l; right_subtree_start=l+1;
            }
            else if(preorder[r]>root){
                left_subtree_start=r; right_subtree_start=r;
            }
        }
        else{
            while(l<r){
                int m = (l+r)/2;
                if(preorder[m]<root)l=m+1;//작을 경우 배제 큰경우를 범위에 일부러 넣음으로서 우측 서브트리에 범위를 찾는 마인드드
                else if(preorder[m]>root)r=m;
            }
        
            left_subtree_start= f+1;
            right_subtree_start = preorder[e] < root ? e + 1 : r;//왼쪽 서브트리만 존재할경우 의도적인 숫자 조작
        }
        function(left_subtree_start,right_subtree_start-1);//오른쪽 서브트리만 있어도 위의 조건처리때문에 정상적 작동동
        function(right_subtree_start,e);//왼쪽서브트리만 존재할경우 위의 숫자 조작으로 정상적 작동동     
        function(f,f);
    }
    return;
}

int main(void){
    int key;
    while(cin >> key){
        preorder.push_back(key);
    }
    
    // 빈 입력 방어 처리 (문제 조건상 최소 1개는 있지만 안전을 위해)
    if(!preorder.empty()){
        function(0, preorder.size()-1);
    }

    return 0;
}