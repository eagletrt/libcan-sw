#include <gtest/gtest.h>
#include "bms/can-bms-api.h"
#include "bms/can-bms-api.c"

#define BMS_NETWORK_TEST_MINUS_ONE (-1)
#define BMS_NETWORK_TEST_ERROR (BMS_NETWORK_TEST_MINUS_ONE)
#define BMS_NETWORK_TEST_INVALID (BMS_NETWORK_TEST_MINUS_ONE)
#define BMS_NETWORK_TEST_UNDER_RANGE (BMS_NETWORK_TEST_MINUS_ONE)

#define BMS_NETWORK_TEST_FLOAT_ZERO (0.f)
#define BMS_NETWORK_TEST_INT8_ZERO (static_cast<int8_t>(0))
#define BMS_NETWORK_TEST_UINT8_ZERO (static_cast<uint8_t>(0))
#define BMS_NETWORK_TEST_INT16_ZERO (static_cast<int16_t>(0))
#define BMS_NETWORK_TEST_UINT16_ZERO (static_cast<uint16_t>(0))
#define BMS_NETWORK_TEST_INT32_ZERO (static_cast<int32_t>(0))
#define BMS_NETWORK_TEST_UINT32_ZERO (static_cast<uint32_t>(0))
#define BMS_NETWORK_TEST_INT64_ZERO (static_cast<int64_t>(0))
#define BMS_NETWORK_TEST_UINT64_ZERO (static_cast<uint64_t>(0))

#define BMS_NETWORK_TEST_CELLBOARD_FLASH_ID_MIN (BMS_NETWORK_TEST_UINT8_ZERO)
#define BMS_NETWORK_TEST_CELLBOARD_VERSION_ID_MIN (BMS_NETWORK_TEST_UINT8_ZERO)
#define BMS_NETWORK_TEST_CELLBOARD_VERSION_BUILDTIME_S_MIN (BMS_NETWORK_TEST_UINT32_ZERO)
#define BMS_NETWORK_TEST_CELLBOARD_VERSION_CANLIBBUILDTIME_S_MIN (BMS_NETWORK_TEST_UINT32_ZERO)
#define BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_ID_MIN (BMS_NETWORK_TEST_UINT8_ZERO)
#define BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_STARTINDEX_MIN (BMS_NETWORK_TEST_UINT8_ZERO)
#define BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_FIRST_V_MIN (BMS_NETWORK_TEST_FLOAT_ZERO)
#define BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_SECOND_V_MIN (BMS_NETWORK_TEST_FLOAT_ZERO)
#define BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_THIRD_V_MIN (BMS_NETWORK_TEST_FLOAT_ZERO)
#define BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_INFO_ID_MIN (BMS_NETWORK_TEST_UINT8_ZERO)
#define BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_INFO_MIN_V_MIN (BMS_NETWORK_TEST_FLOAT_ZERO)
#define BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_INFO_MAX_V_MIN (BMS_NETWORK_TEST_FLOAT_ZERO)
#define BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_INFO_AVERAGE_V_MIN (BMS_NETWORK_TEST_FLOAT_ZERO)
#define BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_ID_MIN (BMS_NETWORK_TEST_UINT8_ZERO)
#define BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_STARTINDEX_MIN (BMS_NETWORK_TEST_UINT8_ZERO)
#define BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_FIRST_C_MIN (-20.0f)
#define BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_SECOND_C_MIN (-20.0f)
#define BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_THIRD_C_MIN (-20.0f)
#define BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_FOURTH_C_MIN (-20.0f)
#define BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_ID_MIN (BMS_NETWORK_TEST_UINT8_ZERO)
#define BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_MIN_C_MIN (-20.0f)
#define BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_MAX_C_MIN (-20.0f)
#define BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_AVERAGE_C_MIN (-20.0f)
#define BMS_NETWORK_TEST_CELLBOARD_SET_BALANCING_STATUS_TARGET_MIN (BMS_NETWORK_TEST_UINT16_ZERO)
#define BMS_NETWORK_TEST_CELLBOARD_SET_BALANCING_STATUS_THRESHOLD_MIN (BMS_NETWORK_TEST_UINT16_ZERO)
#define BMS_NETWORK_TEST_CELLBOARD_SET_BALANCING_STATUS_BALANCINGSTATUS_MIN (BMS_NETWORK_TEST_UINT8_ZERO)
#define BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_ID_MIN (BMS_NETWORK_TEST_UINT8_ZERO)
#define BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_BALANCING_MIN (BMS_NETWORK_TEST_UINT8_ZERO)
#define BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_ERRORCANCOMM_MIN (BMS_NETWORK_TEST_UINT8_ZERO)
#define BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_ERRORLTCCOMM_MIN (BMS_NETWORK_TEST_UINT8_ZERO)
#define BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_ERROROPENWIRE_MIN (BMS_NETWORK_TEST_UINT8_ZERO)
#define BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_ERRORTEMPCOMM0_MIN (BMS_NETWORK_TEST_UINT8_ZERO)
#define BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_ERRORTEMPCOMM1_MIN (BMS_NETWORK_TEST_UINT8_ZERO)
#define BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_ERRORTEMPCOMM2_MIN (BMS_NETWORK_TEST_UINT8_ZERO)
#define BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_ERRORTEMPCOMM3_MIN (BMS_NETWORK_TEST_UINT8_ZERO)
#define BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_ERRORTEMPCOMM4_MIN (BMS_NETWORK_TEST_UINT8_ZERO)
#define BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_ERRORTEMPCOMM5_MIN (BMS_NETWORK_TEST_UINT8_ZERO)
#define BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL0_MIN (BMS_NETWORK_TEST_UINT8_ZERO)
#define BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL1_MIN (BMS_NETWORK_TEST_UINT8_ZERO)
#define BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL2_MIN (BMS_NETWORK_TEST_UINT8_ZERO)
#define BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL3_MIN (BMS_NETWORK_TEST_UINT8_ZERO)
#define BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL4_MIN (BMS_NETWORK_TEST_UINT8_ZERO)
#define BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL5_MIN (BMS_NETWORK_TEST_UINT8_ZERO)
#define BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL6_MIN (BMS_NETWORK_TEST_UINT8_ZERO)
#define BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL7_MIN (BMS_NETWORK_TEST_UINT8_ZERO)
#define BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL8_MIN (BMS_NETWORK_TEST_UINT8_ZERO)
#define BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL9_MIN (BMS_NETWORK_TEST_UINT8_ZERO)
#define BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL10_MIN (BMS_NETWORK_TEST_UINT8_ZERO)
#define BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL11_MIN (BMS_NETWORK_TEST_UINT8_ZERO)
#define BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL12_MIN (BMS_NETWORK_TEST_UINT8_ZERO)
#define BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL13_MIN (BMS_NETWORK_TEST_UINT8_ZERO)
#define BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL14_MIN (BMS_NETWORK_TEST_UINT8_ZERO)
#define BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL15_MIN (BMS_NETWORK_TEST_UINT8_ZERO)
#define BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL16_MIN (BMS_NETWORK_TEST_UINT8_ZERO)
#define BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL17_MIN (BMS_NETWORK_TEST_UINT8_ZERO)

#define BMS_NETWORK_TEST_CELLBOARD_FLASH_ID_MAX (BMS_NETWORK_TEST_UINT8_ZERO)
#define BMS_NETWORK_TEST_CELLBOARD_VERSION_ID_MAX (BMS_NETWORK_TEST_UINT8_ZERO)
#define BMS_NETWORK_TEST_CELLBOARD_VERSION_BUILDTIME_S_MAX (static_cast<uint32_t>(536870911))
#define BMS_NETWORK_TEST_CELLBOARD_VERSION_CANLIBBUILDTIME_S_MAX (static_cast<uint32_t>(4294967295))
#define BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_ID_MAX (BMS_NETWORK_TEST_UINT8_ZERO)
#define BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_STARTINDEX_MAX (static_cast<uint8_t>(255))
#define BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_FIRST_V_MAX (5.0f)
#define BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_SECOND_V_MAX (5.0f)
#define BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_THIRD_V_MAX (5.0f)
#define BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_INFO_ID_MAX (BMS_NETWORK_TEST_UINT8_ZERO)
#define BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_INFO_MIN_V_MAX (5.0f)
#define BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_INFO_MAX_V_MAX (5.0f)
#define BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_INFO_AVERAGE_V_MAX (5.0f)
#define BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_ID_MAX (BMS_NETWORK_TEST_UINT8_ZERO)
#define BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_STARTINDEX_MAX (static_cast<uint8_t>(255))
#define BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_FIRST_C_MAX (80.0f)
#define BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_SECOND_C_MAX (80.0f)
#define BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_THIRD_C_MAX (80.0f)
#define BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_FOURTH_C_MAX (80.0f)
#define BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_ID_MAX (BMS_NETWORK_TEST_UINT8_ZERO)
#define BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_MIN_C_MAX (80.0f)
#define BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_MAX_C_MAX (80.0f)
#define BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_AVERAGE_C_MAX (80.0f)
#define BMS_NETWORK_TEST_CELLBOARD_SET_BALANCING_STATUS_TARGET_MAX (static_cast<uint16_t>(65535))
#define BMS_NETWORK_TEST_CELLBOARD_SET_BALANCING_STATUS_THRESHOLD_MAX (static_cast<uint16_t>(65535))
#define BMS_NETWORK_TEST_CELLBOARD_SET_BALANCING_STATUS_BALANCINGSTATUS_MAX (BMS_NETWORK_TEST_UINT8_ZERO)
#define BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_ID_MAX (BMS_NETWORK_TEST_UINT8_ZERO)
#define BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_BALANCING_MAX (BMS_NETWORK_TEST_UINT8_ZERO)
#define BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_ERRORCANCOMM_MAX (static_cast<uint8_t>(1))
#define BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_ERRORLTCCOMM_MAX (static_cast<uint8_t>(1))
#define BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_ERROROPENWIRE_MAX (static_cast<uint8_t>(1))
#define BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_ERRORTEMPCOMM0_MAX (static_cast<uint8_t>(1))
#define BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_ERRORTEMPCOMM1_MAX (static_cast<uint8_t>(1))
#define BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_ERRORTEMPCOMM2_MAX (static_cast<uint8_t>(1))
#define BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_ERRORTEMPCOMM3_MAX (static_cast<uint8_t>(1))
#define BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_ERRORTEMPCOMM4_MAX (static_cast<uint8_t>(1))
#define BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_ERRORTEMPCOMM5_MAX (static_cast<uint8_t>(1))
#define BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL0_MAX (static_cast<uint8_t>(1))
#define BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL1_MAX (static_cast<uint8_t>(1))
#define BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL2_MAX (static_cast<uint8_t>(1))
#define BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL3_MAX (static_cast<uint8_t>(1))
#define BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL4_MAX (static_cast<uint8_t>(1))
#define BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL5_MAX (static_cast<uint8_t>(1))
#define BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL6_MAX (static_cast<uint8_t>(1))
#define BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL7_MAX (static_cast<uint8_t>(1))
#define BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL8_MAX (static_cast<uint8_t>(1))
#define BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL9_MAX (static_cast<uint8_t>(1))
#define BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL10_MAX (static_cast<uint8_t>(1))
#define BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL11_MAX (static_cast<uint8_t>(1))
#define BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL12_MAX (static_cast<uint8_t>(1))
#define BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL13_MAX (static_cast<uint8_t>(1))
#define BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL14_MAX (static_cast<uint8_t>(1))
#define BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL15_MAX (static_cast<uint8_t>(1))
#define BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL16_MAX (static_cast<uint8_t>(1))
#define BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL17_MAX (static_cast<uint8_t>(1))

#define BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_FIRST_V_TOLERANCE (0.0012332112332112332f)
#define BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_SECOND_V_TOLERANCE (0.0012332112332112332f)
#define BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_THIRD_V_TOLERANCE (0.0012332112332112332f)
#define BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_INFO_MIN_V_TOLERANCE (0.0012332112332112332f)
#define BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_INFO_MAX_V_TOLERANCE (0.0012332112332112332f)
#define BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_INFO_AVERAGE_V_TOLERANCE (0.0012332112332112332f)
#define BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_FIRST_C_TOLERANCE (0.024664224664224663f)
#define BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_SECOND_C_TOLERANCE (0.024664224664224663f)
#define BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_THIRD_C_TOLERANCE (0.024664224664224663f)
#define BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_FOURTH_C_TOLERANCE (0.024664224664224663f)
#define BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_MIN_C_TOLERANCE (0.024664224664224663f)
#define BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_MAX_C_TOLERANCE (0.024664224664224663f)
#define BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_AVERAGE_C_TOLERANCE (0.024664224664224663f)

TEST(BmsNetworkTestIdIsValidTest,
     CellboardFlashIdTest) {
    EXPECT_TRUE(can_bms_api_id_is_valid(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_FLASH)));
}
TEST(BmsNetworkTestIdIsValidTest,
     CellboardOpenbltTx0IdTest) {
    EXPECT_TRUE(can_bms_api_id_is_valid(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_TX_0)));
}
TEST(BmsNetworkTestIdIsValidTest,
     CellboardOpenbltRx0IdTest) {
    EXPECT_TRUE(can_bms_api_id_is_valid(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_RX_0)));
}
TEST(BmsNetworkTestIdIsValidTest,
     CellboardOpenbltTx1IdTest) {
    EXPECT_TRUE(can_bms_api_id_is_valid(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_TX_1)));
}
TEST(BmsNetworkTestIdIsValidTest,
     CellboardOpenbltRx1IdTest) {
    EXPECT_TRUE(can_bms_api_id_is_valid(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_RX_1)));
}
TEST(BmsNetworkTestIdIsValidTest,
     CellboardOpenbltTx2IdTest) {
    EXPECT_TRUE(can_bms_api_id_is_valid(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_TX_2)));
}
TEST(BmsNetworkTestIdIsValidTest,
     CellboardOpenbltRx2IdTest) {
    EXPECT_TRUE(can_bms_api_id_is_valid(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_RX_2)));
}
TEST(BmsNetworkTestIdIsValidTest,
     CellboardOpenbltTx3IdTest) {
    EXPECT_TRUE(can_bms_api_id_is_valid(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_TX_3)));
}
TEST(BmsNetworkTestIdIsValidTest,
     CellboardOpenbltRx3IdTest) {
    EXPECT_TRUE(can_bms_api_id_is_valid(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_RX_3)));
}
TEST(BmsNetworkTestIdIsValidTest,
     CellboardOpenbltTx4IdTest) {
    EXPECT_TRUE(can_bms_api_id_is_valid(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_TX_4)));
}
TEST(BmsNetworkTestIdIsValidTest,
     CellboardOpenbltRx4IdTest) {
    EXPECT_TRUE(can_bms_api_id_is_valid(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_RX_4)));
}
TEST(BmsNetworkTestIdIsValidTest,
     CellboardOpenbltTx5IdTest) {
    EXPECT_TRUE(can_bms_api_id_is_valid(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_TX_5)));
}
TEST(BmsNetworkTestIdIsValidTest,
     CellboardOpenbltRx5IdTest) {
    EXPECT_TRUE(can_bms_api_id_is_valid(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_RX_5)));
}
TEST(BmsNetworkTestIdIsValidTest,
     CellboardVersionIdTest) {
    EXPECT_TRUE(can_bms_api_id_is_valid(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_VERSION)));
}
TEST(BmsNetworkTestIdIsValidTest,
     CellboardVoltagesIdTest) {
    EXPECT_TRUE(can_bms_api_id_is_valid(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_VOLTAGES)));
}
TEST(BmsNetworkTestIdIsValidTest,
     CellboardVoltagesInfoIdTest) {
    EXPECT_TRUE(can_bms_api_id_is_valid(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_VOLTAGES_INFO)));
}
TEST(BmsNetworkTestIdIsValidTest,
     CellboardTemperaturesIdTest) {
    EXPECT_TRUE(can_bms_api_id_is_valid(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_TEMPERATURES)));
}
TEST(BmsNetworkTestIdIsValidTest,
     CellboardTemperaturesInfoIdTest) {
    EXPECT_TRUE(can_bms_api_id_is_valid(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_TEMPERATURES_INFO)));
}
TEST(BmsNetworkTestIdIsValidTest,
     CellboardSetBalancingStatusIdTest) {
    EXPECT_TRUE(can_bms_api_id_is_valid(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_SET_BALANCING_STATUS)));
}
TEST(BmsNetworkTestIdIsValidTest,
     CellboardBoardStatusIdTest) {
    EXPECT_TRUE(can_bms_api_id_is_valid(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_BOARD_STATUS)));
}
TEST(BmsNetworkTestIdIsValidTest,
     BmsNetworkTestInvalidIdTest) {
    EXPECT_FALSE(can_bms_api_id_is_valid(static_cast<enum CanBmsMessageFrameId>(BMS_NETWORK_TEST_INVALID)));
}

TEST(BmsNetworkTestIndexIsValidTest,
     CellboardFlashIndexTest) {
    EXPECT_TRUE(can_bms_api_index_is_valid(CAN_BMS_MESSAGE_INDEX_CELLBOARD_FLASH));
}
TEST(BmsNetworkTestIndexIsValidTest,
     CellboardOpenbltTx0IndexTest) {
    EXPECT_TRUE(can_bms_api_index_is_valid(CAN_BMS_MESSAGE_INDEX_CELLBOARD_OPENBLT_TX_0));
}
TEST(BmsNetworkTestIndexIsValidTest,
     CellboardOpenbltRx0IndexTest) {
    EXPECT_TRUE(can_bms_api_index_is_valid(CAN_BMS_MESSAGE_INDEX_CELLBOARD_OPENBLT_RX_0));
}
TEST(BmsNetworkTestIndexIsValidTest,
     CellboardOpenbltTx1IndexTest) {
    EXPECT_TRUE(can_bms_api_index_is_valid(CAN_BMS_MESSAGE_INDEX_CELLBOARD_OPENBLT_TX_1));
}
TEST(BmsNetworkTestIndexIsValidTest,
     CellboardOpenbltRx1IndexTest) {
    EXPECT_TRUE(can_bms_api_index_is_valid(CAN_BMS_MESSAGE_INDEX_CELLBOARD_OPENBLT_RX_1));
}
TEST(BmsNetworkTestIndexIsValidTest,
     CellboardOpenbltTx2IndexTest) {
    EXPECT_TRUE(can_bms_api_index_is_valid(CAN_BMS_MESSAGE_INDEX_CELLBOARD_OPENBLT_TX_2));
}
TEST(BmsNetworkTestIndexIsValidTest,
     CellboardOpenbltRx2IndexTest) {
    EXPECT_TRUE(can_bms_api_index_is_valid(CAN_BMS_MESSAGE_INDEX_CELLBOARD_OPENBLT_RX_2));
}
TEST(BmsNetworkTestIndexIsValidTest,
     CellboardOpenbltTx3IndexTest) {
    EXPECT_TRUE(can_bms_api_index_is_valid(CAN_BMS_MESSAGE_INDEX_CELLBOARD_OPENBLT_TX_3));
}
TEST(BmsNetworkTestIndexIsValidTest,
     CellboardOpenbltRx3IndexTest) {
    EXPECT_TRUE(can_bms_api_index_is_valid(CAN_BMS_MESSAGE_INDEX_CELLBOARD_OPENBLT_RX_3));
}
TEST(BmsNetworkTestIndexIsValidTest,
     CellboardOpenbltTx4IndexTest) {
    EXPECT_TRUE(can_bms_api_index_is_valid(CAN_BMS_MESSAGE_INDEX_CELLBOARD_OPENBLT_TX_4));
}
TEST(BmsNetworkTestIndexIsValidTest,
     CellboardOpenbltRx4IndexTest) {
    EXPECT_TRUE(can_bms_api_index_is_valid(CAN_BMS_MESSAGE_INDEX_CELLBOARD_OPENBLT_RX_4));
}
TEST(BmsNetworkTestIndexIsValidTest,
     CellboardOpenbltTx5IndexTest) {
    EXPECT_TRUE(can_bms_api_index_is_valid(CAN_BMS_MESSAGE_INDEX_CELLBOARD_OPENBLT_TX_5));
}
TEST(BmsNetworkTestIndexIsValidTest,
     CellboardOpenbltRx5IndexTest) {
    EXPECT_TRUE(can_bms_api_index_is_valid(CAN_BMS_MESSAGE_INDEX_CELLBOARD_OPENBLT_RX_5));
}
TEST(BmsNetworkTestIndexIsValidTest,
     CellboardVersionIndexTest) {
    EXPECT_TRUE(can_bms_api_index_is_valid(CAN_BMS_MESSAGE_INDEX_CELLBOARD_VERSION));
}
TEST(BmsNetworkTestIndexIsValidTest,
     CellboardVoltagesIndexTest) {
    EXPECT_TRUE(can_bms_api_index_is_valid(CAN_BMS_MESSAGE_INDEX_CELLBOARD_VOLTAGES));
}
TEST(BmsNetworkTestIndexIsValidTest,
     CellboardVoltagesInfoIndexTest) {
    EXPECT_TRUE(can_bms_api_index_is_valid(CAN_BMS_MESSAGE_INDEX_CELLBOARD_VOLTAGES_INFO));
}
TEST(BmsNetworkTestIndexIsValidTest,
     CellboardTemperaturesIndexTest) {
    EXPECT_TRUE(can_bms_api_index_is_valid(CAN_BMS_MESSAGE_INDEX_CELLBOARD_TEMPERATURES));
}
TEST(BmsNetworkTestIndexIsValidTest,
     CellboardTemperaturesInfoIndexTest) {
    EXPECT_TRUE(can_bms_api_index_is_valid(CAN_BMS_MESSAGE_INDEX_CELLBOARD_TEMPERATURES_INFO));
}
TEST(BmsNetworkTestIndexIsValidTest,
     CellboardSetBalancingStatusIndexTest) {
    EXPECT_TRUE(can_bms_api_index_is_valid(CAN_BMS_MESSAGE_INDEX_CELLBOARD_SET_BALANCING_STATUS));
}
TEST(BmsNetworkTestIndexIsValidTest,
     CellboardBoardStatusIndexTest) {
    EXPECT_TRUE(can_bms_api_index_is_valid(CAN_BMS_MESSAGE_INDEX_CELLBOARD_BOARD_STATUS));
}
TEST(BmsNetworkTestIndexIsValidTest,
     BmsNetworkTestUnderRangeTest) {
    EXPECT_FALSE(can_bms_api_index_is_valid(static_cast<enum CanBmsMessageIndex>(BMS_NETWORK_TEST_UNDER_RANGE)));
}
TEST(BmsNetworkTestIndexIsValidTest,
     BmsNetworkTestOverRangeTest) {
    EXPECT_FALSE(can_bms_api_index_is_valid(CAN_BMS_MESSAGE_COUNT));
}

TEST(BmsNetworkTestIndexFromIdTest,
     CellboardFlashIdTest) {
    EXPECT_EQ(can_bms_api_index_from_id(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_FLASH)),
              CAN_BMS_MESSAGE_INDEX_CELLBOARD_FLASH);
}
TEST(BmsNetworkTestIndexFromIdTest,
     CellboardOpenbltTx0IdTest) {
    EXPECT_EQ(can_bms_api_index_from_id(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_TX_0)),
              CAN_BMS_MESSAGE_INDEX_CELLBOARD_OPENBLT_TX_0);
}
TEST(BmsNetworkTestIndexFromIdTest,
     CellboardOpenbltRx0IdTest) {
    EXPECT_EQ(can_bms_api_index_from_id(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_RX_0)),
              CAN_BMS_MESSAGE_INDEX_CELLBOARD_OPENBLT_RX_0);
}
TEST(BmsNetworkTestIndexFromIdTest,
     CellboardOpenbltTx1IdTest) {
    EXPECT_EQ(can_bms_api_index_from_id(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_TX_1)),
              CAN_BMS_MESSAGE_INDEX_CELLBOARD_OPENBLT_TX_1);
}
TEST(BmsNetworkTestIndexFromIdTest,
     CellboardOpenbltRx1IdTest) {
    EXPECT_EQ(can_bms_api_index_from_id(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_RX_1)),
              CAN_BMS_MESSAGE_INDEX_CELLBOARD_OPENBLT_RX_1);
}
TEST(BmsNetworkTestIndexFromIdTest,
     CellboardOpenbltTx2IdTest) {
    EXPECT_EQ(can_bms_api_index_from_id(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_TX_2)),
              CAN_BMS_MESSAGE_INDEX_CELLBOARD_OPENBLT_TX_2);
}
TEST(BmsNetworkTestIndexFromIdTest,
     CellboardOpenbltRx2IdTest) {
    EXPECT_EQ(can_bms_api_index_from_id(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_RX_2)),
              CAN_BMS_MESSAGE_INDEX_CELLBOARD_OPENBLT_RX_2);
}
TEST(BmsNetworkTestIndexFromIdTest,
     CellboardOpenbltTx3IdTest) {
    EXPECT_EQ(can_bms_api_index_from_id(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_TX_3)),
              CAN_BMS_MESSAGE_INDEX_CELLBOARD_OPENBLT_TX_3);
}
TEST(BmsNetworkTestIndexFromIdTest,
     CellboardOpenbltRx3IdTest) {
    EXPECT_EQ(can_bms_api_index_from_id(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_RX_3)),
              CAN_BMS_MESSAGE_INDEX_CELLBOARD_OPENBLT_RX_3);
}
TEST(BmsNetworkTestIndexFromIdTest,
     CellboardOpenbltTx4IdTest) {
    EXPECT_EQ(can_bms_api_index_from_id(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_TX_4)),
              CAN_BMS_MESSAGE_INDEX_CELLBOARD_OPENBLT_TX_4);
}
TEST(BmsNetworkTestIndexFromIdTest,
     CellboardOpenbltRx4IdTest) {
    EXPECT_EQ(can_bms_api_index_from_id(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_RX_4)),
              CAN_BMS_MESSAGE_INDEX_CELLBOARD_OPENBLT_RX_4);
}
TEST(BmsNetworkTestIndexFromIdTest,
     CellboardOpenbltTx5IdTest) {
    EXPECT_EQ(can_bms_api_index_from_id(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_TX_5)),
              CAN_BMS_MESSAGE_INDEX_CELLBOARD_OPENBLT_TX_5);
}
TEST(BmsNetworkTestIndexFromIdTest,
     CellboardOpenbltRx5IdTest) {
    EXPECT_EQ(can_bms_api_index_from_id(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_RX_5)),
              CAN_BMS_MESSAGE_INDEX_CELLBOARD_OPENBLT_RX_5);
}
TEST(BmsNetworkTestIndexFromIdTest,
     CellboardVersionIdTest) {
    EXPECT_EQ(can_bms_api_index_from_id(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_VERSION)),
              CAN_BMS_MESSAGE_INDEX_CELLBOARD_VERSION);
}
TEST(BmsNetworkTestIndexFromIdTest,
     CellboardVoltagesIdTest) {
    EXPECT_EQ(can_bms_api_index_from_id(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_VOLTAGES)),
              CAN_BMS_MESSAGE_INDEX_CELLBOARD_VOLTAGES);
}
TEST(BmsNetworkTestIndexFromIdTest,
     CellboardVoltagesInfoIdTest) {
    EXPECT_EQ(can_bms_api_index_from_id(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_VOLTAGES_INFO)),
              CAN_BMS_MESSAGE_INDEX_CELLBOARD_VOLTAGES_INFO);
}
TEST(BmsNetworkTestIndexFromIdTest,
     CellboardTemperaturesIdTest) {
    EXPECT_EQ(can_bms_api_index_from_id(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_TEMPERATURES)),
              CAN_BMS_MESSAGE_INDEX_CELLBOARD_TEMPERATURES);
}
TEST(BmsNetworkTestIndexFromIdTest,
     CellboardTemperaturesInfoIdTest) {
    EXPECT_EQ(can_bms_api_index_from_id(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_TEMPERATURES_INFO)),
              CAN_BMS_MESSAGE_INDEX_CELLBOARD_TEMPERATURES_INFO);
}
TEST(BmsNetworkTestIndexFromIdTest,
     CellboardSetBalancingStatusIdTest) {
    EXPECT_EQ(can_bms_api_index_from_id(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_SET_BALANCING_STATUS)),
              CAN_BMS_MESSAGE_INDEX_CELLBOARD_SET_BALANCING_STATUS);
}
TEST(BmsNetworkTestIndexFromIdTest,
     CellboardBoardStatusIdTest) {
    EXPECT_EQ(can_bms_api_index_from_id(static_cast<enum CanBmsMessageFrameId>(CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_BOARD_STATUS)),
              CAN_BMS_MESSAGE_INDEX_CELLBOARD_BOARD_STATUS);
}
TEST(BmsNetworkTestIndexFromIdTest,
     BmsNetworkTestInvalidIdTest) {
    EXPECT_EQ(can_bms_api_index_from_id(static_cast<enum CanBmsMessageFrameId>(BMS_NETWORK_TEST_INVALID)),
              BMS_NETWORK_TEST_ERROR);
}

TEST(BmsNetworkTestIdFromIndexTest,
     CellboardFlashIndexTest) {
    EXPECT_EQ(can_bms_api_id_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_FLASH),
              CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_FLASH);
}
TEST(BmsNetworkTestIdFromIndexTest,
     CellboardOpenbltTx0IndexTest) {
    EXPECT_EQ(can_bms_api_id_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_OPENBLT_TX_0),
              CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_TX_0);
}
TEST(BmsNetworkTestIdFromIndexTest,
     CellboardOpenbltRx0IndexTest) {
    EXPECT_EQ(can_bms_api_id_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_OPENBLT_RX_0),
              CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_RX_0);
}
TEST(BmsNetworkTestIdFromIndexTest,
     CellboardOpenbltTx1IndexTest) {
    EXPECT_EQ(can_bms_api_id_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_OPENBLT_TX_1),
              CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_TX_1);
}
TEST(BmsNetworkTestIdFromIndexTest,
     CellboardOpenbltRx1IndexTest) {
    EXPECT_EQ(can_bms_api_id_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_OPENBLT_RX_1),
              CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_RX_1);
}
TEST(BmsNetworkTestIdFromIndexTest,
     CellboardOpenbltTx2IndexTest) {
    EXPECT_EQ(can_bms_api_id_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_OPENBLT_TX_2),
              CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_TX_2);
}
TEST(BmsNetworkTestIdFromIndexTest,
     CellboardOpenbltRx2IndexTest) {
    EXPECT_EQ(can_bms_api_id_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_OPENBLT_RX_2),
              CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_RX_2);
}
TEST(BmsNetworkTestIdFromIndexTest,
     CellboardOpenbltTx3IndexTest) {
    EXPECT_EQ(can_bms_api_id_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_OPENBLT_TX_3),
              CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_TX_3);
}
TEST(BmsNetworkTestIdFromIndexTest,
     CellboardOpenbltRx3IndexTest) {
    EXPECT_EQ(can_bms_api_id_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_OPENBLT_RX_3),
              CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_RX_3);
}
TEST(BmsNetworkTestIdFromIndexTest,
     CellboardOpenbltTx4IndexTest) {
    EXPECT_EQ(can_bms_api_id_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_OPENBLT_TX_4),
              CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_TX_4);
}
TEST(BmsNetworkTestIdFromIndexTest,
     CellboardOpenbltRx4IndexTest) {
    EXPECT_EQ(can_bms_api_id_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_OPENBLT_RX_4),
              CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_RX_4);
}
TEST(BmsNetworkTestIdFromIndexTest,
     CellboardOpenbltTx5IndexTest) {
    EXPECT_EQ(can_bms_api_id_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_OPENBLT_TX_5),
              CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_TX_5);
}
TEST(BmsNetworkTestIdFromIndexTest,
     CellboardOpenbltRx5IndexTest) {
    EXPECT_EQ(can_bms_api_id_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_OPENBLT_RX_5),
              CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_RX_5);
}
TEST(BmsNetworkTestIdFromIndexTest,
     CellboardVersionIndexTest) {
    EXPECT_EQ(can_bms_api_id_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_VERSION),
              CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_VERSION);
}
TEST(BmsNetworkTestIdFromIndexTest,
     CellboardVoltagesIndexTest) {
    EXPECT_EQ(can_bms_api_id_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_VOLTAGES),
              CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_VOLTAGES);
}
TEST(BmsNetworkTestIdFromIndexTest,
     CellboardVoltagesInfoIndexTest) {
    EXPECT_EQ(can_bms_api_id_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_VOLTAGES_INFO),
              CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_VOLTAGES_INFO);
}
TEST(BmsNetworkTestIdFromIndexTest,
     CellboardTemperaturesIndexTest) {
    EXPECT_EQ(can_bms_api_id_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_TEMPERATURES),
              CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_TEMPERATURES);
}
TEST(BmsNetworkTestIdFromIndexTest,
     CellboardTemperaturesInfoIndexTest) {
    EXPECT_EQ(can_bms_api_id_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_TEMPERATURES_INFO),
              CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_TEMPERATURES_INFO);
}
TEST(BmsNetworkTestIdFromIndexTest,
     CellboardSetBalancingStatusIndexTest) {
    EXPECT_EQ(can_bms_api_id_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_SET_BALANCING_STATUS),
              CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_SET_BALANCING_STATUS);
}
TEST(BmsNetworkTestIdFromIndexTest,
     CellboardBoardStatusIndexTest) {
    EXPECT_EQ(can_bms_api_id_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_BOARD_STATUS),
              CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_BOARD_STATUS);
}
TEST(BmsNetworkTestIdFromIndexTest,
     BmsNetworkTestUnderRangeTest) {
    EXPECT_EQ(can_bms_api_id_from_index(static_cast<enum CanBmsMessageIndex>(BMS_NETWORK_TEST_UNDER_RANGE)),
              BMS_NETWORK_TEST_ERROR);
}
TEST(BmsNetworkTestIdFromIndexTest,
     BmsNetworkTestOverRangeTest) {
    EXPECT_EQ(can_bms_api_id_from_index(CAN_BMS_MESSAGE_COUNT),
              BMS_NETWORK_TEST_ERROR);
}

TEST(BmsNetworkTestEncodeDecodeTest,
     CellboardVoltagesFirstVEncodeDecodeMinimumTest) {
    EXPECT_NEAR(prv_cellboard_voltages_first_v_decode(prv_cellboard_voltages_first_v_encode(BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_FIRST_V_MIN)),
                BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_FIRST_V_MIN,
                BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_FIRST_V_TOLERANCE);
}
TEST(BmsNetworkTestEncodeDecodeTest,
     CellboardVoltagesFirstVEncodeDecodeMaximumTest) {
    EXPECT_NEAR(prv_cellboard_voltages_first_v_decode(prv_cellboard_voltages_first_v_encode(BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_FIRST_V_MAX)),
                BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_FIRST_V_MAX,
                BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_FIRST_V_TOLERANCE);
}
TEST(BmsNetworkTestEncodeDecodeTest,
     CellboardVoltagesFirstVEncodeDecodeOverflowTest) {
    EXPECT_NEAR(prv_cellboard_voltages_first_v_decode(prv_cellboard_voltages_first_v_encode(BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_FIRST_V_MAX + 0.001221001221001221f)),
                BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_FIRST_V_MAX,
                BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_FIRST_V_TOLERANCE);
}
TEST(BmsNetworkTestEncodeDecodeTest,
     CellboardVoltagesSecondVEncodeDecodeMinimumTest) {
    EXPECT_NEAR(prv_cellboard_voltages_second_v_decode(prv_cellboard_voltages_second_v_encode(BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_SECOND_V_MIN)),
                BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_SECOND_V_MIN,
                BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_SECOND_V_TOLERANCE);
}
TEST(BmsNetworkTestEncodeDecodeTest,
     CellboardVoltagesSecondVEncodeDecodeMaximumTest) {
    EXPECT_NEAR(prv_cellboard_voltages_second_v_decode(prv_cellboard_voltages_second_v_encode(BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_SECOND_V_MAX)),
                BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_SECOND_V_MAX,
                BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_SECOND_V_TOLERANCE);
}
TEST(BmsNetworkTestEncodeDecodeTest,
     CellboardVoltagesSecondVEncodeDecodeOverflowTest) {
    EXPECT_NEAR(prv_cellboard_voltages_second_v_decode(prv_cellboard_voltages_second_v_encode(BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_SECOND_V_MAX + 0.001221001221001221f)),
                BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_SECOND_V_MAX,
                BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_SECOND_V_TOLERANCE);
}
TEST(BmsNetworkTestEncodeDecodeTest,
     CellboardVoltagesThirdVEncodeDecodeMinimumTest) {
    EXPECT_NEAR(prv_cellboard_voltages_third_v_decode(prv_cellboard_voltages_third_v_encode(BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_THIRD_V_MIN)),
                BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_THIRD_V_MIN,
                BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_THIRD_V_TOLERANCE);
}
TEST(BmsNetworkTestEncodeDecodeTest,
     CellboardVoltagesThirdVEncodeDecodeMaximumTest) {
    EXPECT_NEAR(prv_cellboard_voltages_third_v_decode(prv_cellboard_voltages_third_v_encode(BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_THIRD_V_MAX)),
                BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_THIRD_V_MAX,
                BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_THIRD_V_TOLERANCE);
}
TEST(BmsNetworkTestEncodeDecodeTest,
     CellboardVoltagesThirdVEncodeDecodeOverflowTest) {
    EXPECT_NEAR(prv_cellboard_voltages_third_v_decode(prv_cellboard_voltages_third_v_encode(BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_THIRD_V_MAX + 0.001221001221001221f)),
                BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_THIRD_V_MAX,
                BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_THIRD_V_TOLERANCE);
}
TEST(BmsNetworkTestEncodeDecodeTest,
     CellboardVoltagesInfoMinVEncodeDecodeMinimumTest) {
    EXPECT_NEAR(prv_cellboard_voltages_info_min_v_decode(prv_cellboard_voltages_info_min_v_encode(BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_INFO_MIN_V_MIN)),
                BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_INFO_MIN_V_MIN,
                BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_INFO_MIN_V_TOLERANCE);
}
TEST(BmsNetworkTestEncodeDecodeTest,
     CellboardVoltagesInfoMinVEncodeDecodeMaximumTest) {
    EXPECT_NEAR(prv_cellboard_voltages_info_min_v_decode(prv_cellboard_voltages_info_min_v_encode(BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_INFO_MIN_V_MAX)),
                BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_INFO_MIN_V_MAX,
                BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_INFO_MIN_V_TOLERANCE);
}
TEST(BmsNetworkTestEncodeDecodeTest,
     CellboardVoltagesInfoMinVEncodeDecodeOverflowTest) {
    EXPECT_NEAR(prv_cellboard_voltages_info_min_v_decode(prv_cellboard_voltages_info_min_v_encode(BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_INFO_MIN_V_MAX + 0.001221001221001221f)),
                BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_INFO_MIN_V_MAX,
                BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_INFO_MIN_V_TOLERANCE);
}
TEST(BmsNetworkTestEncodeDecodeTest,
     CellboardVoltagesInfoMaxVEncodeDecodeMinimumTest) {
    EXPECT_NEAR(prv_cellboard_voltages_info_max_v_decode(prv_cellboard_voltages_info_max_v_encode(BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_INFO_MAX_V_MIN)),
                BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_INFO_MAX_V_MIN,
                BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_INFO_MAX_V_TOLERANCE);
}
TEST(BmsNetworkTestEncodeDecodeTest,
     CellboardVoltagesInfoMaxVEncodeDecodeMaximumTest) {
    EXPECT_NEAR(prv_cellboard_voltages_info_max_v_decode(prv_cellboard_voltages_info_max_v_encode(BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_INFO_MAX_V_MAX)),
                BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_INFO_MAX_V_MAX,
                BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_INFO_MAX_V_TOLERANCE);
}
TEST(BmsNetworkTestEncodeDecodeTest,
     CellboardVoltagesInfoMaxVEncodeDecodeOverflowTest) {
    EXPECT_NEAR(prv_cellboard_voltages_info_max_v_decode(prv_cellboard_voltages_info_max_v_encode(BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_INFO_MAX_V_MAX + 0.001221001221001221f)),
                BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_INFO_MAX_V_MAX,
                BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_INFO_MAX_V_TOLERANCE);
}
TEST(BmsNetworkTestEncodeDecodeTest,
     CellboardVoltagesInfoAverageVEncodeDecodeMinimumTest) {
    EXPECT_NEAR(prv_cellboard_voltages_info_average_v_decode(prv_cellboard_voltages_info_average_v_encode(BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_INFO_AVERAGE_V_MIN)),
                BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_INFO_AVERAGE_V_MIN,
                BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_INFO_AVERAGE_V_TOLERANCE);
}
TEST(BmsNetworkTestEncodeDecodeTest,
     CellboardVoltagesInfoAverageVEncodeDecodeMaximumTest) {
    EXPECT_NEAR(prv_cellboard_voltages_info_average_v_decode(prv_cellboard_voltages_info_average_v_encode(BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_INFO_AVERAGE_V_MAX)),
                BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_INFO_AVERAGE_V_MAX,
                BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_INFO_AVERAGE_V_TOLERANCE);
}
TEST(BmsNetworkTestEncodeDecodeTest,
     CellboardVoltagesInfoAverageVEncodeDecodeOverflowTest) {
    EXPECT_NEAR(prv_cellboard_voltages_info_average_v_decode(prv_cellboard_voltages_info_average_v_encode(BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_INFO_AVERAGE_V_MAX + 0.001221001221001221f)),
                BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_INFO_AVERAGE_V_MAX,
                BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_INFO_AVERAGE_V_TOLERANCE);
}
TEST(BmsNetworkTestEncodeDecodeTest,
     CellboardTemperaturesFirstCEncodeDecodeMinimumTest) {
    EXPECT_NEAR(prv_cellboard_temperatures_first_c_decode(prv_cellboard_temperatures_first_c_encode(BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_FIRST_C_MIN)),
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_FIRST_C_MIN,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_FIRST_C_TOLERANCE);
}
TEST(BmsNetworkTestEncodeDecodeTest,
     CellboardTemperaturesFirstCEncodeDecodeMaximumTest) {
    EXPECT_NEAR(prv_cellboard_temperatures_first_c_decode(prv_cellboard_temperatures_first_c_encode(BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_FIRST_C_MAX)),
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_FIRST_C_MAX,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_FIRST_C_TOLERANCE);
}
TEST(BmsNetworkTestEncodeDecodeTest,
     CellboardTemperaturesFirstCEncodeDecodeUnderflowTest) {
    EXPECT_NEAR(prv_cellboard_temperatures_first_c_decode(prv_cellboard_temperatures_first_c_encode(BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_FIRST_C_MIN - 0.02442002442002442f)),
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_FIRST_C_MIN,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_FIRST_C_TOLERANCE);
}
TEST(BmsNetworkTestEncodeDecodeTest,
     CellboardTemperaturesFirstCEncodeDecodeOverflowTest) {
    EXPECT_NEAR(prv_cellboard_temperatures_first_c_decode(prv_cellboard_temperatures_first_c_encode(BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_FIRST_C_MAX + 0.02442002442002442f)),
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_FIRST_C_MAX,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_FIRST_C_TOLERANCE);
}
TEST(BmsNetworkTestEncodeDecodeTest,
     CellboardTemperaturesFirstCEncodeDecodeMiddleValueTest) {
    EXPECT_NEAR(prv_cellboard_temperatures_first_c_decode(prv_cellboard_temperatures_first_c_encode(30.0f)),
                30.0f,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_FIRST_C_TOLERANCE);
}
TEST(BmsNetworkTestEncodeDecodeTest,
     CellboardTemperaturesSecondCEncodeDecodeMinimumTest) {
    EXPECT_NEAR(prv_cellboard_temperatures_second_c_decode(prv_cellboard_temperatures_second_c_encode(BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_SECOND_C_MIN)),
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_SECOND_C_MIN,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_SECOND_C_TOLERANCE);
}
TEST(BmsNetworkTestEncodeDecodeTest,
     CellboardTemperaturesSecondCEncodeDecodeMaximumTest) {
    EXPECT_NEAR(prv_cellboard_temperatures_second_c_decode(prv_cellboard_temperatures_second_c_encode(BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_SECOND_C_MAX)),
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_SECOND_C_MAX,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_SECOND_C_TOLERANCE);
}
TEST(BmsNetworkTestEncodeDecodeTest,
     CellboardTemperaturesSecondCEncodeDecodeUnderflowTest) {
    EXPECT_NEAR(prv_cellboard_temperatures_second_c_decode(prv_cellboard_temperatures_second_c_encode(BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_SECOND_C_MIN - 0.02442002442002442f)),
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_SECOND_C_MIN,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_SECOND_C_TOLERANCE);
}
TEST(BmsNetworkTestEncodeDecodeTest,
     CellboardTemperaturesSecondCEncodeDecodeOverflowTest) {
    EXPECT_NEAR(prv_cellboard_temperatures_second_c_decode(prv_cellboard_temperatures_second_c_encode(BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_SECOND_C_MAX + 0.02442002442002442f)),
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_SECOND_C_MAX,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_SECOND_C_TOLERANCE);
}
TEST(BmsNetworkTestEncodeDecodeTest,
     CellboardTemperaturesSecondCEncodeDecodeMiddleValueTest) {
    EXPECT_NEAR(prv_cellboard_temperatures_second_c_decode(prv_cellboard_temperatures_second_c_encode(30.0f)),
                30.0f,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_SECOND_C_TOLERANCE);
}
TEST(BmsNetworkTestEncodeDecodeTest,
     CellboardTemperaturesThirdCEncodeDecodeMinimumTest) {
    EXPECT_NEAR(prv_cellboard_temperatures_third_c_decode(prv_cellboard_temperatures_third_c_encode(BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_THIRD_C_MIN)),
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_THIRD_C_MIN,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_THIRD_C_TOLERANCE);
}
TEST(BmsNetworkTestEncodeDecodeTest,
     CellboardTemperaturesThirdCEncodeDecodeMaximumTest) {
    EXPECT_NEAR(prv_cellboard_temperatures_third_c_decode(prv_cellboard_temperatures_third_c_encode(BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_THIRD_C_MAX)),
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_THIRD_C_MAX,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_THIRD_C_TOLERANCE);
}
TEST(BmsNetworkTestEncodeDecodeTest,
     CellboardTemperaturesThirdCEncodeDecodeUnderflowTest) {
    EXPECT_NEAR(prv_cellboard_temperatures_third_c_decode(prv_cellboard_temperatures_third_c_encode(BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_THIRD_C_MIN - 0.02442002442002442f)),
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_THIRD_C_MIN,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_THIRD_C_TOLERANCE);
}
TEST(BmsNetworkTestEncodeDecodeTest,
     CellboardTemperaturesThirdCEncodeDecodeOverflowTest) {
    EXPECT_NEAR(prv_cellboard_temperatures_third_c_decode(prv_cellboard_temperatures_third_c_encode(BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_THIRD_C_MAX + 0.02442002442002442f)),
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_THIRD_C_MAX,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_THIRD_C_TOLERANCE);
}
TEST(BmsNetworkTestEncodeDecodeTest,
     CellboardTemperaturesThirdCEncodeDecodeMiddleValueTest) {
    EXPECT_NEAR(prv_cellboard_temperatures_third_c_decode(prv_cellboard_temperatures_third_c_encode(30.0f)),
                30.0f,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_THIRD_C_TOLERANCE);
}
TEST(BmsNetworkTestEncodeDecodeTest,
     CellboardTemperaturesFourthCEncodeDecodeMinimumTest) {
    EXPECT_NEAR(prv_cellboard_temperatures_fourth_c_decode(prv_cellboard_temperatures_fourth_c_encode(BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_FOURTH_C_MIN)),
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_FOURTH_C_MIN,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_FOURTH_C_TOLERANCE);
}
TEST(BmsNetworkTestEncodeDecodeTest,
     CellboardTemperaturesFourthCEncodeDecodeMaximumTest) {
    EXPECT_NEAR(prv_cellboard_temperatures_fourth_c_decode(prv_cellboard_temperatures_fourth_c_encode(BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_FOURTH_C_MAX)),
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_FOURTH_C_MAX,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_FOURTH_C_TOLERANCE);
}
TEST(BmsNetworkTestEncodeDecodeTest,
     CellboardTemperaturesFourthCEncodeDecodeUnderflowTest) {
    EXPECT_NEAR(prv_cellboard_temperatures_fourth_c_decode(prv_cellboard_temperatures_fourth_c_encode(BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_FOURTH_C_MIN - 0.02442002442002442f)),
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_FOURTH_C_MIN,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_FOURTH_C_TOLERANCE);
}
TEST(BmsNetworkTestEncodeDecodeTest,
     CellboardTemperaturesFourthCEncodeDecodeOverflowTest) {
    EXPECT_NEAR(prv_cellboard_temperatures_fourth_c_decode(prv_cellboard_temperatures_fourth_c_encode(BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_FOURTH_C_MAX + 0.02442002442002442f)),
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_FOURTH_C_MAX,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_FOURTH_C_TOLERANCE);
}
TEST(BmsNetworkTestEncodeDecodeTest,
     CellboardTemperaturesFourthCEncodeDecodeMiddleValueTest) {
    EXPECT_NEAR(prv_cellboard_temperatures_fourth_c_decode(prv_cellboard_temperatures_fourth_c_encode(30.0f)),
                30.0f,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_FOURTH_C_TOLERANCE);
}
TEST(BmsNetworkTestEncodeDecodeTest,
     CellboardTemperaturesInfoMinCEncodeDecodeMinimumTest) {
    EXPECT_NEAR(prv_cellboard_temperatures_info_min_c_decode(prv_cellboard_temperatures_info_min_c_encode(BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_MIN_C_MIN)),
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_MIN_C_MIN,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_MIN_C_TOLERANCE);
}
TEST(BmsNetworkTestEncodeDecodeTest,
     CellboardTemperaturesInfoMinCEncodeDecodeMaximumTest) {
    EXPECT_NEAR(prv_cellboard_temperatures_info_min_c_decode(prv_cellboard_temperatures_info_min_c_encode(BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_MIN_C_MAX)),
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_MIN_C_MAX,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_MIN_C_TOLERANCE);
}
TEST(BmsNetworkTestEncodeDecodeTest,
     CellboardTemperaturesInfoMinCEncodeDecodeUnderflowTest) {
    EXPECT_NEAR(prv_cellboard_temperatures_info_min_c_decode(prv_cellboard_temperatures_info_min_c_encode(BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_MIN_C_MIN - 0.02442002442002442f)),
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_MIN_C_MIN,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_MIN_C_TOLERANCE);
}
TEST(BmsNetworkTestEncodeDecodeTest,
     CellboardTemperaturesInfoMinCEncodeDecodeOverflowTest) {
    EXPECT_NEAR(prv_cellboard_temperatures_info_min_c_decode(prv_cellboard_temperatures_info_min_c_encode(BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_MIN_C_MAX + 0.02442002442002442f)),
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_MIN_C_MAX,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_MIN_C_TOLERANCE);
}
TEST(BmsNetworkTestEncodeDecodeTest,
     CellboardTemperaturesInfoMinCEncodeDecodeMiddleValueTest) {
    EXPECT_NEAR(prv_cellboard_temperatures_info_min_c_decode(prv_cellboard_temperatures_info_min_c_encode(30.0f)),
                30.0f,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_MIN_C_TOLERANCE);
}
TEST(BmsNetworkTestEncodeDecodeTest,
     CellboardTemperaturesInfoMaxCEncodeDecodeMinimumTest) {
    EXPECT_NEAR(prv_cellboard_temperatures_info_max_c_decode(prv_cellboard_temperatures_info_max_c_encode(BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_MAX_C_MIN)),
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_MAX_C_MIN,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_MAX_C_TOLERANCE);
}
TEST(BmsNetworkTestEncodeDecodeTest,
     CellboardTemperaturesInfoMaxCEncodeDecodeMaximumTest) {
    EXPECT_NEAR(prv_cellboard_temperatures_info_max_c_decode(prv_cellboard_temperatures_info_max_c_encode(BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_MAX_C_MAX)),
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_MAX_C_MAX,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_MAX_C_TOLERANCE);
}
TEST(BmsNetworkTestEncodeDecodeTest,
     CellboardTemperaturesInfoMaxCEncodeDecodeUnderflowTest) {
    EXPECT_NEAR(prv_cellboard_temperatures_info_max_c_decode(prv_cellboard_temperatures_info_max_c_encode(BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_MAX_C_MIN - 0.02442002442002442f)),
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_MAX_C_MIN,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_MAX_C_TOLERANCE);
}
TEST(BmsNetworkTestEncodeDecodeTest,
     CellboardTemperaturesInfoMaxCEncodeDecodeOverflowTest) {
    EXPECT_NEAR(prv_cellboard_temperatures_info_max_c_decode(prv_cellboard_temperatures_info_max_c_encode(BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_MAX_C_MAX + 0.02442002442002442f)),
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_MAX_C_MAX,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_MAX_C_TOLERANCE);
}
TEST(BmsNetworkTestEncodeDecodeTest,
     CellboardTemperaturesInfoMaxCEncodeDecodeMiddleValueTest) {
    EXPECT_NEAR(prv_cellboard_temperatures_info_max_c_decode(prv_cellboard_temperatures_info_max_c_encode(30.0f)),
                30.0f,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_MAX_C_TOLERANCE);
}
TEST(BmsNetworkTestEncodeDecodeTest,
     CellboardTemperaturesInfoAverageCEncodeDecodeMinimumTest) {
    EXPECT_NEAR(prv_cellboard_temperatures_info_average_c_decode(prv_cellboard_temperatures_info_average_c_encode(BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_AVERAGE_C_MIN)),
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_AVERAGE_C_MIN,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_AVERAGE_C_TOLERANCE);
}
TEST(BmsNetworkTestEncodeDecodeTest,
     CellboardTemperaturesInfoAverageCEncodeDecodeMaximumTest) {
    EXPECT_NEAR(prv_cellboard_temperatures_info_average_c_decode(prv_cellboard_temperatures_info_average_c_encode(BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_AVERAGE_C_MAX)),
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_AVERAGE_C_MAX,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_AVERAGE_C_TOLERANCE);
}
TEST(BmsNetworkTestEncodeDecodeTest,
     CellboardTemperaturesInfoAverageCEncodeDecodeUnderflowTest) {
    EXPECT_NEAR(prv_cellboard_temperatures_info_average_c_decode(prv_cellboard_temperatures_info_average_c_encode(BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_AVERAGE_C_MIN - 0.02442002442002442f)),
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_AVERAGE_C_MIN,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_AVERAGE_C_TOLERANCE);
}
TEST(BmsNetworkTestEncodeDecodeTest,
     CellboardTemperaturesInfoAverageCEncodeDecodeOverflowTest) {
    EXPECT_NEAR(prv_cellboard_temperatures_info_average_c_decode(prv_cellboard_temperatures_info_average_c_encode(BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_AVERAGE_C_MAX + 0.02442002442002442f)),
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_AVERAGE_C_MAX,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_AVERAGE_C_TOLERANCE);
}
TEST(BmsNetworkTestEncodeDecodeTest,
     CellboardTemperaturesInfoAverageCEncodeDecodeMiddleValueTest) {
    EXPECT_NEAR(prv_cellboard_temperatures_info_average_c_decode(prv_cellboard_temperatures_info_average_c_encode(30.0f)),
                30.0f,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_AVERAGE_C_TOLERANCE);
}

TEST(BmsNetworkTestSerializeDeserializeTest,
     CellboardFlashMinimum) {
    CanBmsMessages *u1 = new CanBmsMessages;
    u1->cellboard_flash.id =
        BMS_NETWORK_TEST_CELLBOARD_FLASH_ID_MIN;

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
TEST(BmsNetworkTestSerializeDeserializeTest,
     CellboardFlashMaximum) {
    CanBmsMessages *u1 = new CanBmsMessages;
    u1->cellboard_flash.id =
        BMS_NETWORK_TEST_CELLBOARD_FLASH_ID_MAX;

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
TEST(BmsNetworkTestSerializeDeserializeTest,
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
TEST(BmsNetworkTestSerializeDeserializeTest,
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
TEST(BmsNetworkTestSerializeDeserializeTest,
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
TEST(BmsNetworkTestSerializeDeserializeTest,
     CellboardVersionMinimum) {
    CanBmsMessages *u1 = new CanBmsMessages;
    u1->cellboard_version.id =
        BMS_NETWORK_TEST_CELLBOARD_VERSION_ID_MIN;
    u1->cellboard_version.buildtime_s =
        BMS_NETWORK_TEST_CELLBOARD_VERSION_BUILDTIME_S_MIN;
    u1->cellboard_version.canlibbuildtime_s =
        BMS_NETWORK_TEST_CELLBOARD_VERSION_CANLIBBUILDTIME_S_MIN;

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
TEST(BmsNetworkTestSerializeDeserializeTest,
     CellboardVersionMaximum) {
    CanBmsMessages *u1 = new CanBmsMessages;
    u1->cellboard_version.id =
        BMS_NETWORK_TEST_CELLBOARD_VERSION_ID_MAX;
    u1->cellboard_version.buildtime_s =
        BMS_NETWORK_TEST_CELLBOARD_VERSION_BUILDTIME_S_MAX;
    u1->cellboard_version.canlibbuildtime_s =
        BMS_NETWORK_TEST_CELLBOARD_VERSION_CANLIBBUILDTIME_S_MAX;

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
TEST(BmsNetworkTestSerializeDeserializeTest,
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
TEST(BmsNetworkTestSerializeDeserializeTest,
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
TEST(BmsNetworkTestSerializeDeserializeTest,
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
TEST(BmsNetworkTestSerializeDeserializeTest,
     CellboardVoltagesMinimum) {
    CanBmsMessages *u1 = new CanBmsMessages;
    u1->cellboard_voltages.id =
        BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_ID_MIN;
    u1->cellboard_voltages.startindex =
        BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_STARTINDEX_MIN;
    u1->cellboard_voltages.first_v =
        BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_FIRST_V_MIN;
    u1->cellboard_voltages.second_v =
        BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_SECOND_V_MIN;
    u1->cellboard_voltages.third_v =
        BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_THIRD_V_MIN;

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
                BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_FIRST_V_TOLERANCE);
    EXPECT_NEAR(u1->cellboard_voltages.second_v,
                u2->cellboard_voltages.second_v,
                BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_SECOND_V_TOLERANCE);
    EXPECT_NEAR(u1->cellboard_voltages.third_v,
                u2->cellboard_voltages.third_v,
                BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_THIRD_V_TOLERANCE);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(BmsNetworkTestSerializeDeserializeTest,
     CellboardVoltagesMaximum) {
    CanBmsMessages *u1 = new CanBmsMessages;
    u1->cellboard_voltages.id =
        BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_ID_MAX;
    u1->cellboard_voltages.startindex =
        BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_STARTINDEX_MAX;
    u1->cellboard_voltages.first_v =
        BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_FIRST_V_MAX;
    u1->cellboard_voltages.second_v =
        BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_SECOND_V_MAX;
    u1->cellboard_voltages.third_v =
        BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_THIRD_V_MAX;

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
                BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_FIRST_V_TOLERANCE);
    EXPECT_NEAR(u1->cellboard_voltages.second_v,
                u2->cellboard_voltages.second_v,
                BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_SECOND_V_TOLERANCE);
    EXPECT_NEAR(u1->cellboard_voltages.third_v,
                u2->cellboard_voltages.third_v,
                BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_THIRD_V_TOLERANCE);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(BmsNetworkTestSerializeDeserializeTest,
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
TEST(BmsNetworkTestSerializeDeserializeTest,
     CellboardVoltagesOverflowTest) {
    CanBmsMessages *u1 = new CanBmsMessages;
    u1->cellboard_voltages.first_v =
        BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_FIRST_V_MAX + 0.001221001221001221f;
    u1->cellboard_voltages.second_v =
        BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_SECOND_V_MAX + 0.001221001221001221f;
    u1->cellboard_voltages.third_v =
        BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_THIRD_V_MAX + 0.001221001221001221f;

    uint8_t *dst_p = new uint8_t[6];
    (void)can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_VOLTAGES, u1, dst_p);

    CanBmsMessages *u2 = new CanBmsMessages;
    (void)can_bms_api_deserialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_VOLTAGES, dst_p, u2);
    EXPECT_NEAR(u2->cellboard_voltages.first_v,
                BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_FIRST_V_MAX,
                BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_FIRST_V_TOLERANCE);
    EXPECT_NEAR(u2->cellboard_voltages.second_v,
                BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_SECOND_V_MAX,
                BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_SECOND_V_TOLERANCE);
    EXPECT_NEAR(u2->cellboard_voltages.third_v,
                BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_THIRD_V_MAX,
                BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_THIRD_V_TOLERANCE);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(BmsNetworkTestSerializeDeserializeTest,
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
TEST(BmsNetworkTestSerializeDeserializeTest,
     CellboardVoltagesInfoMinimum) {
    CanBmsMessages *u1 = new CanBmsMessages;
    u1->cellboard_voltages_info.id =
        BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_INFO_ID_MIN;
    u1->cellboard_voltages_info.min_v =
        BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_INFO_MIN_V_MIN;
    u1->cellboard_voltages_info.max_v =
        BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_INFO_MAX_V_MIN;
    u1->cellboard_voltages_info.average_v =
        BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_INFO_AVERAGE_V_MIN;

    uint8_t *dst_p = new uint8_t[5];
    (void)can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_VOLTAGES_INFO, u1, dst_p);

    CanBmsMessages *u2 = new CanBmsMessages;
    (void)can_bms_api_deserialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_VOLTAGES_INFO, dst_p, u2);
    EXPECT_EQ(u1->cellboard_voltages_info.id,
              u2->cellboard_voltages_info.id);
    EXPECT_NEAR(u1->cellboard_voltages_info.min_v,
                u2->cellboard_voltages_info.min_v,
                BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_INFO_MIN_V_TOLERANCE);
    EXPECT_NEAR(u1->cellboard_voltages_info.max_v,
                u2->cellboard_voltages_info.max_v,
                BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_INFO_MAX_V_TOLERANCE);
    EXPECT_NEAR(u1->cellboard_voltages_info.average_v,
                u2->cellboard_voltages_info.average_v,
                BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_INFO_AVERAGE_V_TOLERANCE);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(BmsNetworkTestSerializeDeserializeTest,
     CellboardVoltagesInfoMaximum) {
    CanBmsMessages *u1 = new CanBmsMessages;
    u1->cellboard_voltages_info.id =
        BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_INFO_ID_MAX;
    u1->cellboard_voltages_info.min_v =
        BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_INFO_MIN_V_MAX;
    u1->cellboard_voltages_info.max_v =
        BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_INFO_MAX_V_MAX;
    u1->cellboard_voltages_info.average_v =
        BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_INFO_AVERAGE_V_MAX;

    uint8_t *dst_p = new uint8_t[5];
    (void)can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_VOLTAGES_INFO, u1, dst_p);

    CanBmsMessages *u2 = new CanBmsMessages;
    (void)can_bms_api_deserialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_VOLTAGES_INFO, dst_p, u2);
    EXPECT_EQ(u1->cellboard_voltages_info.id,
              u2->cellboard_voltages_info.id);
    EXPECT_NEAR(u1->cellboard_voltages_info.min_v,
                u2->cellboard_voltages_info.min_v,
                BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_INFO_MIN_V_TOLERANCE);
    EXPECT_NEAR(u1->cellboard_voltages_info.max_v,
                u2->cellboard_voltages_info.max_v,
                BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_INFO_MAX_V_TOLERANCE);
    EXPECT_NEAR(u1->cellboard_voltages_info.average_v,
                u2->cellboard_voltages_info.average_v,
                BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_INFO_AVERAGE_V_TOLERANCE);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(BmsNetworkTestSerializeDeserializeTest,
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
TEST(BmsNetworkTestSerializeDeserializeTest,
     CellboardVoltagesInfoOverflowTest) {
    CanBmsMessages *u1 = new CanBmsMessages;
    u1->cellboard_voltages_info.min_v =
        BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_INFO_MIN_V_MAX + 0.001221001221001221f;
    u1->cellboard_voltages_info.max_v =
        BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_INFO_MAX_V_MAX + 0.001221001221001221f;
    u1->cellboard_voltages_info.average_v =
        BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_INFO_AVERAGE_V_MAX + 0.001221001221001221f;

    uint8_t *dst_p = new uint8_t[5];
    (void)can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_VOLTAGES_INFO, u1, dst_p);

    CanBmsMessages *u2 = new CanBmsMessages;
    (void)can_bms_api_deserialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_VOLTAGES_INFO, dst_p, u2);
    EXPECT_NEAR(u2->cellboard_voltages_info.min_v,
                BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_INFO_MIN_V_MAX,
                BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_INFO_MIN_V_TOLERANCE);
    EXPECT_NEAR(u2->cellboard_voltages_info.max_v,
                BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_INFO_MAX_V_MAX,
                BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_INFO_MAX_V_TOLERANCE);
    EXPECT_NEAR(u2->cellboard_voltages_info.average_v,
                BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_INFO_AVERAGE_V_MAX,
                BMS_NETWORK_TEST_CELLBOARD_VOLTAGES_INFO_AVERAGE_V_TOLERANCE);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(BmsNetworkTestSerializeDeserializeTest,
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
TEST(BmsNetworkTestSerializeDeserializeTest,
     CellboardTemperaturesMinimum) {
    CanBmsMessages *u1 = new CanBmsMessages;
    u1->cellboard_temperatures.id =
        BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_ID_MIN;
    u1->cellboard_temperatures.startindex =
        BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_STARTINDEX_MIN;
    u1->cellboard_temperatures.first_c =
        BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_FIRST_C_MIN;
    u1->cellboard_temperatures.second_c =
        BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_SECOND_C_MIN;
    u1->cellboard_temperatures.third_c =
        BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_THIRD_C_MIN;
    u1->cellboard_temperatures.fourth_c =
        BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_FOURTH_C_MIN;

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
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_FIRST_C_TOLERANCE);
    EXPECT_NEAR(u1->cellboard_temperatures.second_c,
                u2->cellboard_temperatures.second_c,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_SECOND_C_TOLERANCE);
    EXPECT_NEAR(u1->cellboard_temperatures.third_c,
                u2->cellboard_temperatures.third_c,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_THIRD_C_TOLERANCE);
    EXPECT_NEAR(u1->cellboard_temperatures.fourth_c,
                u2->cellboard_temperatures.fourth_c,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_FOURTH_C_TOLERANCE);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(BmsNetworkTestSerializeDeserializeTest,
     CellboardTemperaturesMaximum) {
    CanBmsMessages *u1 = new CanBmsMessages;
    u1->cellboard_temperatures.id =
        BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_ID_MAX;
    u1->cellboard_temperatures.startindex =
        BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_STARTINDEX_MAX;
    u1->cellboard_temperatures.first_c =
        BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_FIRST_C_MAX;
    u1->cellboard_temperatures.second_c =
        BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_SECOND_C_MAX;
    u1->cellboard_temperatures.third_c =
        BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_THIRD_C_MAX;
    u1->cellboard_temperatures.fourth_c =
        BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_FOURTH_C_MAX;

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
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_FIRST_C_TOLERANCE);
    EXPECT_NEAR(u1->cellboard_temperatures.second_c,
                u2->cellboard_temperatures.second_c,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_SECOND_C_TOLERANCE);
    EXPECT_NEAR(u1->cellboard_temperatures.third_c,
                u2->cellboard_temperatures.third_c,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_THIRD_C_TOLERANCE);
    EXPECT_NEAR(u1->cellboard_temperatures.fourth_c,
                u2->cellboard_temperatures.fourth_c,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_FOURTH_C_TOLERANCE);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(BmsNetworkTestSerializeDeserializeTest,
     CellboardTemperaturesUnderflowTest) {
    CanBmsMessages *u1 = new CanBmsMessages;
    u1->cellboard_temperatures.first_c =
        BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_FIRST_C_MIN - 0.02442002442002442f;
    u1->cellboard_temperatures.second_c =
        BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_SECOND_C_MIN - 0.02442002442002442f;
    u1->cellboard_temperatures.third_c =
        BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_THIRD_C_MIN - 0.02442002442002442f;
    u1->cellboard_temperatures.fourth_c =
        BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_FOURTH_C_MIN - 0.02442002442002442f;

    uint8_t *dst_p = new uint8_t[8];
    (void)can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_TEMPERATURES, u1, dst_p);

    CanBmsMessages *u2 = new CanBmsMessages;
    (void)can_bms_api_deserialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_TEMPERATURES, dst_p, u2);
    EXPECT_NEAR(u2->cellboard_temperatures.first_c,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_FIRST_C_MIN,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_FIRST_C_TOLERANCE);
    EXPECT_NEAR(u2->cellboard_temperatures.second_c,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_SECOND_C_MIN,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_SECOND_C_TOLERANCE);
    EXPECT_NEAR(u2->cellboard_temperatures.third_c,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_THIRD_C_MIN,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_THIRD_C_TOLERANCE);
    EXPECT_NEAR(u2->cellboard_temperatures.fourth_c,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_FOURTH_C_MIN,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_FOURTH_C_TOLERANCE);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(BmsNetworkTestSerializeDeserializeTest,
     CellboardTemperaturesOverflowTest) {
    CanBmsMessages *u1 = new CanBmsMessages;
    u1->cellboard_temperatures.first_c =
        BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_FIRST_C_MAX + 0.02442002442002442f;
    u1->cellboard_temperatures.second_c =
        BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_SECOND_C_MAX + 0.02442002442002442f;
    u1->cellboard_temperatures.third_c =
        BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_THIRD_C_MAX + 0.02442002442002442f;
    u1->cellboard_temperatures.fourth_c =
        BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_FOURTH_C_MAX + 0.02442002442002442f;

    uint8_t *dst_p = new uint8_t[8];
    (void)can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_TEMPERATURES, u1, dst_p);

    CanBmsMessages *u2 = new CanBmsMessages;
    (void)can_bms_api_deserialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_TEMPERATURES, dst_p, u2);
    EXPECT_NEAR(u2->cellboard_temperatures.first_c,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_FIRST_C_MAX,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_FIRST_C_TOLERANCE);
    EXPECT_NEAR(u2->cellboard_temperatures.second_c,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_SECOND_C_MAX,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_SECOND_C_TOLERANCE);
    EXPECT_NEAR(u2->cellboard_temperatures.third_c,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_THIRD_C_MAX,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_THIRD_C_TOLERANCE);
    EXPECT_NEAR(u2->cellboard_temperatures.fourth_c,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_FOURTH_C_MAX,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_FOURTH_C_TOLERANCE);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(BmsNetworkTestSerializeDeserializeTest,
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
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_FIRST_C_TOLERANCE);
    EXPECT_NEAR(u1->cellboard_temperatures.second_c,
                u2->cellboard_temperatures.second_c,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_SECOND_C_TOLERANCE);
    EXPECT_NEAR(u1->cellboard_temperatures.third_c,
                u2->cellboard_temperatures.third_c,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_THIRD_C_TOLERANCE);
    EXPECT_NEAR(u1->cellboard_temperatures.fourth_c,
                u2->cellboard_temperatures.fourth_c,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_FOURTH_C_TOLERANCE);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(BmsNetworkTestSerializeDeserializeTest,
     CellboardTemperaturesInfoMinimum) {
    CanBmsMessages *u1 = new CanBmsMessages;
    u1->cellboard_temperatures_info.id =
        BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_ID_MIN;
    u1->cellboard_temperatures_info.min_c =
        BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_MIN_C_MIN;
    u1->cellboard_temperatures_info.max_c =
        BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_MAX_C_MIN;
    u1->cellboard_temperatures_info.average_c =
        BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_AVERAGE_C_MIN;

    uint8_t *dst_p = new uint8_t[5];
    (void)can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_TEMPERATURES_INFO, u1, dst_p);

    CanBmsMessages *u2 = new CanBmsMessages;
    (void)can_bms_api_deserialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_TEMPERATURES_INFO, dst_p, u2);
    EXPECT_EQ(u1->cellboard_temperatures_info.id,
              u2->cellboard_temperatures_info.id);
    EXPECT_NEAR(u1->cellboard_temperatures_info.min_c,
                u2->cellboard_temperatures_info.min_c,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_MIN_C_TOLERANCE);
    EXPECT_NEAR(u1->cellboard_temperatures_info.max_c,
                u2->cellboard_temperatures_info.max_c,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_MAX_C_TOLERANCE);
    EXPECT_NEAR(u1->cellboard_temperatures_info.average_c,
                u2->cellboard_temperatures_info.average_c,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_AVERAGE_C_TOLERANCE);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(BmsNetworkTestSerializeDeserializeTest,
     CellboardTemperaturesInfoMaximum) {
    CanBmsMessages *u1 = new CanBmsMessages;
    u1->cellboard_temperatures_info.id =
        BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_ID_MAX;
    u1->cellboard_temperatures_info.min_c =
        BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_MIN_C_MAX;
    u1->cellboard_temperatures_info.max_c =
        BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_MAX_C_MAX;
    u1->cellboard_temperatures_info.average_c =
        BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_AVERAGE_C_MAX;

    uint8_t *dst_p = new uint8_t[5];
    (void)can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_TEMPERATURES_INFO, u1, dst_p);

    CanBmsMessages *u2 = new CanBmsMessages;
    (void)can_bms_api_deserialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_TEMPERATURES_INFO, dst_p, u2);
    EXPECT_EQ(u1->cellboard_temperatures_info.id,
              u2->cellboard_temperatures_info.id);
    EXPECT_NEAR(u1->cellboard_temperatures_info.min_c,
                u2->cellboard_temperatures_info.min_c,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_MIN_C_TOLERANCE);
    EXPECT_NEAR(u1->cellboard_temperatures_info.max_c,
                u2->cellboard_temperatures_info.max_c,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_MAX_C_TOLERANCE);
    EXPECT_NEAR(u1->cellboard_temperatures_info.average_c,
                u2->cellboard_temperatures_info.average_c,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_AVERAGE_C_TOLERANCE);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(BmsNetworkTestSerializeDeserializeTest,
     CellboardTemperaturesInfoUnderflowTest) {
    CanBmsMessages *u1 = new CanBmsMessages;
    u1->cellboard_temperatures_info.min_c =
        BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_MIN_C_MIN - 0.02442002442002442f;
    u1->cellboard_temperatures_info.max_c =
        BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_MAX_C_MIN - 0.02442002442002442f;
    u1->cellboard_temperatures_info.average_c =
        BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_AVERAGE_C_MIN - 0.02442002442002442f;

    uint8_t *dst_p = new uint8_t[5];
    (void)can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_TEMPERATURES_INFO, u1, dst_p);

    CanBmsMessages *u2 = new CanBmsMessages;
    (void)can_bms_api_deserialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_TEMPERATURES_INFO, dst_p, u2);
    EXPECT_NEAR(u2->cellboard_temperatures_info.min_c,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_MIN_C_MIN,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_MIN_C_TOLERANCE);
    EXPECT_NEAR(u2->cellboard_temperatures_info.max_c,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_MAX_C_MIN,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_MAX_C_TOLERANCE);
    EXPECT_NEAR(u2->cellboard_temperatures_info.average_c,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_AVERAGE_C_MIN,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_AVERAGE_C_TOLERANCE);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(BmsNetworkTestSerializeDeserializeTest,
     CellboardTemperaturesInfoOverflowTest) {
    CanBmsMessages *u1 = new CanBmsMessages;
    u1->cellboard_temperatures_info.min_c =
        BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_MIN_C_MAX + 0.02442002442002442f;
    u1->cellboard_temperatures_info.max_c =
        BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_MAX_C_MAX + 0.02442002442002442f;
    u1->cellboard_temperatures_info.average_c =
        BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_AVERAGE_C_MAX + 0.02442002442002442f;

    uint8_t *dst_p = new uint8_t[5];
    (void)can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_TEMPERATURES_INFO, u1, dst_p);

    CanBmsMessages *u2 = new CanBmsMessages;
    (void)can_bms_api_deserialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_TEMPERATURES_INFO, dst_p, u2);
    EXPECT_NEAR(u2->cellboard_temperatures_info.min_c,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_MIN_C_MAX,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_MIN_C_TOLERANCE);
    EXPECT_NEAR(u2->cellboard_temperatures_info.max_c,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_MAX_C_MAX,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_MAX_C_TOLERANCE);
    EXPECT_NEAR(u2->cellboard_temperatures_info.average_c,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_AVERAGE_C_MAX,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_AVERAGE_C_TOLERANCE);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(BmsNetworkTestSerializeDeserializeTest,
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
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_MIN_C_TOLERANCE);
    EXPECT_NEAR(u1->cellboard_temperatures_info.max_c,
                u2->cellboard_temperatures_info.max_c,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_MAX_C_TOLERANCE);
    EXPECT_NEAR(u1->cellboard_temperatures_info.average_c,
                u2->cellboard_temperatures_info.average_c,
                BMS_NETWORK_TEST_CELLBOARD_TEMPERATURES_INFO_AVERAGE_C_TOLERANCE);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(BmsNetworkTestSerializeDeserializeTest,
     CellboardSetBalancingStatusMinimum) {
    CanBmsMessages *u1 = new CanBmsMessages;
    u1->cellboard_set_balancing_status.target =
        BMS_NETWORK_TEST_CELLBOARD_SET_BALANCING_STATUS_TARGET_MIN;
    u1->cellboard_set_balancing_status.threshold =
        BMS_NETWORK_TEST_CELLBOARD_SET_BALANCING_STATUS_THRESHOLD_MIN;
    u1->cellboard_set_balancing_status.balancingstatus =
        BMS_NETWORK_TEST_CELLBOARD_SET_BALANCING_STATUS_BALANCINGSTATUS_MIN;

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
TEST(BmsNetworkTestSerializeDeserializeTest,
     CellboardSetBalancingStatusMaximum) {
    CanBmsMessages *u1 = new CanBmsMessages;
    u1->cellboard_set_balancing_status.target =
        BMS_NETWORK_TEST_CELLBOARD_SET_BALANCING_STATUS_TARGET_MAX;
    u1->cellboard_set_balancing_status.threshold =
        BMS_NETWORK_TEST_CELLBOARD_SET_BALANCING_STATUS_THRESHOLD_MAX;
    u1->cellboard_set_balancing_status.balancingstatus =
        BMS_NETWORK_TEST_CELLBOARD_SET_BALANCING_STATUS_BALANCINGSTATUS_MAX;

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
TEST(BmsNetworkTestSerializeDeserializeTest,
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
TEST(BmsNetworkTestSerializeDeserializeTest,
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
TEST(BmsNetworkTestSerializeDeserializeTest,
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
TEST(BmsNetworkTestSerializeDeserializeTest,
     CellboardBoardStatusMinimum) {
    CanBmsMessages *u1 = new CanBmsMessages;
    u1->cellboard_board_status.id =
        BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_ID_MIN;
    u1->cellboard_board_status.balancing =
        BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_BALANCING_MIN;
    u1->cellboard_board_status.errorcancomm =
        BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_ERRORCANCOMM_MIN;
    u1->cellboard_board_status.errorltccomm =
        BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_ERRORLTCCOMM_MIN;
    u1->cellboard_board_status.erroropenwire =
        BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_ERROROPENWIRE_MIN;
    u1->cellboard_board_status.errortempcomm0 =
        BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_ERRORTEMPCOMM0_MIN;
    u1->cellboard_board_status.errortempcomm1 =
        BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_ERRORTEMPCOMM1_MIN;
    u1->cellboard_board_status.errortempcomm2 =
        BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_ERRORTEMPCOMM2_MIN;
    u1->cellboard_board_status.errortempcomm3 =
        BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_ERRORTEMPCOMM3_MIN;
    u1->cellboard_board_status.errortempcomm4 =
        BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_ERRORTEMPCOMM4_MIN;
    u1->cellboard_board_status.errortempcomm5 =
        BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_ERRORTEMPCOMM5_MIN;
    u1->cellboard_board_status.balancingcell0 =
        BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL0_MIN;
    u1->cellboard_board_status.balancingcell1 =
        BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL1_MIN;
    u1->cellboard_board_status.balancingcell2 =
        BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL2_MIN;
    u1->cellboard_board_status.balancingcell3 =
        BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL3_MIN;
    u1->cellboard_board_status.balancingcell4 =
        BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL4_MIN;
    u1->cellboard_board_status.balancingcell5 =
        BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL5_MIN;
    u1->cellboard_board_status.balancingcell6 =
        BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL6_MIN;
    u1->cellboard_board_status.balancingcell7 =
        BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL7_MIN;
    u1->cellboard_board_status.balancingcell8 =
        BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL8_MIN;
    u1->cellboard_board_status.balancingcell9 =
        BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL9_MIN;
    u1->cellboard_board_status.balancingcell10 =
        BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL10_MIN;
    u1->cellboard_board_status.balancingcell11 =
        BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL11_MIN;
    u1->cellboard_board_status.balancingcell12 =
        BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL12_MIN;
    u1->cellboard_board_status.balancingcell13 =
        BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL13_MIN;
    u1->cellboard_board_status.balancingcell14 =
        BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL14_MIN;
    u1->cellboard_board_status.balancingcell15 =
        BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL15_MIN;
    u1->cellboard_board_status.balancingcell16 =
        BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL16_MIN;
    u1->cellboard_board_status.balancingcell17 =
        BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL17_MIN;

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
TEST(BmsNetworkTestSerializeDeserializeTest,
     CellboardBoardStatusMaximum) {
    CanBmsMessages *u1 = new CanBmsMessages;
    u1->cellboard_board_status.id =
        BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_ID_MAX;
    u1->cellboard_board_status.balancing =
        BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_BALANCING_MAX;
    u1->cellboard_board_status.errorcancomm =
        BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_ERRORCANCOMM_MAX;
    u1->cellboard_board_status.errorltccomm =
        BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_ERRORLTCCOMM_MAX;
    u1->cellboard_board_status.erroropenwire =
        BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_ERROROPENWIRE_MAX;
    u1->cellboard_board_status.errortempcomm0 =
        BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_ERRORTEMPCOMM0_MAX;
    u1->cellboard_board_status.errortempcomm1 =
        BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_ERRORTEMPCOMM1_MAX;
    u1->cellboard_board_status.errortempcomm2 =
        BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_ERRORTEMPCOMM2_MAX;
    u1->cellboard_board_status.errortempcomm3 =
        BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_ERRORTEMPCOMM3_MAX;
    u1->cellboard_board_status.errortempcomm4 =
        BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_ERRORTEMPCOMM4_MAX;
    u1->cellboard_board_status.errortempcomm5 =
        BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_ERRORTEMPCOMM5_MAX;
    u1->cellboard_board_status.balancingcell0 =
        BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL0_MAX;
    u1->cellboard_board_status.balancingcell1 =
        BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL1_MAX;
    u1->cellboard_board_status.balancingcell2 =
        BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL2_MAX;
    u1->cellboard_board_status.balancingcell3 =
        BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL3_MAX;
    u1->cellboard_board_status.balancingcell4 =
        BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL4_MAX;
    u1->cellboard_board_status.balancingcell5 =
        BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL5_MAX;
    u1->cellboard_board_status.balancingcell6 =
        BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL6_MAX;
    u1->cellboard_board_status.balancingcell7 =
        BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL7_MAX;
    u1->cellboard_board_status.balancingcell8 =
        BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL8_MAX;
    u1->cellboard_board_status.balancingcell9 =
        BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL9_MAX;
    u1->cellboard_board_status.balancingcell10 =
        BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL10_MAX;
    u1->cellboard_board_status.balancingcell11 =
        BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL11_MAX;
    u1->cellboard_board_status.balancingcell12 =
        BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL12_MAX;
    u1->cellboard_board_status.balancingcell13 =
        BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL13_MAX;
    u1->cellboard_board_status.balancingcell14 =
        BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL14_MAX;
    u1->cellboard_board_status.balancingcell15 =
        BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL15_MAX;
    u1->cellboard_board_status.balancingcell16 =
        BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL16_MAX;
    u1->cellboard_board_status.balancingcell17 =
        BMS_NETWORK_TEST_CELLBOARD_BOARD_STATUS_BALANCINGCELL17_MAX;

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
TEST(BmsNetworkTestSerializeDeserializeTest,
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
TEST(BmsNetworkTestSerializeDeserializeTest,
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
TEST(BmsNetworkTestSerializeDeserializeTest,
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
