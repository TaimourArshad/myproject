#include "unity.h"
#include "crc8.h"

void setUp(void) {}
void tearDown(void) {}

void test_crc8_standard_check_value(void) {
    const uint8_t data[] = "123456789";
    TEST_ASSERT_EQUAL_HEX8(0xF4, crc8(data, 9));
}

void test_crc8_empty_input_is_zero(void) {
    TEST_ASSERT_EQUAL_HEX8(0x00, crc8((const uint8_t *)"", 0));
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_crc8_standard_check_value);
    RUN_TEST(test_crc8_empty_input_is_zero);
    return UNITY_END();
}
