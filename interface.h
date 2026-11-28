#pragma once
#include<iostream>
#include <string>
#include<conio.h>
using namespace std;
void showMenu();
int  getMenuChoice();
void pause();
void inputCustomer(int& id, string& name, string& phone, string& address);
void showMessage(const string& msg);
void inputParcel(int& tid, int& cid, string& src, string& dest, float& w, int& p);
void showNetworkMenu();
int  getSubMenuChoice();
void inputLocation(string& name);
void inputRoad(string& a, string& b, int& weight);
void inputTraversal(string& start, string& dest);
void inputRoute(string& from, string& to);