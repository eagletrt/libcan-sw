#include "bms/bms-utils.hpp"

int bms_fields_string_from_id(enum CanBmsMessageFrameId id, char **v, size_t fields_size, size_t string_size) {
    switch (id) {

        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_FLASH:
            if (fields_size < 1)
                return 1;

            snprintf(v[0], string_size, CELLBOARD_FLASH_ID);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_VERSION:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, CELLBOARD_VERSION_ID);
            snprintf(v[1], string_size, CELLBOARD_VERSION_BUILDTIME_S);
            snprintf(v[2], string_size, CELLBOARD_VERSION_CANLIBBUILDTIME_S);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_VOLTAGES:
            if (fields_size < 5)
                return 1;

            snprintf(v[0], string_size, CELLBOARD_VOLTAGES_ID);
            snprintf(v[1], string_size, CELLBOARD_VOLTAGES_STARTINDEX);
            snprintf(v[2], string_size, CELLBOARD_VOLTAGES_FIRST_V);
            snprintf(v[3], string_size, CELLBOARD_VOLTAGES_SECOND_V);
            snprintf(v[4], string_size, CELLBOARD_VOLTAGES_THIRD_V);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_VOLTAGES_INFO:
            if (fields_size < 4)
                return 1;

            snprintf(v[0], string_size, CELLBOARD_VOLTAGES_INFO_ID);
            snprintf(v[1], string_size, CELLBOARD_VOLTAGES_INFO_MIN_V);
            snprintf(v[2], string_size, CELLBOARD_VOLTAGES_INFO_MAX_V);
            snprintf(v[3], string_size, CELLBOARD_VOLTAGES_INFO_AVERAGE_V);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_TEMPERATURES:
            if (fields_size < 6)
                return 1;

            snprintf(v[0], string_size, CELLBOARD_TEMPERATURES_ID);
            snprintf(v[1], string_size, CELLBOARD_TEMPERATURES_STARTINDEX);
            snprintf(v[2], string_size, CELLBOARD_TEMPERATURES_FIRST_C);
            snprintf(v[3], string_size, CELLBOARD_TEMPERATURES_SECOND_C);
            snprintf(v[4], string_size, CELLBOARD_TEMPERATURES_THIRD_C);
            snprintf(v[5], string_size, CELLBOARD_TEMPERATURES_FOURTH_C);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_TEMPERATURES_INFO:
            if (fields_size < 4)
                return 1;

            snprintf(v[0], string_size, CELLBOARD_TEMPERATURES_INFO_ID);
            snprintf(v[1], string_size, CELLBOARD_TEMPERATURES_INFO_MIN_C);
            snprintf(v[2], string_size, CELLBOARD_TEMPERATURES_INFO_MAX_C);
            snprintf(v[3], string_size, CELLBOARD_TEMPERATURES_INFO_AVERAGE_C);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_SET_BALANCING_STATUS:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, CELLBOARD_SET_BALANCING_STATUS_TARGET);
            snprintf(v[1], string_size, CELLBOARD_SET_BALANCING_STATUS_THRESHOLD);
            snprintf(v[2], string_size, CELLBOARD_SET_BALANCING_STATUS_BALANCINGSTATUS);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_BOARD_STATUS:
            if (fields_size < 29)
                return 1;

            snprintf(v[0], string_size, CELLBOARD_BOARD_STATUS_ID);
            snprintf(v[1], string_size, CELLBOARD_BOARD_STATUS_BALANCING);
            snprintf(v[2], string_size, CELLBOARD_BOARD_STATUS_ERRORCANCOMM);
            snprintf(v[3], string_size, CELLBOARD_BOARD_STATUS_ERRORLTCCOMM);
            snprintf(v[4], string_size, CELLBOARD_BOARD_STATUS_ERROROPENWIRE);
            snprintf(v[5], string_size, CELLBOARD_BOARD_STATUS_ERRORTEMPCOMM0);
            snprintf(v[6], string_size, CELLBOARD_BOARD_STATUS_ERRORTEMPCOMM1);
            snprintf(v[7], string_size, CELLBOARD_BOARD_STATUS_ERRORTEMPCOMM2);
            snprintf(v[8], string_size, CELLBOARD_BOARD_STATUS_ERRORTEMPCOMM3);
            snprintf(v[9], string_size, CELLBOARD_BOARD_STATUS_ERRORTEMPCOMM4);
            snprintf(v[10], string_size, CELLBOARD_BOARD_STATUS_ERRORTEMPCOMM5);
            snprintf(v[11], string_size, CELLBOARD_BOARD_STATUS_BALANCINGCELL0);
            snprintf(v[12], string_size, CELLBOARD_BOARD_STATUS_BALANCINGCELL1);
            snprintf(v[13], string_size, CELLBOARD_BOARD_STATUS_BALANCINGCELL2);
            snprintf(v[14], string_size, CELLBOARD_BOARD_STATUS_BALANCINGCELL3);
            snprintf(v[15], string_size, CELLBOARD_BOARD_STATUS_BALANCINGCELL4);
            snprintf(v[16], string_size, CELLBOARD_BOARD_STATUS_BALANCINGCELL5);
            snprintf(v[17], string_size, CELLBOARD_BOARD_STATUS_BALANCINGCELL6);
            snprintf(v[18], string_size, CELLBOARD_BOARD_STATUS_BALANCINGCELL7);
            snprintf(v[19], string_size, CELLBOARD_BOARD_STATUS_BALANCINGCELL8);
            snprintf(v[20], string_size, CELLBOARD_BOARD_STATUS_BALANCINGCELL9);
            snprintf(v[21], string_size, CELLBOARD_BOARD_STATUS_BALANCINGCELL10);
            snprintf(v[22], string_size, CELLBOARD_BOARD_STATUS_BALANCINGCELL11);
            snprintf(v[23], string_size, CELLBOARD_BOARD_STATUS_BALANCINGCELL12);
            snprintf(v[24], string_size, CELLBOARD_BOARD_STATUS_BALANCINGCELL13);
            snprintf(v[25], string_size, CELLBOARD_BOARD_STATUS_BALANCINGCELL14);
            snprintf(v[26], string_size, CELLBOARD_BOARD_STATUS_BALANCINGCELL15);
            snprintf(v[27], string_size, CELLBOARD_BOARD_STATUS_BALANCINGCELL16);
            snprintf(v[28], string_size, CELLBOARD_BOARD_STATUS_BALANCINGCELL17);
            return 0;
        default:
            break;
    }
    return 0;
}
int bms_enum_fields(int enum_id, char **v, size_t fields_size, size_t string_size) {
    switch (enum_id) {

        case 0:
            if (6 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_CELLBOARD_FLASH_ID_CELLBOARD_0");
            snprintf(v[1], string_size, "CAN_BMS_CELLBOARD_FLASH_ID_CELLBOARD_1");
            snprintf(v[2], string_size, "CAN_BMS_CELLBOARD_FLASH_ID_CELLBOARD_2");
            snprintf(v[3], string_size, "CAN_BMS_CELLBOARD_FLASH_ID_CELLBOARD_3");
            snprintf(v[4], string_size, "CAN_BMS_CELLBOARD_FLASH_ID_CELLBOARD_4");
            snprintf(v[5], string_size, "CAN_BMS_CELLBOARD_FLASH_ID_CELLBOARD_5");
            return 0;

        case 1:
            if (6 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_CELLBOARD_VERSION_ID_CELLBOARD_0");
            snprintf(v[1], string_size, "CAN_BMS_CELLBOARD_VERSION_ID_CELLBOARD_1");
            snprintf(v[2], string_size, "CAN_BMS_CELLBOARD_VERSION_ID_CELLBOARD_2");
            snprintf(v[3], string_size, "CAN_BMS_CELLBOARD_VERSION_ID_CELLBOARD_3");
            snprintf(v[4], string_size, "CAN_BMS_CELLBOARD_VERSION_ID_CELLBOARD_4");
            snprintf(v[5], string_size, "CAN_BMS_CELLBOARD_VERSION_ID_CELLBOARD_5");
            return 0;

        case 2:
            if (6 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_CELLBOARD_VOLTAGES_ID_CELLBOARD_0");
            snprintf(v[1], string_size, "CAN_BMS_CELLBOARD_VOLTAGES_ID_CELLBOARD_1");
            snprintf(v[2], string_size, "CAN_BMS_CELLBOARD_VOLTAGES_ID_CELLBOARD_2");
            snprintf(v[3], string_size, "CAN_BMS_CELLBOARD_VOLTAGES_ID_CELLBOARD_3");
            snprintf(v[4], string_size, "CAN_BMS_CELLBOARD_VOLTAGES_ID_CELLBOARD_4");
            snprintf(v[5], string_size, "CAN_BMS_CELLBOARD_VOLTAGES_ID_CELLBOARD_5");
            return 0;

        case 3:
            if (6 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_CELLBOARD_VOLTAGES_INFO_ID_CELLBOARD_0");
            snprintf(v[1], string_size, "CAN_BMS_CELLBOARD_VOLTAGES_INFO_ID_CELLBOARD_1");
            snprintf(v[2], string_size, "CAN_BMS_CELLBOARD_VOLTAGES_INFO_ID_CELLBOARD_2");
            snprintf(v[3], string_size, "CAN_BMS_CELLBOARD_VOLTAGES_INFO_ID_CELLBOARD_3");
            snprintf(v[4], string_size, "CAN_BMS_CELLBOARD_VOLTAGES_INFO_ID_CELLBOARD_4");
            snprintf(v[5], string_size, "CAN_BMS_CELLBOARD_VOLTAGES_INFO_ID_CELLBOARD_5");
            return 0;

        case 4:
            if (6 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_CELLBOARD_TEMPERATURES_ID_CELLBOARD_0");
            snprintf(v[1], string_size, "CAN_BMS_CELLBOARD_TEMPERATURES_ID_CELLBOARD_1");
            snprintf(v[2], string_size, "CAN_BMS_CELLBOARD_TEMPERATURES_ID_CELLBOARD_2");
            snprintf(v[3], string_size, "CAN_BMS_CELLBOARD_TEMPERATURES_ID_CELLBOARD_3");
            snprintf(v[4], string_size, "CAN_BMS_CELLBOARD_TEMPERATURES_ID_CELLBOARD_4");
            snprintf(v[5], string_size, "CAN_BMS_CELLBOARD_TEMPERATURES_ID_CELLBOARD_5");
            return 0;

        case 5:
            if (6 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_CELLBOARD_TEMPERATURES_INFO_ID_CELLBOARD_0");
            snprintf(v[1], string_size, "CAN_BMS_CELLBOARD_TEMPERATURES_INFO_ID_CELLBOARD_1");
            snprintf(v[2], string_size, "CAN_BMS_CELLBOARD_TEMPERATURES_INFO_ID_CELLBOARD_2");
            snprintf(v[3], string_size, "CAN_BMS_CELLBOARD_TEMPERATURES_INFO_ID_CELLBOARD_3");
            snprintf(v[4], string_size, "CAN_BMS_CELLBOARD_TEMPERATURES_INFO_ID_CELLBOARD_4");
            snprintf(v[5], string_size, "CAN_BMS_CELLBOARD_TEMPERATURES_INFO_ID_CELLBOARD_5");
            return 0;

        case 6:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_CELLBOARD_SET_BALANCING_STATUS_BALANCINGSTATUS_OFF");
            snprintf(v[1], string_size, "CAN_BMS_CELLBOARD_SET_BALANCING_STATUS_BALANCINGSTATUS_DISCHARGE");
            return 0;

        case 7:
            if (6 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_CELLBOARD_BOARD_STATUS_ID_CELLBOARD_0");
            snprintf(v[1], string_size, "CAN_BMS_CELLBOARD_BOARD_STATUS_ID_CELLBOARD_1");
            snprintf(v[2], string_size, "CAN_BMS_CELLBOARD_BOARD_STATUS_ID_CELLBOARD_2");
            snprintf(v[3], string_size, "CAN_BMS_CELLBOARD_BOARD_STATUS_ID_CELLBOARD_3");
            snprintf(v[4], string_size, "CAN_BMS_CELLBOARD_BOARD_STATUS_ID_CELLBOARD_4");
            snprintf(v[5], string_size, "CAN_BMS_CELLBOARD_BOARD_STATUS_ID_CELLBOARD_5");
            return 0;
        case 8:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_CELLBOARD_BOARD_STATUS_BALANCING_OFF");
            snprintf(v[1], string_size, "CAN_BMS_CELLBOARD_BOARD_STATUS_BALANCING_DISCHARGE");
            return 0;
        default:
            break;
    }
    return 0;
}

int bms_serialize_from_string(enum CanBmsMessageFrameId id, char *s, uint8_t *data, size_t *size) {
    switch (id) {
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_FLASH: {
            union CanBmsMessages tmp;
            uint8_t r_id;

            sscanf(s,
                   "%" SCNu8 ",",
                   &r_id);

            tmp.cellboard_flash.id =
                (uint8_t)r_id;
            *size = (size_t)can_bms_byte_size_cellboard_flash;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_FLASH, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_VERSION: {
            union CanBmsMessages tmp;
            uint8_t r_id;
            uint32_t r_buildtime_s;
            uint32_t r_canlibbuildtime_s;

            sscanf(s,
                   "%" SCNu8 ","
                   "%" SCNu32 ","
                   "%" SCNu32 ",",
                   &r_id,
                   &r_buildtime_s,
                   &r_canlibbuildtime_s);

            tmp.cellboard_version.id =
                (uint8_t)r_id;
            tmp.cellboard_version.buildtime_s =
                (uint32_t)r_buildtime_s;
            tmp.cellboard_version.canlibbuildtime_s =
                (uint32_t)r_canlibbuildtime_s;
            *size = (size_t)can_bms_byte_size_cellboard_version;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_VERSION, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_VOLTAGES: {
            union CanBmsMessages tmp;
            uint8_t r_id;
            uint8_t r_startindex;
            float r_first_v;
            float r_second_v;
            float r_third_v;

            sscanf(s,
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_id,
                   &r_startindex,
                   &r_first_v,
                   &r_second_v,
                   &r_third_v);

            tmp.cellboard_voltages.id =
                (uint8_t)r_id;
            tmp.cellboard_voltages.startindex =
                (uint8_t)r_startindex;
            tmp.cellboard_voltages.first_v =
                (float)r_first_v;
            tmp.cellboard_voltages.second_v =
                (float)r_second_v;
            tmp.cellboard_voltages.third_v =
                (float)r_third_v;
            *size = (size_t)can_bms_byte_size_cellboard_voltages;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_VOLTAGES, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_VOLTAGES_INFO: {
            union CanBmsMessages tmp;
            uint8_t r_id;
            float r_min_v;
            float r_max_v;
            float r_average_v;

            sscanf(s,
                   "%" SCNu8 ","
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_id,
                   &r_min_v,
                   &r_max_v,
                   &r_average_v);

            tmp.cellboard_voltages_info.id =
                (uint8_t)r_id;
            tmp.cellboard_voltages_info.min_v =
                (float)r_min_v;
            tmp.cellboard_voltages_info.max_v =
                (float)r_max_v;
            tmp.cellboard_voltages_info.average_v =
                (float)r_average_v;
            *size = (size_t)can_bms_byte_size_cellboard_voltages_info;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_VOLTAGES_INFO, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_TEMPERATURES: {
            union CanBmsMessages tmp;
            uint8_t r_id;
            uint8_t r_startindex;
            float r_first_c;
            float r_second_c;
            float r_third_c;
            float r_fourth_c;

            sscanf(s,
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_id,
                   &r_startindex,
                   &r_first_c,
                   &r_second_c,
                   &r_third_c,
                   &r_fourth_c);

            tmp.cellboard_temperatures.id =
                (uint8_t)r_id;
            tmp.cellboard_temperatures.startindex =
                (uint8_t)r_startindex;
            tmp.cellboard_temperatures.first_c =
                (float)r_first_c;
            tmp.cellboard_temperatures.second_c =
                (float)r_second_c;
            tmp.cellboard_temperatures.third_c =
                (float)r_third_c;
            tmp.cellboard_temperatures.fourth_c =
                (float)r_fourth_c;
            *size = (size_t)can_bms_byte_size_cellboard_temperatures;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_TEMPERATURES, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_TEMPERATURES_INFO: {
            union CanBmsMessages tmp;
            uint8_t r_id;
            float r_min_c;
            float r_max_c;
            float r_average_c;

            sscanf(s,
                   "%" SCNu8 ","
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_id,
                   &r_min_c,
                   &r_max_c,
                   &r_average_c);

            tmp.cellboard_temperatures_info.id =
                (uint8_t)r_id;
            tmp.cellboard_temperatures_info.min_c =
                (float)r_min_c;
            tmp.cellboard_temperatures_info.max_c =
                (float)r_max_c;
            tmp.cellboard_temperatures_info.average_c =
                (float)r_average_c;
            *size = (size_t)can_bms_byte_size_cellboard_temperatures_info;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_TEMPERATURES_INFO, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_SET_BALANCING_STATUS: {
            union CanBmsMessages tmp;
            uint16_t r_target;
            uint16_t r_threshold;
            uint8_t r_balancingstatus;

            sscanf(s,
                   "%" SCNu16 ","
                   "%" SCNu16 ","
                   "%" SCNu8 ",",
                   &r_target,
                   &r_threshold,
                   &r_balancingstatus);

            tmp.cellboard_set_balancing_status.target =
                (uint16_t)r_target;
            tmp.cellboard_set_balancing_status.threshold =
                (uint16_t)r_threshold;
            tmp.cellboard_set_balancing_status.balancingstatus =
                (uint8_t)r_balancingstatus;
            *size = (size_t)can_bms_byte_size_cellboard_set_balancing_status;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_SET_BALANCING_STATUS, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_BOARD_STATUS: {
            union CanBmsMessages tmp;
            uint8_t r_id;
            uint8_t r_balancing;
            uint8_t r_errorcancomm;
            uint8_t r_errorltccomm;
            uint8_t r_erroropenwire;
            uint8_t r_errortempcomm0;
            uint8_t r_errortempcomm1;
            uint8_t r_errortempcomm2;
            uint8_t r_errortempcomm3;
            uint8_t r_errortempcomm4;
            uint8_t r_errortempcomm5;
            uint8_t r_balancingcell0;
            uint8_t r_balancingcell1;
            uint8_t r_balancingcell2;
            uint8_t r_balancingcell3;
            uint8_t r_balancingcell4;
            uint8_t r_balancingcell5;
            uint8_t r_balancingcell6;
            uint8_t r_balancingcell7;
            uint8_t r_balancingcell8;
            uint8_t r_balancingcell9;
            uint8_t r_balancingcell10;
            uint8_t r_balancingcell11;
            uint8_t r_balancingcell12;
            uint8_t r_balancingcell13;
            uint8_t r_balancingcell14;
            uint8_t r_balancingcell15;
            uint8_t r_balancingcell16;
            uint8_t r_balancingcell17;

            sscanf(s,
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ",",
                   &r_id,
                   &r_balancing,
                   &r_errorcancomm,
                   &r_errorltccomm,
                   &r_erroropenwire,
                   &r_errortempcomm0,
                   &r_errortempcomm1,
                   &r_errortempcomm2,
                   &r_errortempcomm3,
                   &r_errortempcomm4,
                   &r_errortempcomm5,
                   &r_balancingcell0,
                   &r_balancingcell1,
                   &r_balancingcell2,
                   &r_balancingcell3,
                   &r_balancingcell4,
                   &r_balancingcell5,
                   &r_balancingcell6,
                   &r_balancingcell7,
                   &r_balancingcell8,
                   &r_balancingcell9,
                   &r_balancingcell10,
                   &r_balancingcell11,
                   &r_balancingcell12,
                   &r_balancingcell13,
                   &r_balancingcell14,
                   &r_balancingcell15,
                   &r_balancingcell16,
                   &r_balancingcell17);

            tmp.cellboard_board_status.id =
                (uint8_t)r_id;
            tmp.cellboard_board_status.balancing =
                (uint8_t)r_balancing;
            tmp.cellboard_board_status.errorcancomm =
                (uint8_t)r_errorcancomm;
            tmp.cellboard_board_status.errorltccomm =
                (uint8_t)r_errorltccomm;
            tmp.cellboard_board_status.erroropenwire =
                (uint8_t)r_erroropenwire;
            tmp.cellboard_board_status.errortempcomm0 =
                (uint8_t)r_errortempcomm0;
            tmp.cellboard_board_status.errortempcomm1 =
                (uint8_t)r_errortempcomm1;
            tmp.cellboard_board_status.errortempcomm2 =
                (uint8_t)r_errortempcomm2;
            tmp.cellboard_board_status.errortempcomm3 =
                (uint8_t)r_errortempcomm3;
            tmp.cellboard_board_status.errortempcomm4 =
                (uint8_t)r_errortempcomm4;
            tmp.cellboard_board_status.errortempcomm5 =
                (uint8_t)r_errortempcomm5;
            tmp.cellboard_board_status.balancingcell0 =
                (uint8_t)r_balancingcell0;
            tmp.cellboard_board_status.balancingcell1 =
                (uint8_t)r_balancingcell1;
            tmp.cellboard_board_status.balancingcell2 =
                (uint8_t)r_balancingcell2;
            tmp.cellboard_board_status.balancingcell3 =
                (uint8_t)r_balancingcell3;
            tmp.cellboard_board_status.balancingcell4 =
                (uint8_t)r_balancingcell4;
            tmp.cellboard_board_status.balancingcell5 =
                (uint8_t)r_balancingcell5;
            tmp.cellboard_board_status.balancingcell6 =
                (uint8_t)r_balancingcell6;
            tmp.cellboard_board_status.balancingcell7 =
                (uint8_t)r_balancingcell7;
            tmp.cellboard_board_status.balancingcell8 =
                (uint8_t)r_balancingcell8;
            tmp.cellboard_board_status.balancingcell9 =
                (uint8_t)r_balancingcell9;
            tmp.cellboard_board_status.balancingcell10 =
                (uint8_t)r_balancingcell10;
            tmp.cellboard_board_status.balancingcell11 =
                (uint8_t)r_balancingcell11;
            tmp.cellboard_board_status.balancingcell12 =
                (uint8_t)r_balancingcell12;
            tmp.cellboard_board_status.balancingcell13 =
                (uint8_t)r_balancingcell13;
            tmp.cellboard_board_status.balancingcell14 =
                (uint8_t)r_balancingcell14;
            tmp.cellboard_board_status.balancingcell15 =
                (uint8_t)r_balancingcell15;
            tmp.cellboard_board_status.balancingcell16 =
                (uint8_t)r_balancingcell16;
            tmp.cellboard_board_status.balancingcell17 =
                (uint8_t)r_balancingcell17;
            *size = (size_t)can_bms_byte_size_cellboard_board_status;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_CELLBOARD_BOARD_STATUS, &tmp, data);
        }
        default:
            break;
    }

    return 0;
}

int bms_n_fields_from_id(enum CanBmsMessageFrameId id) {
    switch (id) {
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_FLASH:
            return 1;
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_TX_0:
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_RX_0:
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_TX_1:
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_RX_1:
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_TX_2:
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_RX_2:
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_TX_3:
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_RX_3:
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_TX_4:
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_RX_4:
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_TX_5:
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_RX_5:
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_VERSION:
            return 3;
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_VOLTAGES:
            return 5;
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_VOLTAGES_INFO:
            return 4;
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_TEMPERATURES:
            return 6;
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_TEMPERATURES_INFO:
            return 4;
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_SET_BALANCING_STATUS:
            return 3;
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_BOARD_STATUS:
            return 29;
        default:
            break;
    }

    return 0;
}
int bms_fields_types_from_id(enum CanBmsMessageFrameId id, int *fields_types, int fields_types_size) {
    switch (id) {
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_FLASH:
            if (fields_types_size < 1)
                return 0;
            fields_types[0] = e_bms_cellboard_flash_id;
            return 1;
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_VERSION:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_bms_cellboard_version_id;
            fields_types[1] = e_bms_uint32_t;
            fields_types[2] = e_bms_uint32_t;
            return 3;
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_VOLTAGES:
            if (fields_types_size < 5)
                return 0;
            fields_types[0] = e_bms_cellboard_voltages_id;
            fields_types[1] = e_bms_uint8_t;
            fields_types[2] = e_bms_float;
            fields_types[3] = e_bms_float;
            fields_types[4] = e_bms_float;
            return 5;
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_VOLTAGES_INFO:
            if (fields_types_size < 4)
                return 0;
            fields_types[0] = e_bms_cellboard_voltages_info_id;
            fields_types[1] = e_bms_float;
            fields_types[2] = e_bms_float;
            fields_types[3] = e_bms_float;
            return 4;
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_TEMPERATURES:
            if (fields_types_size < 6)
                return 0;
            fields_types[0] = e_bms_cellboard_temperatures_id;
            fields_types[1] = e_bms_uint8_t;
            fields_types[2] = e_bms_float;
            fields_types[3] = e_bms_float;
            fields_types[4] = e_bms_float;
            fields_types[5] = e_bms_float;
            return 6;
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_TEMPERATURES_INFO:
            if (fields_types_size < 4)
                return 0;
            fields_types[0] = e_bms_cellboard_temperatures_info_id;
            fields_types[1] = e_bms_float;
            fields_types[2] = e_bms_float;
            fields_types[3] = e_bms_float;
            return 4;
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_SET_BALANCING_STATUS:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_bms_uint16_t;
            fields_types[1] = e_bms_uint16_t;
            fields_types[2] = e_bms_cellboard_set_balancing_status_balancingstatus;
            return 3;
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_BOARD_STATUS:
            if (fields_types_size < 29)
                return 0;
            fields_types[0] = e_bms_cellboard_board_status_id;
            fields_types[1] = e_bms_cellboard_board_status_balancing;
            fields_types[2] = e_bms_uint8_t;
            fields_types[3] = e_bms_uint8_t;
            fields_types[4] = e_bms_uint8_t;
            fields_types[5] = e_bms_uint8_t;
            fields_types[6] = e_bms_uint8_t;
            fields_types[7] = e_bms_uint8_t;
            fields_types[8] = e_bms_uint8_t;
            fields_types[9] = e_bms_uint8_t;
            fields_types[10] = e_bms_uint8_t;
            fields_types[11] = e_bms_uint8_t;
            fields_types[12] = e_bms_uint8_t;
            fields_types[13] = e_bms_uint8_t;
            fields_types[14] = e_bms_uint8_t;
            fields_types[15] = e_bms_uint8_t;
            fields_types[16] = e_bms_uint8_t;
            fields_types[17] = e_bms_uint8_t;
            fields_types[18] = e_bms_uint8_t;
            fields_types[19] = e_bms_uint8_t;
            fields_types[20] = e_bms_uint8_t;
            fields_types[21] = e_bms_uint8_t;
            fields_types[22] = e_bms_uint8_t;
            fields_types[23] = e_bms_uint8_t;
            fields_types[24] = e_bms_uint8_t;
            fields_types[25] = e_bms_uint8_t;
            fields_types[26] = e_bms_uint8_t;
            fields_types[27] = e_bms_uint8_t;
            fields_types[28] = e_bms_uint8_t;
            return 29;
        default:
            break;
    }
    return 0;
}
int bms_cellboard_flash_id_enum_to_string(enum CanBmsCellboardFlashId value, char *buffer) {
    switch (value) {
        case CAN_BMS_CELLBOARD_FLASH_ID_CELLBOARD_0:
            return sprintf(buffer, "CAN_BMS_CELLBOARD_FLASH_ID_CELLBOARD_0");
        case CAN_BMS_CELLBOARD_FLASH_ID_CELLBOARD_1:
            return sprintf(buffer, "CAN_BMS_CELLBOARD_FLASH_ID_CELLBOARD_1");
        case CAN_BMS_CELLBOARD_FLASH_ID_CELLBOARD_2:
            return sprintf(buffer, "CAN_BMS_CELLBOARD_FLASH_ID_CELLBOARD_2");
        case CAN_BMS_CELLBOARD_FLASH_ID_CELLBOARD_3:
            return sprintf(buffer, "CAN_BMS_CELLBOARD_FLASH_ID_CELLBOARD_3");
        case CAN_BMS_CELLBOARD_FLASH_ID_CELLBOARD_4:
            return sprintf(buffer, "CAN_BMS_CELLBOARD_FLASH_ID_CELLBOARD_4");
        case CAN_BMS_CELLBOARD_FLASH_ID_CELLBOARD_5:
            return sprintf(buffer, "CAN_BMS_CELLBOARD_FLASH_ID_CELLBOARD_5");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}

int bms_cellboard_version_id_enum_to_string(enum CanBmsCellboardVersionId value, char *buffer) {
    switch (value) {
        case CAN_BMS_CELLBOARD_VERSION_ID_CELLBOARD_0:
            return sprintf(buffer, "CAN_BMS_CELLBOARD_VERSION_ID_CELLBOARD_0");
        case CAN_BMS_CELLBOARD_VERSION_ID_CELLBOARD_1:
            return sprintf(buffer, "CAN_BMS_CELLBOARD_VERSION_ID_CELLBOARD_1");
        case CAN_BMS_CELLBOARD_VERSION_ID_CELLBOARD_2:
            return sprintf(buffer, "CAN_BMS_CELLBOARD_VERSION_ID_CELLBOARD_2");
        case CAN_BMS_CELLBOARD_VERSION_ID_CELLBOARD_3:
            return sprintf(buffer, "CAN_BMS_CELLBOARD_VERSION_ID_CELLBOARD_3");
        case CAN_BMS_CELLBOARD_VERSION_ID_CELLBOARD_4:
            return sprintf(buffer, "CAN_BMS_CELLBOARD_VERSION_ID_CELLBOARD_4");
        case CAN_BMS_CELLBOARD_VERSION_ID_CELLBOARD_5:
            return sprintf(buffer, "CAN_BMS_CELLBOARD_VERSION_ID_CELLBOARD_5");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}

int bms_cellboard_voltages_id_enum_to_string(enum CanBmsCellboardVoltagesId value, char *buffer) {
    switch (value) {
        case CAN_BMS_CELLBOARD_VOLTAGES_ID_CELLBOARD_0:
            return sprintf(buffer, "CAN_BMS_CELLBOARD_VOLTAGES_ID_CELLBOARD_0");
        case CAN_BMS_CELLBOARD_VOLTAGES_ID_CELLBOARD_1:
            return sprintf(buffer, "CAN_BMS_CELLBOARD_VOLTAGES_ID_CELLBOARD_1");
        case CAN_BMS_CELLBOARD_VOLTAGES_ID_CELLBOARD_2:
            return sprintf(buffer, "CAN_BMS_CELLBOARD_VOLTAGES_ID_CELLBOARD_2");
        case CAN_BMS_CELLBOARD_VOLTAGES_ID_CELLBOARD_3:
            return sprintf(buffer, "CAN_BMS_CELLBOARD_VOLTAGES_ID_CELLBOARD_3");
        case CAN_BMS_CELLBOARD_VOLTAGES_ID_CELLBOARD_4:
            return sprintf(buffer, "CAN_BMS_CELLBOARD_VOLTAGES_ID_CELLBOARD_4");
        case CAN_BMS_CELLBOARD_VOLTAGES_ID_CELLBOARD_5:
            return sprintf(buffer, "CAN_BMS_CELLBOARD_VOLTAGES_ID_CELLBOARD_5");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}

int bms_cellboard_voltages_info_id_enum_to_string(enum CanBmsCellboardVoltagesInfoId value, char *buffer) {
    switch (value) {
        case CAN_BMS_CELLBOARD_VOLTAGES_INFO_ID_CELLBOARD_0:
            return sprintf(buffer, "CAN_BMS_CELLBOARD_VOLTAGES_INFO_ID_CELLBOARD_0");
        case CAN_BMS_CELLBOARD_VOLTAGES_INFO_ID_CELLBOARD_1:
            return sprintf(buffer, "CAN_BMS_CELLBOARD_VOLTAGES_INFO_ID_CELLBOARD_1");
        case CAN_BMS_CELLBOARD_VOLTAGES_INFO_ID_CELLBOARD_2:
            return sprintf(buffer, "CAN_BMS_CELLBOARD_VOLTAGES_INFO_ID_CELLBOARD_2");
        case CAN_BMS_CELLBOARD_VOLTAGES_INFO_ID_CELLBOARD_3:
            return sprintf(buffer, "CAN_BMS_CELLBOARD_VOLTAGES_INFO_ID_CELLBOARD_3");
        case CAN_BMS_CELLBOARD_VOLTAGES_INFO_ID_CELLBOARD_4:
            return sprintf(buffer, "CAN_BMS_CELLBOARD_VOLTAGES_INFO_ID_CELLBOARD_4");
        case CAN_BMS_CELLBOARD_VOLTAGES_INFO_ID_CELLBOARD_5:
            return sprintf(buffer, "CAN_BMS_CELLBOARD_VOLTAGES_INFO_ID_CELLBOARD_5");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}

int bms_cellboard_temperatures_id_enum_to_string(enum CanBmsCellboardTemperaturesId value, char *buffer) {
    switch (value) {
        case CAN_BMS_CELLBOARD_TEMPERATURES_ID_CELLBOARD_0:
            return sprintf(buffer, "CAN_BMS_CELLBOARD_TEMPERATURES_ID_CELLBOARD_0");
        case CAN_BMS_CELLBOARD_TEMPERATURES_ID_CELLBOARD_1:
            return sprintf(buffer, "CAN_BMS_CELLBOARD_TEMPERATURES_ID_CELLBOARD_1");
        case CAN_BMS_CELLBOARD_TEMPERATURES_ID_CELLBOARD_2:
            return sprintf(buffer, "CAN_BMS_CELLBOARD_TEMPERATURES_ID_CELLBOARD_2");
        case CAN_BMS_CELLBOARD_TEMPERATURES_ID_CELLBOARD_3:
            return sprintf(buffer, "CAN_BMS_CELLBOARD_TEMPERATURES_ID_CELLBOARD_3");
        case CAN_BMS_CELLBOARD_TEMPERATURES_ID_CELLBOARD_4:
            return sprintf(buffer, "CAN_BMS_CELLBOARD_TEMPERATURES_ID_CELLBOARD_4");
        case CAN_BMS_CELLBOARD_TEMPERATURES_ID_CELLBOARD_5:
            return sprintf(buffer, "CAN_BMS_CELLBOARD_TEMPERATURES_ID_CELLBOARD_5");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}

int bms_cellboard_temperatures_info_id_enum_to_string(enum CanBmsCellboardTemperaturesInfoId value, char *buffer) {
    switch (value) {
        case CAN_BMS_CELLBOARD_TEMPERATURES_INFO_ID_CELLBOARD_0:
            return sprintf(buffer, "CAN_BMS_CELLBOARD_TEMPERATURES_INFO_ID_CELLBOARD_0");
        case CAN_BMS_CELLBOARD_TEMPERATURES_INFO_ID_CELLBOARD_1:
            return sprintf(buffer, "CAN_BMS_CELLBOARD_TEMPERATURES_INFO_ID_CELLBOARD_1");
        case CAN_BMS_CELLBOARD_TEMPERATURES_INFO_ID_CELLBOARD_2:
            return sprintf(buffer, "CAN_BMS_CELLBOARD_TEMPERATURES_INFO_ID_CELLBOARD_2");
        case CAN_BMS_CELLBOARD_TEMPERATURES_INFO_ID_CELLBOARD_3:
            return sprintf(buffer, "CAN_BMS_CELLBOARD_TEMPERATURES_INFO_ID_CELLBOARD_3");
        case CAN_BMS_CELLBOARD_TEMPERATURES_INFO_ID_CELLBOARD_4:
            return sprintf(buffer, "CAN_BMS_CELLBOARD_TEMPERATURES_INFO_ID_CELLBOARD_4");
        case CAN_BMS_CELLBOARD_TEMPERATURES_INFO_ID_CELLBOARD_5:
            return sprintf(buffer, "CAN_BMS_CELLBOARD_TEMPERATURES_INFO_ID_CELLBOARD_5");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}

int bms_cellboard_set_balancing_status_balancingstatus_enum_to_string(enum CanBmsCellboardSetBalancingStatusBalancingstatus value, char *buffer) {
    switch (value) {
        case CAN_BMS_CELLBOARD_SET_BALANCING_STATUS_BALANCINGSTATUS_OFF:
            return sprintf(buffer, "CAN_BMS_CELLBOARD_SET_BALANCING_STATUS_BALANCINGSTATUS_OFF");
        case CAN_BMS_CELLBOARD_SET_BALANCING_STATUS_BALANCINGSTATUS_DISCHARGE:
            return sprintf(buffer, "CAN_BMS_CELLBOARD_SET_BALANCING_STATUS_BALANCINGSTATUS_DISCHARGE");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}

int bms_cellboard_board_status_id_enum_to_string(enum CanBmsCellboardBoardStatusId value, char *buffer) {
    switch (value) {
        case CAN_BMS_CELLBOARD_BOARD_STATUS_ID_CELLBOARD_0:
            return sprintf(buffer, "CAN_BMS_CELLBOARD_BOARD_STATUS_ID_CELLBOARD_0");
        case CAN_BMS_CELLBOARD_BOARD_STATUS_ID_CELLBOARD_1:
            return sprintf(buffer, "CAN_BMS_CELLBOARD_BOARD_STATUS_ID_CELLBOARD_1");
        case CAN_BMS_CELLBOARD_BOARD_STATUS_ID_CELLBOARD_2:
            return sprintf(buffer, "CAN_BMS_CELLBOARD_BOARD_STATUS_ID_CELLBOARD_2");
        case CAN_BMS_CELLBOARD_BOARD_STATUS_ID_CELLBOARD_3:
            return sprintf(buffer, "CAN_BMS_CELLBOARD_BOARD_STATUS_ID_CELLBOARD_3");
        case CAN_BMS_CELLBOARD_BOARD_STATUS_ID_CELLBOARD_4:
            return sprintf(buffer, "CAN_BMS_CELLBOARD_BOARD_STATUS_ID_CELLBOARD_4");
        case CAN_BMS_CELLBOARD_BOARD_STATUS_ID_CELLBOARD_5:
            return sprintf(buffer, "CAN_BMS_CELLBOARD_BOARD_STATUS_ID_CELLBOARD_5");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int bms_cellboard_board_status_balancing_enum_to_string(enum CanBmsCellboardBoardStatusBalancing value, char *buffer) {
    switch (value) {
        case CAN_BMS_CELLBOARD_BOARD_STATUS_BALANCING_OFF:
            return sprintf(buffer, "CAN_BMS_CELLBOARD_BOARD_STATUS_BALANCING_OFF");
        case CAN_BMS_CELLBOARD_BOARD_STATUS_BALANCING_DISCHARGE:
            return sprintf(buffer, "CAN_BMS_CELLBOARD_BOARD_STATUS_BALANCING_DISCHARGE");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}

std::vector<std::string> bms_enum_fields_from_message(const std::string &msg_name) {
    std::vector<std::string> ret;

    if (msg_name == CELLBOARD_FLASH) {
        ret.push_back("id");
    }

    if (msg_name == CELLBOARD_VERSION) {
        ret.push_back("id");
    }

    if (msg_name == CELLBOARD_VOLTAGES) {
        ret.push_back("id");
    }

    if (msg_name == CELLBOARD_VOLTAGES_INFO) {
        ret.push_back("id");
    }

    if (msg_name == CELLBOARD_TEMPERATURES) {
        ret.push_back("id");
    }

    if (msg_name == CELLBOARD_TEMPERATURES_INFO) {
        ret.push_back("id");
    }

    if (msg_name == CELLBOARD_SET_BALANCING_STATUS) {
        ret.push_back("balancingstatus");
    }

    if (msg_name == CELLBOARD_BOARD_STATUS) {
        ret.push_back("id");
        ret.push_back("balancing");
        ret.push_back("errorcancomm");
        ret.push_back("errorltccomm");
        ret.push_back("erroropenwire");
        ret.push_back("errortempcomm0");
        ret.push_back("errortempcomm1");
        ret.push_back("errortempcomm2");
        ret.push_back("errortempcomm3");
        ret.push_back("errortempcomm4");
        ret.push_back("errortempcomm5");
        ret.push_back("balancingcell0");
        ret.push_back("balancingcell1");
        ret.push_back("balancingcell2");
        ret.push_back("balancingcell3");
        ret.push_back("balancingcell4");
        ret.push_back("balancingcell5");
        ret.push_back("balancingcell6");
        ret.push_back("balancingcell7");
        ret.push_back("balancingcell8");
        ret.push_back("balancingcell9");
        ret.push_back("balancingcell10");
        ret.push_back("balancingcell11");
        ret.push_back("balancingcell12");
        ret.push_back("balancingcell13");
        ret.push_back("balancingcell14");
        ret.push_back("balancingcell15");
        ret.push_back("balancingcell16");
        ret.push_back("balancingcell17");
    }

    return ret;
}
std::vector<std::string> bms_enum_names_from_fields(const std::string &msg_name, const std::string &sgn_name) {
    std::vector<std::string> ret;

    if (msg_name == CELLBOARD_FLASH) {
        if (sgn_name == CELLBOARD_FLASH_ID) {
            ret.push_back("CELLBOARD_0");
            ret.push_back("CELLBOARD_1");
            ret.push_back("CELLBOARD_2");
            ret.push_back("CELLBOARD_3");
            ret.push_back("CELLBOARD_4");
            ret.push_back("CELLBOARD_5");
            return ret;
        }
    }
    if (msg_name == CELLBOARD_VERSION) {
        if (sgn_name == CELLBOARD_VERSION_ID) {
            ret.push_back("CELLBOARD_0");
            ret.push_back("CELLBOARD_1");
            ret.push_back("CELLBOARD_2");
            ret.push_back("CELLBOARD_3");
            ret.push_back("CELLBOARD_4");
            ret.push_back("CELLBOARD_5");
            return ret;
        }
    }
    if (msg_name == CELLBOARD_VOLTAGES) {
        if (sgn_name == CELLBOARD_VOLTAGES_ID) {
            ret.push_back("CELLBOARD_0");
            ret.push_back("CELLBOARD_1");
            ret.push_back("CELLBOARD_2");
            ret.push_back("CELLBOARD_3");
            ret.push_back("CELLBOARD_4");
            ret.push_back("CELLBOARD_5");
            return ret;
        }
    }
    if (msg_name == CELLBOARD_VOLTAGES_INFO) {
        if (sgn_name == CELLBOARD_VOLTAGES_INFO_ID) {
            ret.push_back("CELLBOARD_0");
            ret.push_back("CELLBOARD_1");
            ret.push_back("CELLBOARD_2");
            ret.push_back("CELLBOARD_3");
            ret.push_back("CELLBOARD_4");
            ret.push_back("CELLBOARD_5");
            return ret;
        }
    }
    if (msg_name == CELLBOARD_TEMPERATURES) {
        if (sgn_name == CELLBOARD_TEMPERATURES_ID) {
            ret.push_back("CELLBOARD_0");
            ret.push_back("CELLBOARD_1");
            ret.push_back("CELLBOARD_2");
            ret.push_back("CELLBOARD_3");
            ret.push_back("CELLBOARD_4");
            ret.push_back("CELLBOARD_5");
            return ret;
        }
    }
    if (msg_name == CELLBOARD_TEMPERATURES_INFO) {
        if (sgn_name == CELLBOARD_TEMPERATURES_INFO_ID) {
            ret.push_back("CELLBOARD_0");
            ret.push_back("CELLBOARD_1");
            ret.push_back("CELLBOARD_2");
            ret.push_back("CELLBOARD_3");
            ret.push_back("CELLBOARD_4");
            ret.push_back("CELLBOARD_5");
            return ret;
        }
    }
    if (msg_name == CELLBOARD_SET_BALANCING_STATUS) {
        if (sgn_name == CELLBOARD_SET_BALANCING_STATUS_BALANCINGSTATUS) {
            ret.push_back("OFF");
            ret.push_back("DISCHARGE");
            return ret;
        }
    }
    if (msg_name == CELLBOARD_BOARD_STATUS) {
        if (sgn_name == CELLBOARD_BOARD_STATUS_ID) {
            ret.push_back("CELLBOARD_0");
            ret.push_back("CELLBOARD_1");
            ret.push_back("CELLBOARD_2");
            ret.push_back("CELLBOARD_3");
            ret.push_back("CELLBOARD_4");
            ret.push_back("CELLBOARD_5");
            return ret;
        }
        if (sgn_name == CELLBOARD_BOARD_STATUS_BALANCING) {
            ret.push_back("OFF");
            ret.push_back("DISCHARGE");
            return ret;
        }
    }

    return ret;
}

int bms_cellboard_flash_to_string(struct CanBmsCellboardFlash message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.id

    );
}

int bms_cellboard_flash_to_string_file(struct CanBmsCellboardFlash message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.id

    );
}

int bms_cellboard_flash_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "id"

    );
}

int bms_cellboard_flash_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "id"

    );
}

int bms_cellboard_version_to_string(struct CanBmsCellboardVersion message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu8 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu32 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.id,
        message.buildtime_s,
        message.canlibbuildtime_s

    );
}

int bms_cellboard_version_to_string_file(struct CanBmsCellboardVersion message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu8 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu32 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.id,
        message.buildtime_s,
        message.canlibbuildtime_s

    );
}

int bms_cellboard_version_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "id"
        ","
        "buildtime_s"
        ","
        "canlibbuildtime_s"

    );
}

int bms_cellboard_version_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "id"
        ","
        "buildtime_s"
        ","
        "canlibbuildtime_s"

    );
}

int bms_cellboard_voltages_to_string(struct CanBmsCellboardVoltages message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu16 ""
        ","
        "%" PRIu16 ""
        ","
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.id,
        message.startindex,
        message.first_v,
        message.second_v,
        message.third_v

    );
}

int bms_cellboard_voltages_to_string_file(struct CanBmsCellboardVoltages message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu16 ""
        ","
        "%" PRIu16 ""
        ","
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.id,
        message.startindex,
        message.first_v,
        message.second_v,
        message.third_v

    );
}

int bms_cellboard_voltages_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "id"
        ","
        "startindex"
        ","
        "first_v"
        ","
        "second_v"
        ","
        "third_v"

    );
}

int bms_cellboard_voltages_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "id"
        ","
        "startindex"
        ","
        "first_v"
        ","
        "second_v"
        ","
        "third_v"

    );
}

int bms_cellboard_voltages_info_to_string(struct CanBmsCellboardVoltagesInfo message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu8 ""
        ","
        "%" PRIu16 ""
        ","
        "%" PRIu16 ""
        ","
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.id,
        message.min_v,
        message.max_v,
        message.average_v

    );
}

int bms_cellboard_voltages_info_to_string_file(struct CanBmsCellboardVoltagesInfo message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu8 ""
        ","
        "%" PRIu16 ""
        ","
        "%" PRIu16 ""
        ","
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.id,
        message.min_v,
        message.max_v,
        message.average_v

    );
}

int bms_cellboard_voltages_info_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "id"
        ","
        "min_v"
        ","
        "max_v"
        ","
        "average_v"

    );
}

int bms_cellboard_voltages_info_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "id"
        ","
        "min_v"
        ","
        "max_v"
        ","
        "average_v"

    );
}

int bms_cellboard_temperatures_to_string(struct CanBmsCellboardTemperatures message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu16 ""
        ","
        "%" PRIu16 ""
        ","
        "%" PRIu16 ""
        ","
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.id,
        message.startindex,
        message.first_c,
        message.second_c,
        message.third_c,
        message.fourth_c

    );
}

int bms_cellboard_temperatures_to_string_file(struct CanBmsCellboardTemperatures message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu16 ""
        ","
        "%" PRIu16 ""
        ","
        "%" PRIu16 ""
        ","
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.id,
        message.startindex,
        message.first_c,
        message.second_c,
        message.third_c,
        message.fourth_c

    );
}

int bms_cellboard_temperatures_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "id"
        ","
        "startindex"
        ","
        "first_c"
        ","
        "second_c"
        ","
        "third_c"
        ","
        "fourth_c"

    );
}

int bms_cellboard_temperatures_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "id"
        ","
        "startindex"
        ","
        "first_c"
        ","
        "second_c"
        ","
        "third_c"
        ","
        "fourth_c"

    );
}

int bms_cellboard_temperatures_info_to_string(struct CanBmsCellboardTemperaturesInfo message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu8 ""
        ","
        "%" PRIu16 ""
        ","
        "%" PRIu16 ""
        ","
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.id,
        message.min_c,
        message.max_c,
        message.average_c

    );
}

int bms_cellboard_temperatures_info_to_string_file(struct CanBmsCellboardTemperaturesInfo message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu8 ""
        ","
        "%" PRIu16 ""
        ","
        "%" PRIu16 ""
        ","
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.id,
        message.min_c,
        message.max_c,
        message.average_c

    );
}

int bms_cellboard_temperatures_info_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "id"
        ","
        "min_c"
        ","
        "max_c"
        ","
        "average_c"

    );
}

int bms_cellboard_temperatures_info_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "id"
        ","
        "min_c"
        ","
        "max_c"
        ","
        "average_c"

    );
}

int bms_cellboard_set_balancing_status_to_string(struct CanBmsCellboardSetBalancingStatus message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu16 ""
        ","
        "%" PRIu16 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.target,
        message.threshold,
        message.balancingstatus

    );
}

int bms_cellboard_set_balancing_status_to_string_file(struct CanBmsCellboardSetBalancingStatus message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu16 ""
        ","
        "%" PRIu16 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.target,
        message.threshold,
        message.balancingstatus

    );
}

int bms_cellboard_set_balancing_status_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "target"
        ","
        "threshold"
        ","
        "balancingstatus"

    );
}

int bms_cellboard_set_balancing_status_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "target"
        ","
        "threshold"
        ","
        "balancingstatus"

    );
}

int bms_cellboard_board_status_to_string(struct CanBmsCellboardBoardStatus message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.id,
        message.balancing,
        message.errorcancomm,
        message.errorltccomm,
        message.erroropenwire,
        message.errortempcomm0,
        message.errortempcomm1,
        message.errortempcomm2,
        message.errortempcomm3,
        message.errortempcomm4,
        message.errortempcomm5,
        message.balancingcell0,
        message.balancingcell1,
        message.balancingcell2,
        message.balancingcell3,
        message.balancingcell4,
        message.balancingcell5,
        message.balancingcell6,
        message.balancingcell7,
        message.balancingcell8,
        message.balancingcell9,
        message.balancingcell10,
        message.balancingcell11,
        message.balancingcell12,
        message.balancingcell13,
        message.balancingcell14,
        message.balancingcell15,
        message.balancingcell16,
        message.balancingcell17

    );
}

int bms_cellboard_board_status_to_string_file(struct CanBmsCellboardBoardStatus message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.id,
        message.balancing,
        message.errorcancomm,
        message.errorltccomm,
        message.erroropenwire,
        message.errortempcomm0,
        message.errortempcomm1,
        message.errortempcomm2,
        message.errortempcomm3,
        message.errortempcomm4,
        message.errortempcomm5,
        message.balancingcell0,
        message.balancingcell1,
        message.balancingcell2,
        message.balancingcell3,
        message.balancingcell4,
        message.balancingcell5,
        message.balancingcell6,
        message.balancingcell7,
        message.balancingcell8,
        message.balancingcell9,
        message.balancingcell10,
        message.balancingcell11,
        message.balancingcell12,
        message.balancingcell13,
        message.balancingcell14,
        message.balancingcell15,
        message.balancingcell16,
        message.balancingcell17

    );
}

int bms_cellboard_board_status_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "id"
        ","
        "balancing"
        ","
        "errorcancomm"
        ","
        "errorltccomm"
        ","
        "erroropenwire"
        ","
        "errortempcomm0"
        ","
        "errortempcomm1"
        ","
        "errortempcomm2"
        ","
        "errortempcomm3"
        ","
        "errortempcomm4"
        ","
        "errortempcomm5"
        ","
        "balancingcell0"
        ","
        "balancingcell1"
        ","
        "balancingcell2"
        ","
        "balancingcell3"
        ","
        "balancingcell4"
        ","
        "balancingcell5"
        ","
        "balancingcell6"
        ","
        "balancingcell7"
        ","
        "balancingcell8"
        ","
        "balancingcell9"
        ","
        "balancingcell10"
        ","
        "balancingcell11"
        ","
        "balancingcell12"
        ","
        "balancingcell13"
        ","
        "balancingcell14"
        ","
        "balancingcell15"
        ","
        "balancingcell16"
        ","
        "balancingcell17"

    );
}

int bms_cellboard_board_status_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "id"
        ","
        "balancing"
        ","
        "errorcancomm"
        ","
        "errorltccomm"
        ","
        "erroropenwire"
        ","
        "errortempcomm0"
        ","
        "errortempcomm1"
        ","
        "errortempcomm2"
        ","
        "errortempcomm3"
        ","
        "errortempcomm4"
        ","
        "errortempcomm5"
        ","
        "balancingcell0"
        ","
        "balancingcell1"
        ","
        "balancingcell2"
        ","
        "balancingcell3"
        ","
        "balancingcell4"
        ","
        "balancingcell5"
        ","
        "balancingcell6"
        ","
        "balancingcell7"
        ","
        "balancingcell8"
        ","
        "balancingcell9"
        ","
        "balancingcell10"
        ","
        "balancingcell11"
        ","
        "balancingcell12"
        ","
        "balancingcell13"
        ","
        "balancingcell14"
        ","
        "balancingcell15"
        ","
        "balancingcell16"
        ","
        "balancingcell17"

    );
}

int bms_to_string_from_id(enum CanBmsMessageFrameId message_id, union CanBmsMessages *messages, char *buffer) {
    switch (message_id) {
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_FLASH:
            return bms_cellboard_flash_to_string(messages->cellboard_flash, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_VERSION:
            return bms_cellboard_version_to_string(messages->cellboard_version, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_VOLTAGES:
            return bms_cellboard_voltages_to_string(messages->cellboard_voltages, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_VOLTAGES_INFO:
            return bms_cellboard_voltages_info_to_string(messages->cellboard_voltages_info, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_TEMPERATURES:
            return bms_cellboard_temperatures_to_string(messages->cellboard_temperatures, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_TEMPERATURES_INFO:
            return bms_cellboard_temperatures_info_to_string(messages->cellboard_temperatures_info, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_SET_BALANCING_STATUS:
            return bms_cellboard_set_balancing_status_to_string(messages->cellboard_set_balancing_status, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_BOARD_STATUS:
            return bms_cellboard_board_status_to_string(messages->cellboard_board_status, buffer);
        default:
            break;
    }
    return -1;
}

int bms_to_string_file_from_id(enum CanBmsMessageFrameId message_id, union CanBmsMessages *messages, FILE *buffer) {
    switch (message_id) {
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_FLASH:
            return bms_cellboard_flash_to_string_file(messages->cellboard_flash, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_VERSION:
            return bms_cellboard_version_to_string_file(messages->cellboard_version, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_VOLTAGES:
            return bms_cellboard_voltages_to_string_file(messages->cellboard_voltages, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_VOLTAGES_INFO:
            return bms_cellboard_voltages_info_to_string_file(messages->cellboard_voltages_info, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_TEMPERATURES:
            return bms_cellboard_temperatures_to_string_file(messages->cellboard_temperatures, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_TEMPERATURES_INFO:
            return bms_cellboard_temperatures_info_to_string_file(messages->cellboard_temperatures_info, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_SET_BALANCING_STATUS:
            return bms_cellboard_set_balancing_status_to_string_file(messages->cellboard_set_balancing_status, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_BOARD_STATUS:
            return bms_cellboard_board_status_to_string_file(messages->cellboard_board_status, buffer);
        default:
            break;
    }
    return -1;
}

int bms_fields_file_from_id(enum CanBmsMessageFrameId message_id, FILE *buffer) {
    switch (message_id) {
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_FLASH:
            return bms_cellboard_flash_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_VERSION:
            return bms_cellboard_version_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_VOLTAGES:
            return bms_cellboard_voltages_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_VOLTAGES_INFO:
            return bms_cellboard_voltages_info_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_TEMPERATURES:
            return bms_cellboard_temperatures_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_TEMPERATURES_INFO:
            return bms_cellboard_temperatures_info_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_SET_BALANCING_STATUS:
            return bms_cellboard_set_balancing_status_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_BOARD_STATUS:
            return bms_cellboard_board_status_fields_file(buffer);
        default:
            break;
    }
    return -1;
}

int bms_fields_from_id(enum CanBmsMessageFrameId message_id, char *buffer) {
    switch (message_id) {
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_FLASH:
            return bms_cellboard_flash_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_VERSION:
            return bms_cellboard_version_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_VOLTAGES:
            return bms_cellboard_voltages_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_VOLTAGES_INFO:
            return bms_cellboard_voltages_info_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_TEMPERATURES:
            return bms_cellboard_temperatures_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_TEMPERATURES_INFO:
            return bms_cellboard_temperatures_info_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_SET_BALANCING_STATUS:
            return bms_cellboard_set_balancing_status_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_BOARD_STATUS:
            return bms_cellboard_board_status_fields(buffer);
        default:
            break;
    }
    return -1;
}

int bms_message_name_from_id(enum CanBmsMessageFrameId message_id, char *buffer) {
    switch (message_id) {
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_FLASH:
            return sprintf(buffer, "%s", "cellboard_flash");
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_TX_0:
            return sprintf(buffer, "%s", "cellboard_openblt_tx_0");
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_RX_0:
            return sprintf(buffer, "%s", "cellboard_openblt_rx_0");
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_TX_1:
            return sprintf(buffer, "%s", "cellboard_openblt_tx_1");
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_RX_1:
            return sprintf(buffer, "%s", "cellboard_openblt_rx_1");
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_TX_2:
            return sprintf(buffer, "%s", "cellboard_openblt_tx_2");
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_RX_2:
            return sprintf(buffer, "%s", "cellboard_openblt_rx_2");
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_TX_3:
            return sprintf(buffer, "%s", "cellboard_openblt_tx_3");
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_RX_3:
            return sprintf(buffer, "%s", "cellboard_openblt_rx_3");
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_TX_4:
            return sprintf(buffer, "%s", "cellboard_openblt_tx_4");
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_RX_4:
            return sprintf(buffer, "%s", "cellboard_openblt_rx_4");
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_TX_5:
            return sprintf(buffer, "%s", "cellboard_openblt_tx_5");
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_RX_5:
            return sprintf(buffer, "%s", "cellboard_openblt_rx_5");
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_VERSION:
            return sprintf(buffer, "%s", "cellboard_version");
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_VOLTAGES:
            return sprintf(buffer, "%s", "cellboard_voltages");
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_VOLTAGES_INFO:
            return sprintf(buffer, "%s", "cellboard_voltages_info");
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_TEMPERATURES:
            return sprintf(buffer, "%s", "cellboard_temperatures");
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_TEMPERATURES_INFO:
            return sprintf(buffer, "%s", "cellboard_temperatures_info");
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_SET_BALANCING_STATUS:
            return sprintf(buffer, "%s", "cellboard_set_balancing_status");
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_BOARD_STATUS:
            return sprintf(buffer, "%s", "cellboard_board_status");
        default:
            break;
    }
    return 0;
}