#include<bits/stdc++.h>
#include<bits/c++config.h>
#include<bits/stl_iterator_base_funcs.h>
#include<bits/functexcept.h>
#include<bits/concept_check.h>
#if __cplusplus>=201103L
#include<initializer_list>
#endif
using namespace std;
template<typename Tp>
class stack_mine{
public:
	int siz=1;
	stack_mine *a=this;
	int ns=-1;
	Tp *arr;
	stack_mine()noexcept{
		arr=new int[2];
		ns=-1;
		siz=1;
	}
	~stack_mine()noexcept{
		siz=1;
		ns=-1;
		delete[] arr;
		arr=new int[2];
	}
public:
	void request_memory()noexcept{
		Tp tmp[siz+5];
		for(int i=0;i<=ns;i++){
			tmp[i]=arr[i];
		}
		delete[] arr;
		int tmps=ns;
		siz<<=1;
		arr=new int[siz+5];
		for(int i=0;i<=tmps;i++){
			arr[i]=tmp[i];
		}
	}
	void printThing()noexcept{
		cerr<<"1.push\n";
		cerr<<"2.pop\n";
		cerr<<"3.top\n";
		cerr<<"4.size\n";
		cerr<<"5.sort\n";
		cerr<<"6.clear\n";
		cerr<<"7.AllOutPut\n";
	}
	void printError()noexcept{
		cerr<<"1001:pop\n";
		cerr<<"1002:top\n";
		cerr<<"1101:undef\n";
		return void(1,cerr<<"...\n");
	}
	Tp* begin()noexcept{
		return arr+0;
	}
	Tp* end()noexcept{
		return (arr+ns+1);
	}
	void sort()noexcept{
		std::sort(begin(),end());
	}
	bool empty()noexcept{
		return begin()==end();
	}
	stack_mine* it()noexcept{
		return a;//return *this;
	}
	void clear()noexcept{
		siz=1;
		ns=-1;
		delete[] arr;
		arr=new int[2];
	}
	Tp top(int cd){
		if(empty()){
			throw 1001;
		}
		if(cd){
			throw 1101;
		}
		return arr[ns];
	}
	Tp top(){
		try{
			top(0);
		}
		catch(...){
			exit(1001);
		}
	}
	void push(Tp &x)noexcept{
		if(ns==siz-1)request_memory();
		arr[++ns]=x;
	}
	void pop(int cd){
		if(empty()){
			throw 1002;
		}
		if(cd){
			throw 1101;
		}
		--ns;
	}
	void pop(){
		try{
			pop(0);
		}
		catch(...){
			exit(1002);
		}
	}
};
