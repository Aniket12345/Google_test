#include"ov_dia_service.hpp"
#include<iostream>
 void Service::SetData(int data)
 {
    m_balance = data;
    //fv_dia::Noting();
 }

 int Service::GetData()
 {
    return m_balance;
 }