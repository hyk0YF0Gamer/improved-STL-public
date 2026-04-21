#include<bits/stdc++.h>
#include<bits/c++config.h>
#include<bits/stl_iterator_base_funcs.h>
#include<bits/functexcept.h>
#include<bits/concept_check.h>
#if __cplusplus>=201103L
#include<initializer_list>
#endif
#include<memory>
using namespace std;
#if __cplusplus>=201103L
template<typename Tp>
class vector_mine{
public:
	vector_mine *a=this;
	size_t siz=1;
	int ns=-1;
	Tp *arr;
	void init__(){
		
	}
	vector_mine()noexcept{
		arr=new int[2];
		ns=-1;
		siz=1;
		init__();
	}
	~vector_mine()noexcept{
		siz=1;
		ns=-1;
		delete[] arr;
		arr=new int[2];
		init__();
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
	void request_memory(int to_size)noexcept{
		Tp tmp[siz+5];
		for(int i=0;i<=min(ns,to_size-1);i++){
			tmp[i]=arr[i];
		}
		delete[] arr;
		int tmps=min(ns,to_size);
		siz=to_size;
		arr=new int[to_size+5];
		for(int i=0;i<=tmps;i++){
			arr[i]=tmp[i];
		}
	}
	void printThing()noexcept{
		cerr<<"1.push_back\n";
		cerr<<"2.push_front\n";
		cerr<<"3.pop_back\n";
		cerr<<"4.pop_front\n";
		cerr<<"5.back\n";
		cerr<<"6.front\n";
		cerr<<"7.insert\n";
		cerr<<"8.remove\n";
		cerr<<"9.query\n";
		cerr<<"10.sort\n";
		cerr<<"11.AllOutput\n";
		cerr<<"12.clear\n";
	}
	void printError()noexcept{
		cerr<<"3001:front\n";
		cerr<<"3002:back\n";
		cerr<<"3003:pop_back\n";
		cerr<<"3004:pop_front\n";
		cerr<<"3011:remove\n";
		cerr<<"3012:insert\n";
		cerr<<"3013:query\n";
		cerr<<"3101:undef\n";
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
	vector_mine* it()noexcept{
		return a;//return *this;
	}
	void clear()noexcept{
		siz=1;
		ns=-1;
		delete[] arr;
		arr=new int[2];
		init__();
	}
	Tp front(int cd){
		if(empty()){
			throw 3001;
		}
		if(cd){
			throw 3101;
		}
		return arr[0];
	}
	Tp front(){
		try{
			front(0);
		}
		catch(...){
			exit(3001);
		}
		return front(0);
	}
	Tp back(int cd){
		if(empty()){
			throw 3002;
		}
		if(cd){
			throw 3101;
		}
		return arr[ns];
	}
	Tp back(){
		try{
			back(0);
		}
		catch(...){
			exit(3002);
		}
		return back(0);
	}
	size_t size()noexcept{
		return size_t(ns);
	}
	void resize(int to_size)noexcept{
		request_memory(to_size);
	}
	void push_back(Tp &x)noexcept{
		if(ns==siz-1)request_memory();
		arr[++ns]=x;
	}
	void pop_back(int cd){
		if(empty()){
			throw 3003;
		}
		if(cd){
			throw 3101;
		}
		--ns;
	}
	void pop_back(){
		try{
			pop_back(0);
		}
		catch(...){
			exit(3003);
		}
	}
	void push_front(Tp &x)noexcept{
		if(ns==siz-1)request_memory();
		for(int i=ns;i>=0;i--){
			arr[i+1]=arr[i];
		}
		ns++;
		arr[0]=x;
	}
	void pop_front(int cd){
		if(empty()){
			throw 3004;
		}
		if(cd){
			throw 3101;
		}
		for(int i=1;i<=ns;i++){
			arr[i-1]=arr[i];
		}
		ns--;
	}
	void pop_front(){
		try{
			pop_front(0);
		}
		catch(...){
			exit(3004);
		}
	}
	void remove(int pt,int cd){
		if(cd){
			throw 3101;
		}
		if(ns<pt){
			throw 3011;
		}
		for(int i=pt;i<ns;i--){
			arr[i]=arr[i+1];
		}
		ns--;
	}
	void remove(int pt){
		try{
			remove(pt,0);
		}
		catch(...){
			exit(3011);
		}
	}
	void insert(Tp &x,int pt,int cd){
		if(cd){
			throw 3101;
		}
		if(ns<pt){
			throw 3012;
		}
		if(ns==siz-1)request_memory();
		for(int i=ns;i>=pt;i--){
			arr[i+1]=arr[i];
		}
		arr[pt]=x;
		ns++;
	}
	void insert(Tp &x,int pt){
		try{
			insert(x,pt,0);
		}
		catch(...){
			exit(3012);
		}
	}
	Tp query(int pt,int cd){
		if(cd){
			throw 3101;
		}
		if(ns<pt){
			throw 3013;
		}
		return arr[pt];
	}
	Tp query(int pt){
		try{
			query(pt,0);
		}
		catch(...){
			exit(3013);
		}
		return query(pt,0);
	}
	void stepback(ostream &out){
		for(int i=0;i<=ns;i++){
			out<<arr[i]<<' ';
		}
		out<<'\n';
	}
};
#endif
