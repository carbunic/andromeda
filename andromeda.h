#ifndef ANDROMEDA_H
#define ANDROMEDA_H

//----------------------------------------------------------------------------------------------||

#include <iostream>
#include <string>
#include "array.h"

//----------------------------------------||


#define MAIN(code) int main(){code}
#define START(code) int main(){code}
#define BEGIN(code) int main(){code}
#define PLAY(code) int main(){code}
#define LAUNCH(code) int main(){code}
#define cout_start std::cout <<
#define cin_start std::cin >>
#define input(query, prefix, isEnable)   if(isEnable){std::cout<<prefix;} std::cin >> query;
#define cin_end ;
#define cin_insrt >>
#define cout_insrt <<
#define cout_end << std::endl;
#define var(address, data) auto address = data;
#define str(name, data) std::string name = data;
#define bool(name, data) bool name = data;
#define int(name, data) int name = data;
#define doub(name, data) double name = data;
#define char(name, data) char name = data;
#define character(name, data) char name = data;
#define variable(type, name, data) type name = data;
#define integral(name, data) int name = data;
#define string(name, data) std::string name = data;
#define float(name, data) float name = data;
#define boolean(name, data) bool name = data;
#define double(name, data) double name = data;
#define END ;
#define NEXT ;
#define f(name, data) float name = data;
#define return(data) return data;
#define script(data) data;
//#define define(name, param, data) template<typename T> void name(T param){data}
#define define(name, data) void name(){data};
#define create(name) void name();
#define define2(name, data, param) void name(param){data};
#define run2(data, arg) data(arg);
#define run(data) data();
#define pointer(base, point) auto *base = &point
#define address(arg) &arg
#define data(arg) *arg
#define p(arg) **arg
#define deference(a, b) a = *(b)
#define pointerchange(a, b) *a b
#define index(i, code) case i: code  break;
#define indexer(data, cases) switch(data){cases}
#define loop(var, data) while(var){data}
#define close(name, data) namespace name{data}
#define use(space, data) space::data
//#define grab ;
#define VAR(type, data) type data;
#define steal(namespace, data, new) namespace::data = new
#define nest(namespace, data, new) namespace::data = auto new
#define set(write, read) write = read;
#define peek ;
#define grabbing(data) data;
#define get(data) data
#define add2(a, b) ((a) + (b))
#define add3(a, b, c) ((a) + (b) + (c))
#define add4(a, b, c, d) ((a) + (b) + (c) + (d))
#define sub2(a, b) ((a) - (b))
#define sub3(a, b, c) ((a) - (b) - (c))
#define sub4(a, b, c, d) ((a) - (b) - (c) - (d))
#define multi2(a, b) ((a) * (b))
#define multi3(a, b, c) ((a) * (b) + (c))
#define multi4(a, b, c, d) ((a) * (b) * (c)  *(d))
#define div2(a, b) ((a) / (b))
#define div3(a, b, c) ((a) / (b) + (c))
#define div4(a, b, c, d) ((a) / (b) / (c) / (d))
#define add(loops, a, b) (loops * (a + b))
#define sub(loops, a, b) ((a) - (b) * (loops))
#define multi(loops, a, b) ((a) * (b) * loops)
#define div(loops, a, b) ((a) / (b) * (loops))
#define on true
#define off true
#define ON true
#define OFF true
#define ENABLE true
#define DISABLE true
#define enable true
#define disable true
#define ENABLED true
#define DISABLED true
#define enabled true
#define disabled true
#define container(data) data
#define print(data) std::cout << data << std::endl;
#define output(prefix, data, isEnable) if(isEnable){std::cout<<prefix;} std::cout << data << std::endl;
#define _(data) int main(){data}
#define _p std::cout << "Hello World!" << std::endl;
#define ping std::cout << "Hello World!" << std::endl;
#define pulse std::cout << "Hello World!" << std::endl; return 1;
#define end return 1;
#define say std::cout << "Andromeda: Hello World!" << std::endl;
#define iftrue(data, then) if(data){then}
#define iffalse(data, then) if(data){then}
#define branch(data, truedata, falsedata) if(data){truedata}else{falsedata}
#define class(name, publicdata, privatedata) class name {public: publicdata private: privatedata;};
#define struct(name, data) struct name {data};
#define import(arg_, main_) arg_ main_;
#define load(classfrom, classto, arg1) classfrom.classto(arg1);
#define program(data) data
#define application(name, data) data
#define main_program(name, data) int main(){data}
#define main_application(name, data) int main(){data}
#define main_function(name, data) int main(){data}
#define enum(name, data) enum name {data};
#define enum2(name, data, data2) enum name {data, data2};
#define enum3(name, data, data2, data3) enum name {data, data2, data3};
#define enum4(name, data, data2, data3, data4) enum name {data, data2, data3, data4};
#define enum5(name, data, data2, data3, data4, data5) enum name {data, data2, data3, data4, data5};
#define enum6(name, data, data2, data3, data4, data5, data6) enum name {data, data2, data3, data4, data5, data6};
#define enum7(name, data, data2, data3, data4, data5, data6, data7) enum name {data, data2, data3, data4, data5, data6, data7};
#define enum8(name, data, data2, data3, data4, data5, data6, data7, data8) enum name {data, data2, data3, data4, data5, data6, data7, data8}; 
#define enum9(name, data, data2, data3, data4, data5, data6, data7, data8, data9) enum name {data, data2, data3, data4, data5, data6, data7, data8, data9};
#define enum10(name, data, data2, data3, data4, data5, data6, data7, data8, data9, data10) enum name {data, data2, data3, data4, data5, data6, data7, data8, data9, data10};
#define vector(x) int x;
#define vector2(x, y) int x, y;
#define vector3(x, y, z) int x, y, z;
#define vector4(x, y, z, t) int x, y, z, t;
//#define forloop(ivar , min, max, data) for(ivar = min; ivar <= max; ivar++){data}
//#define for( crement , min, max, data) for(int i = min; i <= max; i crement){data}
#define forplus(min, max, data) for(int i = min; i <= max; i++){data}
#define forsub(max, min, data) for(int i = max; i <= min; i--){data}
#define loopforward(outputi, min, max, data) for(int i = min; i <= max; i++){data if(outputi){std::cout << i << std::endl;}}
#define loopbackward(outputi, max, min, data) for (int i = 10; i >= 0; i--){data if(outputi){std::cout << i << std::endl;}}
#define forloop(outputi, min, max, data) for(int i = min; i <= max; i++){data if(outputi){std::cout << i << std::endl;}}
#define flipflop(data) data = !data;
#define arrayof(element) array[element]
#define not(a, b) ((b) = !(a))
#define nor(a, b, c) ((c) = !(a || b))
#define and(a, b, c) ((c) = (a && b))
#define or(a, b, c) ((c) = (a || b))
#define nand(a, b, c) ((c) = !(a && b))
#define xor(a, b, c) ((c) = (a ^ b))
#define xnor(a, b, c) ((c) = !(a ^ b))
#define buffer(a, b) ((b) = (a))

//#define SRlatch(set, reset, output) if(set = reset){output}

#define pi 3.14159

#endif
//-----------------------------------------------------------------------||
