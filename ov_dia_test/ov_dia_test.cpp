#include<gtest/gtest.h>
#include"../ov_dia_service.hpp"
#include<iostream>

class ov_dia_test : public testing::Test
{
    public:
    Service *inst;

    void SetUp()
    {
        inst = new Service;
        std::cout<<"Instance created\n";
    }

    void TearDown()
    {
        delete inst;
        std::cout<<"Instance destroyed\n";
    }
};

TEST(ov_dia, DISABLED_ov_dia_servicePositiveTest)
{
    //arrange 

    //act 

    // check 


    Service inst;

    inst.SetData(500);

    ASSERT_EQ(600,inst.GetData());

    std::cout<<"After checking values\n";
}

TEST_F(ov_dia_test, ov_dia_serviceNegativeTest)
{
    
    inst->SetData(20);

    EXPECT_EQ(20, inst->GetData());
    
}