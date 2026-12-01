#include <gtest/gtest.h>
#include "secondary/can-secondary-api.h"
#include "secondary/can-secondary-api.c"

#define CAN_SECONDARY_TEST_MINUS_ONE (-1)
#define CAN_SECONDARY_TEST_ERROR (CAN_SECONDARY_TEST_MINUS_ONE)
#define CAN_SECONDARY_TEST_INVALID (CAN_SECONDARY_TEST_MINUS_ONE)
#define CAN_SECONDARY_TEST_UNDER_RANGE (CAN_SECONDARY_TEST_MINUS_ONE)

#define CAN_SECONDARY_TEST_FLOAT_ZERO (0.f)
#define CAN_SECONDARY_TEST_INT8_ZERO (static_cast<int8_t>(0))
#define CAN_SECONDARY_TEST_UINT8_ZERO (static_cast<uint8_t>(0))
#define CAN_SECONDARY_TEST_INT16_ZERO (static_cast<int16_t>(0))
#define CAN_SECONDARY_TEST_UINT16_ZERO (static_cast<uint16_t>(0))
#define CAN_SECONDARY_TEST_INT32_ZERO (static_cast<int32_t>(0))
#define CAN_SECONDARY_TEST_UINT32_ZERO (static_cast<uint32_t>(0))
#define CAN_SECONDARY_TEST_INT64_ZERO (static_cast<int64_t>(0))
#define CAN_SECONDARY_TEST_UINT64_ZERO (static_cast<uint64_t>(0))
#define CAN_SECONDARY_TEST_BOOL_ZERO (static_cast<bool>(0))

#define CAN_SECONDARY_TEST_TYRETEMPERATUREFRONT_FRONT_RIGHT_MIN (static_cast<int16_t>(-20))
#define CAN_SECONDARY_TEST_TYRETEMPERATUREFRONT_FRONT_LEFT_MIN (static_cast<int16_t>(-20))
#define CAN_SECONDARY_TEST_SUSPENSIONFRONT_HEAVE_MIN (CAN_SECONDARY_TEST_FLOAT_ZERO)
#define CAN_SECONDARY_TEST_SUSPENSIONFRONT_ROLL_MIN (-50.0f)
#define CAN_SECONDARY_TEST_TYRETEMPERATUREREAR_REAR_RIGHT_MIN (static_cast<int16_t>(-20))
#define CAN_SECONDARY_TEST_TYRETEMPERATUREREAR_REAR_LEFT_MIN (static_cast<int16_t>(-20))
#define CAN_SECONDARY_TEST_SUSPENSIONREAR_HEAVE_MIN (CAN_SECONDARY_TEST_FLOAT_ZERO)
#define CAN_SECONDARY_TEST_SUSPENSIONREAR_ROLL_MIN (-50.0f)

#define CAN_SECONDARY_TEST_TYRETEMPERATUREFRONT_FRONT_RIGHT_MAX (static_cast<int16_t>(150))
#define CAN_SECONDARY_TEST_TYRETEMPERATUREFRONT_FRONT_LEFT_MAX (static_cast<int16_t>(150))
#define CAN_SECONDARY_TEST_SUSPENSIONFRONT_HEAVE_MAX (50.0f)
#define CAN_SECONDARY_TEST_SUSPENSIONFRONT_ROLL_MAX (50.0f)
#define CAN_SECONDARY_TEST_TYRETEMPERATUREREAR_REAR_RIGHT_MAX (static_cast<int16_t>(150))
#define CAN_SECONDARY_TEST_TYRETEMPERATUREREAR_REAR_LEFT_MAX (static_cast<int16_t>(150))
#define CAN_SECONDARY_TEST_SUSPENSIONREAR_HEAVE_MAX (50.0f)
#define CAN_SECONDARY_TEST_SUSPENSIONREAR_ROLL_MAX (50.0f)

#define CAN_SECONDARY_TEST_SUSPENSIONFRONT_HEAVE_TOLERANCE (0.0101f)
#define CAN_SECONDARY_TEST_SUSPENSIONFRONT_ROLL_TOLERANCE (0.0101f)
#define CAN_SECONDARY_TEST_SUSPENSIONREAR_HEAVE_TOLERANCE (0.0101f)
#define CAN_SECONDARY_TEST_SUSPENSIONREAR_ROLL_TOLERANCE (0.0101f)

TEST(CanSecondaryTestIdIsValidTest,
     TyretemperaturefrontIdTest) {
    EXPECT_TRUE(can_secondary_api_id_is_valid(static_cast<enum CanSecondaryMessageFrameId>(CAN_SECONDARY_MESSAGE_FRAME_ID_TYRETEMPERATUREFRONT)));
}
TEST(CanSecondaryTestIdIsValidTest,
     SuspensionfrontIdTest) {
    EXPECT_TRUE(can_secondary_api_id_is_valid(static_cast<enum CanSecondaryMessageFrameId>(CAN_SECONDARY_MESSAGE_FRAME_ID_SUSPENSIONFRONT)));
}
TEST(CanSecondaryTestIdIsValidTest,
     TyretemperaturerearIdTest) {
    EXPECT_TRUE(can_secondary_api_id_is_valid(static_cast<enum CanSecondaryMessageFrameId>(CAN_SECONDARY_MESSAGE_FRAME_ID_TYRETEMPERATUREREAR)));
}
TEST(CanSecondaryTestIdIsValidTest,
     SuspensionrearIdTest) {
    EXPECT_TRUE(can_secondary_api_id_is_valid(static_cast<enum CanSecondaryMessageFrameId>(CAN_SECONDARY_MESSAGE_FRAME_ID_SUSPENSIONREAR)));
}
TEST(CanSecondaryTestIdIsValidTest,
     CanSecondaryTestInvalidIdTest) {
    EXPECT_FALSE(can_secondary_api_id_is_valid(static_cast<enum CanSecondaryMessageFrameId>(CAN_SECONDARY_TEST_INVALID)));
}

TEST(CanSecondaryTestIndexIsValidTest,
     TyretemperaturefrontIndexTest) {
    EXPECT_TRUE(can_secondary_api_index_is_valid(CAN_SECONDARY_MESSAGE_INDEX_TYRETEMPERATUREFRONT));
}
TEST(CanSecondaryTestIndexIsValidTest,
     SuspensionfrontIndexTest) {
    EXPECT_TRUE(can_secondary_api_index_is_valid(CAN_SECONDARY_MESSAGE_INDEX_SUSPENSIONFRONT));
}
TEST(CanSecondaryTestIndexIsValidTest,
     TyretemperaturerearIndexTest) {
    EXPECT_TRUE(can_secondary_api_index_is_valid(CAN_SECONDARY_MESSAGE_INDEX_TYRETEMPERATUREREAR));
}
TEST(CanSecondaryTestIndexIsValidTest,
     SuspensionrearIndexTest) {
    EXPECT_TRUE(can_secondary_api_index_is_valid(CAN_SECONDARY_MESSAGE_INDEX_SUSPENSIONREAR));
}
TEST(CanSecondaryTestIndexIsValidTest,
     CanSecondaryTestUnderRangeTest) {
    EXPECT_FALSE(can_secondary_api_index_is_valid(static_cast<enum CanSecondaryMessageIndex>(CAN_SECONDARY_TEST_UNDER_RANGE)));
}
TEST(CanSecondaryTestIndexIsValidTest,
     CanSecondaryTestOverRangeTest) {
    EXPECT_FALSE(can_secondary_api_index_is_valid(CAN_SECONDARY_MESSAGE_COUNT));
}

TEST(CanSecondaryTestIndexFromIdTest,
     TyretemperaturefrontIdTest) {
    EXPECT_EQ(can_secondary_api_index_from_id(static_cast<enum CanSecondaryMessageFrameId>(CAN_SECONDARY_MESSAGE_FRAME_ID_TYRETEMPERATUREFRONT)),
              CAN_SECONDARY_MESSAGE_INDEX_TYRETEMPERATUREFRONT);
}
TEST(CanSecondaryTestIndexFromIdTest,
     SuspensionfrontIdTest) {
    EXPECT_EQ(can_secondary_api_index_from_id(static_cast<enum CanSecondaryMessageFrameId>(CAN_SECONDARY_MESSAGE_FRAME_ID_SUSPENSIONFRONT)),
              CAN_SECONDARY_MESSAGE_INDEX_SUSPENSIONFRONT);
}
TEST(CanSecondaryTestIndexFromIdTest,
     TyretemperaturerearIdTest) {
    EXPECT_EQ(can_secondary_api_index_from_id(static_cast<enum CanSecondaryMessageFrameId>(CAN_SECONDARY_MESSAGE_FRAME_ID_TYRETEMPERATUREREAR)),
              CAN_SECONDARY_MESSAGE_INDEX_TYRETEMPERATUREREAR);
}
TEST(CanSecondaryTestIndexFromIdTest,
     SuspensionrearIdTest) {
    EXPECT_EQ(can_secondary_api_index_from_id(static_cast<enum CanSecondaryMessageFrameId>(CAN_SECONDARY_MESSAGE_FRAME_ID_SUSPENSIONREAR)),
              CAN_SECONDARY_MESSAGE_INDEX_SUSPENSIONREAR);
}
TEST(CanSecondaryTestIndexFromIdTest,
     CanSecondaryTestInvalidIdTest) {
    EXPECT_EQ(can_secondary_api_index_from_id(static_cast<enum CanSecondaryMessageFrameId>(CAN_SECONDARY_TEST_INVALID)),
              CAN_SECONDARY_MESSAGE_INDEX_INVALID);
}

TEST(CanSecondaryTestIdFromIndexTest,
     TyretemperaturefrontIndexTest) {
    EXPECT_EQ(can_secondary_api_id_from_index(CAN_SECONDARY_MESSAGE_INDEX_TYRETEMPERATUREFRONT),
              CAN_SECONDARY_MESSAGE_FRAME_ID_TYRETEMPERATUREFRONT);
}
TEST(CanSecondaryTestIdFromIndexTest,
     SuspensionfrontIndexTest) {
    EXPECT_EQ(can_secondary_api_id_from_index(CAN_SECONDARY_MESSAGE_INDEX_SUSPENSIONFRONT),
              CAN_SECONDARY_MESSAGE_FRAME_ID_SUSPENSIONFRONT);
}
TEST(CanSecondaryTestIdFromIndexTest,
     TyretemperaturerearIndexTest) {
    EXPECT_EQ(can_secondary_api_id_from_index(CAN_SECONDARY_MESSAGE_INDEX_TYRETEMPERATUREREAR),
              CAN_SECONDARY_MESSAGE_FRAME_ID_TYRETEMPERATUREREAR);
}
TEST(CanSecondaryTestIdFromIndexTest,
     SuspensionrearIndexTest) {
    EXPECT_EQ(can_secondary_api_id_from_index(CAN_SECONDARY_MESSAGE_INDEX_SUSPENSIONREAR),
              CAN_SECONDARY_MESSAGE_FRAME_ID_SUSPENSIONREAR);
}
TEST(CanSecondaryTestIdFromIndexTest,
     CanSecondaryTestUnderRangeTest) {
    EXPECT_EQ(can_secondary_api_id_from_index(static_cast<enum CanSecondaryMessageIndex>(CAN_SECONDARY_TEST_UNDER_RANGE)),
              CAN_SECONDARY_MESSAGE_FRAME_ID_INVALID);
}
TEST(CanSecondaryTestIdFromIndexTest,
     CanSecondaryTestOverRangeTest) {
    EXPECT_EQ(can_secondary_api_id_from_index(CAN_SECONDARY_MESSAGE_COUNT),
              CAN_SECONDARY_MESSAGE_FRAME_ID_INVALID);
}

TEST(CanSecondaryTestEncodeDecodeTest,
     SuspensionfrontHeaveEncodeDecodeMinimumTest) {
    EXPECT_NEAR(prv_suspensionfront_heave_decode(prv_suspensionfront_heave_encode(CAN_SECONDARY_TEST_SUSPENSIONFRONT_HEAVE_MIN)),
                CAN_SECONDARY_TEST_SUSPENSIONFRONT_HEAVE_MIN,
                CAN_SECONDARY_TEST_SUSPENSIONFRONT_HEAVE_TOLERANCE);
}
TEST(CanSecondaryTestEncodeDecodeTest,
     SuspensionfrontHeaveEncodeDecodeMaximumTest) {
    EXPECT_NEAR(prv_suspensionfront_heave_decode(prv_suspensionfront_heave_encode(CAN_SECONDARY_TEST_SUSPENSIONFRONT_HEAVE_MAX)),
                CAN_SECONDARY_TEST_SUSPENSIONFRONT_HEAVE_MAX,
                CAN_SECONDARY_TEST_SUSPENSIONFRONT_HEAVE_TOLERANCE);
}
TEST(CanSecondaryTestEncodeDecodeTest,
     SuspensionfrontHeaveEncodeDecodeOverflowTest) {
    EXPECT_NEAR(prv_suspensionfront_heave_decode(prv_suspensionfront_heave_encode(CAN_SECONDARY_TEST_SUSPENSIONFRONT_HEAVE_MAX + 0.01f)),
                CAN_SECONDARY_TEST_SUSPENSIONFRONT_HEAVE_MAX,
                CAN_SECONDARY_TEST_SUSPENSIONFRONT_HEAVE_TOLERANCE);
}
TEST(CanSecondaryTestEncodeDecodeTest,
     SuspensionfrontRollEncodeDecodeMinimumTest) {
    EXPECT_NEAR(prv_suspensionfront_roll_decode(prv_suspensionfront_roll_encode(CAN_SECONDARY_TEST_SUSPENSIONFRONT_ROLL_MIN)),
                CAN_SECONDARY_TEST_SUSPENSIONFRONT_ROLL_MIN,
                CAN_SECONDARY_TEST_SUSPENSIONFRONT_ROLL_TOLERANCE);
}
TEST(CanSecondaryTestEncodeDecodeTest,
     SuspensionfrontRollEncodeDecodeMaximumTest) {
    EXPECT_NEAR(prv_suspensionfront_roll_decode(prv_suspensionfront_roll_encode(CAN_SECONDARY_TEST_SUSPENSIONFRONT_ROLL_MAX)),
                CAN_SECONDARY_TEST_SUSPENSIONFRONT_ROLL_MAX,
                CAN_SECONDARY_TEST_SUSPENSIONFRONT_ROLL_TOLERANCE);
}
TEST(CanSecondaryTestEncodeDecodeTest,
     SuspensionfrontRollEncodeDecodeUnderflowTest) {
    EXPECT_NEAR(prv_suspensionfront_roll_decode(prv_suspensionfront_roll_encode(CAN_SECONDARY_TEST_SUSPENSIONFRONT_ROLL_MIN - 0.01f)),
                CAN_SECONDARY_TEST_SUSPENSIONFRONT_ROLL_MIN,
                CAN_SECONDARY_TEST_SUSPENSIONFRONT_ROLL_TOLERANCE);
}
TEST(CanSecondaryTestEncodeDecodeTest,
     SuspensionfrontRollEncodeDecodeOverflowTest) {
    EXPECT_NEAR(prv_suspensionfront_roll_decode(prv_suspensionfront_roll_encode(CAN_SECONDARY_TEST_SUSPENSIONFRONT_ROLL_MAX + 0.01f)),
                CAN_SECONDARY_TEST_SUSPENSIONFRONT_ROLL_MAX,
                CAN_SECONDARY_TEST_SUSPENSIONFRONT_ROLL_TOLERANCE);
}
TEST(CanSecondaryTestEncodeDecodeTest,
     SuspensionfrontRollEncodeDecodeMiddleValueTest) {
    EXPECT_NEAR(prv_suspensionfront_roll_decode(prv_suspensionfront_roll_encode(0.0f)),
                0.0f,
                CAN_SECONDARY_TEST_SUSPENSIONFRONT_ROLL_TOLERANCE);
}
TEST(CanSecondaryTestEncodeDecodeTest,
     SuspensionrearHeaveEncodeDecodeMinimumTest) {
    EXPECT_NEAR(prv_suspensionrear_heave_decode(prv_suspensionrear_heave_encode(CAN_SECONDARY_TEST_SUSPENSIONREAR_HEAVE_MIN)),
                CAN_SECONDARY_TEST_SUSPENSIONREAR_HEAVE_MIN,
                CAN_SECONDARY_TEST_SUSPENSIONREAR_HEAVE_TOLERANCE);
}
TEST(CanSecondaryTestEncodeDecodeTest,
     SuspensionrearHeaveEncodeDecodeMaximumTest) {
    EXPECT_NEAR(prv_suspensionrear_heave_decode(prv_suspensionrear_heave_encode(CAN_SECONDARY_TEST_SUSPENSIONREAR_HEAVE_MAX)),
                CAN_SECONDARY_TEST_SUSPENSIONREAR_HEAVE_MAX,
                CAN_SECONDARY_TEST_SUSPENSIONREAR_HEAVE_TOLERANCE);
}
TEST(CanSecondaryTestEncodeDecodeTest,
     SuspensionrearHeaveEncodeDecodeOverflowTest) {
    EXPECT_NEAR(prv_suspensionrear_heave_decode(prv_suspensionrear_heave_encode(CAN_SECONDARY_TEST_SUSPENSIONREAR_HEAVE_MAX + 0.01f)),
                CAN_SECONDARY_TEST_SUSPENSIONREAR_HEAVE_MAX,
                CAN_SECONDARY_TEST_SUSPENSIONREAR_HEAVE_TOLERANCE);
}
TEST(CanSecondaryTestEncodeDecodeTest,
     SuspensionrearRollEncodeDecodeMinimumTest) {
    EXPECT_NEAR(prv_suspensionrear_roll_decode(prv_suspensionrear_roll_encode(CAN_SECONDARY_TEST_SUSPENSIONREAR_ROLL_MIN)),
                CAN_SECONDARY_TEST_SUSPENSIONREAR_ROLL_MIN,
                CAN_SECONDARY_TEST_SUSPENSIONREAR_ROLL_TOLERANCE);
}
TEST(CanSecondaryTestEncodeDecodeTest,
     SuspensionrearRollEncodeDecodeMaximumTest) {
    EXPECT_NEAR(prv_suspensionrear_roll_decode(prv_suspensionrear_roll_encode(CAN_SECONDARY_TEST_SUSPENSIONREAR_ROLL_MAX)),
                CAN_SECONDARY_TEST_SUSPENSIONREAR_ROLL_MAX,
                CAN_SECONDARY_TEST_SUSPENSIONREAR_ROLL_TOLERANCE);
}
TEST(CanSecondaryTestEncodeDecodeTest,
     SuspensionrearRollEncodeDecodeUnderflowTest) {
    EXPECT_NEAR(prv_suspensionrear_roll_decode(prv_suspensionrear_roll_encode(CAN_SECONDARY_TEST_SUSPENSIONREAR_ROLL_MIN - 0.01f)),
                CAN_SECONDARY_TEST_SUSPENSIONREAR_ROLL_MIN,
                CAN_SECONDARY_TEST_SUSPENSIONREAR_ROLL_TOLERANCE);
}
TEST(CanSecondaryTestEncodeDecodeTest,
     SuspensionrearRollEncodeDecodeOverflowTest) {
    EXPECT_NEAR(prv_suspensionrear_roll_decode(prv_suspensionrear_roll_encode(CAN_SECONDARY_TEST_SUSPENSIONREAR_ROLL_MAX + 0.01f)),
                CAN_SECONDARY_TEST_SUSPENSIONREAR_ROLL_MAX,
                CAN_SECONDARY_TEST_SUSPENSIONREAR_ROLL_TOLERANCE);
}
TEST(CanSecondaryTestEncodeDecodeTest,
     SuspensionrearRollEncodeDecodeMiddleValueTest) {
    EXPECT_NEAR(prv_suspensionrear_roll_decode(prv_suspensionrear_roll_encode(0.0f)),
                0.0f,
                CAN_SECONDARY_TEST_SUSPENSIONREAR_ROLL_TOLERANCE);
}

TEST(CanSecondaryTestSerializeDeserializeTest,
     TyretemperaturefrontMinimum) {
    CanSecondaryMessage *u1 = new CanSecondaryMessage;
    u1->tyretemperaturefront.front_right =
        (int16_t)CAN_SECONDARY_TEST_TYRETEMPERATUREFRONT_FRONT_RIGHT_MIN;
    u1->tyretemperaturefront.front_left =
        (int16_t)CAN_SECONDARY_TEST_TYRETEMPERATUREFRONT_FRONT_LEFT_MIN;

    uint8_t *dst_p = new uint8_t[2];
    (void)can_secondary_api_serialize_from_index(CAN_SECONDARY_MESSAGE_INDEX_TYRETEMPERATUREFRONT, u1, dst_p);

    CanSecondaryMessage *u2 = new CanSecondaryMessage;
    (void)can_secondary_api_deserialize_from_index(CAN_SECONDARY_MESSAGE_INDEX_TYRETEMPERATUREFRONT, dst_p, u2);
    EXPECT_EQ(u1->tyretemperaturefront.front_right,
              u2->tyretemperaturefront.front_right);
    EXPECT_EQ(u1->tyretemperaturefront.front_left,
              u2->tyretemperaturefront.front_left);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanSecondaryTestSerializeDeserializeTest,
     TyretemperaturefrontMaximum) {
    CanSecondaryMessage *u1 = new CanSecondaryMessage;
    u1->tyretemperaturefront.front_right =
        (int16_t)CAN_SECONDARY_TEST_TYRETEMPERATUREFRONT_FRONT_RIGHT_MAX;
    u1->tyretemperaturefront.front_left =
        (int16_t)CAN_SECONDARY_TEST_TYRETEMPERATUREFRONT_FRONT_LEFT_MAX;

    uint8_t *dst_p = new uint8_t[2];
    (void)can_secondary_api_serialize_from_index(CAN_SECONDARY_MESSAGE_INDEX_TYRETEMPERATUREFRONT, u1, dst_p);

    CanSecondaryMessage *u2 = new CanSecondaryMessage;
    (void)can_secondary_api_deserialize_from_index(CAN_SECONDARY_MESSAGE_INDEX_TYRETEMPERATUREFRONT, dst_p, u2);
    EXPECT_EQ(u1->tyretemperaturefront.front_right,
              u2->tyretemperaturefront.front_right);
    EXPECT_EQ(u1->tyretemperaturefront.front_left,
              u2->tyretemperaturefront.front_left);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanSecondaryTestSerializeDeserializeTest,
     TyretemperaturefrontUnderflowTest) {
    CanSecondaryMessage *u1 = new CanSecondaryMessage;
    u1->tyretemperaturefront.front_right =
        (int16_t)(CAN_SECONDARY_TEST_TYRETEMPERATUREFRONT_FRONT_RIGHT_MIN - 1);
    u1->tyretemperaturefront.front_left =
        (int16_t)(CAN_SECONDARY_TEST_TYRETEMPERATUREFRONT_FRONT_LEFT_MIN - 1);

    uint8_t *dst_p = new uint8_t[2];
    (void)can_secondary_api_serialize_from_index(CAN_SECONDARY_MESSAGE_INDEX_TYRETEMPERATUREFRONT, u1, dst_p);

    CanSecondaryMessage *u2 = new CanSecondaryMessage;
    (void)can_secondary_api_deserialize_from_index(CAN_SECONDARY_MESSAGE_INDEX_TYRETEMPERATUREFRONT, dst_p, u2);
    EXPECT_EQ(u2->tyretemperaturefront.front_right,
              CAN_SECONDARY_TEST_TYRETEMPERATUREFRONT_FRONT_RIGHT_MIN);
    EXPECT_EQ(u2->tyretemperaturefront.front_left,
              CAN_SECONDARY_TEST_TYRETEMPERATUREFRONT_FRONT_LEFT_MIN);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanSecondaryTestSerializeDeserializeTest,
     TyretemperaturefrontOverflowTest) {
    CanSecondaryMessage *u1 = new CanSecondaryMessage;
    u1->tyretemperaturefront.front_right =
        (int16_t)(CAN_SECONDARY_TEST_TYRETEMPERATUREFRONT_FRONT_RIGHT_MAX + 1);
    u1->tyretemperaturefront.front_left =
        (int16_t)(CAN_SECONDARY_TEST_TYRETEMPERATUREFRONT_FRONT_LEFT_MAX + 1);

    uint8_t *dst_p = new uint8_t[2];
    (void)can_secondary_api_serialize_from_index(CAN_SECONDARY_MESSAGE_INDEX_TYRETEMPERATUREFRONT, u1, dst_p);

    CanSecondaryMessage *u2 = new CanSecondaryMessage;
    (void)can_secondary_api_deserialize_from_index(CAN_SECONDARY_MESSAGE_INDEX_TYRETEMPERATUREFRONT, dst_p, u2);
    EXPECT_EQ(u2->tyretemperaturefront.front_right,
              CAN_SECONDARY_TEST_TYRETEMPERATUREFRONT_FRONT_RIGHT_MAX);
    EXPECT_EQ(u2->tyretemperaturefront.front_left,
              CAN_SECONDARY_TEST_TYRETEMPERATUREFRONT_FRONT_LEFT_MAX);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanSecondaryTestSerializeDeserializeTest,
     TyretemperaturefrontMiddleValueTest) {
    CanSecondaryMessage *u1 = new CanSecondaryMessage;
    u1->tyretemperaturefront.front_right = (int16_t)65;
    u1->tyretemperaturefront.front_left = (int16_t)65;

    uint8_t *dst_p = new uint8_t[2];
    (void)can_secondary_api_serialize_from_index(CAN_SECONDARY_MESSAGE_INDEX_TYRETEMPERATUREFRONT, u1, dst_p);

    CanSecondaryMessage *u2 = new CanSecondaryMessage;
    (void)can_secondary_api_deserialize_from_index(CAN_SECONDARY_MESSAGE_INDEX_TYRETEMPERATUREFRONT, dst_p, u2);
    EXPECT_EQ(u1->tyretemperaturefront.front_right,
              u2->tyretemperaturefront.front_right);
    EXPECT_EQ(u1->tyretemperaturefront.front_left,
              u2->tyretemperaturefront.front_left);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanSecondaryTestSerializeDeserializeTest,
     SuspensionfrontMinimum) {
    CanSecondaryMessage *u1 = new CanSecondaryMessage;
    u1->suspensionfront.heave =
        (float)CAN_SECONDARY_TEST_SUSPENSIONFRONT_HEAVE_MIN;
    u1->suspensionfront.roll =
        (float)CAN_SECONDARY_TEST_SUSPENSIONFRONT_ROLL_MIN;

    uint8_t *dst_p = new uint8_t[4];
    (void)can_secondary_api_serialize_from_index(CAN_SECONDARY_MESSAGE_INDEX_SUSPENSIONFRONT, u1, dst_p);

    CanSecondaryMessage *u2 = new CanSecondaryMessage;
    (void)can_secondary_api_deserialize_from_index(CAN_SECONDARY_MESSAGE_INDEX_SUSPENSIONFRONT, dst_p, u2);
    EXPECT_NEAR(u1->suspensionfront.heave,
                u2->suspensionfront.heave,
                CAN_SECONDARY_TEST_SUSPENSIONFRONT_HEAVE_TOLERANCE);
    EXPECT_NEAR(u1->suspensionfront.roll,
                u2->suspensionfront.roll,
                CAN_SECONDARY_TEST_SUSPENSIONFRONT_ROLL_TOLERANCE);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanSecondaryTestSerializeDeserializeTest,
     SuspensionfrontMaximum) {
    CanSecondaryMessage *u1 = new CanSecondaryMessage;
    u1->suspensionfront.heave =
        (float)CAN_SECONDARY_TEST_SUSPENSIONFRONT_HEAVE_MAX;
    u1->suspensionfront.roll =
        (float)CAN_SECONDARY_TEST_SUSPENSIONFRONT_ROLL_MAX;

    uint8_t *dst_p = new uint8_t[4];
    (void)can_secondary_api_serialize_from_index(CAN_SECONDARY_MESSAGE_INDEX_SUSPENSIONFRONT, u1, dst_p);

    CanSecondaryMessage *u2 = new CanSecondaryMessage;
    (void)can_secondary_api_deserialize_from_index(CAN_SECONDARY_MESSAGE_INDEX_SUSPENSIONFRONT, dst_p, u2);
    EXPECT_NEAR(u1->suspensionfront.heave,
                u2->suspensionfront.heave,
                CAN_SECONDARY_TEST_SUSPENSIONFRONT_HEAVE_TOLERANCE);
    EXPECT_NEAR(u1->suspensionfront.roll,
                u2->suspensionfront.roll,
                CAN_SECONDARY_TEST_SUSPENSIONFRONT_ROLL_TOLERANCE);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanSecondaryTestSerializeDeserializeTest,
     SuspensionfrontUnderflowTest) {
    CanSecondaryMessage *u1 = new CanSecondaryMessage;
    u1->suspensionfront.roll =
        CAN_SECONDARY_TEST_SUSPENSIONFRONT_ROLL_MIN - 0.01f;

    uint8_t *dst_p = new uint8_t[4];
    (void)can_secondary_api_serialize_from_index(CAN_SECONDARY_MESSAGE_INDEX_SUSPENSIONFRONT, u1, dst_p);

    CanSecondaryMessage *u2 = new CanSecondaryMessage;
    (void)can_secondary_api_deserialize_from_index(CAN_SECONDARY_MESSAGE_INDEX_SUSPENSIONFRONT, dst_p, u2);
    EXPECT_NEAR(u2->suspensionfront.roll,
                CAN_SECONDARY_TEST_SUSPENSIONFRONT_ROLL_MIN,
                CAN_SECONDARY_TEST_SUSPENSIONFRONT_ROLL_TOLERANCE);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanSecondaryTestSerializeDeserializeTest,
     SuspensionfrontOverflowTest) {
    CanSecondaryMessage *u1 = new CanSecondaryMessage;
    u1->suspensionfront.heave =
        CAN_SECONDARY_TEST_SUSPENSIONFRONT_HEAVE_MAX + 0.01f;
    u1->suspensionfront.roll =
        CAN_SECONDARY_TEST_SUSPENSIONFRONT_ROLL_MAX + 0.01f;

    uint8_t *dst_p = new uint8_t[4];
    (void)can_secondary_api_serialize_from_index(CAN_SECONDARY_MESSAGE_INDEX_SUSPENSIONFRONT, u1, dst_p);

    CanSecondaryMessage *u2 = new CanSecondaryMessage;
    (void)can_secondary_api_deserialize_from_index(CAN_SECONDARY_MESSAGE_INDEX_SUSPENSIONFRONT, dst_p, u2);
    EXPECT_NEAR(u2->suspensionfront.heave,
                CAN_SECONDARY_TEST_SUSPENSIONFRONT_HEAVE_MAX,
                CAN_SECONDARY_TEST_SUSPENSIONFRONT_HEAVE_TOLERANCE);
    EXPECT_NEAR(u2->suspensionfront.roll,
                CAN_SECONDARY_TEST_SUSPENSIONFRONT_ROLL_MAX,
                CAN_SECONDARY_TEST_SUSPENSIONFRONT_ROLL_TOLERANCE);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanSecondaryTestSerializeDeserializeTest,
     SuspensionfrontMiddleValueTest) {
    CanSecondaryMessage *u1 = new CanSecondaryMessage;
    u1->suspensionfront.roll = 0.0f;

    uint8_t *dst_p = new uint8_t[4];
    (void)can_secondary_api_serialize_from_index(CAN_SECONDARY_MESSAGE_INDEX_SUSPENSIONFRONT, u1, dst_p);

    CanSecondaryMessage *u2 = new CanSecondaryMessage;
    (void)can_secondary_api_deserialize_from_index(CAN_SECONDARY_MESSAGE_INDEX_SUSPENSIONFRONT, dst_p, u2);
    EXPECT_NEAR(u1->suspensionfront.roll,
                u2->suspensionfront.roll,
                CAN_SECONDARY_TEST_SUSPENSIONFRONT_ROLL_TOLERANCE);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanSecondaryTestSerializeDeserializeTest,
     TyretemperaturerearMinimum) {
    CanSecondaryMessage *u1 = new CanSecondaryMessage;
    u1->tyretemperaturerear.rear_right =
        (int16_t)CAN_SECONDARY_TEST_TYRETEMPERATUREREAR_REAR_RIGHT_MIN;
    u1->tyretemperaturerear.rear_left =
        (int16_t)CAN_SECONDARY_TEST_TYRETEMPERATUREREAR_REAR_LEFT_MIN;

    uint8_t *dst_p = new uint8_t[2];
    (void)can_secondary_api_serialize_from_index(CAN_SECONDARY_MESSAGE_INDEX_TYRETEMPERATUREREAR, u1, dst_p);

    CanSecondaryMessage *u2 = new CanSecondaryMessage;
    (void)can_secondary_api_deserialize_from_index(CAN_SECONDARY_MESSAGE_INDEX_TYRETEMPERATUREREAR, dst_p, u2);
    EXPECT_EQ(u1->tyretemperaturerear.rear_right,
              u2->tyretemperaturerear.rear_right);
    EXPECT_EQ(u1->tyretemperaturerear.rear_left,
              u2->tyretemperaturerear.rear_left);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanSecondaryTestSerializeDeserializeTest,
     TyretemperaturerearMaximum) {
    CanSecondaryMessage *u1 = new CanSecondaryMessage;
    u1->tyretemperaturerear.rear_right =
        (int16_t)CAN_SECONDARY_TEST_TYRETEMPERATUREREAR_REAR_RIGHT_MAX;
    u1->tyretemperaturerear.rear_left =
        (int16_t)CAN_SECONDARY_TEST_TYRETEMPERATUREREAR_REAR_LEFT_MAX;

    uint8_t *dst_p = new uint8_t[2];
    (void)can_secondary_api_serialize_from_index(CAN_SECONDARY_MESSAGE_INDEX_TYRETEMPERATUREREAR, u1, dst_p);

    CanSecondaryMessage *u2 = new CanSecondaryMessage;
    (void)can_secondary_api_deserialize_from_index(CAN_SECONDARY_MESSAGE_INDEX_TYRETEMPERATUREREAR, dst_p, u2);
    EXPECT_EQ(u1->tyretemperaturerear.rear_right,
              u2->tyretemperaturerear.rear_right);
    EXPECT_EQ(u1->tyretemperaturerear.rear_left,
              u2->tyretemperaturerear.rear_left);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanSecondaryTestSerializeDeserializeTest,
     TyretemperaturerearUnderflowTest) {
    CanSecondaryMessage *u1 = new CanSecondaryMessage;
    u1->tyretemperaturerear.rear_right =
        (int16_t)(CAN_SECONDARY_TEST_TYRETEMPERATUREREAR_REAR_RIGHT_MIN - 1);
    u1->tyretemperaturerear.rear_left =
        (int16_t)(CAN_SECONDARY_TEST_TYRETEMPERATUREREAR_REAR_LEFT_MIN - 1);

    uint8_t *dst_p = new uint8_t[2];
    (void)can_secondary_api_serialize_from_index(CAN_SECONDARY_MESSAGE_INDEX_TYRETEMPERATUREREAR, u1, dst_p);

    CanSecondaryMessage *u2 = new CanSecondaryMessage;
    (void)can_secondary_api_deserialize_from_index(CAN_SECONDARY_MESSAGE_INDEX_TYRETEMPERATUREREAR, dst_p, u2);
    EXPECT_EQ(u2->tyretemperaturerear.rear_right,
              CAN_SECONDARY_TEST_TYRETEMPERATUREREAR_REAR_RIGHT_MIN);
    EXPECT_EQ(u2->tyretemperaturerear.rear_left,
              CAN_SECONDARY_TEST_TYRETEMPERATUREREAR_REAR_LEFT_MIN);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanSecondaryTestSerializeDeserializeTest,
     TyretemperaturerearOverflowTest) {
    CanSecondaryMessage *u1 = new CanSecondaryMessage;
    u1->tyretemperaturerear.rear_right =
        (int16_t)(CAN_SECONDARY_TEST_TYRETEMPERATUREREAR_REAR_RIGHT_MAX + 1);
    u1->tyretemperaturerear.rear_left =
        (int16_t)(CAN_SECONDARY_TEST_TYRETEMPERATUREREAR_REAR_LEFT_MAX + 1);

    uint8_t *dst_p = new uint8_t[2];
    (void)can_secondary_api_serialize_from_index(CAN_SECONDARY_MESSAGE_INDEX_TYRETEMPERATUREREAR, u1, dst_p);

    CanSecondaryMessage *u2 = new CanSecondaryMessage;
    (void)can_secondary_api_deserialize_from_index(CAN_SECONDARY_MESSAGE_INDEX_TYRETEMPERATUREREAR, dst_p, u2);
    EXPECT_EQ(u2->tyretemperaturerear.rear_right,
              CAN_SECONDARY_TEST_TYRETEMPERATUREREAR_REAR_RIGHT_MAX);
    EXPECT_EQ(u2->tyretemperaturerear.rear_left,
              CAN_SECONDARY_TEST_TYRETEMPERATUREREAR_REAR_LEFT_MAX);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanSecondaryTestSerializeDeserializeTest,
     TyretemperaturerearMiddleValueTest) {
    CanSecondaryMessage *u1 = new CanSecondaryMessage;
    u1->tyretemperaturerear.rear_right = (int16_t)65;
    u1->tyretemperaturerear.rear_left = (int16_t)65;

    uint8_t *dst_p = new uint8_t[2];
    (void)can_secondary_api_serialize_from_index(CAN_SECONDARY_MESSAGE_INDEX_TYRETEMPERATUREREAR, u1, dst_p);

    CanSecondaryMessage *u2 = new CanSecondaryMessage;
    (void)can_secondary_api_deserialize_from_index(CAN_SECONDARY_MESSAGE_INDEX_TYRETEMPERATUREREAR, dst_p, u2);
    EXPECT_EQ(u1->tyretemperaturerear.rear_right,
              u2->tyretemperaturerear.rear_right);
    EXPECT_EQ(u1->tyretemperaturerear.rear_left,
              u2->tyretemperaturerear.rear_left);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanSecondaryTestSerializeDeserializeTest,
     SuspensionrearMinimum) {
    CanSecondaryMessage *u1 = new CanSecondaryMessage;
    u1->suspensionrear.heave =
        (float)CAN_SECONDARY_TEST_SUSPENSIONREAR_HEAVE_MIN;
    u1->suspensionrear.roll =
        (float)CAN_SECONDARY_TEST_SUSPENSIONREAR_ROLL_MIN;

    uint8_t *dst_p = new uint8_t[4];
    (void)can_secondary_api_serialize_from_index(CAN_SECONDARY_MESSAGE_INDEX_SUSPENSIONREAR, u1, dst_p);

    CanSecondaryMessage *u2 = new CanSecondaryMessage;
    (void)can_secondary_api_deserialize_from_index(CAN_SECONDARY_MESSAGE_INDEX_SUSPENSIONREAR, dst_p, u2);
    EXPECT_NEAR(u1->suspensionrear.heave,
                u2->suspensionrear.heave,
                CAN_SECONDARY_TEST_SUSPENSIONREAR_HEAVE_TOLERANCE);
    EXPECT_NEAR(u1->suspensionrear.roll,
                u2->suspensionrear.roll,
                CAN_SECONDARY_TEST_SUSPENSIONREAR_ROLL_TOLERANCE);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanSecondaryTestSerializeDeserializeTest,
     SuspensionrearMaximum) {
    CanSecondaryMessage *u1 = new CanSecondaryMessage;
    u1->suspensionrear.heave =
        (float)CAN_SECONDARY_TEST_SUSPENSIONREAR_HEAVE_MAX;
    u1->suspensionrear.roll =
        (float)CAN_SECONDARY_TEST_SUSPENSIONREAR_ROLL_MAX;

    uint8_t *dst_p = new uint8_t[4];
    (void)can_secondary_api_serialize_from_index(CAN_SECONDARY_MESSAGE_INDEX_SUSPENSIONREAR, u1, dst_p);

    CanSecondaryMessage *u2 = new CanSecondaryMessage;
    (void)can_secondary_api_deserialize_from_index(CAN_SECONDARY_MESSAGE_INDEX_SUSPENSIONREAR, dst_p, u2);
    EXPECT_NEAR(u1->suspensionrear.heave,
                u2->suspensionrear.heave,
                CAN_SECONDARY_TEST_SUSPENSIONREAR_HEAVE_TOLERANCE);
    EXPECT_NEAR(u1->suspensionrear.roll,
                u2->suspensionrear.roll,
                CAN_SECONDARY_TEST_SUSPENSIONREAR_ROLL_TOLERANCE);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanSecondaryTestSerializeDeserializeTest,
     SuspensionrearUnderflowTest) {
    CanSecondaryMessage *u1 = new CanSecondaryMessage;
    u1->suspensionrear.roll =
        CAN_SECONDARY_TEST_SUSPENSIONREAR_ROLL_MIN - 0.01f;

    uint8_t *dst_p = new uint8_t[4];
    (void)can_secondary_api_serialize_from_index(CAN_SECONDARY_MESSAGE_INDEX_SUSPENSIONREAR, u1, dst_p);

    CanSecondaryMessage *u2 = new CanSecondaryMessage;
    (void)can_secondary_api_deserialize_from_index(CAN_SECONDARY_MESSAGE_INDEX_SUSPENSIONREAR, dst_p, u2);
    EXPECT_NEAR(u2->suspensionrear.roll,
                CAN_SECONDARY_TEST_SUSPENSIONREAR_ROLL_MIN,
                CAN_SECONDARY_TEST_SUSPENSIONREAR_ROLL_TOLERANCE);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanSecondaryTestSerializeDeserializeTest,
     SuspensionrearOverflowTest) {
    CanSecondaryMessage *u1 = new CanSecondaryMessage;
    u1->suspensionrear.heave =
        CAN_SECONDARY_TEST_SUSPENSIONREAR_HEAVE_MAX + 0.01f;
    u1->suspensionrear.roll =
        CAN_SECONDARY_TEST_SUSPENSIONREAR_ROLL_MAX + 0.01f;

    uint8_t *dst_p = new uint8_t[4];
    (void)can_secondary_api_serialize_from_index(CAN_SECONDARY_MESSAGE_INDEX_SUSPENSIONREAR, u1, dst_p);

    CanSecondaryMessage *u2 = new CanSecondaryMessage;
    (void)can_secondary_api_deserialize_from_index(CAN_SECONDARY_MESSAGE_INDEX_SUSPENSIONREAR, dst_p, u2);
    EXPECT_NEAR(u2->suspensionrear.heave,
                CAN_SECONDARY_TEST_SUSPENSIONREAR_HEAVE_MAX,
                CAN_SECONDARY_TEST_SUSPENSIONREAR_HEAVE_TOLERANCE);
    EXPECT_NEAR(u2->suspensionrear.roll,
                CAN_SECONDARY_TEST_SUSPENSIONREAR_ROLL_MAX,
                CAN_SECONDARY_TEST_SUSPENSIONREAR_ROLL_TOLERANCE);

    delete u2;
    delete[] dst_p;
    delete u1;
}
TEST(CanSecondaryTestSerializeDeserializeTest,
     SuspensionrearMiddleValueTest) {
    CanSecondaryMessage *u1 = new CanSecondaryMessage;
    u1->suspensionrear.roll = 0.0f;

    uint8_t *dst_p = new uint8_t[4];
    (void)can_secondary_api_serialize_from_index(CAN_SECONDARY_MESSAGE_INDEX_SUSPENSIONREAR, u1, dst_p);

    CanSecondaryMessage *u2 = new CanSecondaryMessage;
    (void)can_secondary_api_deserialize_from_index(CAN_SECONDARY_MESSAGE_INDEX_SUSPENSIONREAR, dst_p, u2);
    EXPECT_NEAR(u1->suspensionrear.roll,
                u2->suspensionrear.roll,
                CAN_SECONDARY_TEST_SUSPENSIONREAR_ROLL_TOLERANCE);

    delete u2;
    delete[] dst_p;
    delete u1;
}

int main(int argc, char **argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();

    return 0;
}
