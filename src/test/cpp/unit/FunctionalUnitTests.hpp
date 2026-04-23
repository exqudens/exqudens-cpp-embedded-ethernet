#pragma once

#include <string>
#include <exception>
#include <algorithm>

#include <gmock/gmock.h>
#include <gtest/gtest.h>
#include <exqudens/Log.hpp>

#include "TestUtils.hpp"

class FunctionalUnitTests: public testing::Test {

    public:

        inline static const char* LOGGER_ID = "FunctionalUnitTests";

};

TEST_F(FunctionalUnitTests, test1) {
    try {
        std::string testGroup = testing::UnitTest::GetInstance()->current_test_info()->test_suite_name();
        std::string testCase = testing::UnitTest::GetInstance()->current_test_info()->name();
        EXQUDENS_LOG_INFO(LOGGER_ID) << "bgn";

        std::string expected = "ABC123";
        EXQUDENS_LOG_INFO(LOGGER_ID) << "expected: '" << expected << "'";
        std::string actual = "ABC123";
        EXQUDENS_LOG_INFO(LOGGER_ID) << "actual: '" << actual << "'";

        ASSERT_EQ(expected, actual);

        EXQUDENS_LOG_INFO(LOGGER_ID) << "end";
    } catch (const std::exception& e) {
        std::string errorMessage = TestUtils::toString(e);
        std::cout << LOGGER_ID << " ERROR: " << errorMessage << std::endl;
        FAIL() << errorMessage;
    }
}
