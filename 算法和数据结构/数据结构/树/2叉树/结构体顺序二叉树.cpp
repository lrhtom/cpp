#include<iostream>
#include<vector>
#include<windows.h>
#include<queue>
using namespace std;
/*数据案例 
7
5 2 3
12 4 5
10 0 0
29 0 0
15 6 7
8 0 0
23 0 0
*/
class node{
	public:
    string d;
    int left=0;
    int right=0;
};
node q[100001];
string a;
int n,ls=0;
int ans;

int inorder(int k); 
int dfs(int no,int ly); 
int show(int no,int ly); 
int lb1(int no); 
int lb2(int no); 
int lb3(int no); 
int lb4(int no);
 
int inorder(int k)//查找目标节点 
{
    if(q[k].left>0)//左节点有内容就向左节点探索 
        inorder(q[k].left);
    ans++;
    if(q[k].d==a)//目标 
    {
        cout<<endl<<"是"<<ans<<"号"<<endl;
        return 0;
    }
    if(q[k].right>0)//右节点有内容就向右节点探索 
        inorder(q[k].right);
}

int dfs(int no,int ly){
	if(no==0){
		if(ls<ly){
			ls=ly;
		}
		return ls;	
	}	
	if(ls<ly){ls=ly;}
	dfs(q[no].left,ly+1);
	dfs(q[no].right,ly+1);	
	
}

int show(int no,int ly){
	if(no==0){
		return 0;	
	}	
	if(ls<ly){ls=ly;}
	cout<<">";
	for(int i=0;i<ly;i++){
		cout<<"——";
	}
	cout<<"|-";
	if(q[no].left==0&&q[no].right==0){
		cout<<q[no].d<<"-|end"<<endl;	
		return 0;
	}
	else{
		cout<<q[no].d<<endl;
	}
	show(q[no].left,ly+1);
	show(q[no].right,ly+1);		
}

int lb4(){
queue<int> q1;
queue<int> q2;
q1.push(1);
while(1){
	if(q1.empty()){
		break;
	}
	else{
		while(!q1.empty()){
			cout<<q1.front()<<" "<<q[q1.front()].d<<endl;
			if(q[q1.front()].left!=0){
				q2.push(q[q1.front()].left);
			}
			if(q[q1.front()].right!=0){
				q2.push(q[q1.front()].right);
			}
			q1.pop();
		}
		while(!q2.empty()){
			q1.push(q2.front());
			q2.pop();
		}
	}
}
}

int lb1(int no){
	if(no!=0){
	cout<<no<<" ";
	lb1(q[no].left);
	lb1(q[no].right);		
	}		
}
int lb2(int no){
	if(no!=0){	
	lb2(q[no].left);
	cout<<no<<" ";
	lb2(q[no].right);		
	}	
} 
int lb3(int no){
	if(no!=0){	
	lb3(q[no].left);
	lb3(q[no].right);	
	cout<<no<<" ";		
	}
}


int main()
{
cout<<"几个节点"; 
    cin>>n;
    for(int i=1;i<=n;i++){
    int d,left,right;
    cout<<"这个节点存储的数:";  
    cin>>q[i].d;
    cout<<"左节点编号:";  
	cin>>q[i].left;
	cout<<"右节点编号:";  
	cin>>q[i].right;	
	}
	system("cls");	
while(1){
	ans=0;
	int op;
	cout<<"操作："<<endl<<"1.查找目标数组节点"<<endl<<"2.询问深度"<<endl<<"3.展示二叉树"<<endl<<"4.二叉树历遍"<<endl; 
	cin>>op;
	switch (op){
	case 1:
	{ 
	cout<<"目标数";   
    cin>>a;
    inorder(1);		
    break;
	}
	case 2:{
		cout<<dfs(1,0);
		break;
	}
	case 3:{
		system("cls");
		show(1,0);
		break;
	}
	case 4:{
		system("cls");
		int op2;
		cout<<"1.前序 2.中序 3.后序 4.层级";
		cin>>op2;
		if(op2==1){lb1(1);}
		else if(op2==2){lb2(1);}
		else if(op2==3){lb3(1);}
		else if(op2==4){lb4();}
		break;
	} 
	}
	system("pause");
	system("cls");
	}

    return 0;
}
