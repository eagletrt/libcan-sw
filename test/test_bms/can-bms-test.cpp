#include <gtest/gtest.h>
#include "bms/can-bms-api.h"
#include "bms/can-bms-api.c"

#define CAN_BMS_TEST_MINUS_ONE (-1)
#define CAN_BMS_TEST_ERROR (CAN_BMS_TEST_MINUS_ONE)
#define CAN_BMS_TEST_INVALID (CAN_BMS_TEST_MINUS_ONE)
#define CAN_BMS_TEST_UNDER_RANGE (CAN_BMS_TEST_MINUS_ONE)

#define CAN_BMS_TEST_FLOAT_ZERO (0.f)
#define CAN_BMS_TEST_INT8_ZERO (static_cast<int8_t>(0))
#define CAN_BMS_TEST_UINT8_ZERO (static_cast<uint8_t>(0))
#define CAN_BMS_TEST_INT16_ZERO (static_cast<int16_t>(0))
#define CAN_BMS_TEST_UINT16_ZERO (static_cast<uint16_t>(0))
#define CAN_BMS_TEST_INT32_ZERO (static_cast<int32_t>(0))
#define CAN_BMS_TEST_UINT32_ZERO (static_cast<uint32_t>(0))
#define CAN_BMS_TEST_INT64_ZERO (static_cast<int64_t>(0))
#define CAN_BMS_TEST_UINT64_ZERO (static_cast<uint64_t>(0))

#define CAN_BMS_TEST_CELLBOARD_FLASH_ID_MIN (CAN_BMS_TEST_UINT8_ZERO)
#define CAN_BMS_TEST_CELLBOARD_VERSION_ID_MIN (CAN_BMS_TEST_UINT8_ZERO)
#define CAN_BMS_TEST_CELLBOARD_VERSION_BUILDTIME_S_MIN (CAN_BMS_TEST_UINT32_ZERO)
#define CAN_BMS_TEST_CELLBOARD_VERSION_CANLIBBUILDTIME_S_MIN (CAN_BMS_TEST_UINT32_ZERO)
#define CAN_BMS_TEST_CELLBOARD_VOLTAGES_ID_MIN (CAN_BMS_TEST_UINT8_ZERO)
#define CAN_BMS_TEST_CELLBOARD_VOLTAGES_STARTINDEX_MIN (CAN_BMS_TEST_UINT8_ZERO)
#define CAN_BMS_TEST_CELLBOARD_VOLTAGES_FIRST_V_MIN (CAN_BMS_TEST_FLOAT_ZERO)
#define CAN_BMS_TEST_CELLBOARD_VOLTAGES_SECOND_V_MIN (CAN_BMS_TEST_FLOAT_ZERO)
#define CAN_BMS_TEST_CELLBOARD_VOLTAGES_THIRD_V_MIN (CAN_BMS_TEST_FLOAT_ZERO)
#define CAN_BMS_TEST_CELLBOARD_VOLTAGES_INFO_ID_MIN (CAN_BMS_TEST_UINT8_ZERO)
#define CAN_BMS_TEST_CELLBOARD_VOLTAGES_INFO_MIN_V_MIN (CAN_BMS_TEST_FLOAT_ZERO)
#define CAN_BMS_TEST_CELLBOARD_VOLTAGES_INFO_MAX_V_MIN (CAN_BMS_TEST_FLOAT_ZERO)
#define CAN_BMS_TEST_CELLBOARD_VOLTAGES_INFO_AVERAGE_V_MIN (CAN_BMS_TEST_FLOAT_ZERO)
#define CAN_BMS_TEST_CELLBOARD_TEMPERATURES_ID_MIN (CAN_BMS_TEST_UINT8_ZERO)
#define CAN_BMS_TEST_CELLBOARD_TEMPERATURES_STARTINDEX_MIN (CAN_BMS_TEST_UINT8_ZERO)
#define CAN_BMS_TEST_CELLBOARD_TEMPERATURES_FIRST_C_MIN (-20.0f)
#define CAN_BMS_TEST_CELLBOARD_TEMPERATURES_SECOND_C_MIN (-20.0f)
#define CAN_BMS_TEST_CELLBOARD_TEMPERATURES_THIRD_C_MIN (-20.0f)
#define CAN_BMS_TEST_CELLBOARD_TEMPERATURES_FOURTH_C_MIN (-20.0f)
#define CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_ID_MIN (CAN_BMS_TEST_UINT8_ZERO)
#define CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_MIN_C_MIN (-20.0f)
#define CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_MAX_C_MIN (-20.0f)
#define CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_AVERAGE_C_MIN (-20.0f)
#define CAN_BMS_TEST_CELLBOARD_SET_BALANCING_STATUS_TARGET_MIN (CAN_BMS_TEST_UINT16_ZERO)
#define CAN_BMS_TEST_CELLBOARD_SET_BALANCING_STATUS_THRESHOLD_MIN (CAN_BMS_TEST_UINT16_ZERO)
#define CAN_BMS_TEST_CELLBOARD_SET_BALANCING_STATUS_BALANCINGSTATUS_MIN (CAN_BMS_TEST_UINT8_ZERO)
#define CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_ID_MIN (CAN_BMS_TEST_UINT8_ZERO)
#define CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_BALANCING_MIN (CAN_BMS_TEST_UINT8_ZERO)
#define CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_ERRORCANCOMM_MIN (CAN_BMS_TEST_UINT8_ZERO)
#define CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_ERRORLTCCOMM_MIN (CAN_BMS_TEST_UINT8_ZERO)
#define CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_ERROROPENWIRE_MIN (CAN_BMS_TEST_UINT8_ZERO)
#define CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_ERRORTEMPCOMM0_MIN (CAN_BMS_TEST_UINT8_ZERO)
#define CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_ERRORTEMPCOMM1_MIN (CAN_BMS_TEST_UINT8_ZERO)
#define CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_ERRORTEMPCOMM2_MIN (CAN_BMS_TEST_UINT8_ZERO)
#define CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_ERRORTEMPCOMM3_MIN (CAN_BMS_TEST_UINT8_ZERO)
#define CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_ERRORTEMPCOMM4_MIN (CAN_BMS_TEST_UINT8_ZERO)
#define CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_ERRORTEMPCOMM5_MIN (CAN_BMS_TEST_UINT8_ZERO)
#define CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL0_MIN (CAN_BMS_TEST_UINT8_ZERO)
#define CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL1_MIN (CAN_BMS_TEST_UINT8_ZERO)
#define CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL2_MIN (CAN_BMS_TEST_UINT8_ZERO)
#define CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL3_MIN (CAN_BMS_TEST_UINT8_ZERO)
#define CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL4_MIN (CAN_BMS_TEST_UINT8_ZERO)
#define CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL5_MIN (CAN_BMS_TEST_UINT8_ZERO)
#define CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL6_MIN (CAN_BMS_TEST_UINT8_ZERO)
#define CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL7_MIN (CAN_BMS_TEST_UINT8_ZERO)
#define CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL8_MIN (CAN_BMS_TEST_UINT8_ZERO)
#define CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL9_MIN (CAN_BMS_TEST_UINT8_ZERO)
#define CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL10_MIN (CAN_BMS_TEST_UINT8_ZERO)
#define CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL11_MIN (CAN_BMS_TEST_UINT8_ZERO)
#define CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL12_MIN (CAN_BMS_TEST_UINT8_ZERO)
#define CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL13_MIN (CAN_BMS_TEST_UINT8_ZERO)
#define CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL14_MIN (CAN_BMS_TEST_UINT8_ZERO)
#define CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL15_MIN (CAN_BMS_TEST_UINT8_ZERO)
#define CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL16_MIN (CAN_BMS_TEST_UINT8_ZERO)
#define CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL17_MIN (CAN_BMS_TEST_UINT8_ZERO)

#define CAN_BMS_TEST_CELLBOARD_FLASH_ID_MAX (CAN_BMS_TEST_UINT8_ZERO)
#define CAN_BMS_TEST_CELLBOARD_VERSION_ID_MAX (CAN_BMS_TEST_UINT8_ZERO)
#define CAN_BMS_TEST_CELLBOARD_VERSION_BUILDTIME_S_MAX (static_cast<uint32_t>(536870911))
#define CAN_BMS_TEST_CELLBOARD_VERSION_CANLIBBUILDTIME_S_MAX (static_cast<uint32_t>(4294967295))
#define CAN_BMS_TEST_CELLBOARD_VOLTAGES_ID_MAX (CAN_BMS_TEST_UINT8_ZERO)
#define CAN_BMS_TEST_CELLBOARD_VOLTAGES_STARTINDEX_MAX (static_cast<uint8_t>(255))
#define CAN_BMS_TEST_CELLBOARD_VOLTAGES_FIRST_V_MAX (5.0f)
#define CAN_BMS_TEST_CELLBOARD_VOLTAGES_SECOND_V_MAX (5.0f)
#define CAN_BMS_TEST_CELLBOARD_VOLTAGES_THIRD_V_MAX (5.0f)
#define CAN_BMS_TEST_CELLBOARD_VOLTAGES_INFO_ID_MAX (CAN_BMS_TEST_UINT8_ZERO)
#define CAN_BMS_TEST_CELLBOARD_VOLTAGES_INFO_MIN_V_MAX (5.0f)
#define CAN_BMS_TEST_CELLBOARD_VOLTAGES_INFO_MAX_V_MAX (5.0f)
#define CAN_BMS_TEST_CELLBOARD_VOLTAGES_INFO_AVERAGE_V_MAX (5.0f)
#define CAN_BMS_TEST_CELLBOARD_TEMPERATURES_ID_MAX (CAN_BMS_TEST_UINT8_ZERO)
#define CAN_BMS_TEST_CELLBOARD_TEMPERATURES_STARTINDEX_MAX (static_cast<uint8_t>(255))
#define CAN_BMS_TEST_CELLBOARD_TEMPERATURES_FIRST_C_MAX (80.0f)
#define CAN_BMS_TEST_CELLBOARD_TEMPERATURES_SECOND_C_MAX (80.0f)
#define CAN_BMS_TEST_CELLBOARD_TEMPERATURES_THIRD_C_MAX (80.0f)
#define CAN_BMS_TEST_CELLBOARD_TEMPERATURES_FOURTH_C_MAX (80.0f)
#define CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_ID_MAX (CAN_BMS_TEST_UINT8_ZERO)
#define CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_MIN_C_MAX (80.0f)
#define CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_MAX_C_MAX (80.0f)
#define CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_AVERAGE_C_MAX (80.0f)
#define CAN_BMS_TEST_CELLBOARD_SET_BALANCING_STATUS_TARGET_MAX (static_cast<uint16_t>(65535))
#define CAN_BMS_TEST_CELLBOARD_SET_BALANCING_STATUS_THRESHOLD_MAX (static_cast<uint16_t>(65535))
#define CAN_BMS_TEST_CELLBOARD_SET_BALANCING_STATUS_BALANCINGSTATUS_MAX (CAN_BMS_TEST_UINT8_ZERO)
#define CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_ID_MAX (CAN_BMS_TEST_UINT8_ZERO)
#define CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_BALANCING_MAX (CAN_BMS_TEST_UINT8_ZERO)
#define CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_ERRORCANCOMM_MAX (static_cast<uint8_t>(1))
#define CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_ERRORLTCCOMM_MAX (static_cast<uint8_t>(1))
#define CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_ERROROPENWIRE_MAX (static_cast<uint8_t>(1))
#define CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_ERRORTEMPCOMM0_MAX (static_cast<uint8_t>(1))
#define CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_ERRORTEMPCOMM1_MAX (static_cast<uint8_t>(1))
#define CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_ERRORTEMPCOMM2_MAX (static_cast<uint8_t>(1))
#define CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_ERRORTEMPCOMM3_MAX (static_cast<uint8_t>(1))
#define CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_ERRORTEMPCOMM4_MAX (static_cast<uint8_t>(1))
#define CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_ERRORTEMPCOMM5_MAX (static_cast<uint8_t>(1))
#define CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL0_MAX (static_cast<uint8_t>(1))
#define CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL1_MAX (static_cast<uint8_t>(1))
#define CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL2_MAX (static_cast<uint8_t>(1))
#define CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL3_MAX (static_cast<uint8_t>(1))
#define CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL4_MAX (static_cast<uint8_t>(1))
#define CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL5_MAX (static_cast<uint8_t>(1))
#define CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL6_MAX (static_cast<uint8_t>(1))
#define CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL7_MAX (static_cast<uint8_t>(1))
#define CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL8_MAX (static_cast<uint8_t>(1))
#define CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL9_MAX (static_cast<uint8_t>(1))
#define CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL10_MAX (static_cast<uint8_t>(1))
#define CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL11_MAX (static_cast<uint8_t>(1))
#define CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL12_MAX (static_cast<uint8_t>(1))
#define CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL13_MAX (static_cast<uint8_t>(1))
#define CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL14_MAX (static_cast<uint8_t>(1))
#define CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL15_MAX (static_cast<uint8_t>(1))
#define CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL16_MAX (static_cast<uint8_t>(1))
#define CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL17_MAX (static_cast<uint8_t>(1))

#define CAN_BMS_TEST_CELLBOARD_VOLTAGES_FIRST_V_TOLERANCE (0.00101f)
#define CAN_BMS_TEST_CELLBOARD_VOLTAGES_SECOND_V_TOLERANCE (0.00101f)
#define CAN_BMS_TEST_CELLBOARD_VOLTAGES_THIRD_V_TOLERANCE (0.00101f)
#define CAN_BMS_TEST_CELLBOARD_VOLTAGES_INFO_MIN_V_TOLERANCE (0.00101f)
#define CAN_BMS_TEST_CELLBOARD_VOLTAGES_INFO_MAX_V_TOLERANCE (0.00101f)
#define CAN_BMS_TEST_CELLBOARD_VOLTAGES_INFO_AVERAGE_V_TOLERANCE (0.00101f)
#define CAN_BMS_TEST_CELLBOARD_TEMPERATURES_FIRST_C_TOLERANCE (0.101f)
#define CAN_BMS_TEST_CELLBOARD_TEMPERATURES_SECOND_C_TOLERANCE (0.101f)
#define CAN_BMS_TEST_CELLBOARD_TEMPERATURES_THIRD_C_TOLERANCE (0.101f)
#define CAN_BMS_TEST_CELLBOARD_TEMPERATURES_FOURTH_C_TOLERANCE (0.101f)
#define CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_MIN_C_TOLERANCE (0.101f)
#define CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_MAX_C_TOLERANCE (0.101f)
#define CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_AVERAGE_C_TOLERANCE (0.101f)

TEST(CanBmsTestIdIsValidTest,
     CellboardFlashIdTest) {
    EXPECT_TRUE(can_bms_api_id_is_valid(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_FLASH)));
}
TEST(CanBmsTestIdIsValidTest,
     CellboardOpenbltTx0IdTest) {
    EXPECT_TRUE(can_bms_api_id_is_valid(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_TX_0)));
}
TEST(CanBmsTestIdIsValidTest,
     CellboardOpenbltRx0IdTest) {
    EXPECT_TRUE(can_bms_api_id_is_valid(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_RX_0)));
}
TEST(CanBmsTestIdIsValidTest,
     CellboardOpenbltTx1IdTest) {
    EXPECT_TRUE(can_bms_api_id_is_valid(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_TX_1)));
}
TEST(CanBmsTestIdIsValidTest,
     CellboardOpenbltRx1IdTest) {
    EXPECT_TRUE(can_bms_api_id_is_valid(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_RX_1)));
}
TEST(CanBmsTestIdIsValidTest,
     CellboardOpenbltTx2IdTest) {
    EXPECT_TRUE(can_bms_api_id_is_valid(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_TX_2)));
}
TEST(CanBmsTestIdIsValidTest,
     CellboardOpenbltRx2IdTest) {
    EXPECT_TRUE(can_bms_api_id_is_valid(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_RX_2)));
}
TEST(CanBmsTestIdIsValidTest,
     CellboardOpenbltTx3IdTest) {
    EXPECT_TRUE(can_bms_api_id_is_valid(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_TX_3)));
}
TEST(CanBmsTestIdIsValidTest,
     CellboardOpenbltRx3IdTest) {
    EXPECT_TRUE(can_bms_api_id_is_valid(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_RX_3)));
}
TEST(CanBmsTestIdIsValidTest,
     CellboardOpenbltTx4IdTest) {
    EXPECT_TRUE(can_bms_api_id_is_valid(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_TX_4)));
}
TEST(CanBmsTestIdIsValidTest,
     CellboardOpenbltRx4IdTest) {
    EXPECT_TRUE(can_bms_api_id_is_valid(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_RX_4)));
}
TEST(CanBmsTestIdIsValidTest,
     CellboardOpenbltTx5IdTest) {
    EXPECT_TRUE(can_bms_api_id_is_valid(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_TX_5)));
}
TEST(CanBmsTestIdIsValidTest,
     CellboardOpenbltRx5IdTest) {
    EXPECT_TRUE(can_bms_api_id_is_valid(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_RX_5)));
}
TEST(CanBmsTestIdIsValidTest,
     CellboardVersionIdTest) {
    EXPECT_TRUE(can_bms_api_id_is_valid(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_VERSION)));
}
TEST(CanBmsTestIdIsValidTest,
     CellboardVoltagesIdTest) {
    EXPECT_TRUE(can_bms_api_id_is_valid(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_VOLTAGES)));
}
TEST(CanBmsTestIdIsValidTest,
     CellboardVoltagesInfoIdTest) {
    EXPECT_TRUE(can_bms_api_id_is_valid(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_VOLTAGES_INFO)));
}
TEST(CanBmsTestIdIsValidTest,
     CellboardTemperaturesIdTest) {
    EXPECT_TRUE(can_bms_api_id_is_valid(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_TEMPERATURES)));
}
TEST(CanBmsTestIdIsValidTest,
     CellboardTemperaturesInfoIdTest) {
    EXPECT_TRUE(can_bms_api_id_is_valid(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_TEMPERATURES_INFO)));
}
TEST(CanBmsTestIdIsValidTest,
     CellboardSetBalancingStatusIdTest) {
    EXPECT_TRUE(can_bms_api_id_is_valid(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_SET_BALANCING_STATUS)));
}
TEST(CanBmsTestIdIsValidTest,
     CellboardBoardStatusIdTest) {
    EXPECT_TRUE(can_bms_api_id_is_valid(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_BOARD_STATUS)));
}
TEST(CanBmsTestIdIsValidTest,
     CanBmsTestInvalidIdTest) {
    EXPECT_FALSE(can_bms_api_id_is_valid(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_TEST_INVALID)));
}

TEST(CanBmsTestIndexIsValidTest,
     CellboardFlashIndexTest) {
    EXPECT_TRUE(can_bms_api_index_is_valid(CAN_BMS_MESSAGE_INDEX_CELLBOARD_FLASH));
}
TEST(CanBmsTestIndexIsValidTest,
     CellboardOpenbltTx0IndexTest) {
    EXPECT_TRUE(can_bms_api_index_is_valid(CAN_BMS_MESSAGE_INDEX_CELLBOARD_OPENBLT_TX_0));
}
TEST(CanBmsTestIndexIsValidTest,
     CellboardOpenbltRx0IndexTest) {
    EXPECT_TRUE(can_bms_api_index_is_valid(CAN_BMS_MESSAGE_INDEX_CELLBOARD_OPENBLT_RX_0));
}
TEST(CanBmsTestIndexIsValidTest,
     CellboardOpenbltTx1IndexTest) {
    EXPECT_TRUE(can_bms_api_index_is_valid(CAN_BMS_MESSAGE_INDEX_CELLBOARD_OPENBLT_TX_1));
}
TEST(CanBmsTestIndexIsValidTest,
     CellboardOpenbltRx1IndexTest) {
    EXPECT_TRUE(can_bms_api_index_is_valid(CAN_BMS_MESSAGE_INDEX_CELLBOARD_OPENBLT_RX_1));
}
TEST(CanBmsTestIndexIsValidTest,
     CellboardOpenbltTx2IndexTest) {
    EXPECT_TRUE(can_bms_api_index_is_valid(CAN_BMS_MESSAGE_INDEX_CELLBOARD_OPENBLT_TX_2));
}
TEST(CanBmsTestIndexIsValidTest,
     CellboardOpenbltRx2IndexTest) {
    EXPECT_TRUE(can_bms_api_index_is_valid(CAN_BMS_MESSAGE_INDEX_CELLBOARD_OPENBLT_RX_2));
}
TEST(CanBmsTestIndexIsValidTest,
     CellboardOpenbltTx3IndexTest) {
    EXPECT_TRUE(can_bms_api_index_is_valid(CAN_BMS_MESSAGE_INDEX_CELLBOARD_OPENBLT_TX_3));
}
TEST(CanBmsTestIndexIsValidTest,
     CellboardOpenbltRx3IndexTest) {
    EXPECT_TRUE(can_bms_api_index_is_valid(CAN_BMS_MESSAGE_INDEX_CELLBOARD_OPENBLT_RX_3));
}
TEST(CanBmsTestIndexIsValidTest,
     CellboardOpenbltTx4IndexTest) {
    EXPECT_TRUE(can_bms_api_index_is_valid(CAN_BMS_MESSAGE_INDEX_CELLBOARD_OPENBLT_TX_4));
}
TEST(CanBmsTestIndexIsValidTest,
     CellboardOpenbltRx4IndexTest) {
    EXPECT_TRUE(can_bms_api_index_is_valid(CAN_BMS_MESSAGE_INDEX_CELLBOARD_OPENBLT_RX_4));
}
TEST(CanBmsTestIndexIsValidTest,
     CellboardOpenbltTx5IndexTest) {
    EXPECT_TRUE(can_bms_api_index_is_valid(CAN_BMS_MESSAGE_INDEX_CELLBOARD_OPENBLT_TX_5));
}
TEST(CanBmsTestIndexIsValidTest,
     CellboardOpenbltRx5IndexTest) {
    EXPECT_TRUE(can_bms_api_index_is_valid(CAN_BMS_MESSAGE_INDEX_CELLBOARD_OPENBLT_RX_5));
}
TEST(CanBmsTestIndexIsValidTest,
     CellboardVersionIndexTest) {
    EXPECT_TRUE(can_bms_api_index_is_valid(CAN_BMS_MESSAGE_INDEX_CELLBOARD_VERSION));
}
TEST(CanBmsTestIndexIsValidTest,
     CellboardVoltagesIndexTest) {
    EXPECT_TRUE(can_bms_api_index_is_valid(CAN_BMS_MESSAGE_INDEX_CELLBOARD_VOLTAGES));
}
TEST(CanBmsTestIndexIsValidTest,
     CellboardVoltagesInfoIndexTest) {
    EXPECT_TRUE(can_bms_api_index_is_valid(CAN_BMS_MESSAGE_INDEX_CELLBOARD_VOLTAGES_INFO));
}
TEST(CanBmsTestIndexIsValidTest,
     CellboardTemperaturesIndexTest) {
    EXPECT_TRUE(can_bms_api_index_is_valid(CAN_BMS_MESSAGE_INDEX_CELLBOARD_TEMPERATURES));
}
TEST(CanBmsTestIndexIsValidTest,
     CellboardTemperaturesInfoIndexTest) {
    EXPECT_TRUE(can_bms_api_index_is_valid(CAN_BMS_MESSAGE_INDEX_CELLBOARD_TEMPERATURES_INFO));
}
TEST(CanBmsTestIndexIsValidTest,
     CellboardSetBalancingStatusIndexTest) {
    EXPECT_TRUE(can_bms_api_index_is_valid(CAN_BMS_MESSAGE_INDEX_CELLBOARD_SET_BALANCING_STATUS));
}
TEST(CanBmsTestIndexIsValidTest,
     CellboardBoardStatusIndexTest) {
    EXPECT_TRUE(can_bms_api_index_is_valid(CAN_BMS_MESSAGE_INDEX_CELLBOARD_BOARD_STATUS));
}
TEST(CanBmsTestIndexIsValidTest,
     CanBmsTestUnderRangeTest) {
    EXPECT_FALSE(can_bms_api_index_is_valid(static_cast<enum CanBmsMessageIndex>(CAN_BMS_TEST_UNDER_RANGE)));
}
TEST(CanBmsTestIndexIsValidTest,
     CanBmsTestOverRangeTest) {
    EXPECT_FALSE(can_bms_api_index_is_valid(CAN_BMS_MESSAGE_COUNT));
}

TEST(CanBmsTestIndexFromIdTest,
     CellboardFlashIdTest) {
    EXPECT_EQ(can_bms_api_index_from_id(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_FLASH)),
              CAN_BMS_MESSAGE_INDEX_CELLBOARD_FLASH);
}
TEST(CanBmsTestIndexFromIdTest,
     CellboardOpenbltTx0IdTest) {
    EXPECT_EQ(can_bms_api_index_from_id(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_TX_0)),
              CAN_BMS_MESSAGE_INDEX_CELLBOARD_OPENBLT_TX_0);
}
TEST(CanBmsTestIndexFromIdTest,
     CellboardOpenbltRx0IdTest) {
    EXPECT_EQ(can_bms_api_index_from_id(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_RX_0)),
              CAN_BMS_MESSAGE_INDEX_CELLBOARD_OPENBLT_RX_0);
}
TEST(CanBmsTestIndexFromIdTest,
     CellboardOpenbltTx1IdTest) {
    EXPECT_EQ(can_bms_api_index_from_id(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_TX_1)),
              CAN_BMS_MESSAGE_INDEX_CELLBOARD_OPENBLT_TX_1);
}
TEST(CanBmsTestIndexFromIdTest,
     CellboardOpenbltRx1IdTest) {
    EXPECT_EQ(can_bms_api_index_from_id(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_RX_1)),
              CAN_BMS_MESSAGE_INDEX_CELLBOARD_OPENBLT_RX_1);
}
TEST(CanBmsTestIndexFromIdTest,
     CellboardOpenbltTx2IdTest) {
    EXPECT_EQ(can_bms_api_index_from_id(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_TX_2)),
              CAN_BMS_MESSAGE_INDEX_CELLBOARD_OPENBLT_TX_2);
}
TEST(CanBmsTestIndexFromIdTest,
     CellboardOpenbltRx2IdTest) {
    EXPECT_EQ(can_bms_api_index_from_id(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_RX_2)),
              CAN_BMS_MESSAGE_INDEX_CELLBOARD_OPENBLT_RX_2);
}
TEST(CanBmsTestIndexFromIdTest,
     CellboardOpenbltTx3IdTest) {
    EXPECT_EQ(can_bms_api_index_from_id(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_TX_3)),
              CAN_BMS_MESSAGE_INDEX_CELLBOARD_OPENBLT_TX_3);
}
TEST(CanBmsTestIndexFromIdTest,
     CellboardOpenbltRx3IdTest) {
    EXPECT_EQ(can_bms_api_index_from_id(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_RX_3)),
              CAN_BMS_MESSAGE_INDEX_CELLBOARD_OPENBLT_RX_3);
}
TEST(CanBmsTestIndexFromIdTest,
     CellboardOpenbltTx4IdTest) {
    EXPECT_EQ(can_bms_api_index_from_id(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_TX_4)),
              CAN_BMS_MESSAGE_INDEX_CELLBOARD_OPENBLT_TX_4);
}
TEST(CanBmsTestIndexFromIdTest,
     CellboardOpenbltRx4IdTest) {
    EXPECT_EQ(can_bms_api_index_from_id(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_RX_4)),
              CAN_BMS_MESSAGE_INDEX_CELLBOARD_OPENBLT_RX_4);
}
TEST(CanBmsTestIndexFromIdTest,
     CellboardOpenbltTx5IdTest) {
    EXPECT_EQ(can_bms_api_index_from_id(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_TX_5)),
              CAN_BMS_MESSAGE_INDEX_CELLBOARD_OPENBLT_TX_5);
}
TEST(CanBmsTestIndexFromIdTest,
     CellboardOpenbltRx5IdTest) {
    EXPECT_EQ(can_bms_api_index_from_id(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_RX_5)),
              CAN_BMS_MESSAGE_INDEX_CELLBOARD_OPENBLT_RX_5);
}
TEST(CanBmsTestIndexFromIdTest,
     CellboardVersionIdTest) {
    EXPECT_EQ(can_bms_api_index_from_id(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_VERSION)),
              CAN_BMS_MESSAGE_INDEX_CELLBOARD_VERSION);
}
TEST(CanBmsTestIndexFromIdTest,
     CellboardVoltagesIdTest) {
    EXPECT_EQ(can_bms_api_index_from_id(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_VOLTAGES)),
              CAN_BMS_MESSAGE_INDEX_CELLBOARD_VOLTAGES);
}
TEST(CanBmsTestIndexFromIdTest,
     CellboardVoltagesInfoIdTest) {
    EXPECT_EQ(can_bms_api_index_from_id(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_VOLTAGES_INFO)),
              CAN_BMS_MESSAGE_INDEX_CELLBOARD_VOLTAGES_INFO);
}
TEST(CanBmsTestIndexFromIdTest,
     CellboardTemperaturesIdTest) {
    EXPECT_EQ(can_bms_api_index_from_id(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_TEMPERATURES)),
              CAN_BMS_MESSAGE_INDEX_CELLBOARD_TEMPERATURES);
}
TEST(CanBmsTestIndexFromIdTest,
     CellboardTemperaturesInfoIdTest) {
    EXPECT_EQ(can_bms_api_index_from_id(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_TEMPERATURES_INFO)),
              CAN_BMS_MESSAGE_INDEX_CELLBOARD_TEMPERATURES_INFO);
}
TEST(CanBmsTestIndexFromIdTest,
     CellboardSetBalancingStatusIdTest) {
    EXPECT_EQ(can_bms_api_index_from_id(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_SET_BALANCING_STATUS)),
              CAN_BMS_MESSAGE_INDEX_CELLBOARD_SET_BALANCING_STATUS);
}
TEST(CanBmsTestIndexFromIdTest,
     CellboardBoardStatusIdTest) {
    EXPECT_EQ(can_bms_api_index_from_id(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_BOARD_STATUS)),
              CAN_BMS_MESSAGE_INDEX_CELLBOARD_BOARD_STATUS);
}
TEST(CanBmsTestIndexFromIdTest,
     CanBmsTestInvalidIdTest) {
    EXPECT_EQ(can_bms_api_index_from_id(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_TEST_INVALID)),
              CAN_BMS_TEST_ERROR);
}

TEST(CanBmsTestIdFromIndexTest,
     CellboardFlashIndexTest) {
    EXPECT_EQ(can_bms_api_id_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_FLASH),
              CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_FLASH);
}
TEST(CanBmsTestIdFromIndexTest,
     CellboardOpenbltTx0IndexTest) {
    EXPECT_EQ(can_bms_api_id_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_OPENBLT_TX_0),
              CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_TX_0);
}
TEST(CanBmsTestIdFromIndexTest,
     CellboardOpenbltRx0IndexTest) {
    EXPECT_EQ(can_bms_api_id_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_OPENBLT_RX_0),
              CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_RX_0);
}
TEST(CanBmsTestIdFromIndexTest,
     CellboardOpenbltTx1IndexTest) {
    EXPECT_EQ(can_bms_api_id_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_OPENBLT_TX_1),
              CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_TX_1);
}
TEST(CanBmsTestIdFromIndexTest,
     CellboardOpenbltRx1IndexTest) {
    EXPECT_EQ(can_bms_api_id_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_OPENBLT_RX_1),
              CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_RX_1);
}
TEST(CanBmsTestIdFromIndexTest,
     CellboardOpenbltTx2IndexTest) {
    EXPECT_EQ(can_bms_api_id_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_OPENBLT_TX_2),
              CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_TX_2);
}
TEST(CanBmsTestIdFromIndexTest,
     CellboardOpenbltRx2IndexTest) {
    EXPECT_EQ(can_bms_api_id_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_OPENBLT_RX_2),
              CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_RX_2);
}
TEST(CanBmsTestIdFromIndexTest,
     CellboardOpenbltTx3IndexTest) {
    EXPECT_EQ(can_bms_api_id_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_OPENBLT_TX_3),
              CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_TX_3);
}
TEST(CanBmsTestIdFromIndexTest,
     CellboardOpenbltRx3IndexTest) {
    EXPECT_EQ(can_bms_api_id_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_OPENBLT_RX_3),
              CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_RX_3);
}
TEST(CanBmsTestIdFromIndexTest,
     CellboardOpenbltTx4IndexTest) {
    EXPECT_EQ(can_bms_api_id_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_OPENBLT_TX_4),
              CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_TX_4);
}
TEST(CanBmsTestIdFromIndexTest,
     CellboardOpenbltRx4IndexTest) {
    EXPECT_EQ(can_bms_api_id_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_OPENBLT_RX_4),
              CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_RX_4);
}
TEST(CanBmsTestIdFromIndexTest,
     CellboardOpenbltTx5IndexTest) {
    EXPECT_EQ(can_bms_api_id_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_OPENBLT_TX_5),
              CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_TX_5);
}
TEST(CanBmsTestIdFromIndexTest,
     CellboardOpenbltRx5IndexTest) {
    EXPECT_EQ(can_bms_api_id_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_OPENBLT_RX_5),
              CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_RX_5);
}
TEST(CanBmsTestIdFromIndexTest,
     CellboardVersionIndexTest) {
    EXPECT_EQ(can_bms_api_id_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_VERSION),
              CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_VERSION);
}
TEST(CanBmsTestIdFromIndexTest,
     CellboardVoltagesIndexTest) {
    EXPECT_EQ(can_bms_api_id_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_VOLTAGES),
              CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_VOLTAGES);
}
TEST(CanBmsTestIdFromIndexTest,
     CellboardVoltagesInfoIndexTest) {
    EXPECT_EQ(can_bms_api_id_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_VOLTAGES_INFO),
              CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_VOLTAGES_INFO);
}
TEST(CanBmsTestIdFromIndexTest,
     CellboardTemperaturesIndexTest) {
    EXPECT_EQ(can_bms_api_id_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_TEMPERATURES),
              CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_TEMPERATURES);
}
TEST(CanBmsTestIdFromIndexTest,
     CellboardTemperaturesInfoIndexTest) {
    EXPECT_EQ(can_bms_api_id_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_TEMPERATURES_INFO),
              CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_TEMPERATURES_INFO);
}
TEST(CanBmsTestIdFromIndexTest,
     CellboardSetBalancingStatusIndexTest) {
    EXPECT_EQ(can_bms_api_id_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_SET_BALANCING_STATUS),
              CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_SET_BALANCING_STATUS);
}
TEST(CanBmsTestIdFromIndexTest,
     CellboardBoardStatusIndexTest) {
    EXPECT_EQ(can_bms_api_id_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_BOARD_STATUS),
              CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_BOARD_STATUS);
}
TEST(CanBmsTestIdFromIndexTest,
     CanBmsTestUnderRangeTest) {
    EXPECT_EQ(can_bms_api_id_from_index(static_cast<enum CanBmsMessageIndex>(CAN_BMS_TEST_UNDER_RANGE)),
              CAN_BMS_TEST_ERROR);
}
TEST(CanBmsTestIdFromIndexTest,
     CanBmsTestOverRangeTest) {
    EXPECT_EQ(can_bms_api_id_from_index(CAN_BMS_MESSAGE_COUNT),
              CAN_BMS_TEST_ERROR);
}

TEST(CanBmsTestEncodeDecodeTest,
     CellboardVoltagesFirstVEncodeDecodeMinimumTest) {
    EXPECT_NEAR(prv_cellboard_voltages_first_v_decode(prv_cellboard_voltages_first_v_encode(CAN_BMS_TEST_CELLBOARD_VOLTAGES_FIRST_V_MIN)),
                CAN_BMS_TEST_CELLBOARD_VOLTAGES_FIRST_V_MIN,
                CAN_BMS_TEST_CELLBOARD_VOLTAGES_FIRST_V_TOLERANCE);
}
TEST(CanBmsTestEncodeDecodeTest,
     CellboardVoltagesFirstVEncodeDecodeMaximumTest) {
    EXPECT_NEAR(prv_cellboard_voltages_first_v_decode(prv_cellboard_voltages_first_v_encode(CAN_BMS_TEST_CELLBOARD_VOLTAGES_FIRST_V_MAX)),
                CAN_BMS_TEST_CELLBOARD_VOLTAGES_FIRST_V_MAX,
                CAN_BMS_TEST_CELLBOARD_VOLTAGES_FIRST_V_TOLERANCE);
}
TEST(CanBmsTestEncodeDecodeTest,
     CellboardVoltagesFirstVEncodeDecodeOverflowTest) {
    EXPECT_NEAR(prv_cellboard_voltages_first_v_decode(prv_cellboard_voltages_first_v_encode(CAN_BMS_TEST_CELLBOARD_VOLTAGES_FIRST_V_MAX + 0.001f)),
                CAN_BMS_TEST_CELLBOARD_VOLTAGES_FIRST_V_MAX,
                CAN_BMS_TEST_CELLBOARD_VOLTAGES_FIRST_V_TOLERANCE);
}
TEST(CanBmsTestEncodeDecodeTest,
     CellboardVoltagesSecondVEncodeDecodeMinimumTest) {
    EXPECT_NEAR(prv_cellboard_voltages_second_v_decode(prv_cellboard_voltages_second_v_encode(CAN_BMS_TEST_CELLBOARD_VOLTAGES_SECOND_V_MIN)),
                CAN_BMS_TEST_CELLBOARD_VOLTAGES_SECOND_V_MIN,
                CAN_BMS_TEST_CELLBOARD_VOLTAGES_SECOND_V_TOLERANCE);
}
TEST(CanBmsTestEncodeDecodeTest,
     CellboardVoltagesSecondVEncodeDecodeMaximumTest) {
    EXPECT_NEAR(prv_cellboard_voltages_second_v_decode(prv_cellboard_voltages_second_v_encode(CAN_BMS_TEST_CELLBOARD_VOLTAGES_SECOND_V_MAX)),
                CAN_BMS_TEST_CELLBOARD_VOLTAGES_SECOND_V_MAX,
                CAN_BMS_TEST_CELLBOARD_VOLTAGES_SECOND_V_TOLERANCE);
}
TEST(CanBmsTestEncodeDecodeTest,
     CellboardVoltagesSecondVEncodeDecodeOverflowTest) {
    EXPECT_NEAR(prv_cellboard_voltages_second_v_decode(prv_cellboard_voltages_second_v_encode(CAN_BMS_TEST_CELLBOARD_VOLTAGES_SECOND_V_MAX + 0.001f)),
                CAN_BMS_TEST_CELLBOARD_VOLTAGES_SECOND_V_MAX,
                CAN_BMS_TEST_CELLBOARD_VOLTAGES_SECOND_V_TOLERANCE);
}
TEST(CanBmsTestEncodeDecodeTest,
     CellboardVoltagesThirdVEncodeDecodeMinimumTest) {
    EXPECT_NEAR(prv_cellboard_voltages_third_v_decode(prv_cellboard_voltages_third_v_encode(CAN_BMS_TEST_CELLBOARD_VOLTAGES_THIRD_V_MIN)),
                CAN_BMS_TEST_CELLBOARD_VOLTAGES_THIRD_V_MIN,
                CAN_BMS_TEST_CELLBOARD_VOLTAGES_THIRD_V_TOLERANCE);
}
TEST(CanBmsTestEncodeDecodeTest,
     CellboardVoltagesThirdVEncodeDecodeMaximumTest) {
    EXPECT_NEAR(prv_cellboard_voltages_third_v_decode(prv_cellboard_voltages_third_v_encode(CAN_BMS_TEST_CELLBOARD_VOLTAGES_THIRD_V_MAX)),
                CAN_BMS_TEST_CELLBOARD_VOLTAGES_THIRD_V_MAX,
                CAN_BMS_TEST_CELLBOARD_VOLTAGES_THIRD_V_TOLERANCE);
}
TEST(CanBmsTestEncodeDecodeTest,
     CellboardVoltagesThirdVEncodeDecodeOverflowTest) {
    EXPECT_NEAR(prv_cellboard_voltages_third_v_decode(prv_cellboard_voltages_third_v_encode(CAN_BMS_TEST_CELLBOARD_VOLTAGES_THIRD_V_MAX + 0.001f)),
                CAN_BMS_TEST_CELLBOARD_VOLTAGES_THIRD_V_MAX,
                CAN_BMS_TEST_CELLBOARD_VOLTAGES_THIRD_V_TOLERANCE);
}
TEST(CanBmsTestEncodeDecodeTest,
     CellboardVoltagesInfoMinVEncodeDecodeMinimumTest) {
    EXPECT_NEAR(prv_cellboard_voltages_info_min_v_decode(prv_cellboard_voltages_info_min_v_encode(CAN_BMS_TEST_CELLBOARD_VOLTAGES_INFO_MIN_V_MIN)),
                CAN_BMS_TEST_CELLBOARD_VOLTAGES_INFO_MIN_V_MIN,
                CAN_BMS_TEST_CELLBOARD_VOLTAGES_INFO_MIN_V_TOLERANCE);
}
TEST(CanBmsTestEncodeDecodeTest,
     CellboardVoltagesInfoMinVEncodeDecodeMaximumTest) {
    EXPECT_NEAR(prv_cellboard_voltages_info_min_v_decode(prv_cellboard_voltages_info_min_v_encode(CAN_BMS_TEST_CELLBOARD_VOLTAGES_INFO_MIN_V_MAX)),
                CAN_BMS_TEST_CELLBOARD_VOLTAGES_INFO_MIN_V_MAX,
                CAN_BMS_TEST_CELLBOARD_VOLTAGES_INFO_MIN_V_TOLERANCE);
}
TEST(CanBmsTestEncodeDecodeTest,
     CellboardVoltagesInfoMinVEncodeDecodeOverflowTest) {
    EXPECT_NEAR(prv_cellboard_voltages_info_min_v_decode(prv_cellboard_voltages_info_min_v_encode(CAN_BMS_TEST_CELLBOARD_VOLTAGES_INFO_MIN_V_MAX + 0.001f)),
                CAN_BMS_TEST_CELLBOARD_VOLTAGES_INFO_MIN_V_MAX,
                CAN_BMS_TEST_CELLBOARD_VOLTAGES_INFO_MIN_V_TOLERANCE);
}
TEST(CanBmsTestEncodeDecodeTest,
     CellboardVoltagesInfoMaxVEncodeDecodeMinimumTest) {
    EXPECT_NEAR(prv_cellboard_voltages_info_max_v_decode(prv_cellboard_voltages_info_max_v_encode(CAN_BMS_TEST_CELLBOARD_VOLTAGES_INFO_MAX_V_MIN)),
                CAN_BMS_TEST_CELLBOARD_VOLTAGES_INFO_MAX_V_MIN,
                CAN_BMS_TEST_CELLBOARD_VOLTAGES_INFO_MAX_V_TOLERANCE);
}
TEST(CanBmsTestEncodeDecodeTest,
     CellboardVoltagesInfoMaxVEncodeDecodeMaximumTest) {
    EXPECT_NEAR(prv_cellboard_voltages_info_max_v_decode(prv_cellboard_voltages_info_max_v_encode(CAN_BMS_TEST_CELLBOARD_VOLTAGES_INFO_MAX_V_MAX)),
                CAN_BMS_TEST_CELLBOARD_VOLTAGES_INFO_MAX_V_MAX,
                CAN_BMS_TEST_CELLBOARD_VOLTAGES_INFO_MAX_V_TOLERANCE);
}
TEST(CanBmsTestEncodeDecodeTest,
     CellboardVoltagesInfoMaxVEncodeDecodeOverflowTest) {
    EXPECT_NEAR(prv_cellboard_voltages_info_max_v_decode(prv_cellboard_voltages_info_max_v_encode(CAN_BMS_TEST_CELLBOARD_VOLTAGES_INFO_MAX_V_MAX + 0.001f)),
                CAN_BMS_TEST_CELLBOARD_VOLTAGES_INFO_MAX_V_MAX,
                CAN_BMS_TEST_CELLBOARD_VOLTAGES_INFO_MAX_V_TOLERANCE);
}
TEST(CanBmsTestEncodeDecodeTest,
     CellboardVoltagesInfoAverageVEncodeDecodeMinimumTest) {
    EXPECT_NEAR(prv_cellboard_voltages_info_average_v_decode(prv_cellboard_voltages_info_average_v_encode(CAN_BMS_TEST_CELLBOARD_VOLTAGES_INFO_AVERAGE_V_MIN)),
                CAN_BMS_TEST_CELLBOARD_VOLTAGES_INFO_AVERAGE_V_MIN,
                CAN_BMS_TEST_CELLBOARD_VOLTAGES_INFO_AVERAGE_V_TOLERANCE);
}
TEST(CanBmsTestEncodeDecodeTest,
     CellboardVoltagesInfoAverageVEncodeDecodeMaximumTest) {
    EXPECT_NEAR(prv_cellboard_voltages_info_average_v_decode(prv_cellboard_voltages_info_average_v_encode(CAN_BMS_TEST_CELLBOARD_VOLTAGES_INFO_AVERAGE_V_MAX)),
                CAN_BMS_TEST_CELLBOARD_VOLTAGES_INFO_AVERAGE_V_MAX,
                CAN_BMS_TEST_CELLBOARD_VOLTAGES_INFO_AVERAGE_V_TOLERANCE);
}
TEST(CanBmsTestEncodeDecodeTest,
     CellboardVoltagesInfoAverageVEncodeDecodeOverflowTest) {
    EXPECT_NEAR(prv_cellboard_voltages_info_average_v_decode(prv_cellboard_voltages_info_average_v_encode(CAN_BMS_TEST_CELLBOARD_VOLTAGES_INFO_AVERAGE_V_MAX + 0.001f)),
                CAN_BMS_TEST_CELLBOARD_VOLTAGES_INFO_AVERAGE_V_MAX,
                CAN_BMS_TEST_CELLBOARD_VOLTAGES_INFO_AVERAGE_V_TOLERANCE);
}
TEST(CanBmsTestEncodeDecodeTest,
     CellboardTemperaturesFirstCEncodeDecodeMinimumTest) {
    EXPECT_NEAR(prv_cellboard_temperatures_first_c_decode(prv_cellboard_temperatures_first_c_encode(CAN_BMS_TEST_CELLBOARD_TEMPERATURES_FIRST_C_MIN)),
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_FIRST_C_MIN,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_FIRST_C_TOLERANCE);
}
TEST(CanBmsTestEncodeDecodeTest,
     CellboardTemperaturesFirstCEncodeDecodeMaximumTest) {
    EXPECT_NEAR(prv_cellboard_temperatures_first_c_decode(prv_cellboard_temperatures_first_c_encode(CAN_BMS_TEST_CELLBOARD_TEMPERATURES_FIRST_C_MAX)),
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_FIRST_C_MAX,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_FIRST_C_TOLERANCE);
}
TEST(CanBmsTestEncodeDecodeTest,
     CellboardTemperaturesFirstCEncodeDecodeUnderflowTest) {
    EXPECT_NEAR(prv_cellboard_temperatures_first_c_decode(prv_cellboard_temperatures_first_c_encode(CAN_BMS_TEST_CELLBOARD_TEMPERATURES_FIRST_C_MIN - 0.1f)),
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_FIRST_C_MIN,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_FIRST_C_TOLERANCE);
}
TEST(CanBmsTestEncodeDecodeTest,
     CellboardTemperaturesFirstCEncodeDecodeOverflowTest) {
    EXPECT_NEAR(prv_cellboard_temperatures_first_c_decode(prv_cellboard_temperatures_first_c_encode(CAN_BMS_TEST_CELLBOARD_TEMPERATURES_FIRST_C_MAX + 0.1f)),
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_FIRST_C_MAX,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_FIRST_C_TOLERANCE);
}
TEST(CanBmsTestEncodeDecodeTest,
     CellboardTemperaturesFirstCEncodeDecodeMiddleValueTest) {
    EXPECT_NEAR(prv_cellboard_temperatures_first_c_decode(prv_cellboard_temperatures_first_c_encode(30.0f)),
                30.0f,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_FIRST_C_TOLERANCE);
}
TEST(CanBmsTestEncodeDecodeTest,
     CellboardTemperaturesSecondCEncodeDecodeMinimumTest) {
    EXPECT_NEAR(prv_cellboard_temperatures_second_c_decode(prv_cellboard_temperatures_second_c_encode(CAN_BMS_TEST_CELLBOARD_TEMPERATURES_SECOND_C_MIN)),
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_SECOND_C_MIN,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_SECOND_C_TOLERANCE);
}
TEST(CanBmsTestEncodeDecodeTest,
     CellboardTemperaturesSecondCEncodeDecodeMaximumTest) {
    EXPECT_NEAR(prv_cellboard_temperatures_second_c_decode(prv_cellboard_temperatures_second_c_encode(CAN_BMS_TEST_CELLBOARD_TEMPERATURES_SECOND_C_MAX)),
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_SECOND_C_MAX,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_SECOND_C_TOLERANCE);
}
TEST(CanBmsTestEncodeDecodeTest,
     CellboardTemperaturesSecondCEncodeDecodeUnderflowTest) {
    EXPECT_NEAR(prv_cellboard_temperatures_second_c_decode(prv_cellboard_temperatures_second_c_encode(CAN_BMS_TEST_CELLBOARD_TEMPERATURES_SECOND_C_MIN - 0.1f)),
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_SECOND_C_MIN,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_SECOND_C_TOLERANCE);
}
TEST(CanBmsTestEncodeDecodeTest,
     CellboardTemperaturesSecondCEncodeDecodeOverflowTest) {
    EXPECT_NEAR(prv_cellboard_temperatures_second_c_decode(prv_cellboard_temperatures_second_c_encode(CAN_BMS_TEST_CELLBOARD_TEMPERATURES_SECOND_C_MAX + 0.1f)),
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_SECOND_C_MAX,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_SECOND_C_TOLERANCE);
}
TEST(CanBmsTestEncodeDecodeTest,
     CellboardTemperaturesSecondCEncodeDecodeMiddleValueTest) {
    EXPECT_NEAR(prv_cellboard_temperatures_second_c_decode(prv_cellboard_temperatures_second_c_encode(30.0f)),
                30.0f,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_SECOND_C_TOLERANCE);
}
TEST(CanBmsTestEncodeDecodeTest,
     CellboardTemperaturesThirdCEncodeDecodeMinimumTest) {
    EXPECT_NEAR(prv_cellboard_temperatures_third_c_decode(prv_cellboard_temperatures_third_c_encode(CAN_BMS_TEST_CELLBOARD_TEMPERATURES_THIRD_C_MIN)),
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_THIRD_C_MIN,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_THIRD_C_TOLERANCE);
}
TEST(CanBmsTestEncodeDecodeTest,
     CellboardTemperaturesThirdCEncodeDecodeMaximumTest) {
    EXPECT_NEAR(prv_cellboard_temperatures_third_c_decode(prv_cellboard_temperatures_third_c_encode(CAN_BMS_TEST_CELLBOARD_TEMPERATURES_THIRD_C_MAX)),
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_THIRD_C_MAX,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_THIRD_C_TOLERANCE);
}
TEST(CanBmsTestEncodeDecodeTest,
     CellboardTemperaturesThirdCEncodeDecodeUnderflowTest) {
    EXPECT_NEAR(prv_cellboard_temperatures_third_c_decode(prv_cellboard_temperatures_third_c_encode(CAN_BMS_TEST_CELLBOARD_TEMPERATURES_THIRD_C_MIN - 0.1f)),
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_THIRD_C_MIN,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_THIRD_C_TOLERANCE);
}
TEST(CanBmsTestEncodeDecodeTest,
     CellboardTemperaturesThirdCEncodeDecodeOverflowTest) {
    EXPECT_NEAR(prv_cellboard_temperatures_third_c_decode(prv_cellboard_temperatures_third_c_encode(CAN_BMS_TEST_CELLBOARD_TEMPERATURES_THIRD_C_MAX + 0.1f)),
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_THIRD_C_MAX,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_THIRD_C_TOLERANCE);
}
TEST(CanBmsTestEncodeDecodeTest,
     CellboardTemperaturesThirdCEncodeDecodeMiddleValueTest) {
    EXPECT_NEAR(prv_cellboard_temperatures_third_c_decode(prv_cellboard_temperatures_third_c_encode(30.0f)),
                30.0f,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_THIRD_C_TOLERANCE);
}
TEST(CanBmsTestEncodeDecodeTest,
     CellboardTemperaturesFourthCEncodeDecodeMinimumTest) {
    EXPECT_NEAR(prv_cellboard_temperatures_fourth_c_decode(prv_cellboard_temperatures_fourth_c_encode(CAN_BMS_TEST_CELLBOARD_TEMPERATURES_FOURTH_C_MIN)),
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_FOURTH_C_MIN,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_FOURTH_C_TOLERANCE);
}
TEST(CanBmsTestEncodeDecodeTest,
     CellboardTemperaturesFourthCEncodeDecodeMaximumTest) {
    EXPECT_NEAR(prv_cellboard_temperatures_fourth_c_decode(prv_cellboard_temperatures_fourth_c_encode(CAN_BMS_TEST_CELLBOARD_TEMPERATURES_FOURTH_C_MAX)),
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_FOURTH_C_MAX,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_FOURTH_C_TOLERANCE);
}
TEST(CanBmsTestEncodeDecodeTest,
     CellboardTemperaturesFourthCEncodeDecodeUnderflowTest) {
    EXPECT_NEAR(prv_cellboard_temperatures_fourth_c_decode(prv_cellboard_temperatures_fourth_c_encode(CAN_BMS_TEST_CELLBOARD_TEMPERATURES_FOURTH_C_MIN - 0.1f)),
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_FOURTH_C_MIN,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_FOURTH_C_TOLERANCE);
}
TEST(CanBmsTestEncodeDecodeTest,
     CellboardTemperaturesFourthCEncodeDecodeOverflowTest) {
    EXPECT_NEAR(prv_cellboard_temperatures_fourth_c_decode(prv_cellboard_temperatures_fourth_c_encode(CAN_BMS_TEST_CELLBOARD_TEMPERATURES_FOURTH_C_MAX + 0.1f)),
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_FOURTH_C_MAX,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_FOURTH_C_TOLERANCE);
}
TEST(CanBmsTestEncodeDecodeTest,
     CellboardTemperaturesFourthCEncodeDecodeMiddleValueTest) {
    EXPECT_NEAR(prv_cellboard_temperatures_fourth_c_decode(prv_cellboard_temperatures_fourth_c_encode(30.0f)),
                30.0f,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_FOURTH_C_TOLERANCE);
}
TEST(CanBmsTestEncodeDecodeTest,
     CellboardTemperaturesInfoMinCEncodeDecodeMinimumTest) {
    EXPECT_NEAR(prv_cellboard_temperatures_info_min_c_decode(prv_cellboard_temperatures_info_min_c_encode(CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_MIN_C_MIN)),
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_MIN_C_MIN,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_MIN_C_TOLERANCE);
}
TEST(CanBmsTestEncodeDecodeTest,
     CellboardTemperaturesInfoMinCEncodeDecodeMaximumTest) {
    EXPECT_NEAR(prv_cellboard_temperatures_info_min_c_decode(prv_cellboard_temperatures_info_min_c_encode(CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_MIN_C_MAX)),
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_MIN_C_MAX,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_MIN_C_TOLERANCE);
}
TEST(CanBmsTestEncodeDecodeTest,
     CellboardTemperaturesInfoMinCEncodeDecodeUnderflowTest) {
    EXPECT_NEAR(prv_cellboard_temperatures_info_min_c_decode(prv_cellboard_temperatures_info_min_c_encode(CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_MIN_C_MIN - 0.1f)),
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_MIN_C_MIN,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_MIN_C_TOLERANCE);
}
TEST(CanBmsTestEncodeDecodeTest,
     CellboardTemperaturesInfoMinCEncodeDecodeOverflowTest) {
    EXPECT_NEAR(prv_cellboard_temperatures_info_min_c_decode(prv_cellboard_temperatures_info_min_c_encode(CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_MIN_C_MAX + 0.1f)),
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_MIN_C_MAX,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_MIN_C_TOLERANCE);
}
TEST(CanBmsTestEncodeDecodeTest,
     CellboardTemperaturesInfoMinCEncodeDecodeMiddleValueTest) {
    EXPECT_NEAR(prv_cellboard_temperatures_info_min_c_decode(prv_cellboard_temperatures_info_min_c_encode(30.0f)),
                30.0f,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_MIN_C_TOLERANCE);
}
TEST(CanBmsTestEncodeDecodeTest,
     CellboardTemperaturesInfoMaxCEncodeDecodeMinimumTest) {
    EXPECT_NEAR(prv_cellboard_temperatures_info_max_c_decode(prv_cellboard_temperatures_info_max_c_encode(CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_MAX_C_MIN)),
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_MAX_C_MIN,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_MAX_C_TOLERANCE);
}
TEST(CanBmsTestEncodeDecodeTest,
     CellboardTemperaturesInfoMaxCEncodeDecodeMaximumTest) {
    EXPECT_NEAR(prv_cellboard_temperatures_info_max_c_decode(prv_cellboard_temperatures_info_max_c_encode(CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_MAX_C_MAX)),
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_MAX_C_MAX,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_MAX_C_TOLERANCE);
}
TEST(CanBmsTestEncodeDecodeTest,
     CellboardTemperaturesInfoMaxCEncodeDecodeUnderflowTest) {
    EXPECT_NEAR(prv_cellboard_temperatures_info_max_c_decode(prv_cellboard_temperatures_info_max_c_encode(CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_MAX_C_MIN - 0.1f)),
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_MAX_C_MIN,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_MAX_C_TOLERANCE);
}
TEST(CanBmsTestEncodeDecodeTest,
     CellboardTemperaturesInfoMaxCEncodeDecodeOverflowTest) {
    EXPECT_NEAR(prv_cellboard_temperatures_info_max_c_decode(prv_cellboard_temperatures_info_max_c_encode(CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_MAX_C_MAX + 0.1f)),
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_MAX_C_MAX,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_MAX_C_TOLERANCE);
}
TEST(CanBmsTestEncodeDecodeTest,
     CellboardTemperaturesInfoMaxCEncodeDecodeMiddleValueTest) {
    EXPECT_NEAR(prv_cellboard_temperatures_info_max_c_decode(prv_cellboard_temperatures_info_max_c_encode(30.0f)),
                30.0f,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_MAX_C_TOLERANCE);
}
TEST(CanBmsTestEncodeDecodeTest,
     CellboardTemperaturesInfoAverageCEncodeDecodeMinimumTest) {
    EXPECT_NEAR(prv_cellboard_temperatures_info_average_c_decode(prv_cellboard_temperatures_info_average_c_encode(CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_AVERAGE_C_MIN)),
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_AVERAGE_C_MIN,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_AVERAGE_C_TOLERANCE);
}
TEST(CanBmsTestEncodeDecodeTest,
     CellboardTemperaturesInfoAverageCEncodeDecodeMaximumTest) {
    EXPECT_NEAR(prv_cellboard_temperatures_info_average_c_decode(prv_cellboard_temperatures_info_average_c_encode(CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_AVERAGE_C_MAX)),
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_AVERAGE_C_MAX,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_AVERAGE_C_TOLERANCE);
}
TEST(CanBmsTestEncodeDecodeTest,
     CellboardTemperaturesInfoAverageCEncodeDecodeUnderflowTest) {
    EXPECT_NEAR(prv_cellboard_temperatures_info_average_c_decode(prv_cellboard_temperatures_info_average_c_encode(CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_AVERAGE_C_MIN - 0.1f)),
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_AVERAGE_C_MIN,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_AVERAGE_C_TOLERANCE);
}
TEST(CanBmsTestEncodeDecodeTest,
     CellboardTemperaturesInfoAverageCEncodeDecodeOverflowTest) {
    EXPECT_NEAR(prv_cellboard_temperatures_info_average_c_decode(prv_cellboard_temperatures_info_average_c_encode(CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_AVERAGE_C_MAX + 0.1f)),
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_AVERAGE_C_MAX,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_AVERAGE_C_TOLERANCE);
}
TEST(CanBmsTestEncodeDecodeTest,
     CellboardTemperaturesInfoAverageCEncodeDecodeMiddleValueTest) {
    EXPECT_NEAR(prv_cellboard_temperatures_info_average_c_decode(prv_cellboard_temperatures_info_average_c_encode(30.0f)),
                30.0f,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_AVERAGE_C_TOLERANCE);
}

TEST(CanBmsTestSerializeDeserializeTest,
     CellboardFlashMinimum) {
    CanBmsMessages *u1 = new CanBmsMessages;
    u1->cellboard_flash.id =
        CAN_BMS_TEST_CELLBOARD_FLASH_ID_MIN;

    uint8_t *dst_p = new uint8_t[1];
    (void)can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_FLASH, u1, dst_p);

    CanBmsMessages *u2 = new CanBmsMessages;
    (void)can_bms_api_deserialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_FLASH, dst_p, u2);
    EXPECT_EQ(u1->cellboard_flash.id,
              u2->cellboard_flash.id);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanBmsTestSerializeDeserializeTest,
     CellboardFlashMaximum) {
    CanBmsMessages *u1 = new CanBmsMessages;
    u1->cellboard_flash.id =
        CAN_BMS_TEST_CELLBOARD_FLASH_ID_MAX;

    uint8_t *dst_p = new uint8_t[1];
    (void)can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_FLASH, u1, dst_p);

    CanBmsMessages *u2 = new CanBmsMessages;
    (void)can_bms_api_deserialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_FLASH, dst_p, u2);
    EXPECT_EQ(u1->cellboard_flash.id,
              u2->cellboard_flash.id);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanBmsTestSerializeDeserializeTest,
     CellboardFlashUnderflowTest) {
    CanBmsMessages *u1 = new CanBmsMessages;

    uint8_t *dst_p = new uint8_t[1];
    (void)can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_FLASH, u1, dst_p);

    CanBmsMessages *u2 = new CanBmsMessages;
    (void)can_bms_api_deserialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_FLASH, dst_p, u2);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanBmsTestSerializeDeserializeTest,
     CellboardFlashOverflowTest) {
    CanBmsMessages *u1 = new CanBmsMessages;

    uint8_t *dst_p = new uint8_t[1];
    (void)can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_FLASH, u1, dst_p);

    CanBmsMessages *u2 = new CanBmsMessages;
    (void)can_bms_api_deserialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_FLASH, dst_p, u2);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanBmsTestSerializeDeserializeTest,
     CellboardFlashMiddleValueTest) {
    CanBmsMessages *u1 = new CanBmsMessages;

    uint8_t *dst_p = new uint8_t[1];
    (void)can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_FLASH, u1, dst_p);

    CanBmsMessages *u2 = new CanBmsMessages;
    (void)can_bms_api_deserialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_FLASH, dst_p, u2);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanBmsTestSerializeDeserializeTest,
     CellboardVersionMinimum) {
    CanBmsMessages *u1 = new CanBmsMessages;
    u1->cellboard_version.id =
        CAN_BMS_TEST_CELLBOARD_VERSION_ID_MIN;
    u1->cellboard_version.buildtime_s =
        CAN_BMS_TEST_CELLBOARD_VERSION_BUILDTIME_S_MIN;
    u1->cellboard_version.canlibbuildtime_s =
        CAN_BMS_TEST_CELLBOARD_VERSION_CANLIBBUILDTIME_S_MIN;

    uint8_t *dst_p = new uint8_t[8];
    (void)can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_VERSION, u1, dst_p);

    CanBmsMessages *u2 = new CanBmsMessages;
    (void)can_bms_api_deserialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_VERSION, dst_p, u2);
    EXPECT_EQ(u1->cellboard_version.id,
              u2->cellboard_version.id);
    EXPECT_EQ(u1->cellboard_version.buildtime_s,
              u2->cellboard_version.buildtime_s);
    EXPECT_EQ(u1->cellboard_version.canlibbuildtime_s,
              u2->cellboard_version.canlibbuildtime_s);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanBmsTestSerializeDeserializeTest,
     CellboardVersionMaximum) {
    CanBmsMessages *u1 = new CanBmsMessages;
    u1->cellboard_version.id =
        CAN_BMS_TEST_CELLBOARD_VERSION_ID_MAX;
    u1->cellboard_version.buildtime_s =
        CAN_BMS_TEST_CELLBOARD_VERSION_BUILDTIME_S_MAX;
    u1->cellboard_version.canlibbuildtime_s =
        CAN_BMS_TEST_CELLBOARD_VERSION_CANLIBBUILDTIME_S_MAX;

    uint8_t *dst_p = new uint8_t[8];
    (void)can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_VERSION, u1, dst_p);

    CanBmsMessages *u2 = new CanBmsMessages;
    (void)can_bms_api_deserialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_VERSION, dst_p, u2);
    EXPECT_EQ(u1->cellboard_version.id,
              u2->cellboard_version.id);
    EXPECT_EQ(u1->cellboard_version.buildtime_s,
              u2->cellboard_version.buildtime_s);
    EXPECT_EQ(u1->cellboard_version.canlibbuildtime_s,
              u2->cellboard_version.canlibbuildtime_s);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanBmsTestSerializeDeserializeTest,
     CellboardVersionUnderflowTest) {
    CanBmsMessages *u1 = new CanBmsMessages;

    uint8_t *dst_p = new uint8_t[8];
    (void)can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_VERSION, u1, dst_p);

    CanBmsMessages *u2 = new CanBmsMessages;
    (void)can_bms_api_deserialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_VERSION, dst_p, u2);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanBmsTestSerializeDeserializeTest,
     CellboardVersionOverflowTest) {
    CanBmsMessages *u1 = new CanBmsMessages;

    uint8_t *dst_p = new uint8_t[8];
    (void)can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_VERSION, u1, dst_p);

    CanBmsMessages *u2 = new CanBmsMessages;
    (void)can_bms_api_deserialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_VERSION, dst_p, u2);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanBmsTestSerializeDeserializeTest,
     CellboardVersionMiddleValueTest) {
    CanBmsMessages *u1 = new CanBmsMessages;

    uint8_t *dst_p = new uint8_t[8];
    (void)can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_VERSION, u1, dst_p);

    CanBmsMessages *u2 = new CanBmsMessages;
    (void)can_bms_api_deserialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_VERSION, dst_p, u2);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanBmsTestSerializeDeserializeTest,
     CellboardVoltagesMinimum) {
    CanBmsMessages *u1 = new CanBmsMessages;
    u1->cellboard_voltages.id =
        CAN_BMS_TEST_CELLBOARD_VOLTAGES_ID_MIN;
    u1->cellboard_voltages.startindex =
        CAN_BMS_TEST_CELLBOARD_VOLTAGES_STARTINDEX_MIN;
    u1->cellboard_voltages.first_v =
        CAN_BMS_TEST_CELLBOARD_VOLTAGES_FIRST_V_MIN;
    u1->cellboard_voltages.second_v =
        CAN_BMS_TEST_CELLBOARD_VOLTAGES_SECOND_V_MIN;
    u1->cellboard_voltages.third_v =
        CAN_BMS_TEST_CELLBOARD_VOLTAGES_THIRD_V_MIN;

    uint8_t *dst_p = new uint8_t[6];
    (void)can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_VOLTAGES, u1, dst_p);

    CanBmsMessages *u2 = new CanBmsMessages;
    (void)can_bms_api_deserialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_VOLTAGES, dst_p, u2);
    EXPECT_EQ(u1->cellboard_voltages.id,
              u2->cellboard_voltages.id);
    EXPECT_EQ(u1->cellboard_voltages.startindex,
              u2->cellboard_voltages.startindex);
    EXPECT_NEAR(u1->cellboard_voltages.first_v,
                u2->cellboard_voltages.first_v,
                CAN_BMS_TEST_CELLBOARD_VOLTAGES_FIRST_V_TOLERANCE);
    EXPECT_NEAR(u1->cellboard_voltages.second_v,
                u2->cellboard_voltages.second_v,
                CAN_BMS_TEST_CELLBOARD_VOLTAGES_SECOND_V_TOLERANCE);
    EXPECT_NEAR(u1->cellboard_voltages.third_v,
                u2->cellboard_voltages.third_v,
                CAN_BMS_TEST_CELLBOARD_VOLTAGES_THIRD_V_TOLERANCE);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanBmsTestSerializeDeserializeTest,
     CellboardVoltagesMaximum) {
    CanBmsMessages *u1 = new CanBmsMessages;
    u1->cellboard_voltages.id =
        CAN_BMS_TEST_CELLBOARD_VOLTAGES_ID_MAX;
    u1->cellboard_voltages.startindex =
        CAN_BMS_TEST_CELLBOARD_VOLTAGES_STARTINDEX_MAX;
    u1->cellboard_voltages.first_v =
        CAN_BMS_TEST_CELLBOARD_VOLTAGES_FIRST_V_MAX;
    u1->cellboard_voltages.second_v =
        CAN_BMS_TEST_CELLBOARD_VOLTAGES_SECOND_V_MAX;
    u1->cellboard_voltages.third_v =
        CAN_BMS_TEST_CELLBOARD_VOLTAGES_THIRD_V_MAX;

    uint8_t *dst_p = new uint8_t[6];
    (void)can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_VOLTAGES, u1, dst_p);

    CanBmsMessages *u2 = new CanBmsMessages;
    (void)can_bms_api_deserialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_VOLTAGES, dst_p, u2);
    EXPECT_EQ(u1->cellboard_voltages.id,
              u2->cellboard_voltages.id);
    EXPECT_EQ(u1->cellboard_voltages.startindex,
              u2->cellboard_voltages.startindex);
    EXPECT_NEAR(u1->cellboard_voltages.first_v,
                u2->cellboard_voltages.first_v,
                CAN_BMS_TEST_CELLBOARD_VOLTAGES_FIRST_V_TOLERANCE);
    EXPECT_NEAR(u1->cellboard_voltages.second_v,
                u2->cellboard_voltages.second_v,
                CAN_BMS_TEST_CELLBOARD_VOLTAGES_SECOND_V_TOLERANCE);
    EXPECT_NEAR(u1->cellboard_voltages.third_v,
                u2->cellboard_voltages.third_v,
                CAN_BMS_TEST_CELLBOARD_VOLTAGES_THIRD_V_TOLERANCE);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanBmsTestSerializeDeserializeTest,
     CellboardVoltagesUnderflowTest) {
    CanBmsMessages *u1 = new CanBmsMessages;

    uint8_t *dst_p = new uint8_t[6];
    (void)can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_VOLTAGES, u1, dst_p);

    CanBmsMessages *u2 = new CanBmsMessages;
    (void)can_bms_api_deserialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_VOLTAGES, dst_p, u2);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanBmsTestSerializeDeserializeTest,
     CellboardVoltagesOverflowTest) {
    CanBmsMessages *u1 = new CanBmsMessages;
    u1->cellboard_voltages.first_v =
        CAN_BMS_TEST_CELLBOARD_VOLTAGES_FIRST_V_MAX + 0.001f;
    u1->cellboard_voltages.second_v =
        CAN_BMS_TEST_CELLBOARD_VOLTAGES_SECOND_V_MAX + 0.001f;
    u1->cellboard_voltages.third_v =
        CAN_BMS_TEST_CELLBOARD_VOLTAGES_THIRD_V_MAX + 0.001f;

    uint8_t *dst_p = new uint8_t[6];
    (void)can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_VOLTAGES, u1, dst_p);

    CanBmsMessages *u2 = new CanBmsMessages;
    (void)can_bms_api_deserialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_VOLTAGES, dst_p, u2);
    EXPECT_NEAR(u2->cellboard_voltages.first_v,
                CAN_BMS_TEST_CELLBOARD_VOLTAGES_FIRST_V_MAX,
                CAN_BMS_TEST_CELLBOARD_VOLTAGES_FIRST_V_TOLERANCE);
    EXPECT_NEAR(u2->cellboard_voltages.second_v,
                CAN_BMS_TEST_CELLBOARD_VOLTAGES_SECOND_V_MAX,
                CAN_BMS_TEST_CELLBOARD_VOLTAGES_SECOND_V_TOLERANCE);
    EXPECT_NEAR(u2->cellboard_voltages.third_v,
                CAN_BMS_TEST_CELLBOARD_VOLTAGES_THIRD_V_MAX,
                CAN_BMS_TEST_CELLBOARD_VOLTAGES_THIRD_V_TOLERANCE);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanBmsTestSerializeDeserializeTest,
     CellboardVoltagesMiddleValueTest) {
    CanBmsMessages *u1 = new CanBmsMessages;

    uint8_t *dst_p = new uint8_t[6];
    (void)can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_VOLTAGES, u1, dst_p);

    CanBmsMessages *u2 = new CanBmsMessages;
    (void)can_bms_api_deserialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_VOLTAGES, dst_p, u2);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanBmsTestSerializeDeserializeTest,
     CellboardVoltagesInfoMinimum) {
    CanBmsMessages *u1 = new CanBmsMessages;
    u1->cellboard_voltages_info.id =
        CAN_BMS_TEST_CELLBOARD_VOLTAGES_INFO_ID_MIN;
    u1->cellboard_voltages_info.min_v =
        CAN_BMS_TEST_CELLBOARD_VOLTAGES_INFO_MIN_V_MIN;
    u1->cellboard_voltages_info.max_v =
        CAN_BMS_TEST_CELLBOARD_VOLTAGES_INFO_MAX_V_MIN;
    u1->cellboard_voltages_info.average_v =
        CAN_BMS_TEST_CELLBOARD_VOLTAGES_INFO_AVERAGE_V_MIN;

    uint8_t *dst_p = new uint8_t[5];
    (void)can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_VOLTAGES_INFO, u1, dst_p);

    CanBmsMessages *u2 = new CanBmsMessages;
    (void)can_bms_api_deserialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_VOLTAGES_INFO, dst_p, u2);
    EXPECT_EQ(u1->cellboard_voltages_info.id,
              u2->cellboard_voltages_info.id);
    EXPECT_NEAR(u1->cellboard_voltages_info.min_v,
                u2->cellboard_voltages_info.min_v,
                CAN_BMS_TEST_CELLBOARD_VOLTAGES_INFO_MIN_V_TOLERANCE);
    EXPECT_NEAR(u1->cellboard_voltages_info.max_v,
                u2->cellboard_voltages_info.max_v,
                CAN_BMS_TEST_CELLBOARD_VOLTAGES_INFO_MAX_V_TOLERANCE);
    EXPECT_NEAR(u1->cellboard_voltages_info.average_v,
                u2->cellboard_voltages_info.average_v,
                CAN_BMS_TEST_CELLBOARD_VOLTAGES_INFO_AVERAGE_V_TOLERANCE);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanBmsTestSerializeDeserializeTest,
     CellboardVoltagesInfoMaximum) {
    CanBmsMessages *u1 = new CanBmsMessages;
    u1->cellboard_voltages_info.id =
        CAN_BMS_TEST_CELLBOARD_VOLTAGES_INFO_ID_MAX;
    u1->cellboard_voltages_info.min_v =
        CAN_BMS_TEST_CELLBOARD_VOLTAGES_INFO_MIN_V_MAX;
    u1->cellboard_voltages_info.max_v =
        CAN_BMS_TEST_CELLBOARD_VOLTAGES_INFO_MAX_V_MAX;
    u1->cellboard_voltages_info.average_v =
        CAN_BMS_TEST_CELLBOARD_VOLTAGES_INFO_AVERAGE_V_MAX;

    uint8_t *dst_p = new uint8_t[5];
    (void)can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_VOLTAGES_INFO, u1, dst_p);

    CanBmsMessages *u2 = new CanBmsMessages;
    (void)can_bms_api_deserialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_VOLTAGES_INFO, dst_p, u2);
    EXPECT_EQ(u1->cellboard_voltages_info.id,
              u2->cellboard_voltages_info.id);
    EXPECT_NEAR(u1->cellboard_voltages_info.min_v,
                u2->cellboard_voltages_info.min_v,
                CAN_BMS_TEST_CELLBOARD_VOLTAGES_INFO_MIN_V_TOLERANCE);
    EXPECT_NEAR(u1->cellboard_voltages_info.max_v,
                u2->cellboard_voltages_info.max_v,
                CAN_BMS_TEST_CELLBOARD_VOLTAGES_INFO_MAX_V_TOLERANCE);
    EXPECT_NEAR(u1->cellboard_voltages_info.average_v,
                u2->cellboard_voltages_info.average_v,
                CAN_BMS_TEST_CELLBOARD_VOLTAGES_INFO_AVERAGE_V_TOLERANCE);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanBmsTestSerializeDeserializeTest,
     CellboardVoltagesInfoUnderflowTest) {
    CanBmsMessages *u1 = new CanBmsMessages;

    uint8_t *dst_p = new uint8_t[5];
    (void)can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_VOLTAGES_INFO, u1, dst_p);

    CanBmsMessages *u2 = new CanBmsMessages;
    (void)can_bms_api_deserialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_VOLTAGES_INFO, dst_p, u2);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanBmsTestSerializeDeserializeTest,
     CellboardVoltagesInfoOverflowTest) {
    CanBmsMessages *u1 = new CanBmsMessages;
    u1->cellboard_voltages_info.min_v =
        CAN_BMS_TEST_CELLBOARD_VOLTAGES_INFO_MIN_V_MAX + 0.001f;
    u1->cellboard_voltages_info.max_v =
        CAN_BMS_TEST_CELLBOARD_VOLTAGES_INFO_MAX_V_MAX + 0.001f;
    u1->cellboard_voltages_info.average_v =
        CAN_BMS_TEST_CELLBOARD_VOLTAGES_INFO_AVERAGE_V_MAX + 0.001f;

    uint8_t *dst_p = new uint8_t[5];
    (void)can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_VOLTAGES_INFO, u1, dst_p);

    CanBmsMessages *u2 = new CanBmsMessages;
    (void)can_bms_api_deserialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_VOLTAGES_INFO, dst_p, u2);
    EXPECT_NEAR(u2->cellboard_voltages_info.min_v,
                CAN_BMS_TEST_CELLBOARD_VOLTAGES_INFO_MIN_V_MAX,
                CAN_BMS_TEST_CELLBOARD_VOLTAGES_INFO_MIN_V_TOLERANCE);
    EXPECT_NEAR(u2->cellboard_voltages_info.max_v,
                CAN_BMS_TEST_CELLBOARD_VOLTAGES_INFO_MAX_V_MAX,
                CAN_BMS_TEST_CELLBOARD_VOLTAGES_INFO_MAX_V_TOLERANCE);
    EXPECT_NEAR(u2->cellboard_voltages_info.average_v,
                CAN_BMS_TEST_CELLBOARD_VOLTAGES_INFO_AVERAGE_V_MAX,
                CAN_BMS_TEST_CELLBOARD_VOLTAGES_INFO_AVERAGE_V_TOLERANCE);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanBmsTestSerializeDeserializeTest,
     CellboardVoltagesInfoMiddleValueTest) {
    CanBmsMessages *u1 = new CanBmsMessages;

    uint8_t *dst_p = new uint8_t[5];
    (void)can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_VOLTAGES_INFO, u1, dst_p);

    CanBmsMessages *u2 = new CanBmsMessages;
    (void)can_bms_api_deserialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_VOLTAGES_INFO, dst_p, u2);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanBmsTestSerializeDeserializeTest,
     CellboardTemperaturesMinimum) {
    CanBmsMessages *u1 = new CanBmsMessages;
    u1->cellboard_temperatures.id =
        CAN_BMS_TEST_CELLBOARD_TEMPERATURES_ID_MIN;
    u1->cellboard_temperatures.startindex =
        CAN_BMS_TEST_CELLBOARD_TEMPERATURES_STARTINDEX_MIN;
    u1->cellboard_temperatures.first_c =
        CAN_BMS_TEST_CELLBOARD_TEMPERATURES_FIRST_C_MIN;
    u1->cellboard_temperatures.second_c =
        CAN_BMS_TEST_CELLBOARD_TEMPERATURES_SECOND_C_MIN;
    u1->cellboard_temperatures.third_c =
        CAN_BMS_TEST_CELLBOARD_TEMPERATURES_THIRD_C_MIN;
    u1->cellboard_temperatures.fourth_c =
        CAN_BMS_TEST_CELLBOARD_TEMPERATURES_FOURTH_C_MIN;

    uint8_t *dst_p = new uint8_t[8];
    (void)can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_TEMPERATURES, u1, dst_p);

    CanBmsMessages *u2 = new CanBmsMessages;
    (void)can_bms_api_deserialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_TEMPERATURES, dst_p, u2);
    EXPECT_EQ(u1->cellboard_temperatures.id,
              u2->cellboard_temperatures.id);
    EXPECT_EQ(u1->cellboard_temperatures.startindex,
              u2->cellboard_temperatures.startindex);
    EXPECT_NEAR(u1->cellboard_temperatures.first_c,
                u2->cellboard_temperatures.first_c,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_FIRST_C_TOLERANCE);
    EXPECT_NEAR(u1->cellboard_temperatures.second_c,
                u2->cellboard_temperatures.second_c,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_SECOND_C_TOLERANCE);
    EXPECT_NEAR(u1->cellboard_temperatures.third_c,
                u2->cellboard_temperatures.third_c,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_THIRD_C_TOLERANCE);
    EXPECT_NEAR(u1->cellboard_temperatures.fourth_c,
                u2->cellboard_temperatures.fourth_c,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_FOURTH_C_TOLERANCE);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanBmsTestSerializeDeserializeTest,
     CellboardTemperaturesMaximum) {
    CanBmsMessages *u1 = new CanBmsMessages;
    u1->cellboard_temperatures.id =
        CAN_BMS_TEST_CELLBOARD_TEMPERATURES_ID_MAX;
    u1->cellboard_temperatures.startindex =
        CAN_BMS_TEST_CELLBOARD_TEMPERATURES_STARTINDEX_MAX;
    u1->cellboard_temperatures.first_c =
        CAN_BMS_TEST_CELLBOARD_TEMPERATURES_FIRST_C_MAX;
    u1->cellboard_temperatures.second_c =
        CAN_BMS_TEST_CELLBOARD_TEMPERATURES_SECOND_C_MAX;
    u1->cellboard_temperatures.third_c =
        CAN_BMS_TEST_CELLBOARD_TEMPERATURES_THIRD_C_MAX;
    u1->cellboard_temperatures.fourth_c =
        CAN_BMS_TEST_CELLBOARD_TEMPERATURES_FOURTH_C_MAX;

    uint8_t *dst_p = new uint8_t[8];
    (void)can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_TEMPERATURES, u1, dst_p);

    CanBmsMessages *u2 = new CanBmsMessages;
    (void)can_bms_api_deserialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_TEMPERATURES, dst_p, u2);
    EXPECT_EQ(u1->cellboard_temperatures.id,
              u2->cellboard_temperatures.id);
    EXPECT_EQ(u1->cellboard_temperatures.startindex,
              u2->cellboard_temperatures.startindex);
    EXPECT_NEAR(u1->cellboard_temperatures.first_c,
                u2->cellboard_temperatures.first_c,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_FIRST_C_TOLERANCE);
    EXPECT_NEAR(u1->cellboard_temperatures.second_c,
                u2->cellboard_temperatures.second_c,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_SECOND_C_TOLERANCE);
    EXPECT_NEAR(u1->cellboard_temperatures.third_c,
                u2->cellboard_temperatures.third_c,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_THIRD_C_TOLERANCE);
    EXPECT_NEAR(u1->cellboard_temperatures.fourth_c,
                u2->cellboard_temperatures.fourth_c,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_FOURTH_C_TOLERANCE);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanBmsTestSerializeDeserializeTest,
     CellboardTemperaturesUnderflowTest) {
    CanBmsMessages *u1 = new CanBmsMessages;
    u1->cellboard_temperatures.first_c =
        CAN_BMS_TEST_CELLBOARD_TEMPERATURES_FIRST_C_MIN - 0.1f;
    u1->cellboard_temperatures.second_c =
        CAN_BMS_TEST_CELLBOARD_TEMPERATURES_SECOND_C_MIN - 0.1f;
    u1->cellboard_temperatures.third_c =
        CAN_BMS_TEST_CELLBOARD_TEMPERATURES_THIRD_C_MIN - 0.1f;
    u1->cellboard_temperatures.fourth_c =
        CAN_BMS_TEST_CELLBOARD_TEMPERATURES_FOURTH_C_MIN - 0.1f;

    uint8_t *dst_p = new uint8_t[8];
    (void)can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_TEMPERATURES, u1, dst_p);

    CanBmsMessages *u2 = new CanBmsMessages;
    (void)can_bms_api_deserialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_TEMPERATURES, dst_p, u2);
    EXPECT_NEAR(u2->cellboard_temperatures.first_c,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_FIRST_C_MIN,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_FIRST_C_TOLERANCE);
    EXPECT_NEAR(u2->cellboard_temperatures.second_c,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_SECOND_C_MIN,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_SECOND_C_TOLERANCE);
    EXPECT_NEAR(u2->cellboard_temperatures.third_c,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_THIRD_C_MIN,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_THIRD_C_TOLERANCE);
    EXPECT_NEAR(u2->cellboard_temperatures.fourth_c,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_FOURTH_C_MIN,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_FOURTH_C_TOLERANCE);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanBmsTestSerializeDeserializeTest,
     CellboardTemperaturesOverflowTest) {
    CanBmsMessages *u1 = new CanBmsMessages;
    u1->cellboard_temperatures.first_c =
        CAN_BMS_TEST_CELLBOARD_TEMPERATURES_FIRST_C_MAX + 0.1f;
    u1->cellboard_temperatures.second_c =
        CAN_BMS_TEST_CELLBOARD_TEMPERATURES_SECOND_C_MAX + 0.1f;
    u1->cellboard_temperatures.third_c =
        CAN_BMS_TEST_CELLBOARD_TEMPERATURES_THIRD_C_MAX + 0.1f;
    u1->cellboard_temperatures.fourth_c =
        CAN_BMS_TEST_CELLBOARD_TEMPERATURES_FOURTH_C_MAX + 0.1f;

    uint8_t *dst_p = new uint8_t[8];
    (void)can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_TEMPERATURES, u1, dst_p);

    CanBmsMessages *u2 = new CanBmsMessages;
    (void)can_bms_api_deserialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_TEMPERATURES, dst_p, u2);
    EXPECT_NEAR(u2->cellboard_temperatures.first_c,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_FIRST_C_MAX,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_FIRST_C_TOLERANCE);
    EXPECT_NEAR(u2->cellboard_temperatures.second_c,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_SECOND_C_MAX,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_SECOND_C_TOLERANCE);
    EXPECT_NEAR(u2->cellboard_temperatures.third_c,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_THIRD_C_MAX,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_THIRD_C_TOLERANCE);
    EXPECT_NEAR(u2->cellboard_temperatures.fourth_c,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_FOURTH_C_MAX,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_FOURTH_C_TOLERANCE);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanBmsTestSerializeDeserializeTest,
     CellboardTemperaturesMiddleValueTest) {
    CanBmsMessages *u1 = new CanBmsMessages;
    u1->cellboard_temperatures.first_c = 30.0f;
    u1->cellboard_temperatures.second_c = 30.0f;
    u1->cellboard_temperatures.third_c = 30.0f;
    u1->cellboard_temperatures.fourth_c = 30.0f;

    uint8_t *dst_p = new uint8_t[8];
    (void)can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_TEMPERATURES, u1, dst_p);

    CanBmsMessages *u2 = new CanBmsMessages;
    (void)can_bms_api_deserialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_TEMPERATURES, dst_p, u2);
    EXPECT_NEAR(u1->cellboard_temperatures.first_c,
                u2->cellboard_temperatures.first_c,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_FIRST_C_TOLERANCE);
    EXPECT_NEAR(u1->cellboard_temperatures.second_c,
                u2->cellboard_temperatures.second_c,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_SECOND_C_TOLERANCE);
    EXPECT_NEAR(u1->cellboard_temperatures.third_c,
                u2->cellboard_temperatures.third_c,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_THIRD_C_TOLERANCE);
    EXPECT_NEAR(u1->cellboard_temperatures.fourth_c,
                u2->cellboard_temperatures.fourth_c,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_FOURTH_C_TOLERANCE);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanBmsTestSerializeDeserializeTest,
     CellboardTemperaturesInfoMinimum) {
    CanBmsMessages *u1 = new CanBmsMessages;
    u1->cellboard_temperatures_info.id =
        CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_ID_MIN;
    u1->cellboard_temperatures_info.min_c =
        CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_MIN_C_MIN;
    u1->cellboard_temperatures_info.max_c =
        CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_MAX_C_MIN;
    u1->cellboard_temperatures_info.average_c =
        CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_AVERAGE_C_MIN;

    uint8_t *dst_p = new uint8_t[5];
    (void)can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_TEMPERATURES_INFO, u1, dst_p);

    CanBmsMessages *u2 = new CanBmsMessages;
    (void)can_bms_api_deserialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_TEMPERATURES_INFO, dst_p, u2);
    EXPECT_EQ(u1->cellboard_temperatures_info.id,
              u2->cellboard_temperatures_info.id);
    EXPECT_NEAR(u1->cellboard_temperatures_info.min_c,
                u2->cellboard_temperatures_info.min_c,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_MIN_C_TOLERANCE);
    EXPECT_NEAR(u1->cellboard_temperatures_info.max_c,
                u2->cellboard_temperatures_info.max_c,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_MAX_C_TOLERANCE);
    EXPECT_NEAR(u1->cellboard_temperatures_info.average_c,
                u2->cellboard_temperatures_info.average_c,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_AVERAGE_C_TOLERANCE);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanBmsTestSerializeDeserializeTest,
     CellboardTemperaturesInfoMaximum) {
    CanBmsMessages *u1 = new CanBmsMessages;
    u1->cellboard_temperatures_info.id =
        CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_ID_MAX;
    u1->cellboard_temperatures_info.min_c =
        CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_MIN_C_MAX;
    u1->cellboard_temperatures_info.max_c =
        CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_MAX_C_MAX;
    u1->cellboard_temperatures_info.average_c =
        CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_AVERAGE_C_MAX;

    uint8_t *dst_p = new uint8_t[5];
    (void)can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_TEMPERATURES_INFO, u1, dst_p);

    CanBmsMessages *u2 = new CanBmsMessages;
    (void)can_bms_api_deserialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_TEMPERATURES_INFO, dst_p, u2);
    EXPECT_EQ(u1->cellboard_temperatures_info.id,
              u2->cellboard_temperatures_info.id);
    EXPECT_NEAR(u1->cellboard_temperatures_info.min_c,
                u2->cellboard_temperatures_info.min_c,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_MIN_C_TOLERANCE);
    EXPECT_NEAR(u1->cellboard_temperatures_info.max_c,
                u2->cellboard_temperatures_info.max_c,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_MAX_C_TOLERANCE);
    EXPECT_NEAR(u1->cellboard_temperatures_info.average_c,
                u2->cellboard_temperatures_info.average_c,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_AVERAGE_C_TOLERANCE);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanBmsTestSerializeDeserializeTest,
     CellboardTemperaturesInfoUnderflowTest) {
    CanBmsMessages *u1 = new CanBmsMessages;
    u1->cellboard_temperatures_info.min_c =
        CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_MIN_C_MIN - 0.1f;
    u1->cellboard_temperatures_info.max_c =
        CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_MAX_C_MIN - 0.1f;
    u1->cellboard_temperatures_info.average_c =
        CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_AVERAGE_C_MIN - 0.1f;

    uint8_t *dst_p = new uint8_t[5];
    (void)can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_TEMPERATURES_INFO, u1, dst_p);

    CanBmsMessages *u2 = new CanBmsMessages;
    (void)can_bms_api_deserialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_TEMPERATURES_INFO, dst_p, u2);
    EXPECT_NEAR(u2->cellboard_temperatures_info.min_c,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_MIN_C_MIN,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_MIN_C_TOLERANCE);
    EXPECT_NEAR(u2->cellboard_temperatures_info.max_c,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_MAX_C_MIN,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_MAX_C_TOLERANCE);
    EXPECT_NEAR(u2->cellboard_temperatures_info.average_c,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_AVERAGE_C_MIN,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_AVERAGE_C_TOLERANCE);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanBmsTestSerializeDeserializeTest,
     CellboardTemperaturesInfoOverflowTest) {
    CanBmsMessages *u1 = new CanBmsMessages;
    u1->cellboard_temperatures_info.min_c =
        CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_MIN_C_MAX + 0.1f;
    u1->cellboard_temperatures_info.max_c =
        CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_MAX_C_MAX + 0.1f;
    u1->cellboard_temperatures_info.average_c =
        CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_AVERAGE_C_MAX + 0.1f;

    uint8_t *dst_p = new uint8_t[5];
    (void)can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_TEMPERATURES_INFO, u1, dst_p);

    CanBmsMessages *u2 = new CanBmsMessages;
    (void)can_bms_api_deserialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_TEMPERATURES_INFO, dst_p, u2);
    EXPECT_NEAR(u2->cellboard_temperatures_info.min_c,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_MIN_C_MAX,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_MIN_C_TOLERANCE);
    EXPECT_NEAR(u2->cellboard_temperatures_info.max_c,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_MAX_C_MAX,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_MAX_C_TOLERANCE);
    EXPECT_NEAR(u2->cellboard_temperatures_info.average_c,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_AVERAGE_C_MAX,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_AVERAGE_C_TOLERANCE);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanBmsTestSerializeDeserializeTest,
     CellboardTemperaturesInfoMiddleValueTest) {
    CanBmsMessages *u1 = new CanBmsMessages;
    u1->cellboard_temperatures_info.min_c = 30.0f;
    u1->cellboard_temperatures_info.max_c = 30.0f;
    u1->cellboard_temperatures_info.average_c = 30.0f;

    uint8_t *dst_p = new uint8_t[5];
    (void)can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_TEMPERATURES_INFO, u1, dst_p);

    CanBmsMessages *u2 = new CanBmsMessages;
    (void)can_bms_api_deserialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_TEMPERATURES_INFO, dst_p, u2);
    EXPECT_NEAR(u1->cellboard_temperatures_info.min_c,
                u2->cellboard_temperatures_info.min_c,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_MIN_C_TOLERANCE);
    EXPECT_NEAR(u1->cellboard_temperatures_info.max_c,
                u2->cellboard_temperatures_info.max_c,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_MAX_C_TOLERANCE);
    EXPECT_NEAR(u1->cellboard_temperatures_info.average_c,
                u2->cellboard_temperatures_info.average_c,
                CAN_BMS_TEST_CELLBOARD_TEMPERATURES_INFO_AVERAGE_C_TOLERANCE);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanBmsTestSerializeDeserializeTest,
     CellboardSetBalancingStatusMinimum) {
    CanBmsMessages *u1 = new CanBmsMessages;
    u1->cellboard_set_balancing_status.target =
        CAN_BMS_TEST_CELLBOARD_SET_BALANCING_STATUS_TARGET_MIN;
    u1->cellboard_set_balancing_status.threshold =
        CAN_BMS_TEST_CELLBOARD_SET_BALANCING_STATUS_THRESHOLD_MIN;
    u1->cellboard_set_balancing_status.balancingstatus =
        CAN_BMS_TEST_CELLBOARD_SET_BALANCING_STATUS_BALANCINGSTATUS_MIN;

    uint8_t *dst_p = new uint8_t[5];
    (void)can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_SET_BALANCING_STATUS, u1, dst_p);

    CanBmsMessages *u2 = new CanBmsMessages;
    (void)can_bms_api_deserialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_SET_BALANCING_STATUS, dst_p, u2);
    EXPECT_EQ(u1->cellboard_set_balancing_status.target,
              u2->cellboard_set_balancing_status.target);
    EXPECT_EQ(u1->cellboard_set_balancing_status.threshold,
              u2->cellboard_set_balancing_status.threshold);
    EXPECT_EQ(u1->cellboard_set_balancing_status.balancingstatus,
              u2->cellboard_set_balancing_status.balancingstatus);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanBmsTestSerializeDeserializeTest,
     CellboardSetBalancingStatusMaximum) {
    CanBmsMessages *u1 = new CanBmsMessages;
    u1->cellboard_set_balancing_status.target =
        CAN_BMS_TEST_CELLBOARD_SET_BALANCING_STATUS_TARGET_MAX;
    u1->cellboard_set_balancing_status.threshold =
        CAN_BMS_TEST_CELLBOARD_SET_BALANCING_STATUS_THRESHOLD_MAX;
    u1->cellboard_set_balancing_status.balancingstatus =
        CAN_BMS_TEST_CELLBOARD_SET_BALANCING_STATUS_BALANCINGSTATUS_MAX;

    uint8_t *dst_p = new uint8_t[5];
    (void)can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_SET_BALANCING_STATUS, u1, dst_p);

    CanBmsMessages *u2 = new CanBmsMessages;
    (void)can_bms_api_deserialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_SET_BALANCING_STATUS, dst_p, u2);
    EXPECT_EQ(u1->cellboard_set_balancing_status.target,
              u2->cellboard_set_balancing_status.target);
    EXPECT_EQ(u1->cellboard_set_balancing_status.threshold,
              u2->cellboard_set_balancing_status.threshold);
    EXPECT_EQ(u1->cellboard_set_balancing_status.balancingstatus,
              u2->cellboard_set_balancing_status.balancingstatus);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanBmsTestSerializeDeserializeTest,
     CellboardSetBalancingStatusUnderflowTest) {
    CanBmsMessages *u1 = new CanBmsMessages;

    uint8_t *dst_p = new uint8_t[5];
    (void)can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_SET_BALANCING_STATUS, u1, dst_p);

    CanBmsMessages *u2 = new CanBmsMessages;
    (void)can_bms_api_deserialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_SET_BALANCING_STATUS, dst_p, u2);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanBmsTestSerializeDeserializeTest,
     CellboardSetBalancingStatusOverflowTest) {
    CanBmsMessages *u1 = new CanBmsMessages;

    uint8_t *dst_p = new uint8_t[5];
    (void)can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_SET_BALANCING_STATUS, u1, dst_p);

    CanBmsMessages *u2 = new CanBmsMessages;
    (void)can_bms_api_deserialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_SET_BALANCING_STATUS, dst_p, u2);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanBmsTestSerializeDeserializeTest,
     CellboardSetBalancingStatusMiddleValueTest) {
    CanBmsMessages *u1 = new CanBmsMessages;

    uint8_t *dst_p = new uint8_t[5];
    (void)can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_SET_BALANCING_STATUS, u1, dst_p);

    CanBmsMessages *u2 = new CanBmsMessages;
    (void)can_bms_api_deserialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_SET_BALANCING_STATUS, dst_p, u2);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanBmsTestSerializeDeserializeTest,
     CellboardBoardStatusMinimum) {
    CanBmsMessages *u1 = new CanBmsMessages;
    u1->cellboard_board_status.id =
        CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_ID_MIN;
    u1->cellboard_board_status.balancing =
        CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_BALANCING_MIN;
    u1->cellboard_board_status.errorcancomm =
        CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_ERRORCANCOMM_MIN;
    u1->cellboard_board_status.errorltccomm =
        CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_ERRORLTCCOMM_MIN;
    u1->cellboard_board_status.erroropenwire =
        CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_ERROROPENWIRE_MIN;
    u1->cellboard_board_status.errortempcomm0 =
        CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_ERRORTEMPCOMM0_MIN;
    u1->cellboard_board_status.errortempcomm1 =
        CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_ERRORTEMPCOMM1_MIN;
    u1->cellboard_board_status.errortempcomm2 =
        CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_ERRORTEMPCOMM2_MIN;
    u1->cellboard_board_status.errortempcomm3 =
        CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_ERRORTEMPCOMM3_MIN;
    u1->cellboard_board_status.errortempcomm4 =
        CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_ERRORTEMPCOMM4_MIN;
    u1->cellboard_board_status.errortempcomm5 =
        CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_ERRORTEMPCOMM5_MIN;
    u1->cellboard_board_status.balancingcell0 =
        CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL0_MIN;
    u1->cellboard_board_status.balancingcell1 =
        CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL1_MIN;
    u1->cellboard_board_status.balancingcell2 =
        CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL2_MIN;
    u1->cellboard_board_status.balancingcell3 =
        CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL3_MIN;
    u1->cellboard_board_status.balancingcell4 =
        CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL4_MIN;
    u1->cellboard_board_status.balancingcell5 =
        CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL5_MIN;
    u1->cellboard_board_status.balancingcell6 =
        CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL6_MIN;
    u1->cellboard_board_status.balancingcell7 =
        CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL7_MIN;
    u1->cellboard_board_status.balancingcell8 =
        CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL8_MIN;
    u1->cellboard_board_status.balancingcell9 =
        CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL9_MIN;
    u1->cellboard_board_status.balancingcell10 =
        CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL10_MIN;
    u1->cellboard_board_status.balancingcell11 =
        CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL11_MIN;
    u1->cellboard_board_status.balancingcell12 =
        CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL12_MIN;
    u1->cellboard_board_status.balancingcell13 =
        CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL13_MIN;
    u1->cellboard_board_status.balancingcell14 =
        CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL14_MIN;
    u1->cellboard_board_status.balancingcell15 =
        CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL15_MIN;
    u1->cellboard_board_status.balancingcell16 =
        CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL16_MIN;
    u1->cellboard_board_status.balancingcell17 =
        CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL17_MIN;

    uint8_t *dst_p = new uint8_t[4];
    (void)can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_BOARD_STATUS, u1, dst_p);

    CanBmsMessages *u2 = new CanBmsMessages;
    (void)can_bms_api_deserialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_BOARD_STATUS, dst_p, u2);
    EXPECT_EQ(u1->cellboard_board_status.id,
              u2->cellboard_board_status.id);
    EXPECT_EQ(u1->cellboard_board_status.balancing,
              u2->cellboard_board_status.balancing);
    EXPECT_EQ(u1->cellboard_board_status.errorcancomm,
              u2->cellboard_board_status.errorcancomm);
    EXPECT_EQ(u1->cellboard_board_status.errorltccomm,
              u2->cellboard_board_status.errorltccomm);
    EXPECT_EQ(u1->cellboard_board_status.erroropenwire,
              u2->cellboard_board_status.erroropenwire);
    EXPECT_EQ(u1->cellboard_board_status.errortempcomm0,
              u2->cellboard_board_status.errortempcomm0);
    EXPECT_EQ(u1->cellboard_board_status.errortempcomm1,
              u2->cellboard_board_status.errortempcomm1);
    EXPECT_EQ(u1->cellboard_board_status.errortempcomm2,
              u2->cellboard_board_status.errortempcomm2);
    EXPECT_EQ(u1->cellboard_board_status.errortempcomm3,
              u2->cellboard_board_status.errortempcomm3);
    EXPECT_EQ(u1->cellboard_board_status.errortempcomm4,
              u2->cellboard_board_status.errortempcomm4);
    EXPECT_EQ(u1->cellboard_board_status.errortempcomm5,
              u2->cellboard_board_status.errortempcomm5);
    EXPECT_EQ(u1->cellboard_board_status.balancingcell0,
              u2->cellboard_board_status.balancingcell0);
    EXPECT_EQ(u1->cellboard_board_status.balancingcell1,
              u2->cellboard_board_status.balancingcell1);
    EXPECT_EQ(u1->cellboard_board_status.balancingcell2,
              u2->cellboard_board_status.balancingcell2);
    EXPECT_EQ(u1->cellboard_board_status.balancingcell3,
              u2->cellboard_board_status.balancingcell3);
    EXPECT_EQ(u1->cellboard_board_status.balancingcell4,
              u2->cellboard_board_status.balancingcell4);
    EXPECT_EQ(u1->cellboard_board_status.balancingcell5,
              u2->cellboard_board_status.balancingcell5);
    EXPECT_EQ(u1->cellboard_board_status.balancingcell6,
              u2->cellboard_board_status.balancingcell6);
    EXPECT_EQ(u1->cellboard_board_status.balancingcell7,
              u2->cellboard_board_status.balancingcell7);
    EXPECT_EQ(u1->cellboard_board_status.balancingcell8,
              u2->cellboard_board_status.balancingcell8);
    EXPECT_EQ(u1->cellboard_board_status.balancingcell9,
              u2->cellboard_board_status.balancingcell9);
    EXPECT_EQ(u1->cellboard_board_status.balancingcell10,
              u2->cellboard_board_status.balancingcell10);
    EXPECT_EQ(u1->cellboard_board_status.balancingcell11,
              u2->cellboard_board_status.balancingcell11);
    EXPECT_EQ(u1->cellboard_board_status.balancingcell12,
              u2->cellboard_board_status.balancingcell12);
    EXPECT_EQ(u1->cellboard_board_status.balancingcell13,
              u2->cellboard_board_status.balancingcell13);
    EXPECT_EQ(u1->cellboard_board_status.balancingcell14,
              u2->cellboard_board_status.balancingcell14);
    EXPECT_EQ(u1->cellboard_board_status.balancingcell15,
              u2->cellboard_board_status.balancingcell15);
    EXPECT_EQ(u1->cellboard_board_status.balancingcell16,
              u2->cellboard_board_status.balancingcell16);
    EXPECT_EQ(u1->cellboard_board_status.balancingcell17,
              u2->cellboard_board_status.balancingcell17);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanBmsTestSerializeDeserializeTest,
     CellboardBoardStatusMaximum) {
    CanBmsMessages *u1 = new CanBmsMessages;
    u1->cellboard_board_status.id =
        CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_ID_MAX;
    u1->cellboard_board_status.balancing =
        CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_BALANCING_MAX;
    u1->cellboard_board_status.errorcancomm =
        CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_ERRORCANCOMM_MAX;
    u1->cellboard_board_status.errorltccomm =
        CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_ERRORLTCCOMM_MAX;
    u1->cellboard_board_status.erroropenwire =
        CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_ERROROPENWIRE_MAX;
    u1->cellboard_board_status.errortempcomm0 =
        CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_ERRORTEMPCOMM0_MAX;
    u1->cellboard_board_status.errortempcomm1 =
        CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_ERRORTEMPCOMM1_MAX;
    u1->cellboard_board_status.errortempcomm2 =
        CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_ERRORTEMPCOMM2_MAX;
    u1->cellboard_board_status.errortempcomm3 =
        CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_ERRORTEMPCOMM3_MAX;
    u1->cellboard_board_status.errortempcomm4 =
        CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_ERRORTEMPCOMM4_MAX;
    u1->cellboard_board_status.errortempcomm5 =
        CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_ERRORTEMPCOMM5_MAX;
    u1->cellboard_board_status.balancingcell0 =
        CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL0_MAX;
    u1->cellboard_board_status.balancingcell1 =
        CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL1_MAX;
    u1->cellboard_board_status.balancingcell2 =
        CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL2_MAX;
    u1->cellboard_board_status.balancingcell3 =
        CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL3_MAX;
    u1->cellboard_board_status.balancingcell4 =
        CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL4_MAX;
    u1->cellboard_board_status.balancingcell5 =
        CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL5_MAX;
    u1->cellboard_board_status.balancingcell6 =
        CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL6_MAX;
    u1->cellboard_board_status.balancingcell7 =
        CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL7_MAX;
    u1->cellboard_board_status.balancingcell8 =
        CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL8_MAX;
    u1->cellboard_board_status.balancingcell9 =
        CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL9_MAX;
    u1->cellboard_board_status.balancingcell10 =
        CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL10_MAX;
    u1->cellboard_board_status.balancingcell11 =
        CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL11_MAX;
    u1->cellboard_board_status.balancingcell12 =
        CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL12_MAX;
    u1->cellboard_board_status.balancingcell13 =
        CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL13_MAX;
    u1->cellboard_board_status.balancingcell14 =
        CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL14_MAX;
    u1->cellboard_board_status.balancingcell15 =
        CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL15_MAX;
    u1->cellboard_board_status.balancingcell16 =
        CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL16_MAX;
    u1->cellboard_board_status.balancingcell17 =
        CAN_BMS_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL17_MAX;

    uint8_t *dst_p = new uint8_t[4];
    (void)can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_BOARD_STATUS, u1, dst_p);

    CanBmsMessages *u2 = new CanBmsMessages;
    (void)can_bms_api_deserialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_BOARD_STATUS, dst_p, u2);
    EXPECT_EQ(u1->cellboard_board_status.id,
              u2->cellboard_board_status.id);
    EXPECT_EQ(u1->cellboard_board_status.balancing,
              u2->cellboard_board_status.balancing);
    EXPECT_EQ(u1->cellboard_board_status.errorcancomm,
              u2->cellboard_board_status.errorcancomm);
    EXPECT_EQ(u1->cellboard_board_status.errorltccomm,
              u2->cellboard_board_status.errorltccomm);
    EXPECT_EQ(u1->cellboard_board_status.erroropenwire,
              u2->cellboard_board_status.erroropenwire);
    EXPECT_EQ(u1->cellboard_board_status.errortempcomm0,
              u2->cellboard_board_status.errortempcomm0);
    EXPECT_EQ(u1->cellboard_board_status.errortempcomm1,
              u2->cellboard_board_status.errortempcomm1);
    EXPECT_EQ(u1->cellboard_board_status.errortempcomm2,
              u2->cellboard_board_status.errortempcomm2);
    EXPECT_EQ(u1->cellboard_board_status.errortempcomm3,
              u2->cellboard_board_status.errortempcomm3);
    EXPECT_EQ(u1->cellboard_board_status.errortempcomm4,
              u2->cellboard_board_status.errortempcomm4);
    EXPECT_EQ(u1->cellboard_board_status.errortempcomm5,
              u2->cellboard_board_status.errortempcomm5);
    EXPECT_EQ(u1->cellboard_board_status.balancingcell0,
              u2->cellboard_board_status.balancingcell0);
    EXPECT_EQ(u1->cellboard_board_status.balancingcell1,
              u2->cellboard_board_status.balancingcell1);
    EXPECT_EQ(u1->cellboard_board_status.balancingcell2,
              u2->cellboard_board_status.balancingcell2);
    EXPECT_EQ(u1->cellboard_board_status.balancingcell3,
              u2->cellboard_board_status.balancingcell3);
    EXPECT_EQ(u1->cellboard_board_status.balancingcell4,
              u2->cellboard_board_status.balancingcell4);
    EXPECT_EQ(u1->cellboard_board_status.balancingcell5,
              u2->cellboard_board_status.balancingcell5);
    EXPECT_EQ(u1->cellboard_board_status.balancingcell6,
              u2->cellboard_board_status.balancingcell6);
    EXPECT_EQ(u1->cellboard_board_status.balancingcell7,
              u2->cellboard_board_status.balancingcell7);
    EXPECT_EQ(u1->cellboard_board_status.balancingcell8,
              u2->cellboard_board_status.balancingcell8);
    EXPECT_EQ(u1->cellboard_board_status.balancingcell9,
              u2->cellboard_board_status.balancingcell9);
    EXPECT_EQ(u1->cellboard_board_status.balancingcell10,
              u2->cellboard_board_status.balancingcell10);
    EXPECT_EQ(u1->cellboard_board_status.balancingcell11,
              u2->cellboard_board_status.balancingcell11);
    EXPECT_EQ(u1->cellboard_board_status.balancingcell12,
              u2->cellboard_board_status.balancingcell12);
    EXPECT_EQ(u1->cellboard_board_status.balancingcell13,
              u2->cellboard_board_status.balancingcell13);
    EXPECT_EQ(u1->cellboard_board_status.balancingcell14,
              u2->cellboard_board_status.balancingcell14);
    EXPECT_EQ(u1->cellboard_board_status.balancingcell15,
              u2->cellboard_board_status.balancingcell15);
    EXPECT_EQ(u1->cellboard_board_status.balancingcell16,
              u2->cellboard_board_status.balancingcell16);
    EXPECT_EQ(u1->cellboard_board_status.balancingcell17,
              u2->cellboard_board_status.balancingcell17);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanBmsTestSerializeDeserializeTest,
     CellboardBoardStatusUnderflowTest) {
    CanBmsMessages *u1 = new CanBmsMessages;

    uint8_t *dst_p = new uint8_t[4];
    (void)can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_BOARD_STATUS, u1, dst_p);

    CanBmsMessages *u2 = new CanBmsMessages;
    (void)can_bms_api_deserialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_BOARD_STATUS, dst_p, u2);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanBmsTestSerializeDeserializeTest,
     CellboardBoardStatusOverflowTest) {
    CanBmsMessages *u1 = new CanBmsMessages;

    uint8_t *dst_p = new uint8_t[4];
    (void)can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_BOARD_STATUS, u1, dst_p);

    CanBmsMessages *u2 = new CanBmsMessages;
    (void)can_bms_api_deserialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_BOARD_STATUS, dst_p, u2);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanBmsTestSerializeDeserializeTest,
     CellboardBoardStatusMiddleValueTest) {
    CanBmsMessages *u1 = new CanBmsMessages;

    uint8_t *dst_p = new uint8_t[4];
    (void)can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_BOARD_STATUS, u1, dst_p);

    CanBmsMessages *u2 = new CanBmsMessages;
    (void)can_bms_api_deserialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_BOARD_STATUS, dst_p, u2);

    delete u2;
    delete[] dst_p;
    delete u1;
}

int main(int argc, char **argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();

    return 0;
}
