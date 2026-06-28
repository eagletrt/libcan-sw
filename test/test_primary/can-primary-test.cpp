#include <gtest/gtest.h>
#include "primary/can-primary-api.h"
#include "primary/can-primary-api.c"

#define CAN_PRIMARY_TEST_MINUS_ONE (-1)
#define CAN_PRIMARY_TEST_ERROR (CAN_PRIMARY_TEST_MINUS_ONE)
#define CAN_PRIMARY_TEST_INVALID (CAN_PRIMARY_TEST_MINUS_ONE)
#define CAN_PRIMARY_TEST_UNDER_RANGE (CAN_PRIMARY_TEST_MINUS_ONE)

#define CAN_PRIMARY_TEST_FLOAT_ZERO (0.f)
#define CAN_PRIMARY_TEST_INT8_ZERO (static_cast<int8_t>(0))
#define CAN_PRIMARY_TEST_UINT8_ZERO (static_cast<uint8_t>(0))
#define CAN_PRIMARY_TEST_INT16_ZERO (static_cast<int16_t>(0))
#define CAN_PRIMARY_TEST_UINT16_ZERO (static_cast<uint16_t>(0))
#define CAN_PRIMARY_TEST_INT32_ZERO (static_cast<int32_t>(0))
#define CAN_PRIMARY_TEST_UINT32_ZERO (static_cast<uint32_t>(0))
#define CAN_PRIMARY_TEST_INT64_ZERO (static_cast<int64_t>(0))
#define CAN_PRIMARY_TEST_UINT64_ZERO (static_cast<uint64_t>(0))

#define CAN_PRIMARY_TEST_TELEMETRY_VERSION_BUILDTIME_S_MIN (CAN_PRIMARY_TEST_UINT32_ZERO)
#define CAN_PRIMARY_TEST_TELEMETRY_VERSION_CANLIBBUILDTIME_S_MIN (CAN_PRIMARY_TEST_UINT32_ZERO)
#define CAN_PRIMARY_TEST_TELEMETRY_STATUS_NAME_MIN (CAN_PRIMARY_TEST_UINT8_ZERO)
#define CAN_PRIMARY_TEST_ECU_VERSION_BUILDTIME_S_MIN (CAN_PRIMARY_TEST_UINT32_ZERO)
#define CAN_PRIMARY_TEST_ECU_VERSION_CANLIBBUILDTIME_S_MIN (CAN_PRIMARY_TEST_UINT32_ZERO)
#define CAN_PRIMARY_TEST_ECU_STATUS_NAME_MIN (CAN_PRIMARY_TEST_UINT8_ZERO)
#define CAN_PRIMARY_TEST_ECU_SET_HV_BMS_STATUS_TARGETSTATUS_MIN (CAN_PRIMARY_TEST_UINT8_ZERO)
#define CAN_PRIMARY_TEST_PEDALS_VERSION_BUILDTIME_S_MIN (CAN_PRIMARY_TEST_UINT32_ZERO)
#define CAN_PRIMARY_TEST_PEDALS_VERSION_CANLIBBUILDTIME_S_MIN (CAN_PRIMARY_TEST_UINT32_ZERO)
#define CAN_PRIMARY_TEST_PEDALS_STATUS_NAME_MIN (CAN_PRIMARY_TEST_UINT8_ZERO)
#define CAN_PRIMARY_TEST_PEDALS_APPS_TRAVELFIRST_PCT_MIN (CAN_PRIMARY_TEST_FLOAT_ZERO)
#define CAN_PRIMARY_TEST_PEDALS_APPS_TRAVELSECOND_PCT_MIN (CAN_PRIMARY_TEST_FLOAT_ZERO)
#define CAN_PRIMARY_TEST_PEDALS_APPS_TRAVELTHIRD_PCT_MIN (CAN_PRIMARY_TEST_FLOAT_ZERO)
#define CAN_PRIMARY_TEST_PEDALS_THROTTLE_TRAVEL_PCT_MIN (CAN_PRIMARY_TEST_FLOAT_ZERO)
#define CAN_PRIMARY_TEST_PEDALS_THROTTLE_STATUS_MIN (CAN_PRIMARY_TEST_UINT8_ZERO)
#define CAN_PRIMARY_TEST_PEDALS_BRAKE_TRAVEL_PCT_MIN (CAN_PRIMARY_TEST_FLOAT_ZERO)
#define CAN_PRIMARY_TEST_PEDALS_BRAKE_PRESSUREFRONT_BAR_MIN (CAN_PRIMARY_TEST_FLOAT_ZERO)
#define CAN_PRIMARY_TEST_PEDALS_BRAKE_PRESSUREREAR_BAR_MIN (CAN_PRIMARY_TEST_FLOAT_ZERO)
#define CAN_PRIMARY_TEST_HV_BMS_FLASH_FORWARD_BOOL_MIN (CAN_PRIMARY_TEST_UINT8_ZERO)
#define CAN_PRIMARY_TEST_HV_BMS_FLASH_CELLBOARDID_MIN (CAN_PRIMARY_TEST_UINT8_ZERO)
#define CAN_PRIMARY_TEST_STEERING_WHEEL_VERSION_BUILDTIME_S_MIN (CAN_PRIMARY_TEST_UINT32_ZERO)
#define CAN_PRIMARY_TEST_STEERING_WHEEL_VERSION_CANLIBBUILDTIME_S_MIN (CAN_PRIMARY_TEST_UINT32_ZERO)
#define CAN_PRIMARY_TEST_STEERING_WHEEL_SET_ECU_STATUS_TARGETSTATUS_MIN (CAN_PRIMARY_TEST_UINT8_ZERO)

#define CAN_PRIMARY_TEST_TELEMETRY_VERSION_BUILDTIME_S_MAX (static_cast<uint32_t>(4294967295))
#define CAN_PRIMARY_TEST_TELEMETRY_VERSION_CANLIBBUILDTIME_S_MAX (static_cast<uint32_t>(4294967295))
#define CAN_PRIMARY_TEST_TELEMETRY_STATUS_NAME_MAX (CAN_PRIMARY_TEST_UINT8_ZERO)
#define CAN_PRIMARY_TEST_ECU_VERSION_BUILDTIME_S_MAX (static_cast<uint32_t>(4294967295))
#define CAN_PRIMARY_TEST_ECU_VERSION_CANLIBBUILDTIME_S_MAX (static_cast<uint32_t>(4294967295))
#define CAN_PRIMARY_TEST_ECU_STATUS_NAME_MAX (CAN_PRIMARY_TEST_UINT8_ZERO)
#define CAN_PRIMARY_TEST_ECU_SET_HV_BMS_STATUS_TARGETSTATUS_MAX (CAN_PRIMARY_TEST_UINT8_ZERO)
#define CAN_PRIMARY_TEST_PEDALS_VERSION_BUILDTIME_S_MAX (static_cast<uint32_t>(4294967295))
#define CAN_PRIMARY_TEST_PEDALS_VERSION_CANLIBBUILDTIME_S_MAX (static_cast<uint32_t>(4294967295))
#define CAN_PRIMARY_TEST_PEDALS_STATUS_NAME_MAX (CAN_PRIMARY_TEST_UINT8_ZERO)
#define CAN_PRIMARY_TEST_PEDALS_APPS_TRAVELFIRST_PCT_MAX (1.0f)
#define CAN_PRIMARY_TEST_PEDALS_APPS_TRAVELSECOND_PCT_MAX (1.0f)
#define CAN_PRIMARY_TEST_PEDALS_APPS_TRAVELTHIRD_PCT_MAX (1.0f)
#define CAN_PRIMARY_TEST_PEDALS_THROTTLE_TRAVEL_PCT_MAX (1.0f)
#define CAN_PRIMARY_TEST_PEDALS_THROTTLE_STATUS_MAX (CAN_PRIMARY_TEST_UINT8_ZERO)
#define CAN_PRIMARY_TEST_PEDALS_BRAKE_TRAVEL_PCT_MAX (1.0f)
#define CAN_PRIMARY_TEST_PEDALS_BRAKE_PRESSUREFRONT_BAR_MAX (CAN_PRIMARY_TEST_FLOAT_ZERO)
#define CAN_PRIMARY_TEST_PEDALS_BRAKE_PRESSUREREAR_BAR_MAX (CAN_PRIMARY_TEST_FLOAT_ZERO)
#define CAN_PRIMARY_TEST_HV_BMS_FLASH_FORWARD_BOOL_MAX (CAN_PRIMARY_TEST_UINT8_ZERO)
#define CAN_PRIMARY_TEST_HV_BMS_FLASH_CELLBOARDID_MAX (CAN_PRIMARY_TEST_UINT8_ZERO)
#define CAN_PRIMARY_TEST_STEERING_WHEEL_VERSION_BUILDTIME_S_MAX (static_cast<uint32_t>(4294967295))
#define CAN_PRIMARY_TEST_STEERING_WHEEL_VERSION_CANLIBBUILDTIME_S_MAX (static_cast<uint32_t>(4294967295))
#define CAN_PRIMARY_TEST_STEERING_WHEEL_SET_ECU_STATUS_TARGETSTATUS_MAX (CAN_PRIMARY_TEST_UINT8_ZERO)

#define CAN_PRIMARY_TEST_PEDALS_APPS_TRAVELFIRST_PCT_TOLERANCE (0.0101f)
#define CAN_PRIMARY_TEST_PEDALS_APPS_TRAVELSECOND_PCT_TOLERANCE (0.0101f)
#define CAN_PRIMARY_TEST_PEDALS_APPS_TRAVELTHIRD_PCT_TOLERANCE (0.0101f)
#define CAN_PRIMARY_TEST_PEDALS_THROTTLE_TRAVEL_PCT_TOLERANCE (0.0101f)
#define CAN_PRIMARY_TEST_PEDALS_BRAKE_TRAVEL_PCT_TOLERANCE (0.0101f)
#define CAN_PRIMARY_TEST_PEDALS_BRAKE_PRESSUREFRONT_BAR_TOLERANCE (0.00101f)
#define CAN_PRIMARY_TEST_PEDALS_BRAKE_PRESSUREREAR_BAR_TOLERANCE (0.00101f)

TEST(CanPrimaryTestIdIsValidTest,
     TelemetryVersionIdTest) {
    EXPECT_TRUE(can_primary_api_id_is_valid(static_cast<enum CanPrimaryMessageFrameId>(CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRY_VERSION)));
}
TEST(CanPrimaryTestIdIsValidTest,
     TelemetryStatusIdTest) {
    EXPECT_TRUE(can_primary_api_id_is_valid(static_cast<enum CanPrimaryMessageFrameId>(CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRY_STATUS)));
}
TEST(CanPrimaryTestIdIsValidTest,
     EcuVersionIdTest) {
    EXPECT_TRUE(can_primary_api_id_is_valid(static_cast<enum CanPrimaryMessageFrameId>(CAN_PRIMARY_MESSAGE_FRAME_ID_ECU_VERSION)));
}
TEST(CanPrimaryTestIdIsValidTest,
     EcuStatusIdTest) {
    EXPECT_TRUE(can_primary_api_id_is_valid(static_cast<enum CanPrimaryMessageFrameId>(CAN_PRIMARY_MESSAGE_FRAME_ID_ECU_STATUS)));
}
TEST(CanPrimaryTestIdIsValidTest,
     EcuSetHvBmsStatusIdTest) {
    EXPECT_TRUE(can_primary_api_id_is_valid(static_cast<enum CanPrimaryMessageFrameId>(CAN_PRIMARY_MESSAGE_FRAME_ID_ECU_SET_HV_BMS_STATUS)));
}
TEST(CanPrimaryTestIdIsValidTest,
     PedalsVersionIdTest) {
    EXPECT_TRUE(can_primary_api_id_is_valid(static_cast<enum CanPrimaryMessageFrameId>(CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALS_VERSION)));
}
TEST(CanPrimaryTestIdIsValidTest,
     PedalsStatusIdTest) {
    EXPECT_TRUE(can_primary_api_id_is_valid(static_cast<enum CanPrimaryMessageFrameId>(CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALS_STATUS)));
}
TEST(CanPrimaryTestIdIsValidTest,
     PedalsAppsIdTest) {
    EXPECT_TRUE(can_primary_api_id_is_valid(static_cast<enum CanPrimaryMessageFrameId>(CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALS_APPS)));
}
TEST(CanPrimaryTestIdIsValidTest,
     PedalsThrottleIdTest) {
    EXPECT_TRUE(can_primary_api_id_is_valid(static_cast<enum CanPrimaryMessageFrameId>(CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALS_THROTTLE)));
}
TEST(CanPrimaryTestIdIsValidTest,
     PedalsBrakeIdTest) {
    EXPECT_TRUE(can_primary_api_id_is_valid(static_cast<enum CanPrimaryMessageFrameId>(CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALS_BRAKE)));
}
TEST(CanPrimaryTestIdIsValidTest,
     HvBmsFlashIdTest) {
    EXPECT_TRUE(can_primary_api_id_is_valid(static_cast<enum CanPrimaryMessageFrameId>(CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_FLASH)));
}
TEST(CanPrimaryTestIdIsValidTest,
     HvBmsMainboardTxIdTest) {
    EXPECT_TRUE(can_primary_api_id_is_valid(static_cast<enum CanPrimaryMessageFrameId>(CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_MAINBOARD_TX)));
}
TEST(CanPrimaryTestIdIsValidTest,
     HvBmsMainboardRxIdTest) {
    EXPECT_TRUE(can_primary_api_id_is_valid(static_cast<enum CanPrimaryMessageFrameId>(CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_MAINBOARD_RX)));
}
TEST(CanPrimaryTestIdIsValidTest,
     HvBmsCellboardOpenbltTx0IdTest) {
    EXPECT_TRUE(can_primary_api_id_is_valid(static_cast<enum CanPrimaryMessageFrameId>(CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_OPENBLT_TX_0)));
}
TEST(CanPrimaryTestIdIsValidTest,
     HvBmsCellboardOpenbltRx0IdTest) {
    EXPECT_TRUE(can_primary_api_id_is_valid(static_cast<enum CanPrimaryMessageFrameId>(CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_OPENBLT_RX_0)));
}
TEST(CanPrimaryTestIdIsValidTest,
     HvBmsCellboardOpenbltTx1IdTest) {
    EXPECT_TRUE(can_primary_api_id_is_valid(static_cast<enum CanPrimaryMessageFrameId>(CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_OPENBLT_TX_1)));
}
TEST(CanPrimaryTestIdIsValidTest,
     HvBmsCellboardOpenbltRx1IdTest) {
    EXPECT_TRUE(can_primary_api_id_is_valid(static_cast<enum CanPrimaryMessageFrameId>(CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_OPENBLT_RX_1)));
}
TEST(CanPrimaryTestIdIsValidTest,
     HvBmsCellboardOpenbltTx2IdTest) {
    EXPECT_TRUE(can_primary_api_id_is_valid(static_cast<enum CanPrimaryMessageFrameId>(CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_OPENBLT_TX_2)));
}
TEST(CanPrimaryTestIdIsValidTest,
     HvBmsCellboardOpenbltRx2IdTest) {
    EXPECT_TRUE(can_primary_api_id_is_valid(static_cast<enum CanPrimaryMessageFrameId>(CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_OPENBLT_RX_2)));
}
TEST(CanPrimaryTestIdIsValidTest,
     HvBmsCellboardOpenbltTx3IdTest) {
    EXPECT_TRUE(can_primary_api_id_is_valid(static_cast<enum CanPrimaryMessageFrameId>(CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_OPENBLT_TX_3)));
}
TEST(CanPrimaryTestIdIsValidTest,
     HvBmsCellboardOpenbltRx3IdTest) {
    EXPECT_TRUE(can_primary_api_id_is_valid(static_cast<enum CanPrimaryMessageFrameId>(CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_OPENBLT_RX_3)));
}
TEST(CanPrimaryTestIdIsValidTest,
     HvBmsCellboardOpenbltTx4IdTest) {
    EXPECT_TRUE(can_primary_api_id_is_valid(static_cast<enum CanPrimaryMessageFrameId>(CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_OPENBLT_TX_4)));
}
TEST(CanPrimaryTestIdIsValidTest,
     HvBmsCellboardOpenbltRx4IdTest) {
    EXPECT_TRUE(can_primary_api_id_is_valid(static_cast<enum CanPrimaryMessageFrameId>(CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_OPENBLT_RX_4)));
}
TEST(CanPrimaryTestIdIsValidTest,
     HvBmsCellboardOpenbltTx5IdTest) {
    EXPECT_TRUE(can_primary_api_id_is_valid(static_cast<enum CanPrimaryMessageFrameId>(CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_OPENBLT_TX_5)));
}
TEST(CanPrimaryTestIdIsValidTest,
     HvBmsCellboardOpenbltRx5IdTest) {
    EXPECT_TRUE(can_primary_api_id_is_valid(static_cast<enum CanPrimaryMessageFrameId>(CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_OPENBLT_RX_5)));
}
TEST(CanPrimaryTestIdIsValidTest,
     SteeringWheelFlashIdTest) {
    EXPECT_TRUE(can_primary_api_id_is_valid(static_cast<enum CanPrimaryMessageFrameId>(CAN_PRIMARY_MESSAGE_FRAME_ID_STEERING_WHEEL_FLASH)));
}
TEST(CanPrimaryTestIdIsValidTest,
     SteeringWheelOpenbltTxIdTest) {
    EXPECT_TRUE(can_primary_api_id_is_valid(static_cast<enum CanPrimaryMessageFrameId>(CAN_PRIMARY_MESSAGE_FRAME_ID_STEERING_WHEEL_OPENBLT_TX)));
}
TEST(CanPrimaryTestIdIsValidTest,
     SteeringWheelOpenbltRxIdTest) {
    EXPECT_TRUE(can_primary_api_id_is_valid(static_cast<enum CanPrimaryMessageFrameId>(CAN_PRIMARY_MESSAGE_FRAME_ID_STEERING_WHEEL_OPENBLT_RX)));
}
TEST(CanPrimaryTestIdIsValidTest,
     SteeringWheelVersionIdTest) {
    EXPECT_TRUE(can_primary_api_id_is_valid(static_cast<enum CanPrimaryMessageFrameId>(CAN_PRIMARY_MESSAGE_FRAME_ID_STEERING_WHEEL_VERSION)));
}
TEST(CanPrimaryTestIdIsValidTest,
     SteeringWheelSetEcuStatusIdTest) {
    EXPECT_TRUE(can_primary_api_id_is_valid(static_cast<enum CanPrimaryMessageFrameId>(CAN_PRIMARY_MESSAGE_FRAME_ID_STEERING_WHEEL_SET_ECU_STATUS)));
}
TEST(CanPrimaryTestIdIsValidTest,
     CanPrimaryTestInvalidIdTest) {
    EXPECT_FALSE(can_primary_api_id_is_valid(static_cast<enum CanPrimaryMessageFrameId>(CAN_PRIMARY_TEST_INVALID)));
}

TEST(CanPrimaryTestIndexIsValidTest,
     TelemetryVersionIndexTest) {
    EXPECT_TRUE(can_primary_api_index_is_valid(CAN_PRIMARY_MESSAGE_INDEX_TELEMETRY_VERSION));
}
TEST(CanPrimaryTestIndexIsValidTest,
     TelemetryStatusIndexTest) {
    EXPECT_TRUE(can_primary_api_index_is_valid(CAN_PRIMARY_MESSAGE_INDEX_TELEMETRY_STATUS));
}
TEST(CanPrimaryTestIndexIsValidTest,
     EcuVersionIndexTest) {
    EXPECT_TRUE(can_primary_api_index_is_valid(CAN_PRIMARY_MESSAGE_INDEX_ECU_VERSION));
}
TEST(CanPrimaryTestIndexIsValidTest,
     EcuStatusIndexTest) {
    EXPECT_TRUE(can_primary_api_index_is_valid(CAN_PRIMARY_MESSAGE_INDEX_ECU_STATUS));
}
TEST(CanPrimaryTestIndexIsValidTest,
     EcuSetHvBmsStatusIndexTest) {
    EXPECT_TRUE(can_primary_api_index_is_valid(CAN_PRIMARY_MESSAGE_INDEX_ECU_SET_HV_BMS_STATUS));
}
TEST(CanPrimaryTestIndexIsValidTest,
     PedalsVersionIndexTest) {
    EXPECT_TRUE(can_primary_api_index_is_valid(CAN_PRIMARY_MESSAGE_INDEX_PEDALS_VERSION));
}
TEST(CanPrimaryTestIndexIsValidTest,
     PedalsStatusIndexTest) {
    EXPECT_TRUE(can_primary_api_index_is_valid(CAN_PRIMARY_MESSAGE_INDEX_PEDALS_STATUS));
}
TEST(CanPrimaryTestIndexIsValidTest,
     PedalsAppsIndexTest) {
    EXPECT_TRUE(can_primary_api_index_is_valid(CAN_PRIMARY_MESSAGE_INDEX_PEDALS_APPS));
}
TEST(CanPrimaryTestIndexIsValidTest,
     PedalsThrottleIndexTest) {
    EXPECT_TRUE(can_primary_api_index_is_valid(CAN_PRIMARY_MESSAGE_INDEX_PEDALS_THROTTLE));
}
TEST(CanPrimaryTestIndexIsValidTest,
     PedalsBrakeIndexTest) {
    EXPECT_TRUE(can_primary_api_index_is_valid(CAN_PRIMARY_MESSAGE_INDEX_PEDALS_BRAKE));
}
TEST(CanPrimaryTestIndexIsValidTest,
     HvBmsFlashIndexTest) {
    EXPECT_TRUE(can_primary_api_index_is_valid(CAN_PRIMARY_MESSAGE_INDEX_HV_BMS_FLASH));
}
TEST(CanPrimaryTestIndexIsValidTest,
     HvBmsMainboardTxIndexTest) {
    EXPECT_TRUE(can_primary_api_index_is_valid(CAN_PRIMARY_MESSAGE_INDEX_HV_BMS_MAINBOARD_TX));
}
TEST(CanPrimaryTestIndexIsValidTest,
     HvBmsMainboardRxIndexTest) {
    EXPECT_TRUE(can_primary_api_index_is_valid(CAN_PRIMARY_MESSAGE_INDEX_HV_BMS_MAINBOARD_RX));
}
TEST(CanPrimaryTestIndexIsValidTest,
     HvBmsCellboardOpenbltTx0IndexTest) {
    EXPECT_TRUE(can_primary_api_index_is_valid(CAN_PRIMARY_MESSAGE_INDEX_HV_BMS_CELLBOARD_OPENBLT_TX_0));
}
TEST(CanPrimaryTestIndexIsValidTest,
     HvBmsCellboardOpenbltRx0IndexTest) {
    EXPECT_TRUE(can_primary_api_index_is_valid(CAN_PRIMARY_MESSAGE_INDEX_HV_BMS_CELLBOARD_OPENBLT_RX_0));
}
TEST(CanPrimaryTestIndexIsValidTest,
     HvBmsCellboardOpenbltTx1IndexTest) {
    EXPECT_TRUE(can_primary_api_index_is_valid(CAN_PRIMARY_MESSAGE_INDEX_HV_BMS_CELLBOARD_OPENBLT_TX_1));
}
TEST(CanPrimaryTestIndexIsValidTest,
     HvBmsCellboardOpenbltRx1IndexTest) {
    EXPECT_TRUE(can_primary_api_index_is_valid(CAN_PRIMARY_MESSAGE_INDEX_HV_BMS_CELLBOARD_OPENBLT_RX_1));
}
TEST(CanPrimaryTestIndexIsValidTest,
     HvBmsCellboardOpenbltTx2IndexTest) {
    EXPECT_TRUE(can_primary_api_index_is_valid(CAN_PRIMARY_MESSAGE_INDEX_HV_BMS_CELLBOARD_OPENBLT_TX_2));
}
TEST(CanPrimaryTestIndexIsValidTest,
     HvBmsCellboardOpenbltRx2IndexTest) {
    EXPECT_TRUE(can_primary_api_index_is_valid(CAN_PRIMARY_MESSAGE_INDEX_HV_BMS_CELLBOARD_OPENBLT_RX_2));
}
TEST(CanPrimaryTestIndexIsValidTest,
     HvBmsCellboardOpenbltTx3IndexTest) {
    EXPECT_TRUE(can_primary_api_index_is_valid(CAN_PRIMARY_MESSAGE_INDEX_HV_BMS_CELLBOARD_OPENBLT_TX_3));
}
TEST(CanPrimaryTestIndexIsValidTest,
     HvBmsCellboardOpenbltRx3IndexTest) {
    EXPECT_TRUE(can_primary_api_index_is_valid(CAN_PRIMARY_MESSAGE_INDEX_HV_BMS_CELLBOARD_OPENBLT_RX_3));
}
TEST(CanPrimaryTestIndexIsValidTest,
     HvBmsCellboardOpenbltTx4IndexTest) {
    EXPECT_TRUE(can_primary_api_index_is_valid(CAN_PRIMARY_MESSAGE_INDEX_HV_BMS_CELLBOARD_OPENBLT_TX_4));
}
TEST(CanPrimaryTestIndexIsValidTest,
     HvBmsCellboardOpenbltRx4IndexTest) {
    EXPECT_TRUE(can_primary_api_index_is_valid(CAN_PRIMARY_MESSAGE_INDEX_HV_BMS_CELLBOARD_OPENBLT_RX_4));
}
TEST(CanPrimaryTestIndexIsValidTest,
     HvBmsCellboardOpenbltTx5IndexTest) {
    EXPECT_TRUE(can_primary_api_index_is_valid(CAN_PRIMARY_MESSAGE_INDEX_HV_BMS_CELLBOARD_OPENBLT_TX_5));
}
TEST(CanPrimaryTestIndexIsValidTest,
     HvBmsCellboardOpenbltRx5IndexTest) {
    EXPECT_TRUE(can_primary_api_index_is_valid(CAN_PRIMARY_MESSAGE_INDEX_HV_BMS_CELLBOARD_OPENBLT_RX_5));
}
TEST(CanPrimaryTestIndexIsValidTest,
     SteeringWheelFlashIndexTest) {
    EXPECT_TRUE(can_primary_api_index_is_valid(CAN_PRIMARY_MESSAGE_INDEX_STEERING_WHEEL_FLASH));
}
TEST(CanPrimaryTestIndexIsValidTest,
     SteeringWheelOpenbltTxIndexTest) {
    EXPECT_TRUE(can_primary_api_index_is_valid(CAN_PRIMARY_MESSAGE_INDEX_STEERING_WHEEL_OPENBLT_TX));
}
TEST(CanPrimaryTestIndexIsValidTest,
     SteeringWheelOpenbltRxIndexTest) {
    EXPECT_TRUE(can_primary_api_index_is_valid(CAN_PRIMARY_MESSAGE_INDEX_STEERING_WHEEL_OPENBLT_RX));
}
TEST(CanPrimaryTestIndexIsValidTest,
     SteeringWheelVersionIndexTest) {
    EXPECT_TRUE(can_primary_api_index_is_valid(CAN_PRIMARY_MESSAGE_INDEX_STEERING_WHEEL_VERSION));
}
TEST(CanPrimaryTestIndexIsValidTest,
     SteeringWheelSetEcuStatusIndexTest) {
    EXPECT_TRUE(can_primary_api_index_is_valid(CAN_PRIMARY_MESSAGE_INDEX_STEERING_WHEEL_SET_ECU_STATUS));
}
TEST(CanPrimaryTestIndexIsValidTest,
     CanPrimaryTestUnderRangeTest) {
    EXPECT_FALSE(can_primary_api_index_is_valid(static_cast<enum CanPrimaryMessageIndex>(CAN_PRIMARY_TEST_UNDER_RANGE)));
}
TEST(CanPrimaryTestIndexIsValidTest,
     CanPrimaryTestOverRangeTest) {
    EXPECT_FALSE(can_primary_api_index_is_valid(CAN_PRIMARY_MESSAGE_COUNT));
}

TEST(CanPrimaryTestIndexFromIdTest,
     TelemetryVersionIdTest) {
    EXPECT_EQ(can_primary_api_index_from_id(static_cast<enum CanPrimaryMessageFrameId>(CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRY_VERSION)),
              CAN_PRIMARY_MESSAGE_INDEX_TELEMETRY_VERSION);
}
TEST(CanPrimaryTestIndexFromIdTest,
     TelemetryStatusIdTest) {
    EXPECT_EQ(can_primary_api_index_from_id(static_cast<enum CanPrimaryMessageFrameId>(CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRY_STATUS)),
              CAN_PRIMARY_MESSAGE_INDEX_TELEMETRY_STATUS);
}
TEST(CanPrimaryTestIndexFromIdTest,
     EcuVersionIdTest) {
    EXPECT_EQ(can_primary_api_index_from_id(static_cast<enum CanPrimaryMessageFrameId>(CAN_PRIMARY_MESSAGE_FRAME_ID_ECU_VERSION)),
              CAN_PRIMARY_MESSAGE_INDEX_ECU_VERSION);
}
TEST(CanPrimaryTestIndexFromIdTest,
     EcuStatusIdTest) {
    EXPECT_EQ(can_primary_api_index_from_id(static_cast<enum CanPrimaryMessageFrameId>(CAN_PRIMARY_MESSAGE_FRAME_ID_ECU_STATUS)),
              CAN_PRIMARY_MESSAGE_INDEX_ECU_STATUS);
}
TEST(CanPrimaryTestIndexFromIdTest,
     EcuSetHvBmsStatusIdTest) {
    EXPECT_EQ(can_primary_api_index_from_id(static_cast<enum CanPrimaryMessageFrameId>(CAN_PRIMARY_MESSAGE_FRAME_ID_ECU_SET_HV_BMS_STATUS)),
              CAN_PRIMARY_MESSAGE_INDEX_ECU_SET_HV_BMS_STATUS);
}
TEST(CanPrimaryTestIndexFromIdTest,
     PedalsVersionIdTest) {
    EXPECT_EQ(can_primary_api_index_from_id(static_cast<enum CanPrimaryMessageFrameId>(CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALS_VERSION)),
              CAN_PRIMARY_MESSAGE_INDEX_PEDALS_VERSION);
}
TEST(CanPrimaryTestIndexFromIdTest,
     PedalsStatusIdTest) {
    EXPECT_EQ(can_primary_api_index_from_id(static_cast<enum CanPrimaryMessageFrameId>(CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALS_STATUS)),
              CAN_PRIMARY_MESSAGE_INDEX_PEDALS_STATUS);
}
TEST(CanPrimaryTestIndexFromIdTest,
     PedalsAppsIdTest) {
    EXPECT_EQ(can_primary_api_index_from_id(static_cast<enum CanPrimaryMessageFrameId>(CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALS_APPS)),
              CAN_PRIMARY_MESSAGE_INDEX_PEDALS_APPS);
}
TEST(CanPrimaryTestIndexFromIdTest,
     PedalsThrottleIdTest) {
    EXPECT_EQ(can_primary_api_index_from_id(static_cast<enum CanPrimaryMessageFrameId>(CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALS_THROTTLE)),
              CAN_PRIMARY_MESSAGE_INDEX_PEDALS_THROTTLE);
}
TEST(CanPrimaryTestIndexFromIdTest,
     PedalsBrakeIdTest) {
    EXPECT_EQ(can_primary_api_index_from_id(static_cast<enum CanPrimaryMessageFrameId>(CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALS_BRAKE)),
              CAN_PRIMARY_MESSAGE_INDEX_PEDALS_BRAKE);
}
TEST(CanPrimaryTestIndexFromIdTest,
     HvBmsFlashIdTest) {
    EXPECT_EQ(can_primary_api_index_from_id(static_cast<enum CanPrimaryMessageFrameId>(CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_FLASH)),
              CAN_PRIMARY_MESSAGE_INDEX_HV_BMS_FLASH);
}
TEST(CanPrimaryTestIndexFromIdTest,
     HvBmsMainboardTxIdTest) {
    EXPECT_EQ(can_primary_api_index_from_id(static_cast<enum CanPrimaryMessageFrameId>(CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_MAINBOARD_TX)),
              CAN_PRIMARY_MESSAGE_INDEX_HV_BMS_MAINBOARD_TX);
}
TEST(CanPrimaryTestIndexFromIdTest,
     HvBmsMainboardRxIdTest) {
    EXPECT_EQ(can_primary_api_index_from_id(static_cast<enum CanPrimaryMessageFrameId>(CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_MAINBOARD_RX)),
              CAN_PRIMARY_MESSAGE_INDEX_HV_BMS_MAINBOARD_RX);
}
TEST(CanPrimaryTestIndexFromIdTest,
     HvBmsCellboardOpenbltTx0IdTest) {
    EXPECT_EQ(can_primary_api_index_from_id(static_cast<enum CanPrimaryMessageFrameId>(CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_OPENBLT_TX_0)),
              CAN_PRIMARY_MESSAGE_INDEX_HV_BMS_CELLBOARD_OPENBLT_TX_0);
}
TEST(CanPrimaryTestIndexFromIdTest,
     HvBmsCellboardOpenbltRx0IdTest) {
    EXPECT_EQ(can_primary_api_index_from_id(static_cast<enum CanPrimaryMessageFrameId>(CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_OPENBLT_RX_0)),
              CAN_PRIMARY_MESSAGE_INDEX_HV_BMS_CELLBOARD_OPENBLT_RX_0);
}
TEST(CanPrimaryTestIndexFromIdTest,
     HvBmsCellboardOpenbltTx1IdTest) {
    EXPECT_EQ(can_primary_api_index_from_id(static_cast<enum CanPrimaryMessageFrameId>(CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_OPENBLT_TX_1)),
              CAN_PRIMARY_MESSAGE_INDEX_HV_BMS_CELLBOARD_OPENBLT_TX_1);
}
TEST(CanPrimaryTestIndexFromIdTest,
     HvBmsCellboardOpenbltRx1IdTest) {
    EXPECT_EQ(can_primary_api_index_from_id(static_cast<enum CanPrimaryMessageFrameId>(CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_OPENBLT_RX_1)),
              CAN_PRIMARY_MESSAGE_INDEX_HV_BMS_CELLBOARD_OPENBLT_RX_1);
}
TEST(CanPrimaryTestIndexFromIdTest,
     HvBmsCellboardOpenbltTx2IdTest) {
    EXPECT_EQ(can_primary_api_index_from_id(static_cast<enum CanPrimaryMessageFrameId>(CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_OPENBLT_TX_2)),
              CAN_PRIMARY_MESSAGE_INDEX_HV_BMS_CELLBOARD_OPENBLT_TX_2);
}
TEST(CanPrimaryTestIndexFromIdTest,
     HvBmsCellboardOpenbltRx2IdTest) {
    EXPECT_EQ(can_primary_api_index_from_id(static_cast<enum CanPrimaryMessageFrameId>(CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_OPENBLT_RX_2)),
              CAN_PRIMARY_MESSAGE_INDEX_HV_BMS_CELLBOARD_OPENBLT_RX_2);
}
TEST(CanPrimaryTestIndexFromIdTest,
     HvBmsCellboardOpenbltTx3IdTest) {
    EXPECT_EQ(can_primary_api_index_from_id(static_cast<enum CanPrimaryMessageFrameId>(CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_OPENBLT_TX_3)),
              CAN_PRIMARY_MESSAGE_INDEX_HV_BMS_CELLBOARD_OPENBLT_TX_3);
}
TEST(CanPrimaryTestIndexFromIdTest,
     HvBmsCellboardOpenbltRx3IdTest) {
    EXPECT_EQ(can_primary_api_index_from_id(static_cast<enum CanPrimaryMessageFrameId>(CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_OPENBLT_RX_3)),
              CAN_PRIMARY_MESSAGE_INDEX_HV_BMS_CELLBOARD_OPENBLT_RX_3);
}
TEST(CanPrimaryTestIndexFromIdTest,
     HvBmsCellboardOpenbltTx4IdTest) {
    EXPECT_EQ(can_primary_api_index_from_id(static_cast<enum CanPrimaryMessageFrameId>(CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_OPENBLT_TX_4)),
              CAN_PRIMARY_MESSAGE_INDEX_HV_BMS_CELLBOARD_OPENBLT_TX_4);
}
TEST(CanPrimaryTestIndexFromIdTest,
     HvBmsCellboardOpenbltRx4IdTest) {
    EXPECT_EQ(can_primary_api_index_from_id(static_cast<enum CanPrimaryMessageFrameId>(CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_OPENBLT_RX_4)),
              CAN_PRIMARY_MESSAGE_INDEX_HV_BMS_CELLBOARD_OPENBLT_RX_4);
}
TEST(CanPrimaryTestIndexFromIdTest,
     HvBmsCellboardOpenbltTx5IdTest) {
    EXPECT_EQ(can_primary_api_index_from_id(static_cast<enum CanPrimaryMessageFrameId>(CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_OPENBLT_TX_5)),
              CAN_PRIMARY_MESSAGE_INDEX_HV_BMS_CELLBOARD_OPENBLT_TX_5);
}
TEST(CanPrimaryTestIndexFromIdTest,
     HvBmsCellboardOpenbltRx5IdTest) {
    EXPECT_EQ(can_primary_api_index_from_id(static_cast<enum CanPrimaryMessageFrameId>(CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_OPENBLT_RX_5)),
              CAN_PRIMARY_MESSAGE_INDEX_HV_BMS_CELLBOARD_OPENBLT_RX_5);
}
TEST(CanPrimaryTestIndexFromIdTest,
     SteeringWheelFlashIdTest) {
    EXPECT_EQ(can_primary_api_index_from_id(static_cast<enum CanPrimaryMessageFrameId>(CAN_PRIMARY_MESSAGE_FRAME_ID_STEERING_WHEEL_FLASH)),
              CAN_PRIMARY_MESSAGE_INDEX_STEERING_WHEEL_FLASH);
}
TEST(CanPrimaryTestIndexFromIdTest,
     SteeringWheelOpenbltTxIdTest) {
    EXPECT_EQ(can_primary_api_index_from_id(static_cast<enum CanPrimaryMessageFrameId>(CAN_PRIMARY_MESSAGE_FRAME_ID_STEERING_WHEEL_OPENBLT_TX)),
              CAN_PRIMARY_MESSAGE_INDEX_STEERING_WHEEL_OPENBLT_TX);
}
TEST(CanPrimaryTestIndexFromIdTest,
     SteeringWheelOpenbltRxIdTest) {
    EXPECT_EQ(can_primary_api_index_from_id(static_cast<enum CanPrimaryMessageFrameId>(CAN_PRIMARY_MESSAGE_FRAME_ID_STEERING_WHEEL_OPENBLT_RX)),
              CAN_PRIMARY_MESSAGE_INDEX_STEERING_WHEEL_OPENBLT_RX);
}
TEST(CanPrimaryTestIndexFromIdTest,
     SteeringWheelVersionIdTest) {
    EXPECT_EQ(can_primary_api_index_from_id(static_cast<enum CanPrimaryMessageFrameId>(CAN_PRIMARY_MESSAGE_FRAME_ID_STEERING_WHEEL_VERSION)),
              CAN_PRIMARY_MESSAGE_INDEX_STEERING_WHEEL_VERSION);
}
TEST(CanPrimaryTestIndexFromIdTest,
     SteeringWheelSetEcuStatusIdTest) {
    EXPECT_EQ(can_primary_api_index_from_id(static_cast<enum CanPrimaryMessageFrameId>(CAN_PRIMARY_MESSAGE_FRAME_ID_STEERING_WHEEL_SET_ECU_STATUS)),
              CAN_PRIMARY_MESSAGE_INDEX_STEERING_WHEEL_SET_ECU_STATUS);
}
TEST(CanPrimaryTestIndexFromIdTest,
     CanPrimaryTestInvalidIdTest) {
    EXPECT_EQ(can_primary_api_index_from_id(static_cast<enum CanPrimaryMessageFrameId>(CAN_PRIMARY_TEST_INVALID)),
              CAN_PRIMARY_TEST_ERROR);
}

TEST(CanPrimaryTestIdFromIndexTest,
     TelemetryVersionIndexTest) {
    EXPECT_EQ(can_primary_api_id_from_index(CAN_PRIMARY_MESSAGE_INDEX_TELEMETRY_VERSION),
              CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRY_VERSION);
}
TEST(CanPrimaryTestIdFromIndexTest,
     TelemetryStatusIndexTest) {
    EXPECT_EQ(can_primary_api_id_from_index(CAN_PRIMARY_MESSAGE_INDEX_TELEMETRY_STATUS),
              CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRY_STATUS);
}
TEST(CanPrimaryTestIdFromIndexTest,
     EcuVersionIndexTest) {
    EXPECT_EQ(can_primary_api_id_from_index(CAN_PRIMARY_MESSAGE_INDEX_ECU_VERSION),
              CAN_PRIMARY_MESSAGE_FRAME_ID_ECU_VERSION);
}
TEST(CanPrimaryTestIdFromIndexTest,
     EcuStatusIndexTest) {
    EXPECT_EQ(can_primary_api_id_from_index(CAN_PRIMARY_MESSAGE_INDEX_ECU_STATUS),
              CAN_PRIMARY_MESSAGE_FRAME_ID_ECU_STATUS);
}
TEST(CanPrimaryTestIdFromIndexTest,
     EcuSetHvBmsStatusIndexTest) {
    EXPECT_EQ(can_primary_api_id_from_index(CAN_PRIMARY_MESSAGE_INDEX_ECU_SET_HV_BMS_STATUS),
              CAN_PRIMARY_MESSAGE_FRAME_ID_ECU_SET_HV_BMS_STATUS);
}
TEST(CanPrimaryTestIdFromIndexTest,
     PedalsVersionIndexTest) {
    EXPECT_EQ(can_primary_api_id_from_index(CAN_PRIMARY_MESSAGE_INDEX_PEDALS_VERSION),
              CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALS_VERSION);
}
TEST(CanPrimaryTestIdFromIndexTest,
     PedalsStatusIndexTest) {
    EXPECT_EQ(can_primary_api_id_from_index(CAN_PRIMARY_MESSAGE_INDEX_PEDALS_STATUS),
              CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALS_STATUS);
}
TEST(CanPrimaryTestIdFromIndexTest,
     PedalsAppsIndexTest) {
    EXPECT_EQ(can_primary_api_id_from_index(CAN_PRIMARY_MESSAGE_INDEX_PEDALS_APPS),
              CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALS_APPS);
}
TEST(CanPrimaryTestIdFromIndexTest,
     PedalsThrottleIndexTest) {
    EXPECT_EQ(can_primary_api_id_from_index(CAN_PRIMARY_MESSAGE_INDEX_PEDALS_THROTTLE),
              CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALS_THROTTLE);
}
TEST(CanPrimaryTestIdFromIndexTest,
     PedalsBrakeIndexTest) {
    EXPECT_EQ(can_primary_api_id_from_index(CAN_PRIMARY_MESSAGE_INDEX_PEDALS_BRAKE),
              CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALS_BRAKE);
}
TEST(CanPrimaryTestIdFromIndexTest,
     HvBmsFlashIndexTest) {
    EXPECT_EQ(can_primary_api_id_from_index(CAN_PRIMARY_MESSAGE_INDEX_HV_BMS_FLASH),
              CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_FLASH);
}
TEST(CanPrimaryTestIdFromIndexTest,
     HvBmsMainboardTxIndexTest) {
    EXPECT_EQ(can_primary_api_id_from_index(CAN_PRIMARY_MESSAGE_INDEX_HV_BMS_MAINBOARD_TX),
              CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_MAINBOARD_TX);
}
TEST(CanPrimaryTestIdFromIndexTest,
     HvBmsMainboardRxIndexTest) {
    EXPECT_EQ(can_primary_api_id_from_index(CAN_PRIMARY_MESSAGE_INDEX_HV_BMS_MAINBOARD_RX),
              CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_MAINBOARD_RX);
}
TEST(CanPrimaryTestIdFromIndexTest,
     HvBmsCellboardOpenbltTx0IndexTest) {
    EXPECT_EQ(can_primary_api_id_from_index(CAN_PRIMARY_MESSAGE_INDEX_HV_BMS_CELLBOARD_OPENBLT_TX_0),
              CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_OPENBLT_TX_0);
}
TEST(CanPrimaryTestIdFromIndexTest,
     HvBmsCellboardOpenbltRx0IndexTest) {
    EXPECT_EQ(can_primary_api_id_from_index(CAN_PRIMARY_MESSAGE_INDEX_HV_BMS_CELLBOARD_OPENBLT_RX_0),
              CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_OPENBLT_RX_0);
}
TEST(CanPrimaryTestIdFromIndexTest,
     HvBmsCellboardOpenbltTx1IndexTest) {
    EXPECT_EQ(can_primary_api_id_from_index(CAN_PRIMARY_MESSAGE_INDEX_HV_BMS_CELLBOARD_OPENBLT_TX_1),
              CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_OPENBLT_TX_1);
}
TEST(CanPrimaryTestIdFromIndexTest,
     HvBmsCellboardOpenbltRx1IndexTest) {
    EXPECT_EQ(can_primary_api_id_from_index(CAN_PRIMARY_MESSAGE_INDEX_HV_BMS_CELLBOARD_OPENBLT_RX_1),
              CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_OPENBLT_RX_1);
}
TEST(CanPrimaryTestIdFromIndexTest,
     HvBmsCellboardOpenbltTx2IndexTest) {
    EXPECT_EQ(can_primary_api_id_from_index(CAN_PRIMARY_MESSAGE_INDEX_HV_BMS_CELLBOARD_OPENBLT_TX_2),
              CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_OPENBLT_TX_2);
}
TEST(CanPrimaryTestIdFromIndexTest,
     HvBmsCellboardOpenbltRx2IndexTest) {
    EXPECT_EQ(can_primary_api_id_from_index(CAN_PRIMARY_MESSAGE_INDEX_HV_BMS_CELLBOARD_OPENBLT_RX_2),
              CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_OPENBLT_RX_2);
}
TEST(CanPrimaryTestIdFromIndexTest,
     HvBmsCellboardOpenbltTx3IndexTest) {
    EXPECT_EQ(can_primary_api_id_from_index(CAN_PRIMARY_MESSAGE_INDEX_HV_BMS_CELLBOARD_OPENBLT_TX_3),
              CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_OPENBLT_TX_3);
}
TEST(CanPrimaryTestIdFromIndexTest,
     HvBmsCellboardOpenbltRx3IndexTest) {
    EXPECT_EQ(can_primary_api_id_from_index(CAN_PRIMARY_MESSAGE_INDEX_HV_BMS_CELLBOARD_OPENBLT_RX_3),
              CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_OPENBLT_RX_3);
}
TEST(CanPrimaryTestIdFromIndexTest,
     HvBmsCellboardOpenbltTx4IndexTest) {
    EXPECT_EQ(can_primary_api_id_from_index(CAN_PRIMARY_MESSAGE_INDEX_HV_BMS_CELLBOARD_OPENBLT_TX_4),
              CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_OPENBLT_TX_4);
}
TEST(CanPrimaryTestIdFromIndexTest,
     HvBmsCellboardOpenbltRx4IndexTest) {
    EXPECT_EQ(can_primary_api_id_from_index(CAN_PRIMARY_MESSAGE_INDEX_HV_BMS_CELLBOARD_OPENBLT_RX_4),
              CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_OPENBLT_RX_4);
}
TEST(CanPrimaryTestIdFromIndexTest,
     HvBmsCellboardOpenbltTx5IndexTest) {
    EXPECT_EQ(can_primary_api_id_from_index(CAN_PRIMARY_MESSAGE_INDEX_HV_BMS_CELLBOARD_OPENBLT_TX_5),
              CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_OPENBLT_TX_5);
}
TEST(CanPrimaryTestIdFromIndexTest,
     HvBmsCellboardOpenbltRx5IndexTest) {
    EXPECT_EQ(can_primary_api_id_from_index(CAN_PRIMARY_MESSAGE_INDEX_HV_BMS_CELLBOARD_OPENBLT_RX_5),
              CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_OPENBLT_RX_5);
}
TEST(CanPrimaryTestIdFromIndexTest,
     SteeringWheelFlashIndexTest) {
    EXPECT_EQ(can_primary_api_id_from_index(CAN_PRIMARY_MESSAGE_INDEX_STEERING_WHEEL_FLASH),
              CAN_PRIMARY_MESSAGE_FRAME_ID_STEERING_WHEEL_FLASH);
}
TEST(CanPrimaryTestIdFromIndexTest,
     SteeringWheelOpenbltTxIndexTest) {
    EXPECT_EQ(can_primary_api_id_from_index(CAN_PRIMARY_MESSAGE_INDEX_STEERING_WHEEL_OPENBLT_TX),
              CAN_PRIMARY_MESSAGE_FRAME_ID_STEERING_WHEEL_OPENBLT_TX);
}
TEST(CanPrimaryTestIdFromIndexTest,
     SteeringWheelOpenbltRxIndexTest) {
    EXPECT_EQ(can_primary_api_id_from_index(CAN_PRIMARY_MESSAGE_INDEX_STEERING_WHEEL_OPENBLT_RX),
              CAN_PRIMARY_MESSAGE_FRAME_ID_STEERING_WHEEL_OPENBLT_RX);
}
TEST(CanPrimaryTestIdFromIndexTest,
     SteeringWheelVersionIndexTest) {
    EXPECT_EQ(can_primary_api_id_from_index(CAN_PRIMARY_MESSAGE_INDEX_STEERING_WHEEL_VERSION),
              CAN_PRIMARY_MESSAGE_FRAME_ID_STEERING_WHEEL_VERSION);
}
TEST(CanPrimaryTestIdFromIndexTest,
     SteeringWheelSetEcuStatusIndexTest) {
    EXPECT_EQ(can_primary_api_id_from_index(CAN_PRIMARY_MESSAGE_INDEX_STEERING_WHEEL_SET_ECU_STATUS),
              CAN_PRIMARY_MESSAGE_FRAME_ID_STEERING_WHEEL_SET_ECU_STATUS);
}
TEST(CanPrimaryTestIdFromIndexTest,
     CanPrimaryTestUnderRangeTest) {
    EXPECT_EQ(can_primary_api_id_from_index(static_cast<enum CanPrimaryMessageIndex>(CAN_PRIMARY_TEST_UNDER_RANGE)),
              CAN_PRIMARY_TEST_ERROR);
}
TEST(CanPrimaryTestIdFromIndexTest,
     CanPrimaryTestOverRangeTest) {
    EXPECT_EQ(can_primary_api_id_from_index(CAN_PRIMARY_MESSAGE_COUNT),
              CAN_PRIMARY_TEST_ERROR);
}

TEST(CanPrimaryTestEncodeDecodeTest,
     PedalsAppsTravelfirstPctEncodeDecodeMinimumTest) {
    EXPECT_NEAR(prv_pedals_apps_travelfirst_pct_decode(prv_pedals_apps_travelfirst_pct_encode(CAN_PRIMARY_TEST_PEDALS_APPS_TRAVELFIRST_PCT_MIN)),
                CAN_PRIMARY_TEST_PEDALS_APPS_TRAVELFIRST_PCT_MIN,
                CAN_PRIMARY_TEST_PEDALS_APPS_TRAVELFIRST_PCT_TOLERANCE);
}
TEST(CanPrimaryTestEncodeDecodeTest,
     PedalsAppsTravelfirstPctEncodeDecodeMaximumTest) {
    EXPECT_NEAR(prv_pedals_apps_travelfirst_pct_decode(prv_pedals_apps_travelfirst_pct_encode(CAN_PRIMARY_TEST_PEDALS_APPS_TRAVELFIRST_PCT_MAX)),
                CAN_PRIMARY_TEST_PEDALS_APPS_TRAVELFIRST_PCT_MAX,
                CAN_PRIMARY_TEST_PEDALS_APPS_TRAVELFIRST_PCT_TOLERANCE);
}
TEST(CanPrimaryTestEncodeDecodeTest,
     PedalsAppsTravelfirstPctEncodeDecodeOverflowTest) {
    EXPECT_NEAR(prv_pedals_apps_travelfirst_pct_decode(prv_pedals_apps_travelfirst_pct_encode(CAN_PRIMARY_TEST_PEDALS_APPS_TRAVELFIRST_PCT_MAX + 0.01f)),
                CAN_PRIMARY_TEST_PEDALS_APPS_TRAVELFIRST_PCT_MAX,
                CAN_PRIMARY_TEST_PEDALS_APPS_TRAVELFIRST_PCT_TOLERANCE);
}
TEST(CanPrimaryTestEncodeDecodeTest,
     PedalsAppsTravelsecondPctEncodeDecodeMinimumTest) {
    EXPECT_NEAR(prv_pedals_apps_travelsecond_pct_decode(prv_pedals_apps_travelsecond_pct_encode(CAN_PRIMARY_TEST_PEDALS_APPS_TRAVELSECOND_PCT_MIN)),
                CAN_PRIMARY_TEST_PEDALS_APPS_TRAVELSECOND_PCT_MIN,
                CAN_PRIMARY_TEST_PEDALS_APPS_TRAVELSECOND_PCT_TOLERANCE);
}
TEST(CanPrimaryTestEncodeDecodeTest,
     PedalsAppsTravelsecondPctEncodeDecodeMaximumTest) {
    EXPECT_NEAR(prv_pedals_apps_travelsecond_pct_decode(prv_pedals_apps_travelsecond_pct_encode(CAN_PRIMARY_TEST_PEDALS_APPS_TRAVELSECOND_PCT_MAX)),
                CAN_PRIMARY_TEST_PEDALS_APPS_TRAVELSECOND_PCT_MAX,
                CAN_PRIMARY_TEST_PEDALS_APPS_TRAVELSECOND_PCT_TOLERANCE);
}
TEST(CanPrimaryTestEncodeDecodeTest,
     PedalsAppsTravelsecondPctEncodeDecodeOverflowTest) {
    EXPECT_NEAR(prv_pedals_apps_travelsecond_pct_decode(prv_pedals_apps_travelsecond_pct_encode(CAN_PRIMARY_TEST_PEDALS_APPS_TRAVELSECOND_PCT_MAX + 0.01f)),
                CAN_PRIMARY_TEST_PEDALS_APPS_TRAVELSECOND_PCT_MAX,
                CAN_PRIMARY_TEST_PEDALS_APPS_TRAVELSECOND_PCT_TOLERANCE);
}
TEST(CanPrimaryTestEncodeDecodeTest,
     PedalsAppsTravelthirdPctEncodeDecodeMinimumTest) {
    EXPECT_NEAR(prv_pedals_apps_travelthird_pct_decode(prv_pedals_apps_travelthird_pct_encode(CAN_PRIMARY_TEST_PEDALS_APPS_TRAVELTHIRD_PCT_MIN)),
                CAN_PRIMARY_TEST_PEDALS_APPS_TRAVELTHIRD_PCT_MIN,
                CAN_PRIMARY_TEST_PEDALS_APPS_TRAVELTHIRD_PCT_TOLERANCE);
}
TEST(CanPrimaryTestEncodeDecodeTest,
     PedalsAppsTravelthirdPctEncodeDecodeMaximumTest) {
    EXPECT_NEAR(prv_pedals_apps_travelthird_pct_decode(prv_pedals_apps_travelthird_pct_encode(CAN_PRIMARY_TEST_PEDALS_APPS_TRAVELTHIRD_PCT_MAX)),
                CAN_PRIMARY_TEST_PEDALS_APPS_TRAVELTHIRD_PCT_MAX,
                CAN_PRIMARY_TEST_PEDALS_APPS_TRAVELTHIRD_PCT_TOLERANCE);
}
TEST(CanPrimaryTestEncodeDecodeTest,
     PedalsAppsTravelthirdPctEncodeDecodeOverflowTest) {
    EXPECT_NEAR(prv_pedals_apps_travelthird_pct_decode(prv_pedals_apps_travelthird_pct_encode(CAN_PRIMARY_TEST_PEDALS_APPS_TRAVELTHIRD_PCT_MAX + 0.01f)),
                CAN_PRIMARY_TEST_PEDALS_APPS_TRAVELTHIRD_PCT_MAX,
                CAN_PRIMARY_TEST_PEDALS_APPS_TRAVELTHIRD_PCT_TOLERANCE);
}
TEST(CanPrimaryTestEncodeDecodeTest,
     PedalsThrottleTravelPctEncodeDecodeMinimumTest) {
    EXPECT_NEAR(prv_pedals_throttle_travel_pct_decode(prv_pedals_throttle_travel_pct_encode(CAN_PRIMARY_TEST_PEDALS_THROTTLE_TRAVEL_PCT_MIN)),
                CAN_PRIMARY_TEST_PEDALS_THROTTLE_TRAVEL_PCT_MIN,
                CAN_PRIMARY_TEST_PEDALS_THROTTLE_TRAVEL_PCT_TOLERANCE);
}
TEST(CanPrimaryTestEncodeDecodeTest,
     PedalsThrottleTravelPctEncodeDecodeMaximumTest) {
    EXPECT_NEAR(prv_pedals_throttle_travel_pct_decode(prv_pedals_throttle_travel_pct_encode(CAN_PRIMARY_TEST_PEDALS_THROTTLE_TRAVEL_PCT_MAX)),
                CAN_PRIMARY_TEST_PEDALS_THROTTLE_TRAVEL_PCT_MAX,
                CAN_PRIMARY_TEST_PEDALS_THROTTLE_TRAVEL_PCT_TOLERANCE);
}
TEST(CanPrimaryTestEncodeDecodeTest,
     PedalsThrottleTravelPctEncodeDecodeOverflowTest) {
    EXPECT_NEAR(prv_pedals_throttle_travel_pct_decode(prv_pedals_throttle_travel_pct_encode(CAN_PRIMARY_TEST_PEDALS_THROTTLE_TRAVEL_PCT_MAX + 0.01f)),
                CAN_PRIMARY_TEST_PEDALS_THROTTLE_TRAVEL_PCT_MAX,
                CAN_PRIMARY_TEST_PEDALS_THROTTLE_TRAVEL_PCT_TOLERANCE);
}
TEST(CanPrimaryTestEncodeDecodeTest,
     PedalsBrakeTravelPctEncodeDecodeMinimumTest) {
    EXPECT_NEAR(prv_pedals_brake_travel_pct_decode(prv_pedals_brake_travel_pct_encode(CAN_PRIMARY_TEST_PEDALS_BRAKE_TRAVEL_PCT_MIN)),
                CAN_PRIMARY_TEST_PEDALS_BRAKE_TRAVEL_PCT_MIN,
                CAN_PRIMARY_TEST_PEDALS_BRAKE_TRAVEL_PCT_TOLERANCE);
}
TEST(CanPrimaryTestEncodeDecodeTest,
     PedalsBrakeTravelPctEncodeDecodeMaximumTest) {
    EXPECT_NEAR(prv_pedals_brake_travel_pct_decode(prv_pedals_brake_travel_pct_encode(CAN_PRIMARY_TEST_PEDALS_BRAKE_TRAVEL_PCT_MAX)),
                CAN_PRIMARY_TEST_PEDALS_BRAKE_TRAVEL_PCT_MAX,
                CAN_PRIMARY_TEST_PEDALS_BRAKE_TRAVEL_PCT_TOLERANCE);
}
TEST(CanPrimaryTestEncodeDecodeTest,
     PedalsBrakeTravelPctEncodeDecodeOverflowTest) {
    EXPECT_NEAR(prv_pedals_brake_travel_pct_decode(prv_pedals_brake_travel_pct_encode(CAN_PRIMARY_TEST_PEDALS_BRAKE_TRAVEL_PCT_MAX + 0.01f)),
                CAN_PRIMARY_TEST_PEDALS_BRAKE_TRAVEL_PCT_MAX,
                CAN_PRIMARY_TEST_PEDALS_BRAKE_TRAVEL_PCT_TOLERANCE);
}
TEST(CanPrimaryTestEncodeDecodeTest,
     PedalsBrakePressurefrontBarEncodeDecodeMinimumTest) {
    EXPECT_NEAR(prv_pedals_brake_pressurefront_bar_decode(prv_pedals_brake_pressurefront_bar_encode(CAN_PRIMARY_TEST_PEDALS_BRAKE_PRESSUREFRONT_BAR_MIN)),
                CAN_PRIMARY_TEST_PEDALS_BRAKE_PRESSUREFRONT_BAR_MIN,
                CAN_PRIMARY_TEST_PEDALS_BRAKE_PRESSUREFRONT_BAR_TOLERANCE);
}
TEST(CanPrimaryTestEncodeDecodeTest,
     PedalsBrakePressurefrontBarEncodeDecodeMaximumTest) {
    EXPECT_NEAR(prv_pedals_brake_pressurefront_bar_decode(prv_pedals_brake_pressurefront_bar_encode(CAN_PRIMARY_TEST_PEDALS_BRAKE_PRESSUREFRONT_BAR_MAX)),
                CAN_PRIMARY_TEST_PEDALS_BRAKE_PRESSUREFRONT_BAR_MAX,
                CAN_PRIMARY_TEST_PEDALS_BRAKE_PRESSUREFRONT_BAR_TOLERANCE);
}
TEST(CanPrimaryTestEncodeDecodeTest,
     PedalsBrakePressurerearBarEncodeDecodeMinimumTest) {
    EXPECT_NEAR(prv_pedals_brake_pressurerear_bar_decode(prv_pedals_brake_pressurerear_bar_encode(CAN_PRIMARY_TEST_PEDALS_BRAKE_PRESSUREREAR_BAR_MIN)),
                CAN_PRIMARY_TEST_PEDALS_BRAKE_PRESSUREREAR_BAR_MIN,
                CAN_PRIMARY_TEST_PEDALS_BRAKE_PRESSUREREAR_BAR_TOLERANCE);
}
TEST(CanPrimaryTestEncodeDecodeTest,
     PedalsBrakePressurerearBarEncodeDecodeMaximumTest) {
    EXPECT_NEAR(prv_pedals_brake_pressurerear_bar_decode(prv_pedals_brake_pressurerear_bar_encode(CAN_PRIMARY_TEST_PEDALS_BRAKE_PRESSUREREAR_BAR_MAX)),
                CAN_PRIMARY_TEST_PEDALS_BRAKE_PRESSUREREAR_BAR_MAX,
                CAN_PRIMARY_TEST_PEDALS_BRAKE_PRESSUREREAR_BAR_TOLERANCE);
}

TEST(CanPrimaryTestSerializeDeserializeTest,
     TelemetryVersionMinimum) {
    CanPrimaryMessages *u1 = new CanPrimaryMessages;
    u1->telemetry_version.buildtime_s =
        CAN_PRIMARY_TEST_TELEMETRY_VERSION_BUILDTIME_S_MIN;
    u1->telemetry_version.canlibbuildtime_s =
        CAN_PRIMARY_TEST_TELEMETRY_VERSION_CANLIBBUILDTIME_S_MIN;

    uint8_t *dst_p = new uint8_t[8];
    (void)can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TELEMETRY_VERSION, u1, dst_p);

    CanPrimaryMessages *u2 = new CanPrimaryMessages;
    (void)can_primary_api_deserialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TELEMETRY_VERSION, dst_p, u2);
    EXPECT_EQ(u1->telemetry_version.buildtime_s,
              u2->telemetry_version.buildtime_s);
    EXPECT_EQ(u1->telemetry_version.canlibbuildtime_s,
              u2->telemetry_version.canlibbuildtime_s);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanPrimaryTestSerializeDeserializeTest,
     TelemetryVersionMaximum) {
    CanPrimaryMessages *u1 = new CanPrimaryMessages;
    u1->telemetry_version.buildtime_s =
        CAN_PRIMARY_TEST_TELEMETRY_VERSION_BUILDTIME_S_MAX;
    u1->telemetry_version.canlibbuildtime_s =
        CAN_PRIMARY_TEST_TELEMETRY_VERSION_CANLIBBUILDTIME_S_MAX;

    uint8_t *dst_p = new uint8_t[8];
    (void)can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TELEMETRY_VERSION, u1, dst_p);

    CanPrimaryMessages *u2 = new CanPrimaryMessages;
    (void)can_primary_api_deserialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TELEMETRY_VERSION, dst_p, u2);
    EXPECT_EQ(u1->telemetry_version.buildtime_s,
              u2->telemetry_version.buildtime_s);
    EXPECT_EQ(u1->telemetry_version.canlibbuildtime_s,
              u2->telemetry_version.canlibbuildtime_s);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanPrimaryTestSerializeDeserializeTest,
     TelemetryVersionUnderflowTest) {
    CanPrimaryMessages *u1 = new CanPrimaryMessages;

    uint8_t *dst_p = new uint8_t[8];
    (void)can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TELEMETRY_VERSION, u1, dst_p);

    CanPrimaryMessages *u2 = new CanPrimaryMessages;
    (void)can_primary_api_deserialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TELEMETRY_VERSION, dst_p, u2);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanPrimaryTestSerializeDeserializeTest,
     TelemetryVersionOverflowTest) {
    CanPrimaryMessages *u1 = new CanPrimaryMessages;

    uint8_t *dst_p = new uint8_t[8];
    (void)can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TELEMETRY_VERSION, u1, dst_p);

    CanPrimaryMessages *u2 = new CanPrimaryMessages;
    (void)can_primary_api_deserialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TELEMETRY_VERSION, dst_p, u2);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanPrimaryTestSerializeDeserializeTest,
     TelemetryVersionMiddleValueTest) {
    CanPrimaryMessages *u1 = new CanPrimaryMessages;

    uint8_t *dst_p = new uint8_t[8];
    (void)can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TELEMETRY_VERSION, u1, dst_p);

    CanPrimaryMessages *u2 = new CanPrimaryMessages;
    (void)can_primary_api_deserialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TELEMETRY_VERSION, dst_p, u2);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanPrimaryTestSerializeDeserializeTest,
     TelemetryStatusMinimum) {
    CanPrimaryMessages *u1 = new CanPrimaryMessages;
    u1->telemetry_status.name =
        CAN_PRIMARY_TEST_TELEMETRY_STATUS_NAME_MIN;

    uint8_t *dst_p = new uint8_t[1];
    (void)can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TELEMETRY_STATUS, u1, dst_p);

    CanPrimaryMessages *u2 = new CanPrimaryMessages;
    (void)can_primary_api_deserialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TELEMETRY_STATUS, dst_p, u2);
    EXPECT_EQ(u1->telemetry_status.name,
              u2->telemetry_status.name);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanPrimaryTestSerializeDeserializeTest,
     TelemetryStatusMaximum) {
    CanPrimaryMessages *u1 = new CanPrimaryMessages;
    u1->telemetry_status.name =
        CAN_PRIMARY_TEST_TELEMETRY_STATUS_NAME_MAX;

    uint8_t *dst_p = new uint8_t[1];
    (void)can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TELEMETRY_STATUS, u1, dst_p);

    CanPrimaryMessages *u2 = new CanPrimaryMessages;
    (void)can_primary_api_deserialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TELEMETRY_STATUS, dst_p, u2);
    EXPECT_EQ(u1->telemetry_status.name,
              u2->telemetry_status.name);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanPrimaryTestSerializeDeserializeTest,
     TelemetryStatusUnderflowTest) {
    CanPrimaryMessages *u1 = new CanPrimaryMessages;

    uint8_t *dst_p = new uint8_t[1];
    (void)can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TELEMETRY_STATUS, u1, dst_p);

    CanPrimaryMessages *u2 = new CanPrimaryMessages;
    (void)can_primary_api_deserialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TELEMETRY_STATUS, dst_p, u2);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanPrimaryTestSerializeDeserializeTest,
     TelemetryStatusOverflowTest) {
    CanPrimaryMessages *u1 = new CanPrimaryMessages;

    uint8_t *dst_p = new uint8_t[1];
    (void)can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TELEMETRY_STATUS, u1, dst_p);

    CanPrimaryMessages *u2 = new CanPrimaryMessages;
    (void)can_primary_api_deserialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TELEMETRY_STATUS, dst_p, u2);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanPrimaryTestSerializeDeserializeTest,
     TelemetryStatusMiddleValueTest) {
    CanPrimaryMessages *u1 = new CanPrimaryMessages;

    uint8_t *dst_p = new uint8_t[1];
    (void)can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TELEMETRY_STATUS, u1, dst_p);

    CanPrimaryMessages *u2 = new CanPrimaryMessages;
    (void)can_primary_api_deserialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TELEMETRY_STATUS, dst_p, u2);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanPrimaryTestSerializeDeserializeTest,
     EcuVersionMinimum) {
    CanPrimaryMessages *u1 = new CanPrimaryMessages;
    u1->ecu_version.buildtime_s =
        CAN_PRIMARY_TEST_ECU_VERSION_BUILDTIME_S_MIN;
    u1->ecu_version.canlibbuildtime_s =
        CAN_PRIMARY_TEST_ECU_VERSION_CANLIBBUILDTIME_S_MIN;

    uint8_t *dst_p = new uint8_t[8];
    (void)can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_ECU_VERSION, u1, dst_p);

    CanPrimaryMessages *u2 = new CanPrimaryMessages;
    (void)can_primary_api_deserialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_ECU_VERSION, dst_p, u2);
    EXPECT_EQ(u1->ecu_version.buildtime_s,
              u2->ecu_version.buildtime_s);
    EXPECT_EQ(u1->ecu_version.canlibbuildtime_s,
              u2->ecu_version.canlibbuildtime_s);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanPrimaryTestSerializeDeserializeTest,
     EcuVersionMaximum) {
    CanPrimaryMessages *u1 = new CanPrimaryMessages;
    u1->ecu_version.buildtime_s =
        CAN_PRIMARY_TEST_ECU_VERSION_BUILDTIME_S_MAX;
    u1->ecu_version.canlibbuildtime_s =
        CAN_PRIMARY_TEST_ECU_VERSION_CANLIBBUILDTIME_S_MAX;

    uint8_t *dst_p = new uint8_t[8];
    (void)can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_ECU_VERSION, u1, dst_p);

    CanPrimaryMessages *u2 = new CanPrimaryMessages;
    (void)can_primary_api_deserialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_ECU_VERSION, dst_p, u2);
    EXPECT_EQ(u1->ecu_version.buildtime_s,
              u2->ecu_version.buildtime_s);
    EXPECT_EQ(u1->ecu_version.canlibbuildtime_s,
              u2->ecu_version.canlibbuildtime_s);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanPrimaryTestSerializeDeserializeTest,
     EcuVersionUnderflowTest) {
    CanPrimaryMessages *u1 = new CanPrimaryMessages;

    uint8_t *dst_p = new uint8_t[8];
    (void)can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_ECU_VERSION, u1, dst_p);

    CanPrimaryMessages *u2 = new CanPrimaryMessages;
    (void)can_primary_api_deserialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_ECU_VERSION, dst_p, u2);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanPrimaryTestSerializeDeserializeTest,
     EcuVersionOverflowTest) {
    CanPrimaryMessages *u1 = new CanPrimaryMessages;

    uint8_t *dst_p = new uint8_t[8];
    (void)can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_ECU_VERSION, u1, dst_p);

    CanPrimaryMessages *u2 = new CanPrimaryMessages;
    (void)can_primary_api_deserialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_ECU_VERSION, dst_p, u2);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanPrimaryTestSerializeDeserializeTest,
     EcuVersionMiddleValueTest) {
    CanPrimaryMessages *u1 = new CanPrimaryMessages;

    uint8_t *dst_p = new uint8_t[8];
    (void)can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_ECU_VERSION, u1, dst_p);

    CanPrimaryMessages *u2 = new CanPrimaryMessages;
    (void)can_primary_api_deserialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_ECU_VERSION, dst_p, u2);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanPrimaryTestSerializeDeserializeTest,
     EcuStatusMinimum) {
    CanPrimaryMessages *u1 = new CanPrimaryMessages;
    u1->ecu_status.name =
        CAN_PRIMARY_TEST_ECU_STATUS_NAME_MIN;

    uint8_t *dst_p = new uint8_t[1];
    (void)can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_ECU_STATUS, u1, dst_p);

    CanPrimaryMessages *u2 = new CanPrimaryMessages;
    (void)can_primary_api_deserialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_ECU_STATUS, dst_p, u2);
    EXPECT_EQ(u1->ecu_status.name,
              u2->ecu_status.name);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanPrimaryTestSerializeDeserializeTest,
     EcuStatusMaximum) {
    CanPrimaryMessages *u1 = new CanPrimaryMessages;
    u1->ecu_status.name =
        CAN_PRIMARY_TEST_ECU_STATUS_NAME_MAX;

    uint8_t *dst_p = new uint8_t[1];
    (void)can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_ECU_STATUS, u1, dst_p);

    CanPrimaryMessages *u2 = new CanPrimaryMessages;
    (void)can_primary_api_deserialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_ECU_STATUS, dst_p, u2);
    EXPECT_EQ(u1->ecu_status.name,
              u2->ecu_status.name);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanPrimaryTestSerializeDeserializeTest,
     EcuStatusUnderflowTest) {
    CanPrimaryMessages *u1 = new CanPrimaryMessages;

    uint8_t *dst_p = new uint8_t[1];
    (void)can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_ECU_STATUS, u1, dst_p);

    CanPrimaryMessages *u2 = new CanPrimaryMessages;
    (void)can_primary_api_deserialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_ECU_STATUS, dst_p, u2);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanPrimaryTestSerializeDeserializeTest,
     EcuStatusOverflowTest) {
    CanPrimaryMessages *u1 = new CanPrimaryMessages;

    uint8_t *dst_p = new uint8_t[1];
    (void)can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_ECU_STATUS, u1, dst_p);

    CanPrimaryMessages *u2 = new CanPrimaryMessages;
    (void)can_primary_api_deserialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_ECU_STATUS, dst_p, u2);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanPrimaryTestSerializeDeserializeTest,
     EcuStatusMiddleValueTest) {
    CanPrimaryMessages *u1 = new CanPrimaryMessages;

    uint8_t *dst_p = new uint8_t[1];
    (void)can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_ECU_STATUS, u1, dst_p);

    CanPrimaryMessages *u2 = new CanPrimaryMessages;
    (void)can_primary_api_deserialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_ECU_STATUS, dst_p, u2);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanPrimaryTestSerializeDeserializeTest,
     EcuSetHvBmsStatusMinimum) {
    CanPrimaryMessages *u1 = new CanPrimaryMessages;
    u1->ecu_set_hv_bms_status.targetstatus =
        CAN_PRIMARY_TEST_ECU_SET_HV_BMS_STATUS_TARGETSTATUS_MIN;

    uint8_t *dst_p = new uint8_t[1];
    (void)can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_ECU_SET_HV_BMS_STATUS, u1, dst_p);

    CanPrimaryMessages *u2 = new CanPrimaryMessages;
    (void)can_primary_api_deserialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_ECU_SET_HV_BMS_STATUS, dst_p, u2);
    EXPECT_EQ(u1->ecu_set_hv_bms_status.targetstatus,
              u2->ecu_set_hv_bms_status.targetstatus);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanPrimaryTestSerializeDeserializeTest,
     EcuSetHvBmsStatusMaximum) {
    CanPrimaryMessages *u1 = new CanPrimaryMessages;
    u1->ecu_set_hv_bms_status.targetstatus =
        CAN_PRIMARY_TEST_ECU_SET_HV_BMS_STATUS_TARGETSTATUS_MAX;

    uint8_t *dst_p = new uint8_t[1];
    (void)can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_ECU_SET_HV_BMS_STATUS, u1, dst_p);

    CanPrimaryMessages *u2 = new CanPrimaryMessages;
    (void)can_primary_api_deserialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_ECU_SET_HV_BMS_STATUS, dst_p, u2);
    EXPECT_EQ(u1->ecu_set_hv_bms_status.targetstatus,
              u2->ecu_set_hv_bms_status.targetstatus);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanPrimaryTestSerializeDeserializeTest,
     EcuSetHvBmsStatusUnderflowTest) {
    CanPrimaryMessages *u1 = new CanPrimaryMessages;

    uint8_t *dst_p = new uint8_t[1];
    (void)can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_ECU_SET_HV_BMS_STATUS, u1, dst_p);

    CanPrimaryMessages *u2 = new CanPrimaryMessages;
    (void)can_primary_api_deserialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_ECU_SET_HV_BMS_STATUS, dst_p, u2);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanPrimaryTestSerializeDeserializeTest,
     EcuSetHvBmsStatusOverflowTest) {
    CanPrimaryMessages *u1 = new CanPrimaryMessages;

    uint8_t *dst_p = new uint8_t[1];
    (void)can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_ECU_SET_HV_BMS_STATUS, u1, dst_p);

    CanPrimaryMessages *u2 = new CanPrimaryMessages;
    (void)can_primary_api_deserialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_ECU_SET_HV_BMS_STATUS, dst_p, u2);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanPrimaryTestSerializeDeserializeTest,
     EcuSetHvBmsStatusMiddleValueTest) {
    CanPrimaryMessages *u1 = new CanPrimaryMessages;

    uint8_t *dst_p = new uint8_t[1];
    (void)can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_ECU_SET_HV_BMS_STATUS, u1, dst_p);

    CanPrimaryMessages *u2 = new CanPrimaryMessages;
    (void)can_primary_api_deserialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_ECU_SET_HV_BMS_STATUS, dst_p, u2);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanPrimaryTestSerializeDeserializeTest,
     PedalsVersionMinimum) {
    CanPrimaryMessages *u1 = new CanPrimaryMessages;
    u1->pedals_version.buildtime_s =
        CAN_PRIMARY_TEST_PEDALS_VERSION_BUILDTIME_S_MIN;
    u1->pedals_version.canlibbuildtime_s =
        CAN_PRIMARY_TEST_PEDALS_VERSION_CANLIBBUILDTIME_S_MIN;

    uint8_t *dst_p = new uint8_t[8];
    (void)can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_PEDALS_VERSION, u1, dst_p);

    CanPrimaryMessages *u2 = new CanPrimaryMessages;
    (void)can_primary_api_deserialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_PEDALS_VERSION, dst_p, u2);
    EXPECT_EQ(u1->pedals_version.buildtime_s,
              u2->pedals_version.buildtime_s);
    EXPECT_EQ(u1->pedals_version.canlibbuildtime_s,
              u2->pedals_version.canlibbuildtime_s);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanPrimaryTestSerializeDeserializeTest,
     PedalsVersionMaximum) {
    CanPrimaryMessages *u1 = new CanPrimaryMessages;
    u1->pedals_version.buildtime_s =
        CAN_PRIMARY_TEST_PEDALS_VERSION_BUILDTIME_S_MAX;
    u1->pedals_version.canlibbuildtime_s =
        CAN_PRIMARY_TEST_PEDALS_VERSION_CANLIBBUILDTIME_S_MAX;

    uint8_t *dst_p = new uint8_t[8];
    (void)can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_PEDALS_VERSION, u1, dst_p);

    CanPrimaryMessages *u2 = new CanPrimaryMessages;
    (void)can_primary_api_deserialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_PEDALS_VERSION, dst_p, u2);
    EXPECT_EQ(u1->pedals_version.buildtime_s,
              u2->pedals_version.buildtime_s);
    EXPECT_EQ(u1->pedals_version.canlibbuildtime_s,
              u2->pedals_version.canlibbuildtime_s);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanPrimaryTestSerializeDeserializeTest,
     PedalsVersionUnderflowTest) {
    CanPrimaryMessages *u1 = new CanPrimaryMessages;

    uint8_t *dst_p = new uint8_t[8];
    (void)can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_PEDALS_VERSION, u1, dst_p);

    CanPrimaryMessages *u2 = new CanPrimaryMessages;
    (void)can_primary_api_deserialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_PEDALS_VERSION, dst_p, u2);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanPrimaryTestSerializeDeserializeTest,
     PedalsVersionOverflowTest) {
    CanPrimaryMessages *u1 = new CanPrimaryMessages;

    uint8_t *dst_p = new uint8_t[8];
    (void)can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_PEDALS_VERSION, u1, dst_p);

    CanPrimaryMessages *u2 = new CanPrimaryMessages;
    (void)can_primary_api_deserialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_PEDALS_VERSION, dst_p, u2);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanPrimaryTestSerializeDeserializeTest,
     PedalsVersionMiddleValueTest) {
    CanPrimaryMessages *u1 = new CanPrimaryMessages;

    uint8_t *dst_p = new uint8_t[8];
    (void)can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_PEDALS_VERSION, u1, dst_p);

    CanPrimaryMessages *u2 = new CanPrimaryMessages;
    (void)can_primary_api_deserialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_PEDALS_VERSION, dst_p, u2);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanPrimaryTestSerializeDeserializeTest,
     PedalsStatusMinimum) {
    CanPrimaryMessages *u1 = new CanPrimaryMessages;
    u1->pedals_status.name =
        CAN_PRIMARY_TEST_PEDALS_STATUS_NAME_MIN;

    uint8_t *dst_p = new uint8_t[1];
    (void)can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_PEDALS_STATUS, u1, dst_p);

    CanPrimaryMessages *u2 = new CanPrimaryMessages;
    (void)can_primary_api_deserialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_PEDALS_STATUS, dst_p, u2);
    EXPECT_EQ(u1->pedals_status.name,
              u2->pedals_status.name);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanPrimaryTestSerializeDeserializeTest,
     PedalsStatusMaximum) {
    CanPrimaryMessages *u1 = new CanPrimaryMessages;
    u1->pedals_status.name =
        CAN_PRIMARY_TEST_PEDALS_STATUS_NAME_MAX;

    uint8_t *dst_p = new uint8_t[1];
    (void)can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_PEDALS_STATUS, u1, dst_p);

    CanPrimaryMessages *u2 = new CanPrimaryMessages;
    (void)can_primary_api_deserialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_PEDALS_STATUS, dst_p, u2);
    EXPECT_EQ(u1->pedals_status.name,
              u2->pedals_status.name);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanPrimaryTestSerializeDeserializeTest,
     PedalsStatusUnderflowTest) {
    CanPrimaryMessages *u1 = new CanPrimaryMessages;

    uint8_t *dst_p = new uint8_t[1];
    (void)can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_PEDALS_STATUS, u1, dst_p);

    CanPrimaryMessages *u2 = new CanPrimaryMessages;
    (void)can_primary_api_deserialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_PEDALS_STATUS, dst_p, u2);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanPrimaryTestSerializeDeserializeTest,
     PedalsStatusOverflowTest) {
    CanPrimaryMessages *u1 = new CanPrimaryMessages;

    uint8_t *dst_p = new uint8_t[1];
    (void)can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_PEDALS_STATUS, u1, dst_p);

    CanPrimaryMessages *u2 = new CanPrimaryMessages;
    (void)can_primary_api_deserialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_PEDALS_STATUS, dst_p, u2);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanPrimaryTestSerializeDeserializeTest,
     PedalsStatusMiddleValueTest) {
    CanPrimaryMessages *u1 = new CanPrimaryMessages;

    uint8_t *dst_p = new uint8_t[1];
    (void)can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_PEDALS_STATUS, u1, dst_p);

    CanPrimaryMessages *u2 = new CanPrimaryMessages;
    (void)can_primary_api_deserialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_PEDALS_STATUS, dst_p, u2);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanPrimaryTestSerializeDeserializeTest,
     PedalsAppsMinimum) {
    CanPrimaryMessages *u1 = new CanPrimaryMessages;
    u1->pedals_apps.travelfirst_pct =
        CAN_PRIMARY_TEST_PEDALS_APPS_TRAVELFIRST_PCT_MIN;
    u1->pedals_apps.travelsecond_pct =
        CAN_PRIMARY_TEST_PEDALS_APPS_TRAVELSECOND_PCT_MIN;
    u1->pedals_apps.travelthird_pct =
        CAN_PRIMARY_TEST_PEDALS_APPS_TRAVELTHIRD_PCT_MIN;

    uint8_t *dst_p = new uint8_t[3];
    (void)can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_PEDALS_APPS, u1, dst_p);

    CanPrimaryMessages *u2 = new CanPrimaryMessages;
    (void)can_primary_api_deserialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_PEDALS_APPS, dst_p, u2);
    EXPECT_NEAR(u1->pedals_apps.travelfirst_pct,
                u2->pedals_apps.travelfirst_pct,
                CAN_PRIMARY_TEST_PEDALS_APPS_TRAVELFIRST_PCT_TOLERANCE);
    EXPECT_NEAR(u1->pedals_apps.travelsecond_pct,
                u2->pedals_apps.travelsecond_pct,
                CAN_PRIMARY_TEST_PEDALS_APPS_TRAVELSECOND_PCT_TOLERANCE);
    EXPECT_NEAR(u1->pedals_apps.travelthird_pct,
                u2->pedals_apps.travelthird_pct,
                CAN_PRIMARY_TEST_PEDALS_APPS_TRAVELTHIRD_PCT_TOLERANCE);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanPrimaryTestSerializeDeserializeTest,
     PedalsAppsMaximum) {
    CanPrimaryMessages *u1 = new CanPrimaryMessages;
    u1->pedals_apps.travelfirst_pct =
        CAN_PRIMARY_TEST_PEDALS_APPS_TRAVELFIRST_PCT_MAX;
    u1->pedals_apps.travelsecond_pct =
        CAN_PRIMARY_TEST_PEDALS_APPS_TRAVELSECOND_PCT_MAX;
    u1->pedals_apps.travelthird_pct =
        CAN_PRIMARY_TEST_PEDALS_APPS_TRAVELTHIRD_PCT_MAX;

    uint8_t *dst_p = new uint8_t[3];
    (void)can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_PEDALS_APPS, u1, dst_p);

    CanPrimaryMessages *u2 = new CanPrimaryMessages;
    (void)can_primary_api_deserialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_PEDALS_APPS, dst_p, u2);
    EXPECT_NEAR(u1->pedals_apps.travelfirst_pct,
                u2->pedals_apps.travelfirst_pct,
                CAN_PRIMARY_TEST_PEDALS_APPS_TRAVELFIRST_PCT_TOLERANCE);
    EXPECT_NEAR(u1->pedals_apps.travelsecond_pct,
                u2->pedals_apps.travelsecond_pct,
                CAN_PRIMARY_TEST_PEDALS_APPS_TRAVELSECOND_PCT_TOLERANCE);
    EXPECT_NEAR(u1->pedals_apps.travelthird_pct,
                u2->pedals_apps.travelthird_pct,
                CAN_PRIMARY_TEST_PEDALS_APPS_TRAVELTHIRD_PCT_TOLERANCE);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanPrimaryTestSerializeDeserializeTest,
     PedalsAppsUnderflowTest) {
    CanPrimaryMessages *u1 = new CanPrimaryMessages;

    uint8_t *dst_p = new uint8_t[3];
    (void)can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_PEDALS_APPS, u1, dst_p);

    CanPrimaryMessages *u2 = new CanPrimaryMessages;
    (void)can_primary_api_deserialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_PEDALS_APPS, dst_p, u2);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanPrimaryTestSerializeDeserializeTest,
     PedalsAppsOverflowTest) {
    CanPrimaryMessages *u1 = new CanPrimaryMessages;
    u1->pedals_apps.travelfirst_pct =
        CAN_PRIMARY_TEST_PEDALS_APPS_TRAVELFIRST_PCT_MAX + 0.01f;
    u1->pedals_apps.travelsecond_pct =
        CAN_PRIMARY_TEST_PEDALS_APPS_TRAVELSECOND_PCT_MAX + 0.01f;
    u1->pedals_apps.travelthird_pct =
        CAN_PRIMARY_TEST_PEDALS_APPS_TRAVELTHIRD_PCT_MAX + 0.01f;

    uint8_t *dst_p = new uint8_t[3];
    (void)can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_PEDALS_APPS, u1, dst_p);

    CanPrimaryMessages *u2 = new CanPrimaryMessages;
    (void)can_primary_api_deserialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_PEDALS_APPS, dst_p, u2);
    EXPECT_NEAR(u2->pedals_apps.travelfirst_pct,
                CAN_PRIMARY_TEST_PEDALS_APPS_TRAVELFIRST_PCT_MAX,
                CAN_PRIMARY_TEST_PEDALS_APPS_TRAVELFIRST_PCT_TOLERANCE);
    EXPECT_NEAR(u2->pedals_apps.travelsecond_pct,
                CAN_PRIMARY_TEST_PEDALS_APPS_TRAVELSECOND_PCT_MAX,
                CAN_PRIMARY_TEST_PEDALS_APPS_TRAVELSECOND_PCT_TOLERANCE);
    EXPECT_NEAR(u2->pedals_apps.travelthird_pct,
                CAN_PRIMARY_TEST_PEDALS_APPS_TRAVELTHIRD_PCT_MAX,
                CAN_PRIMARY_TEST_PEDALS_APPS_TRAVELTHIRD_PCT_TOLERANCE);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanPrimaryTestSerializeDeserializeTest,
     PedalsAppsMiddleValueTest) {
    CanPrimaryMessages *u1 = new CanPrimaryMessages;

    uint8_t *dst_p = new uint8_t[3];
    (void)can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_PEDALS_APPS, u1, dst_p);

    CanPrimaryMessages *u2 = new CanPrimaryMessages;
    (void)can_primary_api_deserialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_PEDALS_APPS, dst_p, u2);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanPrimaryTestSerializeDeserializeTest,
     PedalsThrottleMinimum) {
    CanPrimaryMessages *u1 = new CanPrimaryMessages;
    u1->pedals_throttle.travel_pct =
        CAN_PRIMARY_TEST_PEDALS_THROTTLE_TRAVEL_PCT_MIN;
    u1->pedals_throttle.status =
        CAN_PRIMARY_TEST_PEDALS_THROTTLE_STATUS_MIN;

    uint8_t *dst_p = new uint8_t[2];
    (void)can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_PEDALS_THROTTLE, u1, dst_p);

    CanPrimaryMessages *u2 = new CanPrimaryMessages;
    (void)can_primary_api_deserialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_PEDALS_THROTTLE, dst_p, u2);
    EXPECT_NEAR(u1->pedals_throttle.travel_pct,
                u2->pedals_throttle.travel_pct,
                CAN_PRIMARY_TEST_PEDALS_THROTTLE_TRAVEL_PCT_TOLERANCE);
    EXPECT_EQ(u1->pedals_throttle.status,
              u2->pedals_throttle.status);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanPrimaryTestSerializeDeserializeTest,
     PedalsThrottleMaximum) {
    CanPrimaryMessages *u1 = new CanPrimaryMessages;
    u1->pedals_throttle.travel_pct =
        CAN_PRIMARY_TEST_PEDALS_THROTTLE_TRAVEL_PCT_MAX;
    u1->pedals_throttle.status =
        CAN_PRIMARY_TEST_PEDALS_THROTTLE_STATUS_MAX;

    uint8_t *dst_p = new uint8_t[2];
    (void)can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_PEDALS_THROTTLE, u1, dst_p);

    CanPrimaryMessages *u2 = new CanPrimaryMessages;
    (void)can_primary_api_deserialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_PEDALS_THROTTLE, dst_p, u2);
    EXPECT_NEAR(u1->pedals_throttle.travel_pct,
                u2->pedals_throttle.travel_pct,
                CAN_PRIMARY_TEST_PEDALS_THROTTLE_TRAVEL_PCT_TOLERANCE);
    EXPECT_EQ(u1->pedals_throttle.status,
              u2->pedals_throttle.status);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanPrimaryTestSerializeDeserializeTest,
     PedalsThrottleUnderflowTest) {
    CanPrimaryMessages *u1 = new CanPrimaryMessages;

    uint8_t *dst_p = new uint8_t[2];
    (void)can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_PEDALS_THROTTLE, u1, dst_p);

    CanPrimaryMessages *u2 = new CanPrimaryMessages;
    (void)can_primary_api_deserialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_PEDALS_THROTTLE, dst_p, u2);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanPrimaryTestSerializeDeserializeTest,
     PedalsThrottleOverflowTest) {
    CanPrimaryMessages *u1 = new CanPrimaryMessages;
    u1->pedals_throttle.travel_pct =
        CAN_PRIMARY_TEST_PEDALS_THROTTLE_TRAVEL_PCT_MAX + 0.01f;

    uint8_t *dst_p = new uint8_t[2];
    (void)can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_PEDALS_THROTTLE, u1, dst_p);

    CanPrimaryMessages *u2 = new CanPrimaryMessages;
    (void)can_primary_api_deserialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_PEDALS_THROTTLE, dst_p, u2);
    EXPECT_NEAR(u2->pedals_throttle.travel_pct,
                CAN_PRIMARY_TEST_PEDALS_THROTTLE_TRAVEL_PCT_MAX,
                CAN_PRIMARY_TEST_PEDALS_THROTTLE_TRAVEL_PCT_TOLERANCE);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanPrimaryTestSerializeDeserializeTest,
     PedalsThrottleMiddleValueTest) {
    CanPrimaryMessages *u1 = new CanPrimaryMessages;

    uint8_t *dst_p = new uint8_t[2];
    (void)can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_PEDALS_THROTTLE, u1, dst_p);

    CanPrimaryMessages *u2 = new CanPrimaryMessages;
    (void)can_primary_api_deserialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_PEDALS_THROTTLE, dst_p, u2);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanPrimaryTestSerializeDeserializeTest,
     PedalsBrakeMinimum) {
    CanPrimaryMessages *u1 = new CanPrimaryMessages;
    u1->pedals_brake.travel_pct =
        CAN_PRIMARY_TEST_PEDALS_BRAKE_TRAVEL_PCT_MIN;
    u1->pedals_brake.pressurefront_bar =
        CAN_PRIMARY_TEST_PEDALS_BRAKE_PRESSUREFRONT_BAR_MIN;
    u1->pedals_brake.pressurerear_bar =
        CAN_PRIMARY_TEST_PEDALS_BRAKE_PRESSUREREAR_BAR_MIN;

    uint8_t *dst_p = new uint8_t[5];
    (void)can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_PEDALS_BRAKE, u1, dst_p);

    CanPrimaryMessages *u2 = new CanPrimaryMessages;
    (void)can_primary_api_deserialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_PEDALS_BRAKE, dst_p, u2);
    EXPECT_NEAR(u1->pedals_brake.travel_pct,
                u2->pedals_brake.travel_pct,
                CAN_PRIMARY_TEST_PEDALS_BRAKE_TRAVEL_PCT_TOLERANCE);
    EXPECT_NEAR(u1->pedals_brake.pressurefront_bar,
                u2->pedals_brake.pressurefront_bar,
                CAN_PRIMARY_TEST_PEDALS_BRAKE_PRESSUREFRONT_BAR_TOLERANCE);
    EXPECT_NEAR(u1->pedals_brake.pressurerear_bar,
                u2->pedals_brake.pressurerear_bar,
                CAN_PRIMARY_TEST_PEDALS_BRAKE_PRESSUREREAR_BAR_TOLERANCE);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanPrimaryTestSerializeDeserializeTest,
     PedalsBrakeMaximum) {
    CanPrimaryMessages *u1 = new CanPrimaryMessages;
    u1->pedals_brake.travel_pct =
        CAN_PRIMARY_TEST_PEDALS_BRAKE_TRAVEL_PCT_MAX;
    u1->pedals_brake.pressurefront_bar =
        CAN_PRIMARY_TEST_PEDALS_BRAKE_PRESSUREFRONT_BAR_MAX;
    u1->pedals_brake.pressurerear_bar =
        CAN_PRIMARY_TEST_PEDALS_BRAKE_PRESSUREREAR_BAR_MAX;

    uint8_t *dst_p = new uint8_t[5];
    (void)can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_PEDALS_BRAKE, u1, dst_p);

    CanPrimaryMessages *u2 = new CanPrimaryMessages;
    (void)can_primary_api_deserialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_PEDALS_BRAKE, dst_p, u2);
    EXPECT_NEAR(u1->pedals_brake.travel_pct,
                u2->pedals_brake.travel_pct,
                CAN_PRIMARY_TEST_PEDALS_BRAKE_TRAVEL_PCT_TOLERANCE);
    EXPECT_NEAR(u1->pedals_brake.pressurefront_bar,
                u2->pedals_brake.pressurefront_bar,
                CAN_PRIMARY_TEST_PEDALS_BRAKE_PRESSUREFRONT_BAR_TOLERANCE);
    EXPECT_NEAR(u1->pedals_brake.pressurerear_bar,
                u2->pedals_brake.pressurerear_bar,
                CAN_PRIMARY_TEST_PEDALS_BRAKE_PRESSUREREAR_BAR_TOLERANCE);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanPrimaryTestSerializeDeserializeTest,
     PedalsBrakeUnderflowTest) {
    CanPrimaryMessages *u1 = new CanPrimaryMessages;

    uint8_t *dst_p = new uint8_t[5];
    (void)can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_PEDALS_BRAKE, u1, dst_p);

    CanPrimaryMessages *u2 = new CanPrimaryMessages;
    (void)can_primary_api_deserialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_PEDALS_BRAKE, dst_p, u2);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanPrimaryTestSerializeDeserializeTest,
     PedalsBrakeOverflowTest) {
    CanPrimaryMessages *u1 = new CanPrimaryMessages;
    u1->pedals_brake.travel_pct =
        CAN_PRIMARY_TEST_PEDALS_BRAKE_TRAVEL_PCT_MAX + 0.01f;

    uint8_t *dst_p = new uint8_t[5];
    (void)can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_PEDALS_BRAKE, u1, dst_p);

    CanPrimaryMessages *u2 = new CanPrimaryMessages;
    (void)can_primary_api_deserialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_PEDALS_BRAKE, dst_p, u2);
    EXPECT_NEAR(u2->pedals_brake.travel_pct,
                CAN_PRIMARY_TEST_PEDALS_BRAKE_TRAVEL_PCT_MAX,
                CAN_PRIMARY_TEST_PEDALS_BRAKE_TRAVEL_PCT_TOLERANCE);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanPrimaryTestSerializeDeserializeTest,
     PedalsBrakeMiddleValueTest) {
    CanPrimaryMessages *u1 = new CanPrimaryMessages;

    uint8_t *dst_p = new uint8_t[5];
    (void)can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_PEDALS_BRAKE, u1, dst_p);

    CanPrimaryMessages *u2 = new CanPrimaryMessages;
    (void)can_primary_api_deserialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_PEDALS_BRAKE, dst_p, u2);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanPrimaryTestSerializeDeserializeTest,
     HvBmsFlashMinimum) {
    CanPrimaryMessages *u1 = new CanPrimaryMessages;
    u1->hv_bms_flash.forward_bool =
        CAN_PRIMARY_TEST_HV_BMS_FLASH_FORWARD_BOOL_MIN;
    u1->hv_bms_flash.cellboardid =
        CAN_PRIMARY_TEST_HV_BMS_FLASH_CELLBOARDID_MIN;

    uint8_t *dst_p = new uint8_t[1];
    (void)can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_HV_BMS_FLASH, u1, dst_p);

    CanPrimaryMessages *u2 = new CanPrimaryMessages;
    (void)can_primary_api_deserialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_HV_BMS_FLASH, dst_p, u2);
    EXPECT_EQ(u1->hv_bms_flash.forward_bool,
              u2->hv_bms_flash.forward_bool);
    EXPECT_EQ(u1->hv_bms_flash.cellboardid,
              u2->hv_bms_flash.cellboardid);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanPrimaryTestSerializeDeserializeTest,
     HvBmsFlashMaximum) {
    CanPrimaryMessages *u1 = new CanPrimaryMessages;
    u1->hv_bms_flash.forward_bool =
        CAN_PRIMARY_TEST_HV_BMS_FLASH_FORWARD_BOOL_MAX;
    u1->hv_bms_flash.cellboardid =
        CAN_PRIMARY_TEST_HV_BMS_FLASH_CELLBOARDID_MAX;

    uint8_t *dst_p = new uint8_t[1];
    (void)can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_HV_BMS_FLASH, u1, dst_p);

    CanPrimaryMessages *u2 = new CanPrimaryMessages;
    (void)can_primary_api_deserialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_HV_BMS_FLASH, dst_p, u2);
    EXPECT_EQ(u1->hv_bms_flash.forward_bool,
              u2->hv_bms_flash.forward_bool);
    EXPECT_EQ(u1->hv_bms_flash.cellboardid,
              u2->hv_bms_flash.cellboardid);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanPrimaryTestSerializeDeserializeTest,
     HvBmsFlashUnderflowTest) {
    CanPrimaryMessages *u1 = new CanPrimaryMessages;

    uint8_t *dst_p = new uint8_t[1];
    (void)can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_HV_BMS_FLASH, u1, dst_p);

    CanPrimaryMessages *u2 = new CanPrimaryMessages;
    (void)can_primary_api_deserialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_HV_BMS_FLASH, dst_p, u2);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanPrimaryTestSerializeDeserializeTest,
     HvBmsFlashOverflowTest) {
    CanPrimaryMessages *u1 = new CanPrimaryMessages;

    uint8_t *dst_p = new uint8_t[1];
    (void)can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_HV_BMS_FLASH, u1, dst_p);

    CanPrimaryMessages *u2 = new CanPrimaryMessages;
    (void)can_primary_api_deserialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_HV_BMS_FLASH, dst_p, u2);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanPrimaryTestSerializeDeserializeTest,
     HvBmsFlashMiddleValueTest) {
    CanPrimaryMessages *u1 = new CanPrimaryMessages;

    uint8_t *dst_p = new uint8_t[1];
    (void)can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_HV_BMS_FLASH, u1, dst_p);

    CanPrimaryMessages *u2 = new CanPrimaryMessages;
    (void)can_primary_api_deserialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_HV_BMS_FLASH, dst_p, u2);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanPrimaryTestSerializeDeserializeTest,
     SteeringWheelVersionMinimum) {
    CanPrimaryMessages *u1 = new CanPrimaryMessages;
    u1->steering_wheel_version.buildtime_s =
        CAN_PRIMARY_TEST_STEERING_WHEEL_VERSION_BUILDTIME_S_MIN;
    u1->steering_wheel_version.canlibbuildtime_s =
        CAN_PRIMARY_TEST_STEERING_WHEEL_VERSION_CANLIBBUILDTIME_S_MIN;

    uint8_t *dst_p = new uint8_t[8];
    (void)can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_STEERING_WHEEL_VERSION, u1, dst_p);

    CanPrimaryMessages *u2 = new CanPrimaryMessages;
    (void)can_primary_api_deserialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_STEERING_WHEEL_VERSION, dst_p, u2);
    EXPECT_EQ(u1->steering_wheel_version.buildtime_s,
              u2->steering_wheel_version.buildtime_s);
    EXPECT_EQ(u1->steering_wheel_version.canlibbuildtime_s,
              u2->steering_wheel_version.canlibbuildtime_s);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanPrimaryTestSerializeDeserializeTest,
     SteeringWheelVersionMaximum) {
    CanPrimaryMessages *u1 = new CanPrimaryMessages;
    u1->steering_wheel_version.buildtime_s =
        CAN_PRIMARY_TEST_STEERING_WHEEL_VERSION_BUILDTIME_S_MAX;
    u1->steering_wheel_version.canlibbuildtime_s =
        CAN_PRIMARY_TEST_STEERING_WHEEL_VERSION_CANLIBBUILDTIME_S_MAX;

    uint8_t *dst_p = new uint8_t[8];
    (void)can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_STEERING_WHEEL_VERSION, u1, dst_p);

    CanPrimaryMessages *u2 = new CanPrimaryMessages;
    (void)can_primary_api_deserialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_STEERING_WHEEL_VERSION, dst_p, u2);
    EXPECT_EQ(u1->steering_wheel_version.buildtime_s,
              u2->steering_wheel_version.buildtime_s);
    EXPECT_EQ(u1->steering_wheel_version.canlibbuildtime_s,
              u2->steering_wheel_version.canlibbuildtime_s);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanPrimaryTestSerializeDeserializeTest,
     SteeringWheelVersionUnderflowTest) {
    CanPrimaryMessages *u1 = new CanPrimaryMessages;

    uint8_t *dst_p = new uint8_t[8];
    (void)can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_STEERING_WHEEL_VERSION, u1, dst_p);

    CanPrimaryMessages *u2 = new CanPrimaryMessages;
    (void)can_primary_api_deserialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_STEERING_WHEEL_VERSION, dst_p, u2);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanPrimaryTestSerializeDeserializeTest,
     SteeringWheelVersionOverflowTest) {
    CanPrimaryMessages *u1 = new CanPrimaryMessages;

    uint8_t *dst_p = new uint8_t[8];
    (void)can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_STEERING_WHEEL_VERSION, u1, dst_p);

    CanPrimaryMessages *u2 = new CanPrimaryMessages;
    (void)can_primary_api_deserialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_STEERING_WHEEL_VERSION, dst_p, u2);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanPrimaryTestSerializeDeserializeTest,
     SteeringWheelVersionMiddleValueTest) {
    CanPrimaryMessages *u1 = new CanPrimaryMessages;

    uint8_t *dst_p = new uint8_t[8];
    (void)can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_STEERING_WHEEL_VERSION, u1, dst_p);

    CanPrimaryMessages *u2 = new CanPrimaryMessages;
    (void)can_primary_api_deserialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_STEERING_WHEEL_VERSION, dst_p, u2);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanPrimaryTestSerializeDeserializeTest,
     SteeringWheelSetEcuStatusMinimum) {
    CanPrimaryMessages *u1 = new CanPrimaryMessages;
    u1->steering_wheel_set_ecu_status.targetstatus =
        CAN_PRIMARY_TEST_STEERING_WHEEL_SET_ECU_STATUS_TARGETSTATUS_MIN;

    uint8_t *dst_p = new uint8_t[1];
    (void)can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_STEERING_WHEEL_SET_ECU_STATUS, u1, dst_p);

    CanPrimaryMessages *u2 = new CanPrimaryMessages;
    (void)can_primary_api_deserialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_STEERING_WHEEL_SET_ECU_STATUS, dst_p, u2);
    EXPECT_EQ(u1->steering_wheel_set_ecu_status.targetstatus,
              u2->steering_wheel_set_ecu_status.targetstatus);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanPrimaryTestSerializeDeserializeTest,
     SteeringWheelSetEcuStatusMaximum) {
    CanPrimaryMessages *u1 = new CanPrimaryMessages;
    u1->steering_wheel_set_ecu_status.targetstatus =
        CAN_PRIMARY_TEST_STEERING_WHEEL_SET_ECU_STATUS_TARGETSTATUS_MAX;

    uint8_t *dst_p = new uint8_t[1];
    (void)can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_STEERING_WHEEL_SET_ECU_STATUS, u1, dst_p);

    CanPrimaryMessages *u2 = new CanPrimaryMessages;
    (void)can_primary_api_deserialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_STEERING_WHEEL_SET_ECU_STATUS, dst_p, u2);
    EXPECT_EQ(u1->steering_wheel_set_ecu_status.targetstatus,
              u2->steering_wheel_set_ecu_status.targetstatus);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanPrimaryTestSerializeDeserializeTest,
     SteeringWheelSetEcuStatusUnderflowTest) {
    CanPrimaryMessages *u1 = new CanPrimaryMessages;

    uint8_t *dst_p = new uint8_t[1];
    (void)can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_STEERING_WHEEL_SET_ECU_STATUS, u1, dst_p);

    CanPrimaryMessages *u2 = new CanPrimaryMessages;
    (void)can_primary_api_deserialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_STEERING_WHEEL_SET_ECU_STATUS, dst_p, u2);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanPrimaryTestSerializeDeserializeTest,
     SteeringWheelSetEcuStatusOverflowTest) {
    CanPrimaryMessages *u1 = new CanPrimaryMessages;

    uint8_t *dst_p = new uint8_t[1];
    (void)can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_STEERING_WHEEL_SET_ECU_STATUS, u1, dst_p);

    CanPrimaryMessages *u2 = new CanPrimaryMessages;
    (void)can_primary_api_deserialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_STEERING_WHEEL_SET_ECU_STATUS, dst_p, u2);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanPrimaryTestSerializeDeserializeTest,
     SteeringWheelSetEcuStatusMiddleValueTest) {
    CanPrimaryMessages *u1 = new CanPrimaryMessages;

    uint8_t *dst_p = new uint8_t[1];
    (void)can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_STEERING_WHEEL_SET_ECU_STATUS, u1, dst_p);

    CanPrimaryMessages *u2 = new CanPrimaryMessages;
    (void)can_primary_api_deserialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_STEERING_WHEEL_SET_ECU_STATUS, dst_p, u2);

    delete u2;
    delete[] dst_p;
    delete u1;
}

int main(int argc, char **argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();

    return 0;
}
