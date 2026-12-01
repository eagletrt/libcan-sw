#include "bms/bms-utils.hpp"

int bms_fields_string_from_id(enum CanBmsMessageFrameId id, char **v, size_t fields_size, size_t string_size) {
    switch (id) {

        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1VERSION:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD1VERSION_MAJOR);
            snprintf(v[1], string_size, TSACCELLBOARD1VERSION_MINOR);
            snprintf(v[2], string_size, TSACCELLBOARD1VERSION_PATCH);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1VERSIONINFO:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD1VERSIONINFO_BUILD_TIME);
            snprintf(v[1], string_size, TSACCELLBOARD1VERSIONINFO_COMMIT_HASH);
            snprintf(v[2], string_size, TSACCELLBOARD1VERSIONINFO_DIRTY);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1LIBCANVERSION:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD1LIBCANVERSION_MAJOR);
            snprintf(v[1], string_size, TSACCELLBOARD1LIBCANVERSION_MINOR);
            snprintf(v[2], string_size, TSACCELLBOARD1LIBCANVERSION_PATCH);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1LIBCANVERSIONINFO:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD1LIBCANVERSIONINFO_GENERATION_TIME);
            snprintf(v[1], string_size, TSACCELLBOARD1LIBCANVERSIONINFO_COMMIT_HASH);
            snprintf(v[2], string_size, TSACCELLBOARD1LIBCANVERSIONINFO_DIRTY);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1BALANCINGTEMPERATURE:
            if (fields_size < 5)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD1BALANCINGTEMPERATURE_DISCHARGE_RESISTOR1);
            snprintf(v[1], string_size, TSACCELLBOARD1BALANCINGTEMPERATURE_DISCHARGE_RESISTOR2);
            snprintf(v[2], string_size, TSACCELLBOARD1BALANCINGTEMPERATURE_DISCHARGE_RESISTOR3);
            snprintf(v[3], string_size, TSACCELLBOARD1BALANCINGTEMPERATURE_DISCHARGE_RESISTOR4);
            snprintf(v[4], string_size, TSACCELLBOARD1BALANCINGTEMPERATURE_DISCHARGE_RESISTOR5);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1BALANCING:
            if (fields_size < 24)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD1BALANCING_CELL1);
            snprintf(v[1], string_size, TSACCELLBOARD1BALANCING_CELL2);
            snprintf(v[2], string_size, TSACCELLBOARD1BALANCING_CELL3);
            snprintf(v[3], string_size, TSACCELLBOARD1BALANCING_CELL4);
            snprintf(v[4], string_size, TSACCELLBOARD1BALANCING_CELL5);
            snprintf(v[5], string_size, TSACCELLBOARD1BALANCING_CELL6);
            snprintf(v[6], string_size, TSACCELLBOARD1BALANCING_CELL7);
            snprintf(v[7], string_size, TSACCELLBOARD1BALANCING_CELL8);
            snprintf(v[8], string_size, TSACCELLBOARD1BALANCING_CELL9);
            snprintf(v[9], string_size, TSACCELLBOARD1BALANCING_CELL10);
            snprintf(v[10], string_size, TSACCELLBOARD1BALANCING_CELL11);
            snprintf(v[11], string_size, TSACCELLBOARD1BALANCING_CELL12);
            snprintf(v[12], string_size, TSACCELLBOARD1BALANCING_CELL13);
            snprintf(v[13], string_size, TSACCELLBOARD1BALANCING_CELL14);
            snprintf(v[14], string_size, TSACCELLBOARD1BALANCING_CELL15);
            snprintf(v[15], string_size, TSACCELLBOARD1BALANCING_CELL16);
            snprintf(v[16], string_size, TSACCELLBOARD1BALANCING_CELL17);
            snprintf(v[17], string_size, TSACCELLBOARD1BALANCING_CELL18);
            snprintf(v[18], string_size, TSACCELLBOARD1BALANCING_CELL19);
            snprintf(v[19], string_size, TSACCELLBOARD1BALANCING_CELL20);
            snprintf(v[20], string_size, TSACCELLBOARD1BALANCING_CELL21);
            snprintf(v[21], string_size, TSACCELLBOARD1BALANCING_CELL22);
            snprintf(v[22], string_size, TSACCELLBOARD1BALANCING_CELL23);
            snprintf(v[23], string_size, TSACCELLBOARD1BALANCING_CELL24);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1ERROR:
            if (fields_size < 23)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD1ERROR_POST);
            snprintf(v[1], string_size, TSACCELLBOARD1ERROR_CELL_UNDERVOLTAGE);
            snprintf(v[2], string_size, TSACCELLBOARD1ERROR_CELL_OVERVOLTAGE);
            snprintf(v[3], string_size, TSACCELLBOARD1ERROR_CELL_UNDERTEMPERATURE);
            snprintf(v[4], string_size, TSACCELLBOARD1ERROR_CELL_OVERTEMPERATURE);
            snprintf(v[5], string_size, TSACCELLBOARD1ERROR_DISCHARGE_RESISTOR_UNDERTEMPERATURE);
            snprintf(v[6], string_size, TSACCELLBOARD1ERROR_DISCHARGE_RESISTOR_OVERTEMPERATURE);
            snprintf(v[7], string_size, TSACCELLBOARD1ERROR_CAN_COMMUNICATION);
            snprintf(v[8], string_size, TSACCELLBOARD1ERROR_FLASH);
            snprintf(v[9], string_size, TSACCELLBOARD1ERROR_BMS_MONITOR_COMMUNICATION);
            snprintf(v[10], string_size, TSACCELLBOARD1ERROR_OPEN_WIRE1);
            snprintf(v[11], string_size, TSACCELLBOARD1ERROR_OPEN_WIRE2);
            snprintf(v[12], string_size, TSACCELLBOARD1ERROR_OPEN_WIRE3);
            snprintf(v[13], string_size, TSACCELLBOARD1ERROR_OPEN_WIRE4);
            snprintf(v[14], string_size, TSACCELLBOARD1ERROR_OPEN_WIRE5);
            snprintf(v[15], string_size, TSACCELLBOARD1ERROR_OPEN_WIRE6);
            snprintf(v[16], string_size, TSACCELLBOARD1ERROR_OPEN_WIRE7);
            snprintf(v[17], string_size, TSACCELLBOARD1ERROR_OPEN_WIRE8);
            snprintf(v[18], string_size, TSACCELLBOARD1ERROR_OPEN_WIRE9);
            snprintf(v[19], string_size, TSACCELLBOARD1ERROR_OPEN_WIRE10);
            snprintf(v[20], string_size, TSACCELLBOARD1ERROR_OPEN_WIRE11);
            snprintf(v[21], string_size, TSACCELLBOARD1ERROR_OPEN_WIRE12);
            snprintf(v[22], string_size, TSACCELLBOARD1ERROR_OPEN_WIRE13);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1FSM:
            if (fields_size < 1)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD1FSM_STATUS);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1VOLTAGE:
            if (fields_size < 25)
                return 1;
            snprintf(v[0], string_size, TSACCELLBOARD1VOLTAGE_GROUP);
            snprintf(v[1], string_size, TSACCELLBOARD1VOLTAGE_CELL1);
            snprintf(v[2], string_size, TSACCELLBOARD1VOLTAGE_CELL2);
            snprintf(v[3], string_size, TSACCELLBOARD1VOLTAGE_CELL3);
            snprintf(v[4], string_size, TSACCELLBOARD1VOLTAGE_CELL4);
            snprintf(v[5], string_size, TSACCELLBOARD1VOLTAGE_CELL5);
            snprintf(v[6], string_size, TSACCELLBOARD1VOLTAGE_CELL6);
            snprintf(v[7], string_size, TSACCELLBOARD1VOLTAGE_CELL7);
            snprintf(v[8], string_size, TSACCELLBOARD1VOLTAGE_CELL8);
            snprintf(v[9], string_size, TSACCELLBOARD1VOLTAGE_CELL9);
            snprintf(v[10], string_size, TSACCELLBOARD1VOLTAGE_CELL10);
            snprintf(v[11], string_size, TSACCELLBOARD1VOLTAGE_CELL11);
            snprintf(v[12], string_size, TSACCELLBOARD1VOLTAGE_CELL12);
            snprintf(v[13], string_size, TSACCELLBOARD1VOLTAGE_CELL13);
            snprintf(v[14], string_size, TSACCELLBOARD1VOLTAGE_CELL14);
            snprintf(v[15], string_size, TSACCELLBOARD1VOLTAGE_CELL15);
            snprintf(v[16], string_size, TSACCELLBOARD1VOLTAGE_CELL16);
            snprintf(v[17], string_size, TSACCELLBOARD1VOLTAGE_CELL17);
            snprintf(v[18], string_size, TSACCELLBOARD1VOLTAGE_CELL18);
            snprintf(v[19], string_size, TSACCELLBOARD1VOLTAGE_CELL19);
            snprintf(v[20], string_size, TSACCELLBOARD1VOLTAGE_CELL20);
            snprintf(v[21], string_size, TSACCELLBOARD1VOLTAGE_CELL21);
            snprintf(v[22], string_size, TSACCELLBOARD1VOLTAGE_CELL22);
            snprintf(v[23], string_size, TSACCELLBOARD1VOLTAGE_CELL23);
            snprintf(v[24], string_size, TSACCELLBOARD1VOLTAGE_CELL24);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1TEMPERATUREINFO:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD1TEMPERATUREINFO_MIN);
            snprintf(v[1], string_size, TSACCELLBOARD1TEMPERATUREINFO_MAX);
            snprintf(v[2], string_size, TSACCELLBOARD1TEMPERATUREINFO_AVERAGE);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1TEMPERATURE:
            if (fields_size < 49)
                return 1;
            snprintf(v[0], string_size, TSACCELLBOARD1TEMPERATURE_GROUP);
            snprintf(v[1], string_size, TSACCELLBOARD1TEMPERATURE_CELL1);
            snprintf(v[2], string_size, TSACCELLBOARD1TEMPERATURE_CELL2);
            snprintf(v[3], string_size, TSACCELLBOARD1TEMPERATURE_CELL3);
            snprintf(v[4], string_size, TSACCELLBOARD1TEMPERATURE_CELL4);
            snprintf(v[5], string_size, TSACCELLBOARD1TEMPERATURE_CELL5);
            snprintf(v[6], string_size, TSACCELLBOARD1TEMPERATURE_CELL6);
            snprintf(v[7], string_size, TSACCELLBOARD1TEMPERATURE_CELL7);
            snprintf(v[8], string_size, TSACCELLBOARD1TEMPERATURE_CELL8);
            snprintf(v[9], string_size, TSACCELLBOARD1TEMPERATURE_CELL9);
            snprintf(v[10], string_size, TSACCELLBOARD1TEMPERATURE_CELL10);
            snprintf(v[11], string_size, TSACCELLBOARD1TEMPERATURE_CELL11);
            snprintf(v[12], string_size, TSACCELLBOARD1TEMPERATURE_CELL12);
            snprintf(v[13], string_size, TSACCELLBOARD1TEMPERATURE_CELL13);
            snprintf(v[14], string_size, TSACCELLBOARD1TEMPERATURE_CELL14);
            snprintf(v[15], string_size, TSACCELLBOARD1TEMPERATURE_CELL15);
            snprintf(v[16], string_size, TSACCELLBOARD1TEMPERATURE_CELL16);
            snprintf(v[17], string_size, TSACCELLBOARD1TEMPERATURE_CELL17);
            snprintf(v[18], string_size, TSACCELLBOARD1TEMPERATURE_CELL18);
            snprintf(v[19], string_size, TSACCELLBOARD1TEMPERATURE_CELL19);
            snprintf(v[20], string_size, TSACCELLBOARD1TEMPERATURE_CELL20);
            snprintf(v[21], string_size, TSACCELLBOARD1TEMPERATURE_CELL21);
            snprintf(v[22], string_size, TSACCELLBOARD1TEMPERATURE_CELL22);
            snprintf(v[23], string_size, TSACCELLBOARD1TEMPERATURE_CELL23);
            snprintf(v[24], string_size, TSACCELLBOARD1TEMPERATURE_CELL24);
            snprintf(v[25], string_size, TSACCELLBOARD1TEMPERATURE_CELL25);
            snprintf(v[26], string_size, TSACCELLBOARD1TEMPERATURE_CELL26);
            snprintf(v[27], string_size, TSACCELLBOARD1TEMPERATURE_CELL27);
            snprintf(v[28], string_size, TSACCELLBOARD1TEMPERATURE_CELL28);
            snprintf(v[29], string_size, TSACCELLBOARD1TEMPERATURE_CELL29);
            snprintf(v[30], string_size, TSACCELLBOARD1TEMPERATURE_CELL30);
            snprintf(v[31], string_size, TSACCELLBOARD1TEMPERATURE_CELL31);
            snprintf(v[32], string_size, TSACCELLBOARD1TEMPERATURE_CELL32);
            snprintf(v[33], string_size, TSACCELLBOARD1TEMPERATURE_CELL33);
            snprintf(v[34], string_size, TSACCELLBOARD1TEMPERATURE_CELL34);
            snprintf(v[35], string_size, TSACCELLBOARD1TEMPERATURE_CELL35);
            snprintf(v[36], string_size, TSACCELLBOARD1TEMPERATURE_CELL36);
            snprintf(v[37], string_size, TSACCELLBOARD1TEMPERATURE_CELL37);
            snprintf(v[38], string_size, TSACCELLBOARD1TEMPERATURE_CELL38);
            snprintf(v[39], string_size, TSACCELLBOARD1TEMPERATURE_CELL39);
            snprintf(v[40], string_size, TSACCELLBOARD1TEMPERATURE_CELL40);
            snprintf(v[41], string_size, TSACCELLBOARD1TEMPERATURE_CELL41);
            snprintf(v[42], string_size, TSACCELLBOARD1TEMPERATURE_CELL42);
            snprintf(v[43], string_size, TSACCELLBOARD1TEMPERATURE_CELL43);
            snprintf(v[44], string_size, TSACCELLBOARD1TEMPERATURE_CELL44);
            snprintf(v[45], string_size, TSACCELLBOARD1TEMPERATURE_CELL45);
            snprintf(v[46], string_size, TSACCELLBOARD1TEMPERATURE_CELL46);
            snprintf(v[47], string_size, TSACCELLBOARD1TEMPERATURE_CELL47);
            snprintf(v[48], string_size, TSACCELLBOARD1TEMPERATURE_CELL48);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1VOLTAGEINFO:
            if (fields_size < 4)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD1VOLTAGEINFO_TOTAL);
            snprintf(v[1], string_size, TSACCELLBOARD1VOLTAGEINFO_AVERAGE);
            snprintf(v[2], string_size, TSACCELLBOARD1VOLTAGEINFO_MIN);
            snprintf(v[3], string_size, TSACCELLBOARD1VOLTAGEINFO_MAX);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2VERSION:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD2VERSION_MAJOR);
            snprintf(v[1], string_size, TSACCELLBOARD2VERSION_MINOR);
            snprintf(v[2], string_size, TSACCELLBOARD2VERSION_PATCH);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2VERSIONINFO:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD2VERSIONINFO_BUILD_TIME);
            snprintf(v[1], string_size, TSACCELLBOARD2VERSIONINFO_COMMIT_HASH);
            snprintf(v[2], string_size, TSACCELLBOARD2VERSIONINFO_DIRTY);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2LIBCANVERSION:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD2LIBCANVERSION_MAJOR);
            snprintf(v[1], string_size, TSACCELLBOARD2LIBCANVERSION_MINOR);
            snprintf(v[2], string_size, TSACCELLBOARD2LIBCANVERSION_PATCH);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2LIBCANVERSIONINFO:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD2LIBCANVERSIONINFO_GENERATION_TIME);
            snprintf(v[1], string_size, TSACCELLBOARD2LIBCANVERSIONINFO_COMMIT_HASH);
            snprintf(v[2], string_size, TSACCELLBOARD2LIBCANVERSIONINFO_DIRTY);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2BALANCINGTEMPERATURE:
            if (fields_size < 5)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD2BALANCINGTEMPERATURE_DISCHARGE_RESISTOR1);
            snprintf(v[1], string_size, TSACCELLBOARD2BALANCINGTEMPERATURE_DISCHARGE_RESISTOR2);
            snprintf(v[2], string_size, TSACCELLBOARD2BALANCINGTEMPERATURE_DISCHARGE_RESISTOR3);
            snprintf(v[3], string_size, TSACCELLBOARD2BALANCINGTEMPERATURE_DISCHARGE_RESISTOR4);
            snprintf(v[4], string_size, TSACCELLBOARD2BALANCINGTEMPERATURE_DISCHARGE_RESISTOR5);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2BALANCING:
            if (fields_size < 24)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD2BALANCING_CELL1);
            snprintf(v[1], string_size, TSACCELLBOARD2BALANCING_CELL2);
            snprintf(v[2], string_size, TSACCELLBOARD2BALANCING_CELL3);
            snprintf(v[3], string_size, TSACCELLBOARD2BALANCING_CELL4);
            snprintf(v[4], string_size, TSACCELLBOARD2BALANCING_CELL5);
            snprintf(v[5], string_size, TSACCELLBOARD2BALANCING_CELL6);
            snprintf(v[6], string_size, TSACCELLBOARD2BALANCING_CELL7);
            snprintf(v[7], string_size, TSACCELLBOARD2BALANCING_CELL8);
            snprintf(v[8], string_size, TSACCELLBOARD2BALANCING_CELL9);
            snprintf(v[9], string_size, TSACCELLBOARD2BALANCING_CELL10);
            snprintf(v[10], string_size, TSACCELLBOARD2BALANCING_CELL11);
            snprintf(v[11], string_size, TSACCELLBOARD2BALANCING_CELL12);
            snprintf(v[12], string_size, TSACCELLBOARD2BALANCING_CELL13);
            snprintf(v[13], string_size, TSACCELLBOARD2BALANCING_CELL14);
            snprintf(v[14], string_size, TSACCELLBOARD2BALANCING_CELL15);
            snprintf(v[15], string_size, TSACCELLBOARD2BALANCING_CELL16);
            snprintf(v[16], string_size, TSACCELLBOARD2BALANCING_CELL17);
            snprintf(v[17], string_size, TSACCELLBOARD2BALANCING_CELL18);
            snprintf(v[18], string_size, TSACCELLBOARD2BALANCING_CELL19);
            snprintf(v[19], string_size, TSACCELLBOARD2BALANCING_CELL20);
            snprintf(v[20], string_size, TSACCELLBOARD2BALANCING_CELL21);
            snprintf(v[21], string_size, TSACCELLBOARD2BALANCING_CELL22);
            snprintf(v[22], string_size, TSACCELLBOARD2BALANCING_CELL23);
            snprintf(v[23], string_size, TSACCELLBOARD2BALANCING_CELL24);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2ERROR:
            if (fields_size < 23)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD2ERROR_POST);
            snprintf(v[1], string_size, TSACCELLBOARD2ERROR_CELL_UNDERVOLTAGE);
            snprintf(v[2], string_size, TSACCELLBOARD2ERROR_CELL_OVERVOLTAGE);
            snprintf(v[3], string_size, TSACCELLBOARD2ERROR_CELL_UNDERTEMPERATURE);
            snprintf(v[4], string_size, TSACCELLBOARD2ERROR_CELL_OVERTEMPERATURE);
            snprintf(v[5], string_size, TSACCELLBOARD2ERROR_DISCHARGE_RESISTOR_UNDERTEMPERATURE);
            snprintf(v[6], string_size, TSACCELLBOARD2ERROR_DISCHARGE_RESISTOR_OVERTEMPERATURE);
            snprintf(v[7], string_size, TSACCELLBOARD2ERROR_CAN_COMMUNICATION);
            snprintf(v[8], string_size, TSACCELLBOARD2ERROR_FLASH);
            snprintf(v[9], string_size, TSACCELLBOARD2ERROR_BMS_MONITOR_COMMUNICATION);
            snprintf(v[10], string_size, TSACCELLBOARD2ERROR_OPEN_WIRE1);
            snprintf(v[11], string_size, TSACCELLBOARD2ERROR_OPEN_WIRE2);
            snprintf(v[12], string_size, TSACCELLBOARD2ERROR_OPEN_WIRE3);
            snprintf(v[13], string_size, TSACCELLBOARD2ERROR_OPEN_WIRE4);
            snprintf(v[14], string_size, TSACCELLBOARD2ERROR_OPEN_WIRE5);
            snprintf(v[15], string_size, TSACCELLBOARD2ERROR_OPEN_WIRE6);
            snprintf(v[16], string_size, TSACCELLBOARD2ERROR_OPEN_WIRE7);
            snprintf(v[17], string_size, TSACCELLBOARD2ERROR_OPEN_WIRE8);
            snprintf(v[18], string_size, TSACCELLBOARD2ERROR_OPEN_WIRE9);
            snprintf(v[19], string_size, TSACCELLBOARD2ERROR_OPEN_WIRE10);
            snprintf(v[20], string_size, TSACCELLBOARD2ERROR_OPEN_WIRE11);
            snprintf(v[21], string_size, TSACCELLBOARD2ERROR_OPEN_WIRE12);
            snprintf(v[22], string_size, TSACCELLBOARD2ERROR_OPEN_WIRE13);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2FSM:
            if (fields_size < 1)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD2FSM_STATUS);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2VOLTAGE:
            if (fields_size < 25)
                return 1;
            snprintf(v[0], string_size, TSACCELLBOARD2VOLTAGE_GROUP);
            snprintf(v[1], string_size, TSACCELLBOARD2VOLTAGE_CELL1);
            snprintf(v[2], string_size, TSACCELLBOARD2VOLTAGE_CELL2);
            snprintf(v[3], string_size, TSACCELLBOARD2VOLTAGE_CELL3);
            snprintf(v[4], string_size, TSACCELLBOARD2VOLTAGE_CELL4);
            snprintf(v[5], string_size, TSACCELLBOARD2VOLTAGE_CELL5);
            snprintf(v[6], string_size, TSACCELLBOARD2VOLTAGE_CELL6);
            snprintf(v[7], string_size, TSACCELLBOARD2VOLTAGE_CELL7);
            snprintf(v[8], string_size, TSACCELLBOARD2VOLTAGE_CELL8);
            snprintf(v[9], string_size, TSACCELLBOARD2VOLTAGE_CELL9);
            snprintf(v[10], string_size, TSACCELLBOARD2VOLTAGE_CELL10);
            snprintf(v[11], string_size, TSACCELLBOARD2VOLTAGE_CELL11);
            snprintf(v[12], string_size, TSACCELLBOARD2VOLTAGE_CELL12);
            snprintf(v[13], string_size, TSACCELLBOARD2VOLTAGE_CELL13);
            snprintf(v[14], string_size, TSACCELLBOARD2VOLTAGE_CELL14);
            snprintf(v[15], string_size, TSACCELLBOARD2VOLTAGE_CELL15);
            snprintf(v[16], string_size, TSACCELLBOARD2VOLTAGE_CELL16);
            snprintf(v[17], string_size, TSACCELLBOARD2VOLTAGE_CELL17);
            snprintf(v[18], string_size, TSACCELLBOARD2VOLTAGE_CELL18);
            snprintf(v[19], string_size, TSACCELLBOARD2VOLTAGE_CELL19);
            snprintf(v[20], string_size, TSACCELLBOARD2VOLTAGE_CELL20);
            snprintf(v[21], string_size, TSACCELLBOARD2VOLTAGE_CELL21);
            snprintf(v[22], string_size, TSACCELLBOARD2VOLTAGE_CELL22);
            snprintf(v[23], string_size, TSACCELLBOARD2VOLTAGE_CELL23);
            snprintf(v[24], string_size, TSACCELLBOARD2VOLTAGE_CELL24);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2TEMPERATUREINFO:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD2TEMPERATUREINFO_MIN);
            snprintf(v[1], string_size, TSACCELLBOARD2TEMPERATUREINFO_MAX);
            snprintf(v[2], string_size, TSACCELLBOARD2TEMPERATUREINFO_AVERAGE);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2TEMPERATURE:
            if (fields_size < 49)
                return 1;
            snprintf(v[0], string_size, TSACCELLBOARD2TEMPERATURE_GROUP);
            snprintf(v[1], string_size, TSACCELLBOARD2TEMPERATURE_CELL1);
            snprintf(v[2], string_size, TSACCELLBOARD2TEMPERATURE_CELL2);
            snprintf(v[3], string_size, TSACCELLBOARD2TEMPERATURE_CELL3);
            snprintf(v[4], string_size, TSACCELLBOARD2TEMPERATURE_CELL4);
            snprintf(v[5], string_size, TSACCELLBOARD2TEMPERATURE_CELL5);
            snprintf(v[6], string_size, TSACCELLBOARD2TEMPERATURE_CELL6);
            snprintf(v[7], string_size, TSACCELLBOARD2TEMPERATURE_CELL7);
            snprintf(v[8], string_size, TSACCELLBOARD2TEMPERATURE_CELL8);
            snprintf(v[9], string_size, TSACCELLBOARD2TEMPERATURE_CELL9);
            snprintf(v[10], string_size, TSACCELLBOARD2TEMPERATURE_CELL10);
            snprintf(v[11], string_size, TSACCELLBOARD2TEMPERATURE_CELL11);
            snprintf(v[12], string_size, TSACCELLBOARD2TEMPERATURE_CELL12);
            snprintf(v[13], string_size, TSACCELLBOARD2TEMPERATURE_CELL13);
            snprintf(v[14], string_size, TSACCELLBOARD2TEMPERATURE_CELL14);
            snprintf(v[15], string_size, TSACCELLBOARD2TEMPERATURE_CELL15);
            snprintf(v[16], string_size, TSACCELLBOARD2TEMPERATURE_CELL16);
            snprintf(v[17], string_size, TSACCELLBOARD2TEMPERATURE_CELL17);
            snprintf(v[18], string_size, TSACCELLBOARD2TEMPERATURE_CELL18);
            snprintf(v[19], string_size, TSACCELLBOARD2TEMPERATURE_CELL19);
            snprintf(v[20], string_size, TSACCELLBOARD2TEMPERATURE_CELL20);
            snprintf(v[21], string_size, TSACCELLBOARD2TEMPERATURE_CELL21);
            snprintf(v[22], string_size, TSACCELLBOARD2TEMPERATURE_CELL22);
            snprintf(v[23], string_size, TSACCELLBOARD2TEMPERATURE_CELL23);
            snprintf(v[24], string_size, TSACCELLBOARD2TEMPERATURE_CELL24);
            snprintf(v[25], string_size, TSACCELLBOARD2TEMPERATURE_CELL25);
            snprintf(v[26], string_size, TSACCELLBOARD2TEMPERATURE_CELL26);
            snprintf(v[27], string_size, TSACCELLBOARD2TEMPERATURE_CELL27);
            snprintf(v[28], string_size, TSACCELLBOARD2TEMPERATURE_CELL28);
            snprintf(v[29], string_size, TSACCELLBOARD2TEMPERATURE_CELL29);
            snprintf(v[30], string_size, TSACCELLBOARD2TEMPERATURE_CELL30);
            snprintf(v[31], string_size, TSACCELLBOARD2TEMPERATURE_CELL31);
            snprintf(v[32], string_size, TSACCELLBOARD2TEMPERATURE_CELL32);
            snprintf(v[33], string_size, TSACCELLBOARD2TEMPERATURE_CELL33);
            snprintf(v[34], string_size, TSACCELLBOARD2TEMPERATURE_CELL34);
            snprintf(v[35], string_size, TSACCELLBOARD2TEMPERATURE_CELL35);
            snprintf(v[36], string_size, TSACCELLBOARD2TEMPERATURE_CELL36);
            snprintf(v[37], string_size, TSACCELLBOARD2TEMPERATURE_CELL37);
            snprintf(v[38], string_size, TSACCELLBOARD2TEMPERATURE_CELL38);
            snprintf(v[39], string_size, TSACCELLBOARD2TEMPERATURE_CELL39);
            snprintf(v[40], string_size, TSACCELLBOARD2TEMPERATURE_CELL40);
            snprintf(v[41], string_size, TSACCELLBOARD2TEMPERATURE_CELL41);
            snprintf(v[42], string_size, TSACCELLBOARD2TEMPERATURE_CELL42);
            snprintf(v[43], string_size, TSACCELLBOARD2TEMPERATURE_CELL43);
            snprintf(v[44], string_size, TSACCELLBOARD2TEMPERATURE_CELL44);
            snprintf(v[45], string_size, TSACCELLBOARD2TEMPERATURE_CELL45);
            snprintf(v[46], string_size, TSACCELLBOARD2TEMPERATURE_CELL46);
            snprintf(v[47], string_size, TSACCELLBOARD2TEMPERATURE_CELL47);
            snprintf(v[48], string_size, TSACCELLBOARD2TEMPERATURE_CELL48);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2VOLTAGEINFO:
            if (fields_size < 4)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD2VOLTAGEINFO_TOTAL);
            snprintf(v[1], string_size, TSACCELLBOARD2VOLTAGEINFO_AVERAGE);
            snprintf(v[2], string_size, TSACCELLBOARD2VOLTAGEINFO_MIN);
            snprintf(v[3], string_size, TSACCELLBOARD2VOLTAGEINFO_MAX);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3VERSION:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD3VERSION_MAJOR);
            snprintf(v[1], string_size, TSACCELLBOARD3VERSION_MINOR);
            snprintf(v[2], string_size, TSACCELLBOARD3VERSION_PATCH);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3VERSIONINFO:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD3VERSIONINFO_BUILD_TIME);
            snprintf(v[1], string_size, TSACCELLBOARD3VERSIONINFO_COMMIT_HASH);
            snprintf(v[2], string_size, TSACCELLBOARD3VERSIONINFO_DIRTY);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3LIBCANVERSION:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD3LIBCANVERSION_MAJOR);
            snprintf(v[1], string_size, TSACCELLBOARD3LIBCANVERSION_MINOR);
            snprintf(v[2], string_size, TSACCELLBOARD3LIBCANVERSION_PATCH);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3LIBCANVERSIONINFO:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD3LIBCANVERSIONINFO_GENERATION_TIME);
            snprintf(v[1], string_size, TSACCELLBOARD3LIBCANVERSIONINFO_COMMIT_HASH);
            snprintf(v[2], string_size, TSACCELLBOARD3LIBCANVERSIONINFO_DIRTY);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3BALANCINGTEMPERATURE:
            if (fields_size < 5)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD3BALANCINGTEMPERATURE_DISCHARGE_RESISTOR1);
            snprintf(v[1], string_size, TSACCELLBOARD3BALANCINGTEMPERATURE_DISCHARGE_RESISTOR2);
            snprintf(v[2], string_size, TSACCELLBOARD3BALANCINGTEMPERATURE_DISCHARGE_RESISTOR3);
            snprintf(v[3], string_size, TSACCELLBOARD3BALANCINGTEMPERATURE_DISCHARGE_RESISTOR4);
            snprintf(v[4], string_size, TSACCELLBOARD3BALANCINGTEMPERATURE_DISCHARGE_RESISTOR5);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3BALANCING:
            if (fields_size < 24)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD3BALANCING_CELL1);
            snprintf(v[1], string_size, TSACCELLBOARD3BALANCING_CELL2);
            snprintf(v[2], string_size, TSACCELLBOARD3BALANCING_CELL3);
            snprintf(v[3], string_size, TSACCELLBOARD3BALANCING_CELL4);
            snprintf(v[4], string_size, TSACCELLBOARD3BALANCING_CELL5);
            snprintf(v[5], string_size, TSACCELLBOARD3BALANCING_CELL6);
            snprintf(v[6], string_size, TSACCELLBOARD3BALANCING_CELL7);
            snprintf(v[7], string_size, TSACCELLBOARD3BALANCING_CELL8);
            snprintf(v[8], string_size, TSACCELLBOARD3BALANCING_CELL9);
            snprintf(v[9], string_size, TSACCELLBOARD3BALANCING_CELL10);
            snprintf(v[10], string_size, TSACCELLBOARD3BALANCING_CELL11);
            snprintf(v[11], string_size, TSACCELLBOARD3BALANCING_CELL12);
            snprintf(v[12], string_size, TSACCELLBOARD3BALANCING_CELL13);
            snprintf(v[13], string_size, TSACCELLBOARD3BALANCING_CELL14);
            snprintf(v[14], string_size, TSACCELLBOARD3BALANCING_CELL15);
            snprintf(v[15], string_size, TSACCELLBOARD3BALANCING_CELL16);
            snprintf(v[16], string_size, TSACCELLBOARD3BALANCING_CELL17);
            snprintf(v[17], string_size, TSACCELLBOARD3BALANCING_CELL18);
            snprintf(v[18], string_size, TSACCELLBOARD3BALANCING_CELL19);
            snprintf(v[19], string_size, TSACCELLBOARD3BALANCING_CELL20);
            snprintf(v[20], string_size, TSACCELLBOARD3BALANCING_CELL21);
            snprintf(v[21], string_size, TSACCELLBOARD3BALANCING_CELL22);
            snprintf(v[22], string_size, TSACCELLBOARD3BALANCING_CELL23);
            snprintf(v[23], string_size, TSACCELLBOARD3BALANCING_CELL24);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3ERROR:
            if (fields_size < 23)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD3ERROR_POST);
            snprintf(v[1], string_size, TSACCELLBOARD3ERROR_CELL_UNDERVOLTAGE);
            snprintf(v[2], string_size, TSACCELLBOARD3ERROR_CELL_OVERVOLTAGE);
            snprintf(v[3], string_size, TSACCELLBOARD3ERROR_CELL_UNDERTEMPERATURE);
            snprintf(v[4], string_size, TSACCELLBOARD3ERROR_CELL_OVERTEMPERATURE);
            snprintf(v[5], string_size, TSACCELLBOARD3ERROR_DISCHARGE_RESISTOR_UNDERTEMPERATURE);
            snprintf(v[6], string_size, TSACCELLBOARD3ERROR_DISCHARGE_RESISTOR_OVERTEMPERATURE);
            snprintf(v[7], string_size, TSACCELLBOARD3ERROR_CAN_COMMUNICATION);
            snprintf(v[8], string_size, TSACCELLBOARD3ERROR_FLASH);
            snprintf(v[9], string_size, TSACCELLBOARD3ERROR_BMS_MONITOR_COMMUNICATION);
            snprintf(v[10], string_size, TSACCELLBOARD3ERROR_OPEN_WIRE1);
            snprintf(v[11], string_size, TSACCELLBOARD3ERROR_OPEN_WIRE2);
            snprintf(v[12], string_size, TSACCELLBOARD3ERROR_OPEN_WIRE3);
            snprintf(v[13], string_size, TSACCELLBOARD3ERROR_OPEN_WIRE4);
            snprintf(v[14], string_size, TSACCELLBOARD3ERROR_OPEN_WIRE5);
            snprintf(v[15], string_size, TSACCELLBOARD3ERROR_OPEN_WIRE6);
            snprintf(v[16], string_size, TSACCELLBOARD3ERROR_OPEN_WIRE7);
            snprintf(v[17], string_size, TSACCELLBOARD3ERROR_OPEN_WIRE8);
            snprintf(v[18], string_size, TSACCELLBOARD3ERROR_OPEN_WIRE9);
            snprintf(v[19], string_size, TSACCELLBOARD3ERROR_OPEN_WIRE10);
            snprintf(v[20], string_size, TSACCELLBOARD3ERROR_OPEN_WIRE11);
            snprintf(v[21], string_size, TSACCELLBOARD3ERROR_OPEN_WIRE12);
            snprintf(v[22], string_size, TSACCELLBOARD3ERROR_OPEN_WIRE13);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3FSM:
            if (fields_size < 1)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD3FSM_STATUS);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3VOLTAGE:
            if (fields_size < 25)
                return 1;
            snprintf(v[0], string_size, TSACCELLBOARD3VOLTAGE_GROUP);
            snprintf(v[1], string_size, TSACCELLBOARD3VOLTAGE_CELL1);
            snprintf(v[2], string_size, TSACCELLBOARD3VOLTAGE_CELL2);
            snprintf(v[3], string_size, TSACCELLBOARD3VOLTAGE_CELL3);
            snprintf(v[4], string_size, TSACCELLBOARD3VOLTAGE_CELL4);
            snprintf(v[5], string_size, TSACCELLBOARD3VOLTAGE_CELL5);
            snprintf(v[6], string_size, TSACCELLBOARD3VOLTAGE_CELL6);
            snprintf(v[7], string_size, TSACCELLBOARD3VOLTAGE_CELL7);
            snprintf(v[8], string_size, TSACCELLBOARD3VOLTAGE_CELL8);
            snprintf(v[9], string_size, TSACCELLBOARD3VOLTAGE_CELL9);
            snprintf(v[10], string_size, TSACCELLBOARD3VOLTAGE_CELL10);
            snprintf(v[11], string_size, TSACCELLBOARD3VOLTAGE_CELL11);
            snprintf(v[12], string_size, TSACCELLBOARD3VOLTAGE_CELL12);
            snprintf(v[13], string_size, TSACCELLBOARD3VOLTAGE_CELL13);
            snprintf(v[14], string_size, TSACCELLBOARD3VOLTAGE_CELL14);
            snprintf(v[15], string_size, TSACCELLBOARD3VOLTAGE_CELL15);
            snprintf(v[16], string_size, TSACCELLBOARD3VOLTAGE_CELL16);
            snprintf(v[17], string_size, TSACCELLBOARD3VOLTAGE_CELL17);
            snprintf(v[18], string_size, TSACCELLBOARD3VOLTAGE_CELL18);
            snprintf(v[19], string_size, TSACCELLBOARD3VOLTAGE_CELL19);
            snprintf(v[20], string_size, TSACCELLBOARD3VOLTAGE_CELL20);
            snprintf(v[21], string_size, TSACCELLBOARD3VOLTAGE_CELL21);
            snprintf(v[22], string_size, TSACCELLBOARD3VOLTAGE_CELL22);
            snprintf(v[23], string_size, TSACCELLBOARD3VOLTAGE_CELL23);
            snprintf(v[24], string_size, TSACCELLBOARD3VOLTAGE_CELL24);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3TEMPERATUREINFO:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD3TEMPERATUREINFO_MIN);
            snprintf(v[1], string_size, TSACCELLBOARD3TEMPERATUREINFO_MAX);
            snprintf(v[2], string_size, TSACCELLBOARD3TEMPERATUREINFO_AVERAGE);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3TEMPERATURE:
            if (fields_size < 49)
                return 1;
            snprintf(v[0], string_size, TSACCELLBOARD3TEMPERATURE_GROUP);
            snprintf(v[1], string_size, TSACCELLBOARD3TEMPERATURE_CELL1);
            snprintf(v[2], string_size, TSACCELLBOARD3TEMPERATURE_CELL2);
            snprintf(v[3], string_size, TSACCELLBOARD3TEMPERATURE_CELL3);
            snprintf(v[4], string_size, TSACCELLBOARD3TEMPERATURE_CELL4);
            snprintf(v[5], string_size, TSACCELLBOARD3TEMPERATURE_CELL5);
            snprintf(v[6], string_size, TSACCELLBOARD3TEMPERATURE_CELL6);
            snprintf(v[7], string_size, TSACCELLBOARD3TEMPERATURE_CELL7);
            snprintf(v[8], string_size, TSACCELLBOARD3TEMPERATURE_CELL8);
            snprintf(v[9], string_size, TSACCELLBOARD3TEMPERATURE_CELL9);
            snprintf(v[10], string_size, TSACCELLBOARD3TEMPERATURE_CELL10);
            snprintf(v[11], string_size, TSACCELLBOARD3TEMPERATURE_CELL11);
            snprintf(v[12], string_size, TSACCELLBOARD3TEMPERATURE_CELL12);
            snprintf(v[13], string_size, TSACCELLBOARD3TEMPERATURE_CELL13);
            snprintf(v[14], string_size, TSACCELLBOARD3TEMPERATURE_CELL14);
            snprintf(v[15], string_size, TSACCELLBOARD3TEMPERATURE_CELL15);
            snprintf(v[16], string_size, TSACCELLBOARD3TEMPERATURE_CELL16);
            snprintf(v[17], string_size, TSACCELLBOARD3TEMPERATURE_CELL17);
            snprintf(v[18], string_size, TSACCELLBOARD3TEMPERATURE_CELL18);
            snprintf(v[19], string_size, TSACCELLBOARD3TEMPERATURE_CELL19);
            snprintf(v[20], string_size, TSACCELLBOARD3TEMPERATURE_CELL20);
            snprintf(v[21], string_size, TSACCELLBOARD3TEMPERATURE_CELL21);
            snprintf(v[22], string_size, TSACCELLBOARD3TEMPERATURE_CELL22);
            snprintf(v[23], string_size, TSACCELLBOARD3TEMPERATURE_CELL23);
            snprintf(v[24], string_size, TSACCELLBOARD3TEMPERATURE_CELL24);
            snprintf(v[25], string_size, TSACCELLBOARD3TEMPERATURE_CELL25);
            snprintf(v[26], string_size, TSACCELLBOARD3TEMPERATURE_CELL26);
            snprintf(v[27], string_size, TSACCELLBOARD3TEMPERATURE_CELL27);
            snprintf(v[28], string_size, TSACCELLBOARD3TEMPERATURE_CELL28);
            snprintf(v[29], string_size, TSACCELLBOARD3TEMPERATURE_CELL29);
            snprintf(v[30], string_size, TSACCELLBOARD3TEMPERATURE_CELL30);
            snprintf(v[31], string_size, TSACCELLBOARD3TEMPERATURE_CELL31);
            snprintf(v[32], string_size, TSACCELLBOARD3TEMPERATURE_CELL32);
            snprintf(v[33], string_size, TSACCELLBOARD3TEMPERATURE_CELL33);
            snprintf(v[34], string_size, TSACCELLBOARD3TEMPERATURE_CELL34);
            snprintf(v[35], string_size, TSACCELLBOARD3TEMPERATURE_CELL35);
            snprintf(v[36], string_size, TSACCELLBOARD3TEMPERATURE_CELL36);
            snprintf(v[37], string_size, TSACCELLBOARD3TEMPERATURE_CELL37);
            snprintf(v[38], string_size, TSACCELLBOARD3TEMPERATURE_CELL38);
            snprintf(v[39], string_size, TSACCELLBOARD3TEMPERATURE_CELL39);
            snprintf(v[40], string_size, TSACCELLBOARD3TEMPERATURE_CELL40);
            snprintf(v[41], string_size, TSACCELLBOARD3TEMPERATURE_CELL41);
            snprintf(v[42], string_size, TSACCELLBOARD3TEMPERATURE_CELL42);
            snprintf(v[43], string_size, TSACCELLBOARD3TEMPERATURE_CELL43);
            snprintf(v[44], string_size, TSACCELLBOARD3TEMPERATURE_CELL44);
            snprintf(v[45], string_size, TSACCELLBOARD3TEMPERATURE_CELL45);
            snprintf(v[46], string_size, TSACCELLBOARD3TEMPERATURE_CELL46);
            snprintf(v[47], string_size, TSACCELLBOARD3TEMPERATURE_CELL47);
            snprintf(v[48], string_size, TSACCELLBOARD3TEMPERATURE_CELL48);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3VOLTAGEINFO:
            if (fields_size < 4)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD3VOLTAGEINFO_TOTAL);
            snprintf(v[1], string_size, TSACCELLBOARD3VOLTAGEINFO_AVERAGE);
            snprintf(v[2], string_size, TSACCELLBOARD3VOLTAGEINFO_MIN);
            snprintf(v[3], string_size, TSACCELLBOARD3VOLTAGEINFO_MAX);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4VERSION:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD4VERSION_MAJOR);
            snprintf(v[1], string_size, TSACCELLBOARD4VERSION_MINOR);
            snprintf(v[2], string_size, TSACCELLBOARD4VERSION_PATCH);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4VERSIONINFO:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD4VERSIONINFO_BUILD_TIME);
            snprintf(v[1], string_size, TSACCELLBOARD4VERSIONINFO_COMMIT_HASH);
            snprintf(v[2], string_size, TSACCELLBOARD4VERSIONINFO_DIRTY);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4LIBCANVERSION:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD4LIBCANVERSION_MAJOR);
            snprintf(v[1], string_size, TSACCELLBOARD4LIBCANVERSION_MINOR);
            snprintf(v[2], string_size, TSACCELLBOARD4LIBCANVERSION_PATCH);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4LIBCANVERSIONINFO:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD4LIBCANVERSIONINFO_GENERATION_TIME);
            snprintf(v[1], string_size, TSACCELLBOARD4LIBCANVERSIONINFO_COMMIT_HASH);
            snprintf(v[2], string_size, TSACCELLBOARD4LIBCANVERSIONINFO_DIRTY);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4BALANCINGTEMPERATURE:
            if (fields_size < 5)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD4BALANCINGTEMPERATURE_DISCHARGE_RESISTOR1);
            snprintf(v[1], string_size, TSACCELLBOARD4BALANCINGTEMPERATURE_DISCHARGE_RESISTOR2);
            snprintf(v[2], string_size, TSACCELLBOARD4BALANCINGTEMPERATURE_DISCHARGE_RESISTOR3);
            snprintf(v[3], string_size, TSACCELLBOARD4BALANCINGTEMPERATURE_DISCHARGE_RESISTOR4);
            snprintf(v[4], string_size, TSACCELLBOARD4BALANCINGTEMPERATURE_DISCHARGE_RESISTOR5);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4BALANCING:
            if (fields_size < 24)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD4BALANCING_CELL1);
            snprintf(v[1], string_size, TSACCELLBOARD4BALANCING_CELL2);
            snprintf(v[2], string_size, TSACCELLBOARD4BALANCING_CELL3);
            snprintf(v[3], string_size, TSACCELLBOARD4BALANCING_CELL4);
            snprintf(v[4], string_size, TSACCELLBOARD4BALANCING_CELL5);
            snprintf(v[5], string_size, TSACCELLBOARD4BALANCING_CELL6);
            snprintf(v[6], string_size, TSACCELLBOARD4BALANCING_CELL7);
            snprintf(v[7], string_size, TSACCELLBOARD4BALANCING_CELL8);
            snprintf(v[8], string_size, TSACCELLBOARD4BALANCING_CELL9);
            snprintf(v[9], string_size, TSACCELLBOARD4BALANCING_CELL10);
            snprintf(v[10], string_size, TSACCELLBOARD4BALANCING_CELL11);
            snprintf(v[11], string_size, TSACCELLBOARD4BALANCING_CELL12);
            snprintf(v[12], string_size, TSACCELLBOARD4BALANCING_CELL13);
            snprintf(v[13], string_size, TSACCELLBOARD4BALANCING_CELL14);
            snprintf(v[14], string_size, TSACCELLBOARD4BALANCING_CELL15);
            snprintf(v[15], string_size, TSACCELLBOARD4BALANCING_CELL16);
            snprintf(v[16], string_size, TSACCELLBOARD4BALANCING_CELL17);
            snprintf(v[17], string_size, TSACCELLBOARD4BALANCING_CELL18);
            snprintf(v[18], string_size, TSACCELLBOARD4BALANCING_CELL19);
            snprintf(v[19], string_size, TSACCELLBOARD4BALANCING_CELL20);
            snprintf(v[20], string_size, TSACCELLBOARD4BALANCING_CELL21);
            snprintf(v[21], string_size, TSACCELLBOARD4BALANCING_CELL22);
            snprintf(v[22], string_size, TSACCELLBOARD4BALANCING_CELL23);
            snprintf(v[23], string_size, TSACCELLBOARD4BALANCING_CELL24);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4ERROR:
            if (fields_size < 23)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD4ERROR_POST);
            snprintf(v[1], string_size, TSACCELLBOARD4ERROR_CELL_UNDERVOLTAGE);
            snprintf(v[2], string_size, TSACCELLBOARD4ERROR_CELL_OVERVOLTAGE);
            snprintf(v[3], string_size, TSACCELLBOARD4ERROR_CELL_UNDERTEMPERATURE);
            snprintf(v[4], string_size, TSACCELLBOARD4ERROR_CELL_OVERTEMPERATURE);
            snprintf(v[5], string_size, TSACCELLBOARD4ERROR_DISCHARGE_RESISTOR_UNDERTEMPERATURE);
            snprintf(v[6], string_size, TSACCELLBOARD4ERROR_DISCHARGE_RESISTOR_OVERTEMPERATURE);
            snprintf(v[7], string_size, TSACCELLBOARD4ERROR_CAN_COMMUNICATION);
            snprintf(v[8], string_size, TSACCELLBOARD4ERROR_FLASH);
            snprintf(v[9], string_size, TSACCELLBOARD4ERROR_BMS_MONITOR_COMMUNICATION);
            snprintf(v[10], string_size, TSACCELLBOARD4ERROR_OPEN_WIRE1);
            snprintf(v[11], string_size, TSACCELLBOARD4ERROR_OPEN_WIRE2);
            snprintf(v[12], string_size, TSACCELLBOARD4ERROR_OPEN_WIRE3);
            snprintf(v[13], string_size, TSACCELLBOARD4ERROR_OPEN_WIRE4);
            snprintf(v[14], string_size, TSACCELLBOARD4ERROR_OPEN_WIRE5);
            snprintf(v[15], string_size, TSACCELLBOARD4ERROR_OPEN_WIRE6);
            snprintf(v[16], string_size, TSACCELLBOARD4ERROR_OPEN_WIRE7);
            snprintf(v[17], string_size, TSACCELLBOARD4ERROR_OPEN_WIRE8);
            snprintf(v[18], string_size, TSACCELLBOARD4ERROR_OPEN_WIRE9);
            snprintf(v[19], string_size, TSACCELLBOARD4ERROR_OPEN_WIRE10);
            snprintf(v[20], string_size, TSACCELLBOARD4ERROR_OPEN_WIRE11);
            snprintf(v[21], string_size, TSACCELLBOARD4ERROR_OPEN_WIRE12);
            snprintf(v[22], string_size, TSACCELLBOARD4ERROR_OPEN_WIRE13);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4FSM:
            if (fields_size < 1)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD4FSM_STATUS);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4VOLTAGE:
            if (fields_size < 25)
                return 1;
            snprintf(v[0], string_size, TSACCELLBOARD4VOLTAGE_GROUP);
            snprintf(v[1], string_size, TSACCELLBOARD4VOLTAGE_CELL1);
            snprintf(v[2], string_size, TSACCELLBOARD4VOLTAGE_CELL2);
            snprintf(v[3], string_size, TSACCELLBOARD4VOLTAGE_CELL3);
            snprintf(v[4], string_size, TSACCELLBOARD4VOLTAGE_CELL4);
            snprintf(v[5], string_size, TSACCELLBOARD4VOLTAGE_CELL5);
            snprintf(v[6], string_size, TSACCELLBOARD4VOLTAGE_CELL6);
            snprintf(v[7], string_size, TSACCELLBOARD4VOLTAGE_CELL7);
            snprintf(v[8], string_size, TSACCELLBOARD4VOLTAGE_CELL8);
            snprintf(v[9], string_size, TSACCELLBOARD4VOLTAGE_CELL9);
            snprintf(v[10], string_size, TSACCELLBOARD4VOLTAGE_CELL10);
            snprintf(v[11], string_size, TSACCELLBOARD4VOLTAGE_CELL11);
            snprintf(v[12], string_size, TSACCELLBOARD4VOLTAGE_CELL12);
            snprintf(v[13], string_size, TSACCELLBOARD4VOLTAGE_CELL13);
            snprintf(v[14], string_size, TSACCELLBOARD4VOLTAGE_CELL14);
            snprintf(v[15], string_size, TSACCELLBOARD4VOLTAGE_CELL15);
            snprintf(v[16], string_size, TSACCELLBOARD4VOLTAGE_CELL16);
            snprintf(v[17], string_size, TSACCELLBOARD4VOLTAGE_CELL17);
            snprintf(v[18], string_size, TSACCELLBOARD4VOLTAGE_CELL18);
            snprintf(v[19], string_size, TSACCELLBOARD4VOLTAGE_CELL19);
            snprintf(v[20], string_size, TSACCELLBOARD4VOLTAGE_CELL20);
            snprintf(v[21], string_size, TSACCELLBOARD4VOLTAGE_CELL21);
            snprintf(v[22], string_size, TSACCELLBOARD4VOLTAGE_CELL22);
            snprintf(v[23], string_size, TSACCELLBOARD4VOLTAGE_CELL23);
            snprintf(v[24], string_size, TSACCELLBOARD4VOLTAGE_CELL24);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4TEMPERATUREINFO:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD4TEMPERATUREINFO_MIN);
            snprintf(v[1], string_size, TSACCELLBOARD4TEMPERATUREINFO_MAX);
            snprintf(v[2], string_size, TSACCELLBOARD4TEMPERATUREINFO_AVERAGE);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4TEMPERATURE:
            if (fields_size < 49)
                return 1;
            snprintf(v[0], string_size, TSACCELLBOARD4TEMPERATURE_GROUP);
            snprintf(v[1], string_size, TSACCELLBOARD4TEMPERATURE_CELL1);
            snprintf(v[2], string_size, TSACCELLBOARD4TEMPERATURE_CELL2);
            snprintf(v[3], string_size, TSACCELLBOARD4TEMPERATURE_CELL3);
            snprintf(v[4], string_size, TSACCELLBOARD4TEMPERATURE_CELL4);
            snprintf(v[5], string_size, TSACCELLBOARD4TEMPERATURE_CELL5);
            snprintf(v[6], string_size, TSACCELLBOARD4TEMPERATURE_CELL6);
            snprintf(v[7], string_size, TSACCELLBOARD4TEMPERATURE_CELL7);
            snprintf(v[8], string_size, TSACCELLBOARD4TEMPERATURE_CELL8);
            snprintf(v[9], string_size, TSACCELLBOARD4TEMPERATURE_CELL9);
            snprintf(v[10], string_size, TSACCELLBOARD4TEMPERATURE_CELL10);
            snprintf(v[11], string_size, TSACCELLBOARD4TEMPERATURE_CELL11);
            snprintf(v[12], string_size, TSACCELLBOARD4TEMPERATURE_CELL12);
            snprintf(v[13], string_size, TSACCELLBOARD4TEMPERATURE_CELL13);
            snprintf(v[14], string_size, TSACCELLBOARD4TEMPERATURE_CELL14);
            snprintf(v[15], string_size, TSACCELLBOARD4TEMPERATURE_CELL15);
            snprintf(v[16], string_size, TSACCELLBOARD4TEMPERATURE_CELL16);
            snprintf(v[17], string_size, TSACCELLBOARD4TEMPERATURE_CELL17);
            snprintf(v[18], string_size, TSACCELLBOARD4TEMPERATURE_CELL18);
            snprintf(v[19], string_size, TSACCELLBOARD4TEMPERATURE_CELL19);
            snprintf(v[20], string_size, TSACCELLBOARD4TEMPERATURE_CELL20);
            snprintf(v[21], string_size, TSACCELLBOARD4TEMPERATURE_CELL21);
            snprintf(v[22], string_size, TSACCELLBOARD4TEMPERATURE_CELL22);
            snprintf(v[23], string_size, TSACCELLBOARD4TEMPERATURE_CELL23);
            snprintf(v[24], string_size, TSACCELLBOARD4TEMPERATURE_CELL24);
            snprintf(v[25], string_size, TSACCELLBOARD4TEMPERATURE_CELL25);
            snprintf(v[26], string_size, TSACCELLBOARD4TEMPERATURE_CELL26);
            snprintf(v[27], string_size, TSACCELLBOARD4TEMPERATURE_CELL27);
            snprintf(v[28], string_size, TSACCELLBOARD4TEMPERATURE_CELL28);
            snprintf(v[29], string_size, TSACCELLBOARD4TEMPERATURE_CELL29);
            snprintf(v[30], string_size, TSACCELLBOARD4TEMPERATURE_CELL30);
            snprintf(v[31], string_size, TSACCELLBOARD4TEMPERATURE_CELL31);
            snprintf(v[32], string_size, TSACCELLBOARD4TEMPERATURE_CELL32);
            snprintf(v[33], string_size, TSACCELLBOARD4TEMPERATURE_CELL33);
            snprintf(v[34], string_size, TSACCELLBOARD4TEMPERATURE_CELL34);
            snprintf(v[35], string_size, TSACCELLBOARD4TEMPERATURE_CELL35);
            snprintf(v[36], string_size, TSACCELLBOARD4TEMPERATURE_CELL36);
            snprintf(v[37], string_size, TSACCELLBOARD4TEMPERATURE_CELL37);
            snprintf(v[38], string_size, TSACCELLBOARD4TEMPERATURE_CELL38);
            snprintf(v[39], string_size, TSACCELLBOARD4TEMPERATURE_CELL39);
            snprintf(v[40], string_size, TSACCELLBOARD4TEMPERATURE_CELL40);
            snprintf(v[41], string_size, TSACCELLBOARD4TEMPERATURE_CELL41);
            snprintf(v[42], string_size, TSACCELLBOARD4TEMPERATURE_CELL42);
            snprintf(v[43], string_size, TSACCELLBOARD4TEMPERATURE_CELL43);
            snprintf(v[44], string_size, TSACCELLBOARD4TEMPERATURE_CELL44);
            snprintf(v[45], string_size, TSACCELLBOARD4TEMPERATURE_CELL45);
            snprintf(v[46], string_size, TSACCELLBOARD4TEMPERATURE_CELL46);
            snprintf(v[47], string_size, TSACCELLBOARD4TEMPERATURE_CELL47);
            snprintf(v[48], string_size, TSACCELLBOARD4TEMPERATURE_CELL48);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4VOLTAGEINFO:
            if (fields_size < 4)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD4VOLTAGEINFO_TOTAL);
            snprintf(v[1], string_size, TSACCELLBOARD4VOLTAGEINFO_AVERAGE);
            snprintf(v[2], string_size, TSACCELLBOARD4VOLTAGEINFO_MIN);
            snprintf(v[3], string_size, TSACCELLBOARD4VOLTAGEINFO_MAX);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5VERSION:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD5VERSION_MAJOR);
            snprintf(v[1], string_size, TSACCELLBOARD5VERSION_MINOR);
            snprintf(v[2], string_size, TSACCELLBOARD5VERSION_PATCH);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5VERSIONINFO:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD5VERSIONINFO_BUILD_TIME);
            snprintf(v[1], string_size, TSACCELLBOARD5VERSIONINFO_COMMIT_HASH);
            snprintf(v[2], string_size, TSACCELLBOARD5VERSIONINFO_DIRTY);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5LIBCANVERSION:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD5LIBCANVERSION_MAJOR);
            snprintf(v[1], string_size, TSACCELLBOARD5LIBCANVERSION_MINOR);
            snprintf(v[2], string_size, TSACCELLBOARD5LIBCANVERSION_PATCH);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5LIBCANVERSIONINFO:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD5LIBCANVERSIONINFO_GENERATION_TIME);
            snprintf(v[1], string_size, TSACCELLBOARD5LIBCANVERSIONINFO_COMMIT_HASH);
            snprintf(v[2], string_size, TSACCELLBOARD5LIBCANVERSIONINFO_DIRTY);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5BALANCINGTEMPERATURE:
            if (fields_size < 5)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD5BALANCINGTEMPERATURE_DISCHARGE_RESISTOR1);
            snprintf(v[1], string_size, TSACCELLBOARD5BALANCINGTEMPERATURE_DISCHARGE_RESISTOR2);
            snprintf(v[2], string_size, TSACCELLBOARD5BALANCINGTEMPERATURE_DISCHARGE_RESISTOR3);
            snprintf(v[3], string_size, TSACCELLBOARD5BALANCINGTEMPERATURE_DISCHARGE_RESISTOR4);
            snprintf(v[4], string_size, TSACCELLBOARD5BALANCINGTEMPERATURE_DISCHARGE_RESISTOR5);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5BALANCING:
            if (fields_size < 24)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD5BALANCING_CELL1);
            snprintf(v[1], string_size, TSACCELLBOARD5BALANCING_CELL2);
            snprintf(v[2], string_size, TSACCELLBOARD5BALANCING_CELL3);
            snprintf(v[3], string_size, TSACCELLBOARD5BALANCING_CELL4);
            snprintf(v[4], string_size, TSACCELLBOARD5BALANCING_CELL5);
            snprintf(v[5], string_size, TSACCELLBOARD5BALANCING_CELL6);
            snprintf(v[6], string_size, TSACCELLBOARD5BALANCING_CELL7);
            snprintf(v[7], string_size, TSACCELLBOARD5BALANCING_CELL8);
            snprintf(v[8], string_size, TSACCELLBOARD5BALANCING_CELL9);
            snprintf(v[9], string_size, TSACCELLBOARD5BALANCING_CELL10);
            snprintf(v[10], string_size, TSACCELLBOARD5BALANCING_CELL11);
            snprintf(v[11], string_size, TSACCELLBOARD5BALANCING_CELL12);
            snprintf(v[12], string_size, TSACCELLBOARD5BALANCING_CELL13);
            snprintf(v[13], string_size, TSACCELLBOARD5BALANCING_CELL14);
            snprintf(v[14], string_size, TSACCELLBOARD5BALANCING_CELL15);
            snprintf(v[15], string_size, TSACCELLBOARD5BALANCING_CELL16);
            snprintf(v[16], string_size, TSACCELLBOARD5BALANCING_CELL17);
            snprintf(v[17], string_size, TSACCELLBOARD5BALANCING_CELL18);
            snprintf(v[18], string_size, TSACCELLBOARD5BALANCING_CELL19);
            snprintf(v[19], string_size, TSACCELLBOARD5BALANCING_CELL20);
            snprintf(v[20], string_size, TSACCELLBOARD5BALANCING_CELL21);
            snprintf(v[21], string_size, TSACCELLBOARD5BALANCING_CELL22);
            snprintf(v[22], string_size, TSACCELLBOARD5BALANCING_CELL23);
            snprintf(v[23], string_size, TSACCELLBOARD5BALANCING_CELL24);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5ERROR:
            if (fields_size < 23)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD5ERROR_POST);
            snprintf(v[1], string_size, TSACCELLBOARD5ERROR_CELL_UNDERVOLTAGE);
            snprintf(v[2], string_size, TSACCELLBOARD5ERROR_CELL_OVERVOLTAGE);
            snprintf(v[3], string_size, TSACCELLBOARD5ERROR_CELL_UNDERTEMPERATURE);
            snprintf(v[4], string_size, TSACCELLBOARD5ERROR_CELL_OVERTEMPERATURE);
            snprintf(v[5], string_size, TSACCELLBOARD5ERROR_DISCHARGE_RESISTOR_UNDERTEMPERATURE);
            snprintf(v[6], string_size, TSACCELLBOARD5ERROR_DISCHARGE_RESISTOR_OVERTEMPERATURE);
            snprintf(v[7], string_size, TSACCELLBOARD5ERROR_CAN_COMMUNICATION);
            snprintf(v[8], string_size, TSACCELLBOARD5ERROR_FLASH);
            snprintf(v[9], string_size, TSACCELLBOARD5ERROR_BMS_MONITOR_COMMUNICATION);
            snprintf(v[10], string_size, TSACCELLBOARD5ERROR_OPEN_WIRE1);
            snprintf(v[11], string_size, TSACCELLBOARD5ERROR_OPEN_WIRE2);
            snprintf(v[12], string_size, TSACCELLBOARD5ERROR_OPEN_WIRE3);
            snprintf(v[13], string_size, TSACCELLBOARD5ERROR_OPEN_WIRE4);
            snprintf(v[14], string_size, TSACCELLBOARD5ERROR_OPEN_WIRE5);
            snprintf(v[15], string_size, TSACCELLBOARD5ERROR_OPEN_WIRE6);
            snprintf(v[16], string_size, TSACCELLBOARD5ERROR_OPEN_WIRE7);
            snprintf(v[17], string_size, TSACCELLBOARD5ERROR_OPEN_WIRE8);
            snprintf(v[18], string_size, TSACCELLBOARD5ERROR_OPEN_WIRE9);
            snprintf(v[19], string_size, TSACCELLBOARD5ERROR_OPEN_WIRE10);
            snprintf(v[20], string_size, TSACCELLBOARD5ERROR_OPEN_WIRE11);
            snprintf(v[21], string_size, TSACCELLBOARD5ERROR_OPEN_WIRE12);
            snprintf(v[22], string_size, TSACCELLBOARD5ERROR_OPEN_WIRE13);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5FSM:
            if (fields_size < 1)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD5FSM_STATUS);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5VOLTAGE:
            if (fields_size < 25)
                return 1;
            snprintf(v[0], string_size, TSACCELLBOARD5VOLTAGE_GROUP);
            snprintf(v[1], string_size, TSACCELLBOARD5VOLTAGE_CELL1);
            snprintf(v[2], string_size, TSACCELLBOARD5VOLTAGE_CELL2);
            snprintf(v[3], string_size, TSACCELLBOARD5VOLTAGE_CELL3);
            snprintf(v[4], string_size, TSACCELLBOARD5VOLTAGE_CELL4);
            snprintf(v[5], string_size, TSACCELLBOARD5VOLTAGE_CELL5);
            snprintf(v[6], string_size, TSACCELLBOARD5VOLTAGE_CELL6);
            snprintf(v[7], string_size, TSACCELLBOARD5VOLTAGE_CELL7);
            snprintf(v[8], string_size, TSACCELLBOARD5VOLTAGE_CELL8);
            snprintf(v[9], string_size, TSACCELLBOARD5VOLTAGE_CELL9);
            snprintf(v[10], string_size, TSACCELLBOARD5VOLTAGE_CELL10);
            snprintf(v[11], string_size, TSACCELLBOARD5VOLTAGE_CELL11);
            snprintf(v[12], string_size, TSACCELLBOARD5VOLTAGE_CELL12);
            snprintf(v[13], string_size, TSACCELLBOARD5VOLTAGE_CELL13);
            snprintf(v[14], string_size, TSACCELLBOARD5VOLTAGE_CELL14);
            snprintf(v[15], string_size, TSACCELLBOARD5VOLTAGE_CELL15);
            snprintf(v[16], string_size, TSACCELLBOARD5VOLTAGE_CELL16);
            snprintf(v[17], string_size, TSACCELLBOARD5VOLTAGE_CELL17);
            snprintf(v[18], string_size, TSACCELLBOARD5VOLTAGE_CELL18);
            snprintf(v[19], string_size, TSACCELLBOARD5VOLTAGE_CELL19);
            snprintf(v[20], string_size, TSACCELLBOARD5VOLTAGE_CELL20);
            snprintf(v[21], string_size, TSACCELLBOARD5VOLTAGE_CELL21);
            snprintf(v[22], string_size, TSACCELLBOARD5VOLTAGE_CELL22);
            snprintf(v[23], string_size, TSACCELLBOARD5VOLTAGE_CELL23);
            snprintf(v[24], string_size, TSACCELLBOARD5VOLTAGE_CELL24);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5TEMPERATUREINFO:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD5TEMPERATUREINFO_MIN);
            snprintf(v[1], string_size, TSACCELLBOARD5TEMPERATUREINFO_MAX);
            snprintf(v[2], string_size, TSACCELLBOARD5TEMPERATUREINFO_AVERAGE);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5TEMPERATURE:
            if (fields_size < 49)
                return 1;
            snprintf(v[0], string_size, TSACCELLBOARD5TEMPERATURE_GROUP);
            snprintf(v[1], string_size, TSACCELLBOARD5TEMPERATURE_CELL1);
            snprintf(v[2], string_size, TSACCELLBOARD5TEMPERATURE_CELL2);
            snprintf(v[3], string_size, TSACCELLBOARD5TEMPERATURE_CELL3);
            snprintf(v[4], string_size, TSACCELLBOARD5TEMPERATURE_CELL4);
            snprintf(v[5], string_size, TSACCELLBOARD5TEMPERATURE_CELL5);
            snprintf(v[6], string_size, TSACCELLBOARD5TEMPERATURE_CELL6);
            snprintf(v[7], string_size, TSACCELLBOARD5TEMPERATURE_CELL7);
            snprintf(v[8], string_size, TSACCELLBOARD5TEMPERATURE_CELL8);
            snprintf(v[9], string_size, TSACCELLBOARD5TEMPERATURE_CELL9);
            snprintf(v[10], string_size, TSACCELLBOARD5TEMPERATURE_CELL10);
            snprintf(v[11], string_size, TSACCELLBOARD5TEMPERATURE_CELL11);
            snprintf(v[12], string_size, TSACCELLBOARD5TEMPERATURE_CELL12);
            snprintf(v[13], string_size, TSACCELLBOARD5TEMPERATURE_CELL13);
            snprintf(v[14], string_size, TSACCELLBOARD5TEMPERATURE_CELL14);
            snprintf(v[15], string_size, TSACCELLBOARD5TEMPERATURE_CELL15);
            snprintf(v[16], string_size, TSACCELLBOARD5TEMPERATURE_CELL16);
            snprintf(v[17], string_size, TSACCELLBOARD5TEMPERATURE_CELL17);
            snprintf(v[18], string_size, TSACCELLBOARD5TEMPERATURE_CELL18);
            snprintf(v[19], string_size, TSACCELLBOARD5TEMPERATURE_CELL19);
            snprintf(v[20], string_size, TSACCELLBOARD5TEMPERATURE_CELL20);
            snprintf(v[21], string_size, TSACCELLBOARD5TEMPERATURE_CELL21);
            snprintf(v[22], string_size, TSACCELLBOARD5TEMPERATURE_CELL22);
            snprintf(v[23], string_size, TSACCELLBOARD5TEMPERATURE_CELL23);
            snprintf(v[24], string_size, TSACCELLBOARD5TEMPERATURE_CELL24);
            snprintf(v[25], string_size, TSACCELLBOARD5TEMPERATURE_CELL25);
            snprintf(v[26], string_size, TSACCELLBOARD5TEMPERATURE_CELL26);
            snprintf(v[27], string_size, TSACCELLBOARD5TEMPERATURE_CELL27);
            snprintf(v[28], string_size, TSACCELLBOARD5TEMPERATURE_CELL28);
            snprintf(v[29], string_size, TSACCELLBOARD5TEMPERATURE_CELL29);
            snprintf(v[30], string_size, TSACCELLBOARD5TEMPERATURE_CELL30);
            snprintf(v[31], string_size, TSACCELLBOARD5TEMPERATURE_CELL31);
            snprintf(v[32], string_size, TSACCELLBOARD5TEMPERATURE_CELL32);
            snprintf(v[33], string_size, TSACCELLBOARD5TEMPERATURE_CELL33);
            snprintf(v[34], string_size, TSACCELLBOARD5TEMPERATURE_CELL34);
            snprintf(v[35], string_size, TSACCELLBOARD5TEMPERATURE_CELL35);
            snprintf(v[36], string_size, TSACCELLBOARD5TEMPERATURE_CELL36);
            snprintf(v[37], string_size, TSACCELLBOARD5TEMPERATURE_CELL37);
            snprintf(v[38], string_size, TSACCELLBOARD5TEMPERATURE_CELL38);
            snprintf(v[39], string_size, TSACCELLBOARD5TEMPERATURE_CELL39);
            snprintf(v[40], string_size, TSACCELLBOARD5TEMPERATURE_CELL40);
            snprintf(v[41], string_size, TSACCELLBOARD5TEMPERATURE_CELL41);
            snprintf(v[42], string_size, TSACCELLBOARD5TEMPERATURE_CELL42);
            snprintf(v[43], string_size, TSACCELLBOARD5TEMPERATURE_CELL43);
            snprintf(v[44], string_size, TSACCELLBOARD5TEMPERATURE_CELL44);
            snprintf(v[45], string_size, TSACCELLBOARD5TEMPERATURE_CELL45);
            snprintf(v[46], string_size, TSACCELLBOARD5TEMPERATURE_CELL46);
            snprintf(v[47], string_size, TSACCELLBOARD5TEMPERATURE_CELL47);
            snprintf(v[48], string_size, TSACCELLBOARD5TEMPERATURE_CELL48);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5VOLTAGEINFO:
            if (fields_size < 4)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD5VOLTAGEINFO_TOTAL);
            snprintf(v[1], string_size, TSACCELLBOARD5VOLTAGEINFO_AVERAGE);
            snprintf(v[2], string_size, TSACCELLBOARD5VOLTAGEINFO_MIN);
            snprintf(v[3], string_size, TSACCELLBOARD5VOLTAGEINFO_MAX);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6VERSION:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD6VERSION_MAJOR);
            snprintf(v[1], string_size, TSACCELLBOARD6VERSION_MINOR);
            snprintf(v[2], string_size, TSACCELLBOARD6VERSION_PATCH);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6VERSIONINFO:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD6VERSIONINFO_BUILD_TIME);
            snprintf(v[1], string_size, TSACCELLBOARD6VERSIONINFO_COMMIT_HASH);
            snprintf(v[2], string_size, TSACCELLBOARD6VERSIONINFO_DIRTY);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6LIBCANVERSION:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD6LIBCANVERSION_MAJOR);
            snprintf(v[1], string_size, TSACCELLBOARD6LIBCANVERSION_MINOR);
            snprintf(v[2], string_size, TSACCELLBOARD6LIBCANVERSION_PATCH);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6LIBCANVERSIONINFO:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD6LIBCANVERSIONINFO_GENERATION_TIME);
            snprintf(v[1], string_size, TSACCELLBOARD6LIBCANVERSIONINFO_COMMIT_HASH);
            snprintf(v[2], string_size, TSACCELLBOARD6LIBCANVERSIONINFO_DIRTY);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6BALANCINGTEMPERATURE:
            if (fields_size < 5)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD6BALANCINGTEMPERATURE_DISCHARGE_RESISTOR1);
            snprintf(v[1], string_size, TSACCELLBOARD6BALANCINGTEMPERATURE_DISCHARGE_RESISTOR2);
            snprintf(v[2], string_size, TSACCELLBOARD6BALANCINGTEMPERATURE_DISCHARGE_RESISTOR3);
            snprintf(v[3], string_size, TSACCELLBOARD6BALANCINGTEMPERATURE_DISCHARGE_RESISTOR4);
            snprintf(v[4], string_size, TSACCELLBOARD6BALANCINGTEMPERATURE_DISCHARGE_RESISTOR5);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6BALANCING:
            if (fields_size < 24)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD6BALANCING_CELL1);
            snprintf(v[1], string_size, TSACCELLBOARD6BALANCING_CELL2);
            snprintf(v[2], string_size, TSACCELLBOARD6BALANCING_CELL3);
            snprintf(v[3], string_size, TSACCELLBOARD6BALANCING_CELL4);
            snprintf(v[4], string_size, TSACCELLBOARD6BALANCING_CELL5);
            snprintf(v[5], string_size, TSACCELLBOARD6BALANCING_CELL6);
            snprintf(v[6], string_size, TSACCELLBOARD6BALANCING_CELL7);
            snprintf(v[7], string_size, TSACCELLBOARD6BALANCING_CELL8);
            snprintf(v[8], string_size, TSACCELLBOARD6BALANCING_CELL9);
            snprintf(v[9], string_size, TSACCELLBOARD6BALANCING_CELL10);
            snprintf(v[10], string_size, TSACCELLBOARD6BALANCING_CELL11);
            snprintf(v[11], string_size, TSACCELLBOARD6BALANCING_CELL12);
            snprintf(v[12], string_size, TSACCELLBOARD6BALANCING_CELL13);
            snprintf(v[13], string_size, TSACCELLBOARD6BALANCING_CELL14);
            snprintf(v[14], string_size, TSACCELLBOARD6BALANCING_CELL15);
            snprintf(v[15], string_size, TSACCELLBOARD6BALANCING_CELL16);
            snprintf(v[16], string_size, TSACCELLBOARD6BALANCING_CELL17);
            snprintf(v[17], string_size, TSACCELLBOARD6BALANCING_CELL18);
            snprintf(v[18], string_size, TSACCELLBOARD6BALANCING_CELL19);
            snprintf(v[19], string_size, TSACCELLBOARD6BALANCING_CELL20);
            snprintf(v[20], string_size, TSACCELLBOARD6BALANCING_CELL21);
            snprintf(v[21], string_size, TSACCELLBOARD6BALANCING_CELL22);
            snprintf(v[22], string_size, TSACCELLBOARD6BALANCING_CELL23);
            snprintf(v[23], string_size, TSACCELLBOARD6BALANCING_CELL24);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6ERROR:
            if (fields_size < 23)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD6ERROR_POST);
            snprintf(v[1], string_size, TSACCELLBOARD6ERROR_CELL_UNDERVOLTAGE);
            snprintf(v[2], string_size, TSACCELLBOARD6ERROR_CELL_OVERVOLTAGE);
            snprintf(v[3], string_size, TSACCELLBOARD6ERROR_CELL_UNDERTEMPERATURE);
            snprintf(v[4], string_size, TSACCELLBOARD6ERROR_CELL_OVERTEMPERATURE);
            snprintf(v[5], string_size, TSACCELLBOARD6ERROR_DISCHARGE_RESISTOR_UNDERTEMPERATURE);
            snprintf(v[6], string_size, TSACCELLBOARD6ERROR_DISCHARGE_RESISTOR_OVERTEMPERATURE);
            snprintf(v[7], string_size, TSACCELLBOARD6ERROR_CAN_COMMUNICATION);
            snprintf(v[8], string_size, TSACCELLBOARD6ERROR_FLASH);
            snprintf(v[9], string_size, TSACCELLBOARD6ERROR_BMS_MONITOR_COMMUNICATION);
            snprintf(v[10], string_size, TSACCELLBOARD6ERROR_OPEN_WIRE1);
            snprintf(v[11], string_size, TSACCELLBOARD6ERROR_OPEN_WIRE2);
            snprintf(v[12], string_size, TSACCELLBOARD6ERROR_OPEN_WIRE3);
            snprintf(v[13], string_size, TSACCELLBOARD6ERROR_OPEN_WIRE4);
            snprintf(v[14], string_size, TSACCELLBOARD6ERROR_OPEN_WIRE5);
            snprintf(v[15], string_size, TSACCELLBOARD6ERROR_OPEN_WIRE6);
            snprintf(v[16], string_size, TSACCELLBOARD6ERROR_OPEN_WIRE7);
            snprintf(v[17], string_size, TSACCELLBOARD6ERROR_OPEN_WIRE8);
            snprintf(v[18], string_size, TSACCELLBOARD6ERROR_OPEN_WIRE9);
            snprintf(v[19], string_size, TSACCELLBOARD6ERROR_OPEN_WIRE10);
            snprintf(v[20], string_size, TSACCELLBOARD6ERROR_OPEN_WIRE11);
            snprintf(v[21], string_size, TSACCELLBOARD6ERROR_OPEN_WIRE12);
            snprintf(v[22], string_size, TSACCELLBOARD6ERROR_OPEN_WIRE13);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6FSM:
            if (fields_size < 1)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD6FSM_STATUS);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6VOLTAGE:
            if (fields_size < 25)
                return 1;
            snprintf(v[0], string_size, TSACCELLBOARD6VOLTAGE_GROUP);
            snprintf(v[1], string_size, TSACCELLBOARD6VOLTAGE_CELL1);
            snprintf(v[2], string_size, TSACCELLBOARD6VOLTAGE_CELL2);
            snprintf(v[3], string_size, TSACCELLBOARD6VOLTAGE_CELL3);
            snprintf(v[4], string_size, TSACCELLBOARD6VOLTAGE_CELL4);
            snprintf(v[5], string_size, TSACCELLBOARD6VOLTAGE_CELL5);
            snprintf(v[6], string_size, TSACCELLBOARD6VOLTAGE_CELL6);
            snprintf(v[7], string_size, TSACCELLBOARD6VOLTAGE_CELL7);
            snprintf(v[8], string_size, TSACCELLBOARD6VOLTAGE_CELL8);
            snprintf(v[9], string_size, TSACCELLBOARD6VOLTAGE_CELL9);
            snprintf(v[10], string_size, TSACCELLBOARD6VOLTAGE_CELL10);
            snprintf(v[11], string_size, TSACCELLBOARD6VOLTAGE_CELL11);
            snprintf(v[12], string_size, TSACCELLBOARD6VOLTAGE_CELL12);
            snprintf(v[13], string_size, TSACCELLBOARD6VOLTAGE_CELL13);
            snprintf(v[14], string_size, TSACCELLBOARD6VOLTAGE_CELL14);
            snprintf(v[15], string_size, TSACCELLBOARD6VOLTAGE_CELL15);
            snprintf(v[16], string_size, TSACCELLBOARD6VOLTAGE_CELL16);
            snprintf(v[17], string_size, TSACCELLBOARD6VOLTAGE_CELL17);
            snprintf(v[18], string_size, TSACCELLBOARD6VOLTAGE_CELL18);
            snprintf(v[19], string_size, TSACCELLBOARD6VOLTAGE_CELL19);
            snprintf(v[20], string_size, TSACCELLBOARD6VOLTAGE_CELL20);
            snprintf(v[21], string_size, TSACCELLBOARD6VOLTAGE_CELL21);
            snprintf(v[22], string_size, TSACCELLBOARD6VOLTAGE_CELL22);
            snprintf(v[23], string_size, TSACCELLBOARD6VOLTAGE_CELL23);
            snprintf(v[24], string_size, TSACCELLBOARD6VOLTAGE_CELL24);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6TEMPERATUREINFO:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD6TEMPERATUREINFO_MIN);
            snprintf(v[1], string_size, TSACCELLBOARD6TEMPERATUREINFO_MAX);
            snprintf(v[2], string_size, TSACCELLBOARD6TEMPERATUREINFO_AVERAGE);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6TEMPERATURE:
            if (fields_size < 49)
                return 1;
            snprintf(v[0], string_size, TSACCELLBOARD6TEMPERATURE_GROUP);
            snprintf(v[1], string_size, TSACCELLBOARD6TEMPERATURE_CELL1);
            snprintf(v[2], string_size, TSACCELLBOARD6TEMPERATURE_CELL2);
            snprintf(v[3], string_size, TSACCELLBOARD6TEMPERATURE_CELL3);
            snprintf(v[4], string_size, TSACCELLBOARD6TEMPERATURE_CELL4);
            snprintf(v[5], string_size, TSACCELLBOARD6TEMPERATURE_CELL5);
            snprintf(v[6], string_size, TSACCELLBOARD6TEMPERATURE_CELL6);
            snprintf(v[7], string_size, TSACCELLBOARD6TEMPERATURE_CELL7);
            snprintf(v[8], string_size, TSACCELLBOARD6TEMPERATURE_CELL8);
            snprintf(v[9], string_size, TSACCELLBOARD6TEMPERATURE_CELL9);
            snprintf(v[10], string_size, TSACCELLBOARD6TEMPERATURE_CELL10);
            snprintf(v[11], string_size, TSACCELLBOARD6TEMPERATURE_CELL11);
            snprintf(v[12], string_size, TSACCELLBOARD6TEMPERATURE_CELL12);
            snprintf(v[13], string_size, TSACCELLBOARD6TEMPERATURE_CELL13);
            snprintf(v[14], string_size, TSACCELLBOARD6TEMPERATURE_CELL14);
            snprintf(v[15], string_size, TSACCELLBOARD6TEMPERATURE_CELL15);
            snprintf(v[16], string_size, TSACCELLBOARD6TEMPERATURE_CELL16);
            snprintf(v[17], string_size, TSACCELLBOARD6TEMPERATURE_CELL17);
            snprintf(v[18], string_size, TSACCELLBOARD6TEMPERATURE_CELL18);
            snprintf(v[19], string_size, TSACCELLBOARD6TEMPERATURE_CELL19);
            snprintf(v[20], string_size, TSACCELLBOARD6TEMPERATURE_CELL20);
            snprintf(v[21], string_size, TSACCELLBOARD6TEMPERATURE_CELL21);
            snprintf(v[22], string_size, TSACCELLBOARD6TEMPERATURE_CELL22);
            snprintf(v[23], string_size, TSACCELLBOARD6TEMPERATURE_CELL23);
            snprintf(v[24], string_size, TSACCELLBOARD6TEMPERATURE_CELL24);
            snprintf(v[25], string_size, TSACCELLBOARD6TEMPERATURE_CELL25);
            snprintf(v[26], string_size, TSACCELLBOARD6TEMPERATURE_CELL26);
            snprintf(v[27], string_size, TSACCELLBOARD6TEMPERATURE_CELL27);
            snprintf(v[28], string_size, TSACCELLBOARD6TEMPERATURE_CELL28);
            snprintf(v[29], string_size, TSACCELLBOARD6TEMPERATURE_CELL29);
            snprintf(v[30], string_size, TSACCELLBOARD6TEMPERATURE_CELL30);
            snprintf(v[31], string_size, TSACCELLBOARD6TEMPERATURE_CELL31);
            snprintf(v[32], string_size, TSACCELLBOARD6TEMPERATURE_CELL32);
            snprintf(v[33], string_size, TSACCELLBOARD6TEMPERATURE_CELL33);
            snprintf(v[34], string_size, TSACCELLBOARD6TEMPERATURE_CELL34);
            snprintf(v[35], string_size, TSACCELLBOARD6TEMPERATURE_CELL35);
            snprintf(v[36], string_size, TSACCELLBOARD6TEMPERATURE_CELL36);
            snprintf(v[37], string_size, TSACCELLBOARD6TEMPERATURE_CELL37);
            snprintf(v[38], string_size, TSACCELLBOARD6TEMPERATURE_CELL38);
            snprintf(v[39], string_size, TSACCELLBOARD6TEMPERATURE_CELL39);
            snprintf(v[40], string_size, TSACCELLBOARD6TEMPERATURE_CELL40);
            snprintf(v[41], string_size, TSACCELLBOARD6TEMPERATURE_CELL41);
            snprintf(v[42], string_size, TSACCELLBOARD6TEMPERATURE_CELL42);
            snprintf(v[43], string_size, TSACCELLBOARD6TEMPERATURE_CELL43);
            snprintf(v[44], string_size, TSACCELLBOARD6TEMPERATURE_CELL44);
            snprintf(v[45], string_size, TSACCELLBOARD6TEMPERATURE_CELL45);
            snprintf(v[46], string_size, TSACCELLBOARD6TEMPERATURE_CELL46);
            snprintf(v[47], string_size, TSACCELLBOARD6TEMPERATURE_CELL47);
            snprintf(v[48], string_size, TSACCELLBOARD6TEMPERATURE_CELL48);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6VOLTAGEINFO:
            if (fields_size < 4)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD6VOLTAGEINFO_TOTAL);
            snprintf(v[1], string_size, TSACCELLBOARD6VOLTAGEINFO_AVERAGE);
            snprintf(v[2], string_size, TSACCELLBOARD6VOLTAGEINFO_MIN);
            snprintf(v[3], string_size, TSACCELLBOARD6VOLTAGEINFO_MAX);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGECOMMAND:
            if (fields_size < 86)
                return 1;
            snprintf(v[0], string_size, IVTMESSAGECOMMAND_MUX_ID);
            snprintf(v[1], string_size, IVTMESSAGECOMMAND_SET_CAN_ID_MESSAGE_RESULT_I_CAN_ID);
            snprintf(v[2], string_size, IVTMESSAGECOMMAND_SET_CAN_ID_MESSAGE_RESULT_I_SERIAL_NUMBER);
            snprintf(v[3], string_size, IVTMESSAGECOMMAND_SET_CAN_ID_MESSAGE_RESULT_U1_CAN_ID);
            snprintf(v[4], string_size, IVTMESSAGECOMMAND_SET_CAN_ID_MESSAGE_RESULT_U1_SERIAL_NUMBER);
            snprintf(v[5], string_size, IVTMESSAGECOMMAND_SET_CAN_ID_MESSAGE_RESULT_U2_CAN_ID);
            snprintf(v[6], string_size, IVTMESSAGECOMMAND_SET_CAN_ID_MESSAGE_RESULT_U2_SERIAL_NUMBER);
            snprintf(v[7], string_size, IVTMESSAGECOMMAND_SET_CAN_ID_MESSAGE_RESULT_U3_CAN_ID);
            snprintf(v[8], string_size, IVTMESSAGECOMMAND_SET_CAN_ID_MESSAGE_RESULT_U3_SERIAL_NUMBER);
            snprintf(v[9], string_size, IVTMESSAGECOMMAND_SET_CAN_ID_MESSAGE_RESULT_T_CAN_ID);
            snprintf(v[10], string_size, IVTMESSAGECOMMAND_SET_CAN_ID_MESSAGE_RESULT_T_SERIAL_NUMBER);
            snprintf(v[11], string_size, IVTMESSAGECOMMAND_SET_CAN_ID_MESSAGE_RESULT_W_CAN_ID);
            snprintf(v[12], string_size, IVTMESSAGECOMMAND_SET_CAN_ID_MESSAGE_RESULT_W_SERIAL_NUMBER);
            snprintf(v[13], string_size, IVTMESSAGECOMMAND_SET_CAN_ID_MESSAGE_RESULT_AS_CAN_ID);
            snprintf(v[14], string_size, IVTMESSAGECOMMAND_SET_CAN_ID_MESSAGE_RESULT_AS_SERIAL_NUMBER);
            snprintf(v[15], string_size, IVTMESSAGECOMMAND_SET_CAN_ID_MESSAGE_RESULT_WH_CAN_ID);
            snprintf(v[16], string_size, IVTMESSAGECOMMAND_SET_CAN_ID_MESSAGE_RESULT_WH_SERIAL_NUMBER);
            snprintf(v[17], string_size, IVTMESSAGECOMMAND_SET_CAN_ID_MESSAGE_COMMAND_CAN_ID);
            snprintf(v[18], string_size, IVTMESSAGECOMMAND_SET_CAN_ID_MESSAGE_COMMAND_SERIAL_NUMBER);
            snprintf(v[19], string_size, IVTMESSAGECOMMAND_SET_CAN_ID_MESSAGE_RESPONSE_CAN_ID);
            snprintf(v[20], string_size, IVTMESSAGECOMMAND_SET_CAN_ID_MESSAGE_RESPONSE_SERIAL_NUMBER);
            snprintf(v[21], string_size, IVTMESSAGECOMMAND_CONFIG_MESSAGE_RESULT_I_TRIGGER_MODE);
            snprintf(v[22], string_size, IVTMESSAGECOMMAND_CONFIG_MESSAGE_RESULT_I_RESERVED);
            snprintf(v[23], string_size, IVTMESSAGECOMMAND_CONFIG_MESSAGE_RESULT_I_REPORT_ERROR);
            snprintf(v[24], string_size, IVTMESSAGECOMMAND_CONFIG_MESSAGE_RESULT_I_ENDIANNESS);
            snprintf(v[25], string_size, IVTMESSAGECOMMAND_CONFIG_MESSAGE_RESULT_I_SIGN);
            snprintf(v[26], string_size, IVTMESSAGECOMMAND_CONFIG_MESSAGE_RESULT_I_CYCLE_TIME);
            snprintf(v[27], string_size, IVTMESSAGECOMMAND_CONFIG_MESSAGE_RESULT_U1_TRIGGER_MODE);
            snprintf(v[28], string_size, IVTMESSAGECOMMAND_CONFIG_MESSAGE_RESULT_U1_RESERVED);
            snprintf(v[29], string_size, IVTMESSAGECOMMAND_CONFIG_MESSAGE_RESULT_U1_REPORT_ERROR);
            snprintf(v[30], string_size, IVTMESSAGECOMMAND_CONFIG_MESSAGE_RESULT_U1_ENDIANNESS);
            snprintf(v[31], string_size, IVTMESSAGECOMMAND_CONFIG_MESSAGE_RESULT_U1_SIGN);
            snprintf(v[32], string_size, IVTMESSAGECOMMAND_CONFIG_MESSAGE_RESULT_U1_CYCLE_TIME);
            snprintf(v[33], string_size, IVTMESSAGECOMMAND_CONFIG_MESSAGE_RESULT_U2_TRIGGER_MODE);
            snprintf(v[34], string_size, IVTMESSAGECOMMAND_CONFIG_MESSAGE_RESULT_U2_RESERVED);
            snprintf(v[35], string_size, IVTMESSAGECOMMAND_CONFIG_MESSAGE_RESULT_U2_REPORT_ERROR);
            snprintf(v[36], string_size, IVTMESSAGECOMMAND_CONFIG_MESSAGE_RESULT_U2_ENDIANNESS);
            snprintf(v[37], string_size, IVTMESSAGECOMMAND_CONFIG_MESSAGE_RESULT_U2_SIGN);
            snprintf(v[38], string_size, IVTMESSAGECOMMAND_CONFIG_MESSAGE_RESULT_U2_CYCLE_TIME);
            snprintf(v[39], string_size, IVTMESSAGECOMMAND_CONFIG_MESSAGE_RESULT_U3_TRIGGER_MODE);
            snprintf(v[40], string_size, IVTMESSAGECOMMAND_CONFIG_MESSAGE_RESULT_U3_RESERVED);
            snprintf(v[41], string_size, IVTMESSAGECOMMAND_CONFIG_MESSAGE_RESULT_U3_REPORT_ERROR);
            snprintf(v[42], string_size, IVTMESSAGECOMMAND_CONFIG_MESSAGE_RESULT_U3_ENDIANNESS);
            snprintf(v[43], string_size, IVTMESSAGECOMMAND_CONFIG_MESSAGE_RESULT_U3_SIGN);
            snprintf(v[44], string_size, IVTMESSAGECOMMAND_CONFIG_MESSAGE_RESULT_U3_CYCLE_TIME);
            snprintf(v[45], string_size, IVTMESSAGECOMMAND_CONFIG_MESSAGE_RESULT_T_TRIGGER_MODE);
            snprintf(v[46], string_size, IVTMESSAGECOMMAND_CONFIG_MESSAGE_RESULT_T_RESERVED);
            snprintf(v[47], string_size, IVTMESSAGECOMMAND_CONFIG_MESSAGE_RESULT_T_REPORT_ERROR);
            snprintf(v[48], string_size, IVTMESSAGECOMMAND_CONFIG_MESSAGE_RESULT_T_ENDIANNESS);
            snprintf(v[49], string_size, IVTMESSAGECOMMAND_CONFIG_MESSAGE_RESULT_T_SIGN);
            snprintf(v[50], string_size, IVTMESSAGECOMMAND_CONFIG_MESSAGE_RESULT_T_CYCLE_TIME);
            snprintf(v[51], string_size, IVTMESSAGECOMMAND_CONFIG_MESSAGE_RESULT_W_TRIGGER_MODE);
            snprintf(v[52], string_size, IVTMESSAGECOMMAND_CONFIG_MESSAGE_RESULT_W_RESERVED);
            snprintf(v[53], string_size, IVTMESSAGECOMMAND_CONFIG_MESSAGE_RESULT_W_REPORT_ERROR);
            snprintf(v[54], string_size, IVTMESSAGECOMMAND_CONFIG_MESSAGE_RESULT_W_ENDIANNESS);
            snprintf(v[55], string_size, IVTMESSAGECOMMAND_CONFIG_MESSAGE_RESULT_W_SIGN);
            snprintf(v[56], string_size, IVTMESSAGECOMMAND_CONFIG_MESSAGE_RESULT_W_CYCLE_TIME);
            snprintf(v[57], string_size, IVTMESSAGECOMMAND_CONFIG_MESSAGE_RESULT_AS_TRIGGER_MODE);
            snprintf(v[58], string_size, IVTMESSAGECOMMAND_CONFIG_MESSAGE_RESULT_AS_RESERVED);
            snprintf(v[59], string_size, IVTMESSAGECOMMAND_CONFIG_MESSAGE_RESULT_AS_REPORT_ERROR);
            snprintf(v[60], string_size, IVTMESSAGECOMMAND_CONFIG_MESSAGE_RESULT_AS_ENDIANNESS);
            snprintf(v[61], string_size, IVTMESSAGECOMMAND_CONFIG_MESSAGE_RESULT_AS_SIGN);
            snprintf(v[62], string_size, IVTMESSAGECOMMAND_CONFIG_MESSAGE_RESULT_AS_CYCLE_TIME);
            snprintf(v[63], string_size, IVTMESSAGECOMMAND_CONFIG_MESSAGE_RESULT_WH_TRIGGER_MODE);
            snprintf(v[64], string_size, IVTMESSAGECOMMAND_CONFIG_MESSAGE_RESULT_WH_RESERVED);
            snprintf(v[65], string_size, IVTMESSAGECOMMAND_CONFIG_MESSAGE_RESULT_WH_REPORT_ERROR);
            snprintf(v[66], string_size, IVTMESSAGECOMMAND_CONFIG_MESSAGE_RESULT_WH_ENDIANNESS);
            snprintf(v[67], string_size, IVTMESSAGECOMMAND_CONFIG_MESSAGE_RESULT_WH_SIGN);
            snprintf(v[68], string_size, IVTMESSAGECOMMAND_RESET_ITEM);
            snprintf(v[69], string_size, IVTMESSAGECOMMAND_RESET_BYTE);
            snprintf(v[70], string_size, IVTMESSAGECOMMAND_RESET_SERIAL_NUMBER);
            snprintf(v[71], string_size, IVTMESSAGECOMMAND_TRIGGER);
            snprintf(v[72], string_size, IVTMESSAGECOMMAND_OVER_CURRENT_TEST_DURATION);
            snprintf(v[73], string_size, IVTMESSAGECOMMAND_SET_MODE_ACTUAL);
            snprintf(v[74], string_size, IVTMESSAGECOMMAND_SET_MODE_OPERATION);
            snprintf(v[75], string_size, IVTMESSAGECOMMAND_SET_MODE_ACCESS_LEVEL_CODE);
            snprintf(v[76], string_size, IVTMESSAGECOMMAND_OVER_CURRENT_THRESHOLD_POSITIVE_SET);
            snprintf(v[77], string_size, IVTMESSAGECOMMAND_OVER_CURRENT_THRESHOLD_POSITIVE_RESET);
            snprintf(v[78], string_size, IVTMESSAGECOMMAND_OVER_CURRENT_THRESHOLD_NEGATIVE_SET);
            snprintf(v[79], string_size, IVTMESSAGECOMMAND_OVER_CURRENT_THRESHOLD_NEGATIVE_RESET);
            snprintf(v[80], string_size, IVTMESSAGECOMMAND_RESTART_BITRATE);
            snprintf(v[81], string_size, IVTMESSAGECOMMAND_MEASUREMENT_ERROR_ITEM);
            snprintf(v[82], string_size, IVTMESSAGECOMMAND_SYSTEM_ERROR_ITEM);
            snprintf(v[83], string_size, IVTMESSAGECOMMAND_OVERALL_LOG_DATA_ERROR_ITEM);
            snprintf(v[84], string_size, IVTMESSAGECOMMAND_LOGDATA_ERROR_ITEM);
            snprintf(v[85], string_size, IVTMESSAGECOMMAND_CAN_ID_SERIAL_NUMBER);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGEDEBUG:
            if (fields_size < 1)
                return 1;

            snprintf(v[0], string_size, IVTMESSAGEDEBUG_DUMMY);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESPONSE:
            if (fields_size < 2)
                return 1;
            snprintf(v[0], string_size, IVTMESSAGERESPONSE_MUX_ID);
            snprintf(v[1], string_size, IVTMESSAGERESPONSE_DUMMY);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTI:
            if (fields_size < 7)
                return 1;

            snprintf(v[0], string_size, IVTMESSAGERESULTI_MUX_ID);
            snprintf(v[1], string_size, IVTMESSAGERESULTI_MESSAGE_COUNT);
            snprintf(v[2], string_size, IVTMESSAGERESULTI_OCS);
            snprintf(v[3], string_size, IVTMESSAGERESULTI_CHANNEL_ERROR);
            snprintf(v[4], string_size, IVTMESSAGERESULTI_MEASUREMENT_ERROR);
            snprintf(v[5], string_size, IVTMESSAGERESULTI_SYSTEM_ERROR);
            snprintf(v[6], string_size, IVTMESSAGERESULTI_CURRENT);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTU1:
            if (fields_size < 7)
                return 1;

            snprintf(v[0], string_size, IVTMESSAGERESULTU1_MUX_ID);
            snprintf(v[1], string_size, IVTMESSAGERESULTU1_MESSAGE_COUNT);
            snprintf(v[2], string_size, IVTMESSAGERESULTU1_OCS);
            snprintf(v[3], string_size, IVTMESSAGERESULTU1_CHANNEL_ERROR);
            snprintf(v[4], string_size, IVTMESSAGERESULTU1_MEASUREMENT_ERROR);
            snprintf(v[5], string_size, IVTMESSAGERESULTU1_SYSTEM_ERROR);
            snprintf(v[6], string_size, IVTMESSAGERESULTU1_VOLTAGE);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTU2:
            if (fields_size < 7)
                return 1;

            snprintf(v[0], string_size, IVTMESSAGERESULTU2_MUX_ID);
            snprintf(v[1], string_size, IVTMESSAGERESULTU2_MESSAGE_COUNT);
            snprintf(v[2], string_size, IVTMESSAGERESULTU2_OCS);
            snprintf(v[3], string_size, IVTMESSAGERESULTU2_CHANNEL_ERROR);
            snprintf(v[4], string_size, IVTMESSAGERESULTU2_MEASUREMENT_ERROR);
            snprintf(v[5], string_size, IVTMESSAGERESULTU2_SYSTEM_ERROR);
            snprintf(v[6], string_size, IVTMESSAGERESULTU2_VOLTAGE);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTU3:
            if (fields_size < 7)
                return 1;

            snprintf(v[0], string_size, IVTMESSAGERESULTU3_MUX_ID);
            snprintf(v[1], string_size, IVTMESSAGERESULTU3_MESSAGE_COUNT);
            snprintf(v[2], string_size, IVTMESSAGERESULTU3_OCS);
            snprintf(v[3], string_size, IVTMESSAGERESULTU3_CHANNEL_ERROR);
            snprintf(v[4], string_size, IVTMESSAGERESULTU3_MEASUREMENT_ERROR);
            snprintf(v[5], string_size, IVTMESSAGERESULTU3_SYSTEM_ERROR);
            snprintf(v[6], string_size, IVTMESSAGERESULTU3_VOLTAGE);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTT:
            if (fields_size < 7)
                return 1;

            snprintf(v[0], string_size, IVTMESSAGERESULTT_MUX_ID);
            snprintf(v[1], string_size, IVTMESSAGERESULTT_MESSAGE_COUNT);
            snprintf(v[2], string_size, IVTMESSAGERESULTT_OCS);
            snprintf(v[3], string_size, IVTMESSAGERESULTT_CHANNEL_ERROR);
            snprintf(v[4], string_size, IVTMESSAGERESULTT_MEASUREMENT_ERROR);
            snprintf(v[5], string_size, IVTMESSAGERESULTT_SYSTEM_ERROR);
            snprintf(v[6], string_size, IVTMESSAGERESULTT_TEMPERATURE);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTW:
            if (fields_size < 7)
                return 1;

            snprintf(v[0], string_size, IVTMESSAGERESULTW_MUX_ID);
            snprintf(v[1], string_size, IVTMESSAGERESULTW_MESSAGE_COUNT);
            snprintf(v[2], string_size, IVTMESSAGERESULTW_OCS);
            snprintf(v[3], string_size, IVTMESSAGERESULTW_CHANNEL_ERROR);
            snprintf(v[4], string_size, IVTMESSAGERESULTW_MEASUREMENT_ERROR);
            snprintf(v[5], string_size, IVTMESSAGERESULTW_SYSTEM_ERROR);
            snprintf(v[6], string_size, IVTMESSAGERESULTW_POWER);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTAS:
            if (fields_size < 7)
                return 1;

            snprintf(v[0], string_size, IVTMESSAGERESULTAS_MUX_ID);
            snprintf(v[1], string_size, IVTMESSAGERESULTAS_MESSAGE_COUNT);
            snprintf(v[2], string_size, IVTMESSAGERESULTAS_OCS);
            snprintf(v[3], string_size, IVTMESSAGERESULTAS_CHANNEL_ERROR);
            snprintf(v[4], string_size, IVTMESSAGERESULTAS_MEASUREMENT_ERROR);
            snprintf(v[5], string_size, IVTMESSAGERESULTAS_SYSTEM_ERROR);
            snprintf(v[6], string_size, IVTMESSAGERESULTAS_ELECTRIC_CHARGE);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTWH:
            if (fields_size < 7)
                return 1;

            snprintf(v[0], string_size, IVTMESSAGERESULTWH_MUX_ID);
            snprintf(v[1], string_size, IVTMESSAGERESULTWH_MESSAGE_COUNT);
            snprintf(v[2], string_size, IVTMESSAGERESULTWH_OCS);
            snprintf(v[3], string_size, IVTMESSAGERESULTWH_CHANNEL_ERROR);
            snprintf(v[4], string_size, IVTMESSAGERESULTWH_MEASUREMENT_ERROR);
            snprintf(v[5], string_size, IVTMESSAGERESULTWH_SYSTEM_ERROR);
            snprintf(v[6], string_size, IVTMESSAGERESULTWH_ENERGY);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1FLASHINGTX:
            if (fields_size < 0)
                return 1;

            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1FLASHINGRX:
            if (fields_size < 0)
                return 1;

            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2FLASHINGTX:
            if (fields_size < 0)
                return 1;

            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2FLASHINGRX:
            if (fields_size < 0)
                return 1;

            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3FLASHINGTX:
            if (fields_size < 0)
                return 1;

            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3FLASHINGRX:
            if (fields_size < 0)
                return 1;

            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4FLASHINGTX:
            if (fields_size < 0)
                return 1;

            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4FLASHINGRX:
            if (fields_size < 0)
                return 1;

            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5FLASHINGTX:
            if (fields_size < 0)
                return 1;

            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5FLASHINGRX:
            if (fields_size < 0)
                return 1;

            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6FLASHINGTX:
            if (fields_size < 0)
                return 1;

            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6FLASHINGRX:
            if (fields_size < 0)
                return 1;

            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDBALANCINGSET:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, TSACMAINBOARDBALANCINGSET_START);
            snprintf(v[1], string_size, TSACMAINBOARDBALANCINGSET_TARGET);
            snprintf(v[2], string_size, TSACMAINBOARDBALANCINGSET_THRESHOLD);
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
            snprintf(v[0], string_size, "CAN_BMS_TSAC_CELLBOARD_STATUS_INIT");
            snprintf(v[1], string_size, "CAN_BMS_TSAC_CELLBOARD_STATUS_IDLE");
            snprintf(v[2], string_size, "CAN_BMS_TSAC_CELLBOARD_STATUS_FATAL");
            snprintf(v[3], string_size, "CAN_BMS_TSAC_CELLBOARD_STATUS_FLASH");
            snprintf(v[4], string_size, "CAN_BMS_TSAC_CELLBOARD_STATUS_DISCHARGE");
            snprintf(v[5], string_size, "CAN_BMS_TSAC_CELLBOARD_STATUS_COOLDOWN");
            return 0;

        case 1:
            if (6 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_TSAC_CELLBOARD_STATUS_INIT");
            snprintf(v[1], string_size, "CAN_BMS_TSAC_CELLBOARD_STATUS_IDLE");
            snprintf(v[2], string_size, "CAN_BMS_TSAC_CELLBOARD_STATUS_FATAL");
            snprintf(v[3], string_size, "CAN_BMS_TSAC_CELLBOARD_STATUS_FLASH");
            snprintf(v[4], string_size, "CAN_BMS_TSAC_CELLBOARD_STATUS_DISCHARGE");
            snprintf(v[5], string_size, "CAN_BMS_TSAC_CELLBOARD_STATUS_COOLDOWN");
            return 0;

        case 2:
            if (6 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_TSAC_CELLBOARD_STATUS_INIT");
            snprintf(v[1], string_size, "CAN_BMS_TSAC_CELLBOARD_STATUS_IDLE");
            snprintf(v[2], string_size, "CAN_BMS_TSAC_CELLBOARD_STATUS_FATAL");
            snprintf(v[3], string_size, "CAN_BMS_TSAC_CELLBOARD_STATUS_FLASH");
            snprintf(v[4], string_size, "CAN_BMS_TSAC_CELLBOARD_STATUS_DISCHARGE");
            snprintf(v[5], string_size, "CAN_BMS_TSAC_CELLBOARD_STATUS_COOLDOWN");
            return 0;

        case 3:
            if (6 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_TSAC_CELLBOARD_STATUS_INIT");
            snprintf(v[1], string_size, "CAN_BMS_TSAC_CELLBOARD_STATUS_IDLE");
            snprintf(v[2], string_size, "CAN_BMS_TSAC_CELLBOARD_STATUS_FATAL");
            snprintf(v[3], string_size, "CAN_BMS_TSAC_CELLBOARD_STATUS_FLASH");
            snprintf(v[4], string_size, "CAN_BMS_TSAC_CELLBOARD_STATUS_DISCHARGE");
            snprintf(v[5], string_size, "CAN_BMS_TSAC_CELLBOARD_STATUS_COOLDOWN");
            return 0;

        case 4:
            if (6 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_TSAC_CELLBOARD_STATUS_INIT");
            snprintf(v[1], string_size, "CAN_BMS_TSAC_CELLBOARD_STATUS_IDLE");
            snprintf(v[2], string_size, "CAN_BMS_TSAC_CELLBOARD_STATUS_FATAL");
            snprintf(v[3], string_size, "CAN_BMS_TSAC_CELLBOARD_STATUS_FLASH");
            snprintf(v[4], string_size, "CAN_BMS_TSAC_CELLBOARD_STATUS_DISCHARGE");
            snprintf(v[5], string_size, "CAN_BMS_TSAC_CELLBOARD_STATUS_COOLDOWN");
            return 0;

        case 5:
            if (6 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_TSAC_CELLBOARD_STATUS_INIT");
            snprintf(v[1], string_size, "CAN_BMS_TSAC_CELLBOARD_STATUS_IDLE");
            snprintf(v[2], string_size, "CAN_BMS_TSAC_CELLBOARD_STATUS_FATAL");
            snprintf(v[3], string_size, "CAN_BMS_TSAC_CELLBOARD_STATUS_FLASH");
            snprintf(v[4], string_size, "CAN_BMS_TSAC_CELLBOARD_STATUS_DISCHARGE");
            snprintf(v[5], string_size, "CAN_BMS_TSAC_CELLBOARD_STATUS_COOLDOWN");
            return 0;

        case 6:
            if (3 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_IVT_TRIGGER_MODE_DISABLED");
            snprintf(v[1], string_size, "CAN_BMS_IVT_TRIGGER_MODE_TRIGGERED");
            snprintf(v[2], string_size, "CAN_BMS_IVT_TRIGGER_MODE_CYCLIC_RUNNING");
            return 0;
        case 7:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_IVT_ENDIANNESS_BIG_ENDIAN");
            snprintf(v[1], string_size, "CAN_BMS_IVT_ENDIANNESS_LITTLE_ENDIAN");
            return 0;
        case 8:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_IVT_SIGN_UNCHANGED");
            snprintf(v[1], string_size, "CAN_BMS_IVT_SIGN_CHANGED");
            return 0;

        case 9:
            if (3 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_IVT_TRIGGER_MODE_DISABLED");
            snprintf(v[1], string_size, "CAN_BMS_IVT_TRIGGER_MODE_TRIGGERED");
            snprintf(v[2], string_size, "CAN_BMS_IVT_TRIGGER_MODE_CYCLIC_RUNNING");
            return 0;
        case 10:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_IVT_ENDIANNESS_BIG_ENDIAN");
            snprintf(v[1], string_size, "CAN_BMS_IVT_ENDIANNESS_LITTLE_ENDIAN");
            return 0;
        case 11:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_IVT_SIGN_UNCHANGED");
            snprintf(v[1], string_size, "CAN_BMS_IVT_SIGN_CHANGED");
            return 0;

        case 12:
            if (3 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_IVT_TRIGGER_MODE_DISABLED");
            snprintf(v[1], string_size, "CAN_BMS_IVT_TRIGGER_MODE_TRIGGERED");
            snprintf(v[2], string_size, "CAN_BMS_IVT_TRIGGER_MODE_CYCLIC_RUNNING");
            return 0;
        case 13:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_IVT_ENDIANNESS_BIG_ENDIAN");
            snprintf(v[1], string_size, "CAN_BMS_IVT_ENDIANNESS_LITTLE_ENDIAN");
            return 0;
        case 14:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_IVT_SIGN_UNCHANGED");
            snprintf(v[1], string_size, "CAN_BMS_IVT_SIGN_CHANGED");
            return 0;

        case 15:
            if (3 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_IVT_TRIGGER_MODE_DISABLED");
            snprintf(v[1], string_size, "CAN_BMS_IVT_TRIGGER_MODE_TRIGGERED");
            snprintf(v[2], string_size, "CAN_BMS_IVT_TRIGGER_MODE_CYCLIC_RUNNING");
            return 0;
        case 16:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_IVT_ENDIANNESS_BIG_ENDIAN");
            snprintf(v[1], string_size, "CAN_BMS_IVT_ENDIANNESS_LITTLE_ENDIAN");
            return 0;
        case 17:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_IVT_SIGN_UNCHANGED");
            snprintf(v[1], string_size, "CAN_BMS_IVT_SIGN_CHANGED");
            return 0;

        case 18:
            if (3 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_IVT_TRIGGER_MODE_DISABLED");
            snprintf(v[1], string_size, "CAN_BMS_IVT_TRIGGER_MODE_TRIGGERED");
            snprintf(v[2], string_size, "CAN_BMS_IVT_TRIGGER_MODE_CYCLIC_RUNNING");
            return 0;
        case 19:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_IVT_ENDIANNESS_BIG_ENDIAN");
            snprintf(v[1], string_size, "CAN_BMS_IVT_ENDIANNESS_LITTLE_ENDIAN");
            return 0;
        case 20:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_IVT_SIGN_UNCHANGED");
            snprintf(v[1], string_size, "CAN_BMS_IVT_SIGN_CHANGED");
            return 0;

        case 21:
            if (3 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_IVT_TRIGGER_MODE_DISABLED");
            snprintf(v[1], string_size, "CAN_BMS_IVT_TRIGGER_MODE_TRIGGERED");
            snprintf(v[2], string_size, "CAN_BMS_IVT_TRIGGER_MODE_CYCLIC_RUNNING");
            return 0;
        case 22:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_IVT_ENDIANNESS_BIG_ENDIAN");
            snprintf(v[1], string_size, "CAN_BMS_IVT_ENDIANNESS_LITTLE_ENDIAN");
            return 0;
        case 23:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_IVT_SIGN_UNCHANGED");
            snprintf(v[1], string_size, "CAN_BMS_IVT_SIGN_CHANGED");
            return 0;

        case 24:
            if (3 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_IVT_TRIGGER_MODE_DISABLED");
            snprintf(v[1], string_size, "CAN_BMS_IVT_TRIGGER_MODE_TRIGGERED");
            snprintf(v[2], string_size, "CAN_BMS_IVT_TRIGGER_MODE_CYCLIC_RUNNING");
            return 0;
        case 25:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_IVT_ENDIANNESS_BIG_ENDIAN");
            snprintf(v[1], string_size, "CAN_BMS_IVT_ENDIANNESS_LITTLE_ENDIAN");
            return 0;
        case 26:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_IVT_SIGN_UNCHANGED");
            snprintf(v[1], string_size, "CAN_BMS_IVT_SIGN_CHANGED");
            return 0;

        case 27:
            if (3 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_IVT_TRIGGER_MODE_DISABLED");
            snprintf(v[1], string_size, "CAN_BMS_IVT_TRIGGER_MODE_TRIGGERED");
            snprintf(v[2], string_size, "CAN_BMS_IVT_TRIGGER_MODE_CYCLIC_RUNNING");
            return 0;
        case 28:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_IVT_ENDIANNESS_BIG_ENDIAN");
            snprintf(v[1], string_size, "CAN_BMS_IVT_ENDIANNESS_LITTLE_ENDIAN");
            return 0;
        case 29:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_IVT_SIGN_UNCHANGED");
            snprintf(v[1], string_size, "CAN_BMS_IVT_SIGN_CHANGED");
            return 0;

        case 30:
            if (3 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_IVT_RESET_ITEM_MEASUREMENT_ERROR");
            snprintf(v[1], string_size, "CAN_BMS_IVT_RESET_ITEM_SYSTEM_ERROR");
            snprintf(v[2], string_size, "CAN_BMS_IVT_RESET_ITEM_LOGDATA_SINCE_ERROR");
            return 0;

        case 31:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_IVT_OPERATION_MODE_STOP");
            snprintf(v[1], string_size, "CAN_BMS_IVT_OPERATION_MODE_RUN");
            return 0;
        case 32:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_IVT_OPERATION_MODE_STOP");
            snprintf(v[1], string_size, "CAN_BMS_IVT_OPERATION_MODE_RUN");
            return 0;

        case 33:
            if (29 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_IVT_LOG_DATA_ELECTRIC_CHARGE_COUNTER_OVERALL");
            snprintf(v[1], string_size, "CAN_BMS_IVT_LOG_DATA_ELECTRIC_CHARGE_COUNTER_CHARGING");
            snprintf(v[2], string_size, "CAN_BMS_IVT_LOG_DATA_ELECTRIC_CHARGE_COUNTER_DISCHARGING");
            snprintf(v[3], string_size, "CAN_BMS_IVT_LOG_DATA_ENERGY_COUNTER_OVERALL");
            snprintf(v[4], string_size, "CAN_BMS_IVT_LOG_DATA_ENERGY_COUNTER_CHARGING");
            snprintf(v[5], string_size, "CAN_BMS_IVT_LOG_DATA_ENERGY_COUNTER_DISCHARGING");
            snprintf(v[6], string_size, "CAN_BMS_IVT_LOG_DATA_RUNTIME_OVERALL");
            snprintf(v[7], string_size, "CAN_BMS_IVT_LOG_DATA_RUNTIME_CURRENT_WITHIN_LIMITS");
            snprintf(v[8], string_size, "CAN_BMS_IVT_LOG_DATA_RUNTIME_CURRENT_OUTSIDE_LIMITS");
            snprintf(v[9], string_size, "CAN_BMS_IVT_LOG_DATA_RUNTIME_VOLTAGE_1_WITHIN_LIMITS");
            snprintf(v[10], string_size, "CAN_BMS_IVT_LOG_DATA_RUNTIME_VOLTAGE_1_OUTSIDE_LIMITS");
            snprintf(v[11], string_size, "CAN_BMS_IVT_LOG_DATA_RUNTIME_VOLTAGE_2_WITHIN_LIMITS");
            snprintf(v[12], string_size, "CAN_BMS_IVT_LOG_DATA_RUNTIME_VOLTAGE_2_OUTSIDE_LIMITS");
            snprintf(v[13], string_size, "CAN_BMS_IVT_LOG_DATA_RUNTIME_VOLTAGE_3_WITHIN_LIMITS");
            snprintf(v[14], string_size, "CAN_BMS_IVT_LOG_DATA_RUNTIME_VOLTAGE_3_OUTSIDE_LIMITS");
            snprintf(v[15], string_size, "CAN_BMS_IVT_LOG_DATA_RUNTIME_TEMPERATURE_WITHIN_LIMITS");
            snprintf(v[16], string_size, "CAN_BMS_IVT_LOG_DATA_RUNTIME_TEMPERATURE_OUTSIDE_LIMITS");
            snprintf(v[17], string_size, "CAN_BMS_IVT_LOG_DATA_RUNTIME_OVERCURRENT_POSITIVE_ACTIVATED");
            snprintf(v[18], string_size, "CAN_BMS_IVT_LOG_DATA_RUNTIME_OVERCURRENT_NEGATIVE_ACTIVATED");
            snprintf(v[19], string_size, "CAN_BMS_IVT_LOG_DATA_CURRENT_MAXIMUM");
            snprintf(v[20], string_size, "CAN_BMS_IVT_LOG_DATA_CURRENT_MINIMUM");
            snprintf(v[21], string_size, "CAN_BMS_IVT_LOG_DATA_VOLTAGE_1_MAXIMUM");
            snprintf(v[22], string_size, "CAN_BMS_IVT_LOG_DATA_VOLTAGE_1_MINIMUM");
            snprintf(v[23], string_size, "CAN_BMS_IVT_LOG_DATA_VOLTAGE_2_MAXIMUM");
            snprintf(v[24], string_size, "CAN_BMS_IVT_LOG_DATA_VOLTAGE_2_MINIMUM");
            snprintf(v[25], string_size, "CAN_BMS_IVT_LOG_DATA_VOLTAGE_3_MAXIMUM");
            snprintf(v[26], string_size, "CAN_BMS_IVT_LOG_DATA_VOLTAGE_3_MINIMUM");
            snprintf(v[27], string_size, "CAN_BMS_IVT_LOG_DATA_TEMPERATURE_MAXIMUM");
            snprintf(v[28], string_size, "CAN_BMS_IVT_LOG_DATA_TEMPERATURE_MINIMUM");
            return 0;

        case 34:
            if (29 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_IVT_LOG_DATA_ELECTRIC_CHARGE_COUNTER_OVERALL");
            snprintf(v[1], string_size, "CAN_BMS_IVT_LOG_DATA_ELECTRIC_CHARGE_COUNTER_CHARGING");
            snprintf(v[2], string_size, "CAN_BMS_IVT_LOG_DATA_ELECTRIC_CHARGE_COUNTER_DISCHARGING");
            snprintf(v[3], string_size, "CAN_BMS_IVT_LOG_DATA_ENERGY_COUNTER_OVERALL");
            snprintf(v[4], string_size, "CAN_BMS_IVT_LOG_DATA_ENERGY_COUNTER_CHARGING");
            snprintf(v[5], string_size, "CAN_BMS_IVT_LOG_DATA_ENERGY_COUNTER_DISCHARGING");
            snprintf(v[6], string_size, "CAN_BMS_IVT_LOG_DATA_RUNTIME_OVERALL");
            snprintf(v[7], string_size, "CAN_BMS_IVT_LOG_DATA_RUNTIME_CURRENT_WITHIN_LIMITS");
            snprintf(v[8], string_size, "CAN_BMS_IVT_LOG_DATA_RUNTIME_CURRENT_OUTSIDE_LIMITS");
            snprintf(v[9], string_size, "CAN_BMS_IVT_LOG_DATA_RUNTIME_VOLTAGE_1_WITHIN_LIMITS");
            snprintf(v[10], string_size, "CAN_BMS_IVT_LOG_DATA_RUNTIME_VOLTAGE_1_OUTSIDE_LIMITS");
            snprintf(v[11], string_size, "CAN_BMS_IVT_LOG_DATA_RUNTIME_VOLTAGE_2_WITHIN_LIMITS");
            snprintf(v[12], string_size, "CAN_BMS_IVT_LOG_DATA_RUNTIME_VOLTAGE_2_OUTSIDE_LIMITS");
            snprintf(v[13], string_size, "CAN_BMS_IVT_LOG_DATA_RUNTIME_VOLTAGE_3_WITHIN_LIMITS");
            snprintf(v[14], string_size, "CAN_BMS_IVT_LOG_DATA_RUNTIME_VOLTAGE_3_OUTSIDE_LIMITS");
            snprintf(v[15], string_size, "CAN_BMS_IVT_LOG_DATA_RUNTIME_TEMPERATURE_WITHIN_LIMITS");
            snprintf(v[16], string_size, "CAN_BMS_IVT_LOG_DATA_RUNTIME_TEMPERATURE_OUTSIDE_LIMITS");
            snprintf(v[17], string_size, "CAN_BMS_IVT_LOG_DATA_RUNTIME_OVERCURRENT_POSITIVE_ACTIVATED");
            snprintf(v[18], string_size, "CAN_BMS_IVT_LOG_DATA_RUNTIME_OVERCURRENT_NEGATIVE_ACTIVATED");
            snprintf(v[19], string_size, "CAN_BMS_IVT_LOG_DATA_CURRENT_MAXIMUM");
            snprintf(v[20], string_size, "CAN_BMS_IVT_LOG_DATA_CURRENT_MINIMUM");
            snprintf(v[21], string_size, "CAN_BMS_IVT_LOG_DATA_VOLTAGE_1_MAXIMUM");
            snprintf(v[22], string_size, "CAN_BMS_IVT_LOG_DATA_VOLTAGE_1_MINIMUM");
            snprintf(v[23], string_size, "CAN_BMS_IVT_LOG_DATA_VOLTAGE_2_MAXIMUM");
            snprintf(v[24], string_size, "CAN_BMS_IVT_LOG_DATA_VOLTAGE_2_MINIMUM");
            snprintf(v[25], string_size, "CAN_BMS_IVT_LOG_DATA_VOLTAGE_3_MAXIMUM");
            snprintf(v[26], string_size, "CAN_BMS_IVT_LOG_DATA_VOLTAGE_3_MINIMUM");
            snprintf(v[27], string_size, "CAN_BMS_IVT_LOG_DATA_TEMPERATURE_MAXIMUM");
            snprintf(v[28], string_size, "CAN_BMS_IVT_LOG_DATA_TEMPERATURE_MINIMUM");
            return 0;

        default:
            break;
    }
    return 0;
}

int bms_serialize_from_string(enum CanBmsMessageFrameId id, char *s, uint8_t *data, size_t *size) {
    switch (id) {
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1VERSION: {
            union CanBmsMessage tmp;
            uint16_t r_major;
            uint16_t r_minor;
            uint16_t r_patch;

            sscanf(s,
                   "%" SCNu16 ","
                   "%" SCNu16 ","
                   "%" SCNu16 ",",
                   &r_major,
                   &r_minor,
                   &r_patch);

            tmp.tsaccellboard1version.major =
                (uint16_t)r_major;
            tmp.tsaccellboard1version.minor =
                (uint16_t)r_minor;
            tmp.tsaccellboard1version.patch =
                (uint16_t)r_patch;
            *size = (size_t)can_bms_byte_size_tsaccellboard1version;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD1VERSION, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1VERSIONINFO: {
            union CanBmsMessage tmp;
            uint32_t r_build_time;
            uint32_t r_commit_hash;
            bool r_dirty;

            sscanf(s,
                   "%" SCNu32 ","
                   "%" SCNu32 ","
                   "%" SCNu8 ",",
                   &r_build_time,
                   &r_commit_hash,
                   &r_dirty);

            tmp.tsaccellboard1versioninfo.build_time =
                (uint32_t)r_build_time;
            tmp.tsaccellboard1versioninfo.commit_hash =
                (uint32_t)r_commit_hash;
            tmp.tsaccellboard1versioninfo.dirty =
                (bool)r_dirty;
            *size = (size_t)can_bms_byte_size_tsaccellboard1versioninfo;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD1VERSIONINFO, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1LIBCANVERSION: {
            union CanBmsMessage tmp;
            uint16_t r_major;
            uint16_t r_minor;
            uint16_t r_patch;

            sscanf(s,
                   "%" SCNu16 ","
                   "%" SCNu16 ","
                   "%" SCNu16 ",",
                   &r_major,
                   &r_minor,
                   &r_patch);

            tmp.tsaccellboard1libcanversion.major =
                (uint16_t)r_major;
            tmp.tsaccellboard1libcanversion.minor =
                (uint16_t)r_minor;
            tmp.tsaccellboard1libcanversion.patch =
                (uint16_t)r_patch;
            *size = (size_t)can_bms_byte_size_tsaccellboard1libcanversion;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD1LIBCANVERSION, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1LIBCANVERSIONINFO: {
            union CanBmsMessage tmp;
            uint32_t r_generation_time;
            uint32_t r_commit_hash;
            bool r_dirty;

            sscanf(s,
                   "%" SCNu32 ","
                   "%" SCNu32 ","
                   "%" SCNu8 ",",
                   &r_generation_time,
                   &r_commit_hash,
                   &r_dirty);

            tmp.tsaccellboard1libcanversioninfo.generation_time =
                (uint32_t)r_generation_time;
            tmp.tsaccellboard1libcanversioninfo.commit_hash =
                (uint32_t)r_commit_hash;
            tmp.tsaccellboard1libcanversioninfo.dirty =
                (bool)r_dirty;
            *size = (size_t)can_bms_byte_size_tsaccellboard1libcanversioninfo;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD1LIBCANVERSIONINFO, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1BALANCINGTEMPERATURE: {
            union CanBmsMessage tmp;
            float r_discharge_resistor1;
            float r_discharge_resistor2;
            float r_discharge_resistor3;
            float r_discharge_resistor4;
            float r_discharge_resistor5;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_discharge_resistor1,
                   &r_discharge_resistor2,
                   &r_discharge_resistor3,
                   &r_discharge_resistor4,
                   &r_discharge_resistor5);

            tmp.tsaccellboard1balancingtemperature.discharge_resistor1 =
                (float)r_discharge_resistor1;
            tmp.tsaccellboard1balancingtemperature.discharge_resistor2 =
                (float)r_discharge_resistor2;
            tmp.tsaccellboard1balancingtemperature.discharge_resistor3 =
                (float)r_discharge_resistor3;
            tmp.tsaccellboard1balancingtemperature.discharge_resistor4 =
                (float)r_discharge_resistor4;
            tmp.tsaccellboard1balancingtemperature.discharge_resistor5 =
                (float)r_discharge_resistor5;
            *size = (size_t)can_bms_byte_size_tsaccellboard1balancingtemperature;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD1BALANCINGTEMPERATURE, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1BALANCING: {
            union CanBmsMessage tmp;
            bool r_cell1;
            bool r_cell2;
            bool r_cell3;
            bool r_cell4;
            bool r_cell5;
            bool r_cell6;
            bool r_cell7;
            bool r_cell8;
            bool r_cell9;
            bool r_cell10;
            bool r_cell11;
            bool r_cell12;
            bool r_cell13;
            bool r_cell14;
            bool r_cell15;
            bool r_cell16;
            bool r_cell17;
            bool r_cell18;
            bool r_cell19;
            bool r_cell20;
            bool r_cell21;
            bool r_cell22;
            bool r_cell23;
            bool r_cell24;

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
                   "%" SCNu8 ",",
                   &r_cell1,
                   &r_cell2,
                   &r_cell3,
                   &r_cell4,
                   &r_cell5,
                   &r_cell6,
                   &r_cell7,
                   &r_cell8,
                   &r_cell9,
                   &r_cell10,
                   &r_cell11,
                   &r_cell12,
                   &r_cell13,
                   &r_cell14,
                   &r_cell15,
                   &r_cell16,
                   &r_cell17,
                   &r_cell18,
                   &r_cell19,
                   &r_cell20,
                   &r_cell21,
                   &r_cell22,
                   &r_cell23,
                   &r_cell24);

            tmp.tsaccellboard1balancing.cell1 =
                (bool)r_cell1;
            tmp.tsaccellboard1balancing.cell2 =
                (bool)r_cell2;
            tmp.tsaccellboard1balancing.cell3 =
                (bool)r_cell3;
            tmp.tsaccellboard1balancing.cell4 =
                (bool)r_cell4;
            tmp.tsaccellboard1balancing.cell5 =
                (bool)r_cell5;
            tmp.tsaccellboard1balancing.cell6 =
                (bool)r_cell6;
            tmp.tsaccellboard1balancing.cell7 =
                (bool)r_cell7;
            tmp.tsaccellboard1balancing.cell8 =
                (bool)r_cell8;
            tmp.tsaccellboard1balancing.cell9 =
                (bool)r_cell9;
            tmp.tsaccellboard1balancing.cell10 =
                (bool)r_cell10;
            tmp.tsaccellboard1balancing.cell11 =
                (bool)r_cell11;
            tmp.tsaccellboard1balancing.cell12 =
                (bool)r_cell12;
            tmp.tsaccellboard1balancing.cell13 =
                (bool)r_cell13;
            tmp.tsaccellboard1balancing.cell14 =
                (bool)r_cell14;
            tmp.tsaccellboard1balancing.cell15 =
                (bool)r_cell15;
            tmp.tsaccellboard1balancing.cell16 =
                (bool)r_cell16;
            tmp.tsaccellboard1balancing.cell17 =
                (bool)r_cell17;
            tmp.tsaccellboard1balancing.cell18 =
                (bool)r_cell18;
            tmp.tsaccellboard1balancing.cell19 =
                (bool)r_cell19;
            tmp.tsaccellboard1balancing.cell20 =
                (bool)r_cell20;
            tmp.tsaccellboard1balancing.cell21 =
                (bool)r_cell21;
            tmp.tsaccellboard1balancing.cell22 =
                (bool)r_cell22;
            tmp.tsaccellboard1balancing.cell23 =
                (bool)r_cell23;
            tmp.tsaccellboard1balancing.cell24 =
                (bool)r_cell24;
            *size = (size_t)can_bms_byte_size_tsaccellboard1balancing;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD1BALANCING, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1ERROR: {
            union CanBmsMessage tmp;
            bool r_post;
            bool r_cell_undervoltage;
            bool r_cell_overvoltage;
            bool r_cell_undertemperature;
            bool r_cell_overtemperature;
            bool r_discharge_resistor_undertemperature;
            bool r_discharge_resistor_overtemperature;
            bool r_can_communication;
            bool r_flash;
            bool r_bms_monitor_communication;
            bool r_open_wire1;
            bool r_open_wire2;
            bool r_open_wire3;
            bool r_open_wire4;
            bool r_open_wire5;
            bool r_open_wire6;
            bool r_open_wire7;
            bool r_open_wire8;
            bool r_open_wire9;
            bool r_open_wire10;
            bool r_open_wire11;
            bool r_open_wire12;
            bool r_open_wire13;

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
                   "%" SCNu8 ",",
                   &r_post,
                   &r_cell_undervoltage,
                   &r_cell_overvoltage,
                   &r_cell_undertemperature,
                   &r_cell_overtemperature,
                   &r_discharge_resistor_undertemperature,
                   &r_discharge_resistor_overtemperature,
                   &r_can_communication,
                   &r_flash,
                   &r_bms_monitor_communication,
                   &r_open_wire1,
                   &r_open_wire2,
                   &r_open_wire3,
                   &r_open_wire4,
                   &r_open_wire5,
                   &r_open_wire6,
                   &r_open_wire7,
                   &r_open_wire8,
                   &r_open_wire9,
                   &r_open_wire10,
                   &r_open_wire11,
                   &r_open_wire12,
                   &r_open_wire13);

            tmp.tsaccellboard1error.post =
                (bool)r_post;
            tmp.tsaccellboard1error.cell_undervoltage =
                (bool)r_cell_undervoltage;
            tmp.tsaccellboard1error.cell_overvoltage =
                (bool)r_cell_overvoltage;
            tmp.tsaccellboard1error.cell_undertemperature =
                (bool)r_cell_undertemperature;
            tmp.tsaccellboard1error.cell_overtemperature =
                (bool)r_cell_overtemperature;
            tmp.tsaccellboard1error.discharge_resistor_undertemperature =
                (bool)r_discharge_resistor_undertemperature;
            tmp.tsaccellboard1error.discharge_resistor_overtemperature =
                (bool)r_discharge_resistor_overtemperature;
            tmp.tsaccellboard1error.can_communication =
                (bool)r_can_communication;
            tmp.tsaccellboard1error.flash =
                (bool)r_flash;
            tmp.tsaccellboard1error.bms_monitor_communication =
                (bool)r_bms_monitor_communication;
            tmp.tsaccellboard1error.open_wire1 =
                (bool)r_open_wire1;
            tmp.tsaccellboard1error.open_wire2 =
                (bool)r_open_wire2;
            tmp.tsaccellboard1error.open_wire3 =
                (bool)r_open_wire3;
            tmp.tsaccellboard1error.open_wire4 =
                (bool)r_open_wire4;
            tmp.tsaccellboard1error.open_wire5 =
                (bool)r_open_wire5;
            tmp.tsaccellboard1error.open_wire6 =
                (bool)r_open_wire6;
            tmp.tsaccellboard1error.open_wire7 =
                (bool)r_open_wire7;
            tmp.tsaccellboard1error.open_wire8 =
                (bool)r_open_wire8;
            tmp.tsaccellboard1error.open_wire9 =
                (bool)r_open_wire9;
            tmp.tsaccellboard1error.open_wire10 =
                (bool)r_open_wire10;
            tmp.tsaccellboard1error.open_wire11 =
                (bool)r_open_wire11;
            tmp.tsaccellboard1error.open_wire12 =
                (bool)r_open_wire12;
            tmp.tsaccellboard1error.open_wire13 =
                (bool)r_open_wire13;
            *size = (size_t)can_bms_byte_size_tsaccellboard1error;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD1ERROR, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1FSM: {
            union CanBmsMessage tmp;
            uint8_t r_status;

            sscanf(s,
                   "%" SCNu8 ",",
                   &r_status);

            tmp.tsaccellboard1fsm.status =
                (enum CanBmsTsacCellboardStatus)r_status;
            *size = (size_t)can_bms_byte_size_tsaccellboard1fsm;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD1FSM, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1VOLTAGE: {
            union CanBmsMessage tmp;
            int offset = 0;
            int consumed = 0;

            /* Multiplexer 'group' */
            uint8_t r_group;
            float r_cell1;
            float r_cell2;
            float r_cell3;
            float r_cell4;
            float r_cell5;
            float r_cell6;
            float r_cell7;
            float r_cell8;
            float r_cell9;
            float r_cell10;
            float r_cell11;
            float r_cell12;
            float r_cell13;
            float r_cell14;
            float r_cell15;
            float r_cell16;
            float r_cell17;
            float r_cell18;
            float r_cell19;
            float r_cell20;
            float r_cell21;
            float r_cell22;
            float r_cell23;
            float r_cell24;

            if (sscanf(s + offset, "%" SCNu8 ",%n", &r_group, &consumed) != 1)
                return 0;
            offset += consumed;

            sscanf(s + offset,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%n",
                   &r_cell1,
                   &r_cell2,
                   &r_cell3,
                   &r_cell4,
                   &r_cell5,
                   &r_cell6,
                   &r_cell7,
                   &r_cell8,
                   &r_cell9,
                   &r_cell10,
                   &r_cell11,
                   &r_cell12,
                   &r_cell13,
                   &r_cell14,
                   &r_cell15,
                   &r_cell16,
                   &r_cell17,
                   &r_cell18,
                   &r_cell19,
                   &r_cell20,
                   &r_cell21,
                   &r_cell22,
                   &r_cell23,
                   &r_cell24,
                   &consumed);
            offset += consumed;

            switch (r_group) {
                case 0: {
                    tmp.tsaccellboard1voltage.group_payload.mux_0.cell1 = (float)r_cell1;
                    tmp.tsaccellboard1voltage.group_payload.mux_0.cell2 = (float)r_cell2;
                    tmp.tsaccellboard1voltage.group_payload.mux_0.cell3 = (float)r_cell3;
                    tmp.tsaccellboard1voltage.group_payload.mux_0.cell4 = (float)r_cell4;
                    tmp.tsaccellboard1voltage.group_payload.mux_0.cell5 = (float)r_cell5;
                    tmp.tsaccellboard1voltage.group_payload.mux_0.cell6 = (float)r_cell6;

                    break;
                }
                case 1: {
                    tmp.tsaccellboard1voltage.group_payload.mux_1.cell7 = (float)r_cell7;
                    tmp.tsaccellboard1voltage.group_payload.mux_1.cell8 = (float)r_cell8;
                    tmp.tsaccellboard1voltage.group_payload.mux_1.cell9 = (float)r_cell9;
                    tmp.tsaccellboard1voltage.group_payload.mux_1.cell10 = (float)r_cell10;
                    tmp.tsaccellboard1voltage.group_payload.mux_1.cell11 = (float)r_cell11;
                    tmp.tsaccellboard1voltage.group_payload.mux_1.cell12 = (float)r_cell12;

                    break;
                }
                case 2: {
                    tmp.tsaccellboard1voltage.group_payload.mux_2.cell13 = (float)r_cell13;
                    tmp.tsaccellboard1voltage.group_payload.mux_2.cell14 = (float)r_cell14;
                    tmp.tsaccellboard1voltage.group_payload.mux_2.cell15 = (float)r_cell15;
                    tmp.tsaccellboard1voltage.group_payload.mux_2.cell16 = (float)r_cell16;
                    tmp.tsaccellboard1voltage.group_payload.mux_2.cell17 = (float)r_cell17;
                    tmp.tsaccellboard1voltage.group_payload.mux_2.cell18 = (float)r_cell18;

                    break;
                }
                case 3: {
                    tmp.tsaccellboard1voltage.group_payload.mux_3.cell19 = (float)r_cell19;
                    tmp.tsaccellboard1voltage.group_payload.mux_3.cell20 = (float)r_cell20;
                    tmp.tsaccellboard1voltage.group_payload.mux_3.cell21 = (float)r_cell21;
                    tmp.tsaccellboard1voltage.group_payload.mux_3.cell22 = (float)r_cell22;
                    tmp.tsaccellboard1voltage.group_payload.mux_3.cell23 = (float)r_cell23;
                    tmp.tsaccellboard1voltage.group_payload.mux_3.cell24 = (float)r_cell24;

                    break;
                }

                default:
                    return 0;
            }

            tmp.tsaccellboard1voltage.group = r_group;

            *size = (size_t)can_bms_byte_size_tsaccellboard1voltage;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD1VOLTAGE, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1TEMPERATUREINFO: {
            union CanBmsMessage tmp;
            float r_min;
            float r_max;
            float r_average;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_min,
                   &r_max,
                   &r_average);

            tmp.tsaccellboard1temperatureinfo.min =
                (float)r_min;
            tmp.tsaccellboard1temperatureinfo.max =
                (float)r_max;
            tmp.tsaccellboard1temperatureinfo.average =
                (float)r_average;
            *size = (size_t)can_bms_byte_size_tsaccellboard1temperatureinfo;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD1TEMPERATUREINFO, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1TEMPERATURE: {
            union CanBmsMessage tmp;
            int offset = 0;
            int consumed = 0;

            /* Multiplexer 'group' */
            uint8_t r_group;
            float r_cell1;
            float r_cell2;
            float r_cell3;
            float r_cell4;
            float r_cell5;
            float r_cell6;
            float r_cell7;
            float r_cell8;
            float r_cell9;
            float r_cell10;
            float r_cell11;
            float r_cell12;
            float r_cell13;
            float r_cell14;
            float r_cell15;
            float r_cell16;
            float r_cell17;
            float r_cell18;
            float r_cell19;
            float r_cell20;
            float r_cell21;
            float r_cell22;
            float r_cell23;
            float r_cell24;
            float r_cell25;
            float r_cell26;
            float r_cell27;
            float r_cell28;
            float r_cell29;
            float r_cell30;
            float r_cell31;
            float r_cell32;
            float r_cell33;
            float r_cell34;
            float r_cell35;
            float r_cell36;
            float r_cell37;
            float r_cell38;
            float r_cell39;
            float r_cell40;
            float r_cell41;
            float r_cell42;
            float r_cell43;
            float r_cell44;
            float r_cell45;
            float r_cell46;
            float r_cell47;
            float r_cell48;

            if (sscanf(s + offset, "%" SCNu8 ",%n", &r_group, &consumed) != 1)
                return 0;
            offset += consumed;

            sscanf(s + offset,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%n",
                   &r_cell1,
                   &r_cell2,
                   &r_cell3,
                   &r_cell4,
                   &r_cell5,
                   &r_cell6,
                   &r_cell7,
                   &r_cell8,
                   &r_cell9,
                   &r_cell10,
                   &r_cell11,
                   &r_cell12,
                   &r_cell13,
                   &r_cell14,
                   &r_cell15,
                   &r_cell16,
                   &r_cell17,
                   &r_cell18,
                   &r_cell19,
                   &r_cell20,
                   &r_cell21,
                   &r_cell22,
                   &r_cell23,
                   &r_cell24,
                   &r_cell25,
                   &r_cell26,
                   &r_cell27,
                   &r_cell28,
                   &r_cell29,
                   &r_cell30,
                   &r_cell31,
                   &r_cell32,
                   &r_cell33,
                   &r_cell34,
                   &r_cell35,
                   &r_cell36,
                   &r_cell37,
                   &r_cell38,
                   &r_cell39,
                   &r_cell40,
                   &r_cell41,
                   &r_cell42,
                   &r_cell43,
                   &r_cell44,
                   &r_cell45,
                   &r_cell46,
                   &r_cell47,
                   &r_cell48,
                   &consumed);
            offset += consumed;

            switch (r_group) {
                case 0: {
                    tmp.tsaccellboard1temperature.group_payload.mux_0.cell1 = (float)r_cell1;
                    tmp.tsaccellboard1temperature.group_payload.mux_0.cell2 = (float)r_cell2;
                    tmp.tsaccellboard1temperature.group_payload.mux_0.cell3 = (float)r_cell3;
                    tmp.tsaccellboard1temperature.group_payload.mux_0.cell4 = (float)r_cell4;
                    tmp.tsaccellboard1temperature.group_payload.mux_0.cell5 = (float)r_cell5;

                    break;
                }
                case 1: {
                    tmp.tsaccellboard1temperature.group_payload.mux_1.cell6 = (float)r_cell6;
                    tmp.tsaccellboard1temperature.group_payload.mux_1.cell7 = (float)r_cell7;
                    tmp.tsaccellboard1temperature.group_payload.mux_1.cell8 = (float)r_cell8;
                    tmp.tsaccellboard1temperature.group_payload.mux_1.cell9 = (float)r_cell9;
                    tmp.tsaccellboard1temperature.group_payload.mux_1.cell10 = (float)r_cell10;

                    break;
                }
                case 2: {
                    tmp.tsaccellboard1temperature.group_payload.mux_2.cell11 = (float)r_cell11;
                    tmp.tsaccellboard1temperature.group_payload.mux_2.cell12 = (float)r_cell12;
                    tmp.tsaccellboard1temperature.group_payload.mux_2.cell13 = (float)r_cell13;
                    tmp.tsaccellboard1temperature.group_payload.mux_2.cell14 = (float)r_cell14;
                    tmp.tsaccellboard1temperature.group_payload.mux_2.cell15 = (float)r_cell15;

                    break;
                }
                case 3: {
                    tmp.tsaccellboard1temperature.group_payload.mux_3.cell16 = (float)r_cell16;
                    tmp.tsaccellboard1temperature.group_payload.mux_3.cell17 = (float)r_cell17;
                    tmp.tsaccellboard1temperature.group_payload.mux_3.cell18 = (float)r_cell18;
                    tmp.tsaccellboard1temperature.group_payload.mux_3.cell19 = (float)r_cell19;
                    tmp.tsaccellboard1temperature.group_payload.mux_3.cell20 = (float)r_cell20;

                    break;
                }
                case 4: {
                    tmp.tsaccellboard1temperature.group_payload.mux_4.cell21 = (float)r_cell21;
                    tmp.tsaccellboard1temperature.group_payload.mux_4.cell22 = (float)r_cell22;
                    tmp.tsaccellboard1temperature.group_payload.mux_4.cell23 = (float)r_cell23;
                    tmp.tsaccellboard1temperature.group_payload.mux_4.cell24 = (float)r_cell24;
                    tmp.tsaccellboard1temperature.group_payload.mux_4.cell25 = (float)r_cell25;

                    break;
                }
                case 5: {
                    tmp.tsaccellboard1temperature.group_payload.mux_5.cell26 = (float)r_cell26;
                    tmp.tsaccellboard1temperature.group_payload.mux_5.cell27 = (float)r_cell27;
                    tmp.tsaccellboard1temperature.group_payload.mux_5.cell28 = (float)r_cell28;
                    tmp.tsaccellboard1temperature.group_payload.mux_5.cell29 = (float)r_cell29;
                    tmp.tsaccellboard1temperature.group_payload.mux_5.cell30 = (float)r_cell30;

                    break;
                }
                case 6: {
                    tmp.tsaccellboard1temperature.group_payload.mux_6.cell31 = (float)r_cell31;
                    tmp.tsaccellboard1temperature.group_payload.mux_6.cell32 = (float)r_cell32;
                    tmp.tsaccellboard1temperature.group_payload.mux_6.cell33 = (float)r_cell33;
                    tmp.tsaccellboard1temperature.group_payload.mux_6.cell34 = (float)r_cell34;
                    tmp.tsaccellboard1temperature.group_payload.mux_6.cell35 = (float)r_cell35;

                    break;
                }
                case 7: {
                    tmp.tsaccellboard1temperature.group_payload.mux_7.cell36 = (float)r_cell36;
                    tmp.tsaccellboard1temperature.group_payload.mux_7.cell37 = (float)r_cell37;
                    tmp.tsaccellboard1temperature.group_payload.mux_7.cell38 = (float)r_cell38;
                    tmp.tsaccellboard1temperature.group_payload.mux_7.cell39 = (float)r_cell39;
                    tmp.tsaccellboard1temperature.group_payload.mux_7.cell40 = (float)r_cell40;

                    break;
                }
                case 8: {
                    tmp.tsaccellboard1temperature.group_payload.mux_8.cell41 = (float)r_cell41;
                    tmp.tsaccellboard1temperature.group_payload.mux_8.cell42 = (float)r_cell42;
                    tmp.tsaccellboard1temperature.group_payload.mux_8.cell43 = (float)r_cell43;
                    tmp.tsaccellboard1temperature.group_payload.mux_8.cell44 = (float)r_cell44;
                    tmp.tsaccellboard1temperature.group_payload.mux_8.cell45 = (float)r_cell45;

                    break;
                }
                case 9: {
                    tmp.tsaccellboard1temperature.group_payload.mux_9.cell46 = (float)r_cell46;
                    tmp.tsaccellboard1temperature.group_payload.mux_9.cell47 = (float)r_cell47;
                    tmp.tsaccellboard1temperature.group_payload.mux_9.cell48 = (float)r_cell48;

                    break;
                }

                default:
                    return 0;
            }

            tmp.tsaccellboard1temperature.group = r_group;

            *size = (size_t)can_bms_byte_size_tsaccellboard1temperature;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD1TEMPERATURE, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1VOLTAGEINFO: {
            union CanBmsMessage tmp;
            float r_total;
            float r_average;
            float r_min;
            float r_max;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_total,
                   &r_average,
                   &r_min,
                   &r_max);

            tmp.tsaccellboard1voltageinfo.total =
                (float)r_total;
            tmp.tsaccellboard1voltageinfo.average =
                (float)r_average;
            tmp.tsaccellboard1voltageinfo.min =
                (float)r_min;
            tmp.tsaccellboard1voltageinfo.max =
                (float)r_max;
            *size = (size_t)can_bms_byte_size_tsaccellboard1voltageinfo;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD1VOLTAGEINFO, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2VERSION: {
            union CanBmsMessage tmp;
            uint16_t r_major;
            uint16_t r_minor;
            uint16_t r_patch;

            sscanf(s,
                   "%" SCNu16 ","
                   "%" SCNu16 ","
                   "%" SCNu16 ",",
                   &r_major,
                   &r_minor,
                   &r_patch);

            tmp.tsaccellboard2version.major =
                (uint16_t)r_major;
            tmp.tsaccellboard2version.minor =
                (uint16_t)r_minor;
            tmp.tsaccellboard2version.patch =
                (uint16_t)r_patch;
            *size = (size_t)can_bms_byte_size_tsaccellboard2version;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD2VERSION, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2VERSIONINFO: {
            union CanBmsMessage tmp;
            uint32_t r_build_time;
            uint32_t r_commit_hash;
            bool r_dirty;

            sscanf(s,
                   "%" SCNu32 ","
                   "%" SCNu32 ","
                   "%" SCNu8 ",",
                   &r_build_time,
                   &r_commit_hash,
                   &r_dirty);

            tmp.tsaccellboard2versioninfo.build_time =
                (uint32_t)r_build_time;
            tmp.tsaccellboard2versioninfo.commit_hash =
                (uint32_t)r_commit_hash;
            tmp.tsaccellboard2versioninfo.dirty =
                (bool)r_dirty;
            *size = (size_t)can_bms_byte_size_tsaccellboard2versioninfo;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD2VERSIONINFO, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2LIBCANVERSION: {
            union CanBmsMessage tmp;
            uint16_t r_major;
            uint16_t r_minor;
            uint16_t r_patch;

            sscanf(s,
                   "%" SCNu16 ","
                   "%" SCNu16 ","
                   "%" SCNu16 ",",
                   &r_major,
                   &r_minor,
                   &r_patch);

            tmp.tsaccellboard2libcanversion.major =
                (uint16_t)r_major;
            tmp.tsaccellboard2libcanversion.minor =
                (uint16_t)r_minor;
            tmp.tsaccellboard2libcanversion.patch =
                (uint16_t)r_patch;
            *size = (size_t)can_bms_byte_size_tsaccellboard2libcanversion;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD2LIBCANVERSION, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2LIBCANVERSIONINFO: {
            union CanBmsMessage tmp;
            uint32_t r_generation_time;
            uint32_t r_commit_hash;
            bool r_dirty;

            sscanf(s,
                   "%" SCNu32 ","
                   "%" SCNu32 ","
                   "%" SCNu8 ",",
                   &r_generation_time,
                   &r_commit_hash,
                   &r_dirty);

            tmp.tsaccellboard2libcanversioninfo.generation_time =
                (uint32_t)r_generation_time;
            tmp.tsaccellboard2libcanversioninfo.commit_hash =
                (uint32_t)r_commit_hash;
            tmp.tsaccellboard2libcanversioninfo.dirty =
                (bool)r_dirty;
            *size = (size_t)can_bms_byte_size_tsaccellboard2libcanversioninfo;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD2LIBCANVERSIONINFO, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2BALANCINGTEMPERATURE: {
            union CanBmsMessage tmp;
            float r_discharge_resistor1;
            float r_discharge_resistor2;
            float r_discharge_resistor3;
            float r_discharge_resistor4;
            float r_discharge_resistor5;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_discharge_resistor1,
                   &r_discharge_resistor2,
                   &r_discharge_resistor3,
                   &r_discharge_resistor4,
                   &r_discharge_resistor5);

            tmp.tsaccellboard2balancingtemperature.discharge_resistor1 =
                (float)r_discharge_resistor1;
            tmp.tsaccellboard2balancingtemperature.discharge_resistor2 =
                (float)r_discharge_resistor2;
            tmp.tsaccellboard2balancingtemperature.discharge_resistor3 =
                (float)r_discharge_resistor3;
            tmp.tsaccellboard2balancingtemperature.discharge_resistor4 =
                (float)r_discharge_resistor4;
            tmp.tsaccellboard2balancingtemperature.discharge_resistor5 =
                (float)r_discharge_resistor5;
            *size = (size_t)can_bms_byte_size_tsaccellboard2balancingtemperature;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD2BALANCINGTEMPERATURE, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2BALANCING: {
            union CanBmsMessage tmp;
            bool r_cell1;
            bool r_cell2;
            bool r_cell3;
            bool r_cell4;
            bool r_cell5;
            bool r_cell6;
            bool r_cell7;
            bool r_cell8;
            bool r_cell9;
            bool r_cell10;
            bool r_cell11;
            bool r_cell12;
            bool r_cell13;
            bool r_cell14;
            bool r_cell15;
            bool r_cell16;
            bool r_cell17;
            bool r_cell18;
            bool r_cell19;
            bool r_cell20;
            bool r_cell21;
            bool r_cell22;
            bool r_cell23;
            bool r_cell24;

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
                   "%" SCNu8 ",",
                   &r_cell1,
                   &r_cell2,
                   &r_cell3,
                   &r_cell4,
                   &r_cell5,
                   &r_cell6,
                   &r_cell7,
                   &r_cell8,
                   &r_cell9,
                   &r_cell10,
                   &r_cell11,
                   &r_cell12,
                   &r_cell13,
                   &r_cell14,
                   &r_cell15,
                   &r_cell16,
                   &r_cell17,
                   &r_cell18,
                   &r_cell19,
                   &r_cell20,
                   &r_cell21,
                   &r_cell22,
                   &r_cell23,
                   &r_cell24);

            tmp.tsaccellboard2balancing.cell1 =
                (bool)r_cell1;
            tmp.tsaccellboard2balancing.cell2 =
                (bool)r_cell2;
            tmp.tsaccellboard2balancing.cell3 =
                (bool)r_cell3;
            tmp.tsaccellboard2balancing.cell4 =
                (bool)r_cell4;
            tmp.tsaccellboard2balancing.cell5 =
                (bool)r_cell5;
            tmp.tsaccellboard2balancing.cell6 =
                (bool)r_cell6;
            tmp.tsaccellboard2balancing.cell7 =
                (bool)r_cell7;
            tmp.tsaccellboard2balancing.cell8 =
                (bool)r_cell8;
            tmp.tsaccellboard2balancing.cell9 =
                (bool)r_cell9;
            tmp.tsaccellboard2balancing.cell10 =
                (bool)r_cell10;
            tmp.tsaccellboard2balancing.cell11 =
                (bool)r_cell11;
            tmp.tsaccellboard2balancing.cell12 =
                (bool)r_cell12;
            tmp.tsaccellboard2balancing.cell13 =
                (bool)r_cell13;
            tmp.tsaccellboard2balancing.cell14 =
                (bool)r_cell14;
            tmp.tsaccellboard2balancing.cell15 =
                (bool)r_cell15;
            tmp.tsaccellboard2balancing.cell16 =
                (bool)r_cell16;
            tmp.tsaccellboard2balancing.cell17 =
                (bool)r_cell17;
            tmp.tsaccellboard2balancing.cell18 =
                (bool)r_cell18;
            tmp.tsaccellboard2balancing.cell19 =
                (bool)r_cell19;
            tmp.tsaccellboard2balancing.cell20 =
                (bool)r_cell20;
            tmp.tsaccellboard2balancing.cell21 =
                (bool)r_cell21;
            tmp.tsaccellboard2balancing.cell22 =
                (bool)r_cell22;
            tmp.tsaccellboard2balancing.cell23 =
                (bool)r_cell23;
            tmp.tsaccellboard2balancing.cell24 =
                (bool)r_cell24;
            *size = (size_t)can_bms_byte_size_tsaccellboard2balancing;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD2BALANCING, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2ERROR: {
            union CanBmsMessage tmp;
            bool r_post;
            bool r_cell_undervoltage;
            bool r_cell_overvoltage;
            bool r_cell_undertemperature;
            bool r_cell_overtemperature;
            bool r_discharge_resistor_undertemperature;
            bool r_discharge_resistor_overtemperature;
            bool r_can_communication;
            bool r_flash;
            bool r_bms_monitor_communication;
            bool r_open_wire1;
            bool r_open_wire2;
            bool r_open_wire3;
            bool r_open_wire4;
            bool r_open_wire5;
            bool r_open_wire6;
            bool r_open_wire7;
            bool r_open_wire8;
            bool r_open_wire9;
            bool r_open_wire10;
            bool r_open_wire11;
            bool r_open_wire12;
            bool r_open_wire13;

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
                   "%" SCNu8 ",",
                   &r_post,
                   &r_cell_undervoltage,
                   &r_cell_overvoltage,
                   &r_cell_undertemperature,
                   &r_cell_overtemperature,
                   &r_discharge_resistor_undertemperature,
                   &r_discharge_resistor_overtemperature,
                   &r_can_communication,
                   &r_flash,
                   &r_bms_monitor_communication,
                   &r_open_wire1,
                   &r_open_wire2,
                   &r_open_wire3,
                   &r_open_wire4,
                   &r_open_wire5,
                   &r_open_wire6,
                   &r_open_wire7,
                   &r_open_wire8,
                   &r_open_wire9,
                   &r_open_wire10,
                   &r_open_wire11,
                   &r_open_wire12,
                   &r_open_wire13);

            tmp.tsaccellboard2error.post =
                (bool)r_post;
            tmp.tsaccellboard2error.cell_undervoltage =
                (bool)r_cell_undervoltage;
            tmp.tsaccellboard2error.cell_overvoltage =
                (bool)r_cell_overvoltage;
            tmp.tsaccellboard2error.cell_undertemperature =
                (bool)r_cell_undertemperature;
            tmp.tsaccellboard2error.cell_overtemperature =
                (bool)r_cell_overtemperature;
            tmp.tsaccellboard2error.discharge_resistor_undertemperature =
                (bool)r_discharge_resistor_undertemperature;
            tmp.tsaccellboard2error.discharge_resistor_overtemperature =
                (bool)r_discharge_resistor_overtemperature;
            tmp.tsaccellboard2error.can_communication =
                (bool)r_can_communication;
            tmp.tsaccellboard2error.flash =
                (bool)r_flash;
            tmp.tsaccellboard2error.bms_monitor_communication =
                (bool)r_bms_monitor_communication;
            tmp.tsaccellboard2error.open_wire1 =
                (bool)r_open_wire1;
            tmp.tsaccellboard2error.open_wire2 =
                (bool)r_open_wire2;
            tmp.tsaccellboard2error.open_wire3 =
                (bool)r_open_wire3;
            tmp.tsaccellboard2error.open_wire4 =
                (bool)r_open_wire4;
            tmp.tsaccellboard2error.open_wire5 =
                (bool)r_open_wire5;
            tmp.tsaccellboard2error.open_wire6 =
                (bool)r_open_wire6;
            tmp.tsaccellboard2error.open_wire7 =
                (bool)r_open_wire7;
            tmp.tsaccellboard2error.open_wire8 =
                (bool)r_open_wire8;
            tmp.tsaccellboard2error.open_wire9 =
                (bool)r_open_wire9;
            tmp.tsaccellboard2error.open_wire10 =
                (bool)r_open_wire10;
            tmp.tsaccellboard2error.open_wire11 =
                (bool)r_open_wire11;
            tmp.tsaccellboard2error.open_wire12 =
                (bool)r_open_wire12;
            tmp.tsaccellboard2error.open_wire13 =
                (bool)r_open_wire13;
            *size = (size_t)can_bms_byte_size_tsaccellboard2error;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD2ERROR, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2FSM: {
            union CanBmsMessage tmp;
            uint8_t r_status;

            sscanf(s,
                   "%" SCNu8 ",",
                   &r_status);

            tmp.tsaccellboard2fsm.status =
                (enum CanBmsTsacCellboardStatus)r_status;
            *size = (size_t)can_bms_byte_size_tsaccellboard2fsm;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD2FSM, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2VOLTAGE: {
            union CanBmsMessage tmp;
            int offset = 0;
            int consumed = 0;

            /* Multiplexer 'group' */
            uint8_t r_group;
            float r_cell1;
            float r_cell2;
            float r_cell3;
            float r_cell4;
            float r_cell5;
            float r_cell6;
            float r_cell7;
            float r_cell8;
            float r_cell9;
            float r_cell10;
            float r_cell11;
            float r_cell12;
            float r_cell13;
            float r_cell14;
            float r_cell15;
            float r_cell16;
            float r_cell17;
            float r_cell18;
            float r_cell19;
            float r_cell20;
            float r_cell21;
            float r_cell22;
            float r_cell23;
            float r_cell24;

            if (sscanf(s + offset, "%" SCNu8 ",%n", &r_group, &consumed) != 1)
                return 0;
            offset += consumed;

            sscanf(s + offset,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%n",
                   &r_cell1,
                   &r_cell2,
                   &r_cell3,
                   &r_cell4,
                   &r_cell5,
                   &r_cell6,
                   &r_cell7,
                   &r_cell8,
                   &r_cell9,
                   &r_cell10,
                   &r_cell11,
                   &r_cell12,
                   &r_cell13,
                   &r_cell14,
                   &r_cell15,
                   &r_cell16,
                   &r_cell17,
                   &r_cell18,
                   &r_cell19,
                   &r_cell20,
                   &r_cell21,
                   &r_cell22,
                   &r_cell23,
                   &r_cell24,
                   &consumed);
            offset += consumed;

            switch (r_group) {
                case 0: {
                    tmp.tsaccellboard2voltage.group_payload.mux_0.cell1 = (float)r_cell1;
                    tmp.tsaccellboard2voltage.group_payload.mux_0.cell2 = (float)r_cell2;
                    tmp.tsaccellboard2voltage.group_payload.mux_0.cell3 = (float)r_cell3;
                    tmp.tsaccellboard2voltage.group_payload.mux_0.cell4 = (float)r_cell4;
                    tmp.tsaccellboard2voltage.group_payload.mux_0.cell5 = (float)r_cell5;
                    tmp.tsaccellboard2voltage.group_payload.mux_0.cell6 = (float)r_cell6;

                    break;
                }
                case 1: {
                    tmp.tsaccellboard2voltage.group_payload.mux_1.cell7 = (float)r_cell7;
                    tmp.tsaccellboard2voltage.group_payload.mux_1.cell8 = (float)r_cell8;
                    tmp.tsaccellboard2voltage.group_payload.mux_1.cell9 = (float)r_cell9;
                    tmp.tsaccellboard2voltage.group_payload.mux_1.cell10 = (float)r_cell10;
                    tmp.tsaccellboard2voltage.group_payload.mux_1.cell11 = (float)r_cell11;
                    tmp.tsaccellboard2voltage.group_payload.mux_1.cell12 = (float)r_cell12;

                    break;
                }
                case 2: {
                    tmp.tsaccellboard2voltage.group_payload.mux_2.cell13 = (float)r_cell13;
                    tmp.tsaccellboard2voltage.group_payload.mux_2.cell14 = (float)r_cell14;
                    tmp.tsaccellboard2voltage.group_payload.mux_2.cell15 = (float)r_cell15;
                    tmp.tsaccellboard2voltage.group_payload.mux_2.cell16 = (float)r_cell16;
                    tmp.tsaccellboard2voltage.group_payload.mux_2.cell17 = (float)r_cell17;
                    tmp.tsaccellboard2voltage.group_payload.mux_2.cell18 = (float)r_cell18;

                    break;
                }
                case 3: {
                    tmp.tsaccellboard2voltage.group_payload.mux_3.cell19 = (float)r_cell19;
                    tmp.tsaccellboard2voltage.group_payload.mux_3.cell20 = (float)r_cell20;
                    tmp.tsaccellboard2voltage.group_payload.mux_3.cell21 = (float)r_cell21;
                    tmp.tsaccellboard2voltage.group_payload.mux_3.cell22 = (float)r_cell22;
                    tmp.tsaccellboard2voltage.group_payload.mux_3.cell23 = (float)r_cell23;
                    tmp.tsaccellboard2voltage.group_payload.mux_3.cell24 = (float)r_cell24;

                    break;
                }

                default:
                    return 0;
            }

            tmp.tsaccellboard2voltage.group = r_group;

            *size = (size_t)can_bms_byte_size_tsaccellboard2voltage;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD2VOLTAGE, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2TEMPERATUREINFO: {
            union CanBmsMessage tmp;
            float r_min;
            float r_max;
            float r_average;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_min,
                   &r_max,
                   &r_average);

            tmp.tsaccellboard2temperatureinfo.min =
                (float)r_min;
            tmp.tsaccellboard2temperatureinfo.max =
                (float)r_max;
            tmp.tsaccellboard2temperatureinfo.average =
                (float)r_average;
            *size = (size_t)can_bms_byte_size_tsaccellboard2temperatureinfo;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD2TEMPERATUREINFO, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2TEMPERATURE: {
            union CanBmsMessage tmp;
            int offset = 0;
            int consumed = 0;

            /* Multiplexer 'group' */
            uint8_t r_group;
            float r_cell1;
            float r_cell2;
            float r_cell3;
            float r_cell4;
            float r_cell5;
            float r_cell6;
            float r_cell7;
            float r_cell8;
            float r_cell9;
            float r_cell10;
            float r_cell11;
            float r_cell12;
            float r_cell13;
            float r_cell14;
            float r_cell15;
            float r_cell16;
            float r_cell17;
            float r_cell18;
            float r_cell19;
            float r_cell20;
            float r_cell21;
            float r_cell22;
            float r_cell23;
            float r_cell24;
            float r_cell25;
            float r_cell26;
            float r_cell27;
            float r_cell28;
            float r_cell29;
            float r_cell30;
            float r_cell31;
            float r_cell32;
            float r_cell33;
            float r_cell34;
            float r_cell35;
            float r_cell36;
            float r_cell37;
            float r_cell38;
            float r_cell39;
            float r_cell40;
            float r_cell41;
            float r_cell42;
            float r_cell43;
            float r_cell44;
            float r_cell45;
            float r_cell46;
            float r_cell47;
            float r_cell48;

            if (sscanf(s + offset, "%" SCNu8 ",%n", &r_group, &consumed) != 1)
                return 0;
            offset += consumed;

            sscanf(s + offset,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%n",
                   &r_cell1,
                   &r_cell2,
                   &r_cell3,
                   &r_cell4,
                   &r_cell5,
                   &r_cell6,
                   &r_cell7,
                   &r_cell8,
                   &r_cell9,
                   &r_cell10,
                   &r_cell11,
                   &r_cell12,
                   &r_cell13,
                   &r_cell14,
                   &r_cell15,
                   &r_cell16,
                   &r_cell17,
                   &r_cell18,
                   &r_cell19,
                   &r_cell20,
                   &r_cell21,
                   &r_cell22,
                   &r_cell23,
                   &r_cell24,
                   &r_cell25,
                   &r_cell26,
                   &r_cell27,
                   &r_cell28,
                   &r_cell29,
                   &r_cell30,
                   &r_cell31,
                   &r_cell32,
                   &r_cell33,
                   &r_cell34,
                   &r_cell35,
                   &r_cell36,
                   &r_cell37,
                   &r_cell38,
                   &r_cell39,
                   &r_cell40,
                   &r_cell41,
                   &r_cell42,
                   &r_cell43,
                   &r_cell44,
                   &r_cell45,
                   &r_cell46,
                   &r_cell47,
                   &r_cell48,
                   &consumed);
            offset += consumed;

            switch (r_group) {
                case 0: {
                    tmp.tsaccellboard2temperature.group_payload.mux_0.cell1 = (float)r_cell1;
                    tmp.tsaccellboard2temperature.group_payload.mux_0.cell2 = (float)r_cell2;
                    tmp.tsaccellboard2temperature.group_payload.mux_0.cell3 = (float)r_cell3;
                    tmp.tsaccellboard2temperature.group_payload.mux_0.cell4 = (float)r_cell4;
                    tmp.tsaccellboard2temperature.group_payload.mux_0.cell5 = (float)r_cell5;

                    break;
                }
                case 1: {
                    tmp.tsaccellboard2temperature.group_payload.mux_1.cell6 = (float)r_cell6;
                    tmp.tsaccellboard2temperature.group_payload.mux_1.cell7 = (float)r_cell7;
                    tmp.tsaccellboard2temperature.group_payload.mux_1.cell8 = (float)r_cell8;
                    tmp.tsaccellboard2temperature.group_payload.mux_1.cell9 = (float)r_cell9;
                    tmp.tsaccellboard2temperature.group_payload.mux_1.cell10 = (float)r_cell10;

                    break;
                }
                case 2: {
                    tmp.tsaccellboard2temperature.group_payload.mux_2.cell11 = (float)r_cell11;
                    tmp.tsaccellboard2temperature.group_payload.mux_2.cell12 = (float)r_cell12;
                    tmp.tsaccellboard2temperature.group_payload.mux_2.cell13 = (float)r_cell13;
                    tmp.tsaccellboard2temperature.group_payload.mux_2.cell14 = (float)r_cell14;
                    tmp.tsaccellboard2temperature.group_payload.mux_2.cell15 = (float)r_cell15;

                    break;
                }
                case 3: {
                    tmp.tsaccellboard2temperature.group_payload.mux_3.cell16 = (float)r_cell16;
                    tmp.tsaccellboard2temperature.group_payload.mux_3.cell17 = (float)r_cell17;
                    tmp.tsaccellboard2temperature.group_payload.mux_3.cell18 = (float)r_cell18;
                    tmp.tsaccellboard2temperature.group_payload.mux_3.cell19 = (float)r_cell19;
                    tmp.tsaccellboard2temperature.group_payload.mux_3.cell20 = (float)r_cell20;

                    break;
                }
                case 4: {
                    tmp.tsaccellboard2temperature.group_payload.mux_4.cell21 = (float)r_cell21;
                    tmp.tsaccellboard2temperature.group_payload.mux_4.cell22 = (float)r_cell22;
                    tmp.tsaccellboard2temperature.group_payload.mux_4.cell23 = (float)r_cell23;
                    tmp.tsaccellboard2temperature.group_payload.mux_4.cell24 = (float)r_cell24;
                    tmp.tsaccellboard2temperature.group_payload.mux_4.cell25 = (float)r_cell25;

                    break;
                }
                case 5: {
                    tmp.tsaccellboard2temperature.group_payload.mux_5.cell26 = (float)r_cell26;
                    tmp.tsaccellboard2temperature.group_payload.mux_5.cell27 = (float)r_cell27;
                    tmp.tsaccellboard2temperature.group_payload.mux_5.cell28 = (float)r_cell28;
                    tmp.tsaccellboard2temperature.group_payload.mux_5.cell29 = (float)r_cell29;
                    tmp.tsaccellboard2temperature.group_payload.mux_5.cell30 = (float)r_cell30;

                    break;
                }
                case 6: {
                    tmp.tsaccellboard2temperature.group_payload.mux_6.cell31 = (float)r_cell31;
                    tmp.tsaccellboard2temperature.group_payload.mux_6.cell32 = (float)r_cell32;
                    tmp.tsaccellboard2temperature.group_payload.mux_6.cell33 = (float)r_cell33;
                    tmp.tsaccellboard2temperature.group_payload.mux_6.cell34 = (float)r_cell34;
                    tmp.tsaccellboard2temperature.group_payload.mux_6.cell35 = (float)r_cell35;

                    break;
                }
                case 7: {
                    tmp.tsaccellboard2temperature.group_payload.mux_7.cell36 = (float)r_cell36;
                    tmp.tsaccellboard2temperature.group_payload.mux_7.cell37 = (float)r_cell37;
                    tmp.tsaccellboard2temperature.group_payload.mux_7.cell38 = (float)r_cell38;
                    tmp.tsaccellboard2temperature.group_payload.mux_7.cell39 = (float)r_cell39;
                    tmp.tsaccellboard2temperature.group_payload.mux_7.cell40 = (float)r_cell40;

                    break;
                }
                case 8: {
                    tmp.tsaccellboard2temperature.group_payload.mux_8.cell41 = (float)r_cell41;
                    tmp.tsaccellboard2temperature.group_payload.mux_8.cell42 = (float)r_cell42;
                    tmp.tsaccellboard2temperature.group_payload.mux_8.cell43 = (float)r_cell43;
                    tmp.tsaccellboard2temperature.group_payload.mux_8.cell44 = (float)r_cell44;
                    tmp.tsaccellboard2temperature.group_payload.mux_8.cell45 = (float)r_cell45;

                    break;
                }
                case 9: {
                    tmp.tsaccellboard2temperature.group_payload.mux_9.cell46 = (float)r_cell46;
                    tmp.tsaccellboard2temperature.group_payload.mux_9.cell47 = (float)r_cell47;
                    tmp.tsaccellboard2temperature.group_payload.mux_9.cell48 = (float)r_cell48;

                    break;
                }

                default:
                    return 0;
            }

            tmp.tsaccellboard2temperature.group = r_group;

            *size = (size_t)can_bms_byte_size_tsaccellboard2temperature;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD2TEMPERATURE, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2VOLTAGEINFO: {
            union CanBmsMessage tmp;
            float r_total;
            float r_average;
            float r_min;
            float r_max;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_total,
                   &r_average,
                   &r_min,
                   &r_max);

            tmp.tsaccellboard2voltageinfo.total =
                (float)r_total;
            tmp.tsaccellboard2voltageinfo.average =
                (float)r_average;
            tmp.tsaccellboard2voltageinfo.min =
                (float)r_min;
            tmp.tsaccellboard2voltageinfo.max =
                (float)r_max;
            *size = (size_t)can_bms_byte_size_tsaccellboard2voltageinfo;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD2VOLTAGEINFO, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3VERSION: {
            union CanBmsMessage tmp;
            uint16_t r_major;
            uint16_t r_minor;
            uint16_t r_patch;

            sscanf(s,
                   "%" SCNu16 ","
                   "%" SCNu16 ","
                   "%" SCNu16 ",",
                   &r_major,
                   &r_minor,
                   &r_patch);

            tmp.tsaccellboard3version.major =
                (uint16_t)r_major;
            tmp.tsaccellboard3version.minor =
                (uint16_t)r_minor;
            tmp.tsaccellboard3version.patch =
                (uint16_t)r_patch;
            *size = (size_t)can_bms_byte_size_tsaccellboard3version;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD3VERSION, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3VERSIONINFO: {
            union CanBmsMessage tmp;
            uint32_t r_build_time;
            uint32_t r_commit_hash;
            bool r_dirty;

            sscanf(s,
                   "%" SCNu32 ","
                   "%" SCNu32 ","
                   "%" SCNu8 ",",
                   &r_build_time,
                   &r_commit_hash,
                   &r_dirty);

            tmp.tsaccellboard3versioninfo.build_time =
                (uint32_t)r_build_time;
            tmp.tsaccellboard3versioninfo.commit_hash =
                (uint32_t)r_commit_hash;
            tmp.tsaccellboard3versioninfo.dirty =
                (bool)r_dirty;
            *size = (size_t)can_bms_byte_size_tsaccellboard3versioninfo;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD3VERSIONINFO, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3LIBCANVERSION: {
            union CanBmsMessage tmp;
            uint16_t r_major;
            uint16_t r_minor;
            uint16_t r_patch;

            sscanf(s,
                   "%" SCNu16 ","
                   "%" SCNu16 ","
                   "%" SCNu16 ",",
                   &r_major,
                   &r_minor,
                   &r_patch);

            tmp.tsaccellboard3libcanversion.major =
                (uint16_t)r_major;
            tmp.tsaccellboard3libcanversion.minor =
                (uint16_t)r_minor;
            tmp.tsaccellboard3libcanversion.patch =
                (uint16_t)r_patch;
            *size = (size_t)can_bms_byte_size_tsaccellboard3libcanversion;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD3LIBCANVERSION, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3LIBCANVERSIONINFO: {
            union CanBmsMessage tmp;
            uint32_t r_generation_time;
            uint32_t r_commit_hash;
            bool r_dirty;

            sscanf(s,
                   "%" SCNu32 ","
                   "%" SCNu32 ","
                   "%" SCNu8 ",",
                   &r_generation_time,
                   &r_commit_hash,
                   &r_dirty);

            tmp.tsaccellboard3libcanversioninfo.generation_time =
                (uint32_t)r_generation_time;
            tmp.tsaccellboard3libcanversioninfo.commit_hash =
                (uint32_t)r_commit_hash;
            tmp.tsaccellboard3libcanversioninfo.dirty =
                (bool)r_dirty;
            *size = (size_t)can_bms_byte_size_tsaccellboard3libcanversioninfo;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD3LIBCANVERSIONINFO, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3BALANCINGTEMPERATURE: {
            union CanBmsMessage tmp;
            float r_discharge_resistor1;
            float r_discharge_resistor2;
            float r_discharge_resistor3;
            float r_discharge_resistor4;
            float r_discharge_resistor5;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_discharge_resistor1,
                   &r_discharge_resistor2,
                   &r_discharge_resistor3,
                   &r_discharge_resistor4,
                   &r_discharge_resistor5);

            tmp.tsaccellboard3balancingtemperature.discharge_resistor1 =
                (float)r_discharge_resistor1;
            tmp.tsaccellboard3balancingtemperature.discharge_resistor2 =
                (float)r_discharge_resistor2;
            tmp.tsaccellboard3balancingtemperature.discharge_resistor3 =
                (float)r_discharge_resistor3;
            tmp.tsaccellboard3balancingtemperature.discharge_resistor4 =
                (float)r_discharge_resistor4;
            tmp.tsaccellboard3balancingtemperature.discharge_resistor5 =
                (float)r_discharge_resistor5;
            *size = (size_t)can_bms_byte_size_tsaccellboard3balancingtemperature;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD3BALANCINGTEMPERATURE, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3BALANCING: {
            union CanBmsMessage tmp;
            bool r_cell1;
            bool r_cell2;
            bool r_cell3;
            bool r_cell4;
            bool r_cell5;
            bool r_cell6;
            bool r_cell7;
            bool r_cell8;
            bool r_cell9;
            bool r_cell10;
            bool r_cell11;
            bool r_cell12;
            bool r_cell13;
            bool r_cell14;
            bool r_cell15;
            bool r_cell16;
            bool r_cell17;
            bool r_cell18;
            bool r_cell19;
            bool r_cell20;
            bool r_cell21;
            bool r_cell22;
            bool r_cell23;
            bool r_cell24;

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
                   "%" SCNu8 ",",
                   &r_cell1,
                   &r_cell2,
                   &r_cell3,
                   &r_cell4,
                   &r_cell5,
                   &r_cell6,
                   &r_cell7,
                   &r_cell8,
                   &r_cell9,
                   &r_cell10,
                   &r_cell11,
                   &r_cell12,
                   &r_cell13,
                   &r_cell14,
                   &r_cell15,
                   &r_cell16,
                   &r_cell17,
                   &r_cell18,
                   &r_cell19,
                   &r_cell20,
                   &r_cell21,
                   &r_cell22,
                   &r_cell23,
                   &r_cell24);

            tmp.tsaccellboard3balancing.cell1 =
                (bool)r_cell1;
            tmp.tsaccellboard3balancing.cell2 =
                (bool)r_cell2;
            tmp.tsaccellboard3balancing.cell3 =
                (bool)r_cell3;
            tmp.tsaccellboard3balancing.cell4 =
                (bool)r_cell4;
            tmp.tsaccellboard3balancing.cell5 =
                (bool)r_cell5;
            tmp.tsaccellboard3balancing.cell6 =
                (bool)r_cell6;
            tmp.tsaccellboard3balancing.cell7 =
                (bool)r_cell7;
            tmp.tsaccellboard3balancing.cell8 =
                (bool)r_cell8;
            tmp.tsaccellboard3balancing.cell9 =
                (bool)r_cell9;
            tmp.tsaccellboard3balancing.cell10 =
                (bool)r_cell10;
            tmp.tsaccellboard3balancing.cell11 =
                (bool)r_cell11;
            tmp.tsaccellboard3balancing.cell12 =
                (bool)r_cell12;
            tmp.tsaccellboard3balancing.cell13 =
                (bool)r_cell13;
            tmp.tsaccellboard3balancing.cell14 =
                (bool)r_cell14;
            tmp.tsaccellboard3balancing.cell15 =
                (bool)r_cell15;
            tmp.tsaccellboard3balancing.cell16 =
                (bool)r_cell16;
            tmp.tsaccellboard3balancing.cell17 =
                (bool)r_cell17;
            tmp.tsaccellboard3balancing.cell18 =
                (bool)r_cell18;
            tmp.tsaccellboard3balancing.cell19 =
                (bool)r_cell19;
            tmp.tsaccellboard3balancing.cell20 =
                (bool)r_cell20;
            tmp.tsaccellboard3balancing.cell21 =
                (bool)r_cell21;
            tmp.tsaccellboard3balancing.cell22 =
                (bool)r_cell22;
            tmp.tsaccellboard3balancing.cell23 =
                (bool)r_cell23;
            tmp.tsaccellboard3balancing.cell24 =
                (bool)r_cell24;
            *size = (size_t)can_bms_byte_size_tsaccellboard3balancing;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD3BALANCING, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3ERROR: {
            union CanBmsMessage tmp;
            bool r_post;
            bool r_cell_undervoltage;
            bool r_cell_overvoltage;
            bool r_cell_undertemperature;
            bool r_cell_overtemperature;
            bool r_discharge_resistor_undertemperature;
            bool r_discharge_resistor_overtemperature;
            bool r_can_communication;
            bool r_flash;
            bool r_bms_monitor_communication;
            bool r_open_wire1;
            bool r_open_wire2;
            bool r_open_wire3;
            bool r_open_wire4;
            bool r_open_wire5;
            bool r_open_wire6;
            bool r_open_wire7;
            bool r_open_wire8;
            bool r_open_wire9;
            bool r_open_wire10;
            bool r_open_wire11;
            bool r_open_wire12;
            bool r_open_wire13;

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
                   "%" SCNu8 ",",
                   &r_post,
                   &r_cell_undervoltage,
                   &r_cell_overvoltage,
                   &r_cell_undertemperature,
                   &r_cell_overtemperature,
                   &r_discharge_resistor_undertemperature,
                   &r_discharge_resistor_overtemperature,
                   &r_can_communication,
                   &r_flash,
                   &r_bms_monitor_communication,
                   &r_open_wire1,
                   &r_open_wire2,
                   &r_open_wire3,
                   &r_open_wire4,
                   &r_open_wire5,
                   &r_open_wire6,
                   &r_open_wire7,
                   &r_open_wire8,
                   &r_open_wire9,
                   &r_open_wire10,
                   &r_open_wire11,
                   &r_open_wire12,
                   &r_open_wire13);

            tmp.tsaccellboard3error.post =
                (bool)r_post;
            tmp.tsaccellboard3error.cell_undervoltage =
                (bool)r_cell_undervoltage;
            tmp.tsaccellboard3error.cell_overvoltage =
                (bool)r_cell_overvoltage;
            tmp.tsaccellboard3error.cell_undertemperature =
                (bool)r_cell_undertemperature;
            tmp.tsaccellboard3error.cell_overtemperature =
                (bool)r_cell_overtemperature;
            tmp.tsaccellboard3error.discharge_resistor_undertemperature =
                (bool)r_discharge_resistor_undertemperature;
            tmp.tsaccellboard3error.discharge_resistor_overtemperature =
                (bool)r_discharge_resistor_overtemperature;
            tmp.tsaccellboard3error.can_communication =
                (bool)r_can_communication;
            tmp.tsaccellboard3error.flash =
                (bool)r_flash;
            tmp.tsaccellboard3error.bms_monitor_communication =
                (bool)r_bms_monitor_communication;
            tmp.tsaccellboard3error.open_wire1 =
                (bool)r_open_wire1;
            tmp.tsaccellboard3error.open_wire2 =
                (bool)r_open_wire2;
            tmp.tsaccellboard3error.open_wire3 =
                (bool)r_open_wire3;
            tmp.tsaccellboard3error.open_wire4 =
                (bool)r_open_wire4;
            tmp.tsaccellboard3error.open_wire5 =
                (bool)r_open_wire5;
            tmp.tsaccellboard3error.open_wire6 =
                (bool)r_open_wire6;
            tmp.tsaccellboard3error.open_wire7 =
                (bool)r_open_wire7;
            tmp.tsaccellboard3error.open_wire8 =
                (bool)r_open_wire8;
            tmp.tsaccellboard3error.open_wire9 =
                (bool)r_open_wire9;
            tmp.tsaccellboard3error.open_wire10 =
                (bool)r_open_wire10;
            tmp.tsaccellboard3error.open_wire11 =
                (bool)r_open_wire11;
            tmp.tsaccellboard3error.open_wire12 =
                (bool)r_open_wire12;
            tmp.tsaccellboard3error.open_wire13 =
                (bool)r_open_wire13;
            *size = (size_t)can_bms_byte_size_tsaccellboard3error;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD3ERROR, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3FSM: {
            union CanBmsMessage tmp;
            uint8_t r_status;

            sscanf(s,
                   "%" SCNu8 ",",
                   &r_status);

            tmp.tsaccellboard3fsm.status =
                (enum CanBmsTsacCellboardStatus)r_status;
            *size = (size_t)can_bms_byte_size_tsaccellboard3fsm;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD3FSM, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3VOLTAGE: {
            union CanBmsMessage tmp;
            int offset = 0;
            int consumed = 0;

            /* Multiplexer 'group' */
            uint8_t r_group;
            float r_cell1;
            float r_cell2;
            float r_cell3;
            float r_cell4;
            float r_cell5;
            float r_cell6;
            float r_cell7;
            float r_cell8;
            float r_cell9;
            float r_cell10;
            float r_cell11;
            float r_cell12;
            float r_cell13;
            float r_cell14;
            float r_cell15;
            float r_cell16;
            float r_cell17;
            float r_cell18;
            float r_cell19;
            float r_cell20;
            float r_cell21;
            float r_cell22;
            float r_cell23;
            float r_cell24;

            if (sscanf(s + offset, "%" SCNu8 ",%n", &r_group, &consumed) != 1)
                return 0;
            offset += consumed;

            sscanf(s + offset,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%n",
                   &r_cell1,
                   &r_cell2,
                   &r_cell3,
                   &r_cell4,
                   &r_cell5,
                   &r_cell6,
                   &r_cell7,
                   &r_cell8,
                   &r_cell9,
                   &r_cell10,
                   &r_cell11,
                   &r_cell12,
                   &r_cell13,
                   &r_cell14,
                   &r_cell15,
                   &r_cell16,
                   &r_cell17,
                   &r_cell18,
                   &r_cell19,
                   &r_cell20,
                   &r_cell21,
                   &r_cell22,
                   &r_cell23,
                   &r_cell24,
                   &consumed);
            offset += consumed;

            switch (r_group) {
                case 0: {
                    tmp.tsaccellboard3voltage.group_payload.mux_0.cell1 = (float)r_cell1;
                    tmp.tsaccellboard3voltage.group_payload.mux_0.cell2 = (float)r_cell2;
                    tmp.tsaccellboard3voltage.group_payload.mux_0.cell3 = (float)r_cell3;
                    tmp.tsaccellboard3voltage.group_payload.mux_0.cell4 = (float)r_cell4;
                    tmp.tsaccellboard3voltage.group_payload.mux_0.cell5 = (float)r_cell5;
                    tmp.tsaccellboard3voltage.group_payload.mux_0.cell6 = (float)r_cell6;

                    break;
                }
                case 1: {
                    tmp.tsaccellboard3voltage.group_payload.mux_1.cell7 = (float)r_cell7;
                    tmp.tsaccellboard3voltage.group_payload.mux_1.cell8 = (float)r_cell8;
                    tmp.tsaccellboard3voltage.group_payload.mux_1.cell9 = (float)r_cell9;
                    tmp.tsaccellboard3voltage.group_payload.mux_1.cell10 = (float)r_cell10;
                    tmp.tsaccellboard3voltage.group_payload.mux_1.cell11 = (float)r_cell11;
                    tmp.tsaccellboard3voltage.group_payload.mux_1.cell12 = (float)r_cell12;

                    break;
                }
                case 2: {
                    tmp.tsaccellboard3voltage.group_payload.mux_2.cell13 = (float)r_cell13;
                    tmp.tsaccellboard3voltage.group_payload.mux_2.cell14 = (float)r_cell14;
                    tmp.tsaccellboard3voltage.group_payload.mux_2.cell15 = (float)r_cell15;
                    tmp.tsaccellboard3voltage.group_payload.mux_2.cell16 = (float)r_cell16;
                    tmp.tsaccellboard3voltage.group_payload.mux_2.cell17 = (float)r_cell17;
                    tmp.tsaccellboard3voltage.group_payload.mux_2.cell18 = (float)r_cell18;

                    break;
                }
                case 3: {
                    tmp.tsaccellboard3voltage.group_payload.mux_3.cell19 = (float)r_cell19;
                    tmp.tsaccellboard3voltage.group_payload.mux_3.cell20 = (float)r_cell20;
                    tmp.tsaccellboard3voltage.group_payload.mux_3.cell21 = (float)r_cell21;
                    tmp.tsaccellboard3voltage.group_payload.mux_3.cell22 = (float)r_cell22;
                    tmp.tsaccellboard3voltage.group_payload.mux_3.cell23 = (float)r_cell23;
                    tmp.tsaccellboard3voltage.group_payload.mux_3.cell24 = (float)r_cell24;

                    break;
                }

                default:
                    return 0;
            }

            tmp.tsaccellboard3voltage.group = r_group;

            *size = (size_t)can_bms_byte_size_tsaccellboard3voltage;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD3VOLTAGE, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3TEMPERATUREINFO: {
            union CanBmsMessage tmp;
            float r_min;
            float r_max;
            float r_average;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_min,
                   &r_max,
                   &r_average);

            tmp.tsaccellboard3temperatureinfo.min =
                (float)r_min;
            tmp.tsaccellboard3temperatureinfo.max =
                (float)r_max;
            tmp.tsaccellboard3temperatureinfo.average =
                (float)r_average;
            *size = (size_t)can_bms_byte_size_tsaccellboard3temperatureinfo;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD3TEMPERATUREINFO, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3TEMPERATURE: {
            union CanBmsMessage tmp;
            int offset = 0;
            int consumed = 0;

            /* Multiplexer 'group' */
            uint8_t r_group;
            float r_cell1;
            float r_cell2;
            float r_cell3;
            float r_cell4;
            float r_cell5;
            float r_cell6;
            float r_cell7;
            float r_cell8;
            float r_cell9;
            float r_cell10;
            float r_cell11;
            float r_cell12;
            float r_cell13;
            float r_cell14;
            float r_cell15;
            float r_cell16;
            float r_cell17;
            float r_cell18;
            float r_cell19;
            float r_cell20;
            float r_cell21;
            float r_cell22;
            float r_cell23;
            float r_cell24;
            float r_cell25;
            float r_cell26;
            float r_cell27;
            float r_cell28;
            float r_cell29;
            float r_cell30;
            float r_cell31;
            float r_cell32;
            float r_cell33;
            float r_cell34;
            float r_cell35;
            float r_cell36;
            float r_cell37;
            float r_cell38;
            float r_cell39;
            float r_cell40;
            float r_cell41;
            float r_cell42;
            float r_cell43;
            float r_cell44;
            float r_cell45;
            float r_cell46;
            float r_cell47;
            float r_cell48;

            if (sscanf(s + offset, "%" SCNu8 ",%n", &r_group, &consumed) != 1)
                return 0;
            offset += consumed;

            sscanf(s + offset,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%n",
                   &r_cell1,
                   &r_cell2,
                   &r_cell3,
                   &r_cell4,
                   &r_cell5,
                   &r_cell6,
                   &r_cell7,
                   &r_cell8,
                   &r_cell9,
                   &r_cell10,
                   &r_cell11,
                   &r_cell12,
                   &r_cell13,
                   &r_cell14,
                   &r_cell15,
                   &r_cell16,
                   &r_cell17,
                   &r_cell18,
                   &r_cell19,
                   &r_cell20,
                   &r_cell21,
                   &r_cell22,
                   &r_cell23,
                   &r_cell24,
                   &r_cell25,
                   &r_cell26,
                   &r_cell27,
                   &r_cell28,
                   &r_cell29,
                   &r_cell30,
                   &r_cell31,
                   &r_cell32,
                   &r_cell33,
                   &r_cell34,
                   &r_cell35,
                   &r_cell36,
                   &r_cell37,
                   &r_cell38,
                   &r_cell39,
                   &r_cell40,
                   &r_cell41,
                   &r_cell42,
                   &r_cell43,
                   &r_cell44,
                   &r_cell45,
                   &r_cell46,
                   &r_cell47,
                   &r_cell48,
                   &consumed);
            offset += consumed;

            switch (r_group) {
                case 0: {
                    tmp.tsaccellboard3temperature.group_payload.mux_0.cell1 = (float)r_cell1;
                    tmp.tsaccellboard3temperature.group_payload.mux_0.cell2 = (float)r_cell2;
                    tmp.tsaccellboard3temperature.group_payload.mux_0.cell3 = (float)r_cell3;
                    tmp.tsaccellboard3temperature.group_payload.mux_0.cell4 = (float)r_cell4;
                    tmp.tsaccellboard3temperature.group_payload.mux_0.cell5 = (float)r_cell5;

                    break;
                }
                case 1: {
                    tmp.tsaccellboard3temperature.group_payload.mux_1.cell6 = (float)r_cell6;
                    tmp.tsaccellboard3temperature.group_payload.mux_1.cell7 = (float)r_cell7;
                    tmp.tsaccellboard3temperature.group_payload.mux_1.cell8 = (float)r_cell8;
                    tmp.tsaccellboard3temperature.group_payload.mux_1.cell9 = (float)r_cell9;
                    tmp.tsaccellboard3temperature.group_payload.mux_1.cell10 = (float)r_cell10;

                    break;
                }
                case 2: {
                    tmp.tsaccellboard3temperature.group_payload.mux_2.cell11 = (float)r_cell11;
                    tmp.tsaccellboard3temperature.group_payload.mux_2.cell12 = (float)r_cell12;
                    tmp.tsaccellboard3temperature.group_payload.mux_2.cell13 = (float)r_cell13;
                    tmp.tsaccellboard3temperature.group_payload.mux_2.cell14 = (float)r_cell14;
                    tmp.tsaccellboard3temperature.group_payload.mux_2.cell15 = (float)r_cell15;

                    break;
                }
                case 3: {
                    tmp.tsaccellboard3temperature.group_payload.mux_3.cell16 = (float)r_cell16;
                    tmp.tsaccellboard3temperature.group_payload.mux_3.cell17 = (float)r_cell17;
                    tmp.tsaccellboard3temperature.group_payload.mux_3.cell18 = (float)r_cell18;
                    tmp.tsaccellboard3temperature.group_payload.mux_3.cell19 = (float)r_cell19;
                    tmp.tsaccellboard3temperature.group_payload.mux_3.cell20 = (float)r_cell20;

                    break;
                }
                case 4: {
                    tmp.tsaccellboard3temperature.group_payload.mux_4.cell21 = (float)r_cell21;
                    tmp.tsaccellboard3temperature.group_payload.mux_4.cell22 = (float)r_cell22;
                    tmp.tsaccellboard3temperature.group_payload.mux_4.cell23 = (float)r_cell23;
                    tmp.tsaccellboard3temperature.group_payload.mux_4.cell24 = (float)r_cell24;
                    tmp.tsaccellboard3temperature.group_payload.mux_4.cell25 = (float)r_cell25;

                    break;
                }
                case 5: {
                    tmp.tsaccellboard3temperature.group_payload.mux_5.cell26 = (float)r_cell26;
                    tmp.tsaccellboard3temperature.group_payload.mux_5.cell27 = (float)r_cell27;
                    tmp.tsaccellboard3temperature.group_payload.mux_5.cell28 = (float)r_cell28;
                    tmp.tsaccellboard3temperature.group_payload.mux_5.cell29 = (float)r_cell29;
                    tmp.tsaccellboard3temperature.group_payload.mux_5.cell30 = (float)r_cell30;

                    break;
                }
                case 6: {
                    tmp.tsaccellboard3temperature.group_payload.mux_6.cell31 = (float)r_cell31;
                    tmp.tsaccellboard3temperature.group_payload.mux_6.cell32 = (float)r_cell32;
                    tmp.tsaccellboard3temperature.group_payload.mux_6.cell33 = (float)r_cell33;
                    tmp.tsaccellboard3temperature.group_payload.mux_6.cell34 = (float)r_cell34;
                    tmp.tsaccellboard3temperature.group_payload.mux_6.cell35 = (float)r_cell35;

                    break;
                }
                case 7: {
                    tmp.tsaccellboard3temperature.group_payload.mux_7.cell36 = (float)r_cell36;
                    tmp.tsaccellboard3temperature.group_payload.mux_7.cell37 = (float)r_cell37;
                    tmp.tsaccellboard3temperature.group_payload.mux_7.cell38 = (float)r_cell38;
                    tmp.tsaccellboard3temperature.group_payload.mux_7.cell39 = (float)r_cell39;
                    tmp.tsaccellboard3temperature.group_payload.mux_7.cell40 = (float)r_cell40;

                    break;
                }
                case 8: {
                    tmp.tsaccellboard3temperature.group_payload.mux_8.cell41 = (float)r_cell41;
                    tmp.tsaccellboard3temperature.group_payload.mux_8.cell42 = (float)r_cell42;
                    tmp.tsaccellboard3temperature.group_payload.mux_8.cell43 = (float)r_cell43;
                    tmp.tsaccellboard3temperature.group_payload.mux_8.cell44 = (float)r_cell44;
                    tmp.tsaccellboard3temperature.group_payload.mux_8.cell45 = (float)r_cell45;

                    break;
                }
                case 9: {
                    tmp.tsaccellboard3temperature.group_payload.mux_9.cell46 = (float)r_cell46;
                    tmp.tsaccellboard3temperature.group_payload.mux_9.cell47 = (float)r_cell47;
                    tmp.tsaccellboard3temperature.group_payload.mux_9.cell48 = (float)r_cell48;

                    break;
                }

                default:
                    return 0;
            }

            tmp.tsaccellboard3temperature.group = r_group;

            *size = (size_t)can_bms_byte_size_tsaccellboard3temperature;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD3TEMPERATURE, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3VOLTAGEINFO: {
            union CanBmsMessage tmp;
            float r_total;
            float r_average;
            float r_min;
            float r_max;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_total,
                   &r_average,
                   &r_min,
                   &r_max);

            tmp.tsaccellboard3voltageinfo.total =
                (float)r_total;
            tmp.tsaccellboard3voltageinfo.average =
                (float)r_average;
            tmp.tsaccellboard3voltageinfo.min =
                (float)r_min;
            tmp.tsaccellboard3voltageinfo.max =
                (float)r_max;
            *size = (size_t)can_bms_byte_size_tsaccellboard3voltageinfo;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD3VOLTAGEINFO, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4VERSION: {
            union CanBmsMessage tmp;
            uint16_t r_major;
            uint16_t r_minor;
            uint16_t r_patch;

            sscanf(s,
                   "%" SCNu16 ","
                   "%" SCNu16 ","
                   "%" SCNu16 ",",
                   &r_major,
                   &r_minor,
                   &r_patch);

            tmp.tsaccellboard4version.major =
                (uint16_t)r_major;
            tmp.tsaccellboard4version.minor =
                (uint16_t)r_minor;
            tmp.tsaccellboard4version.patch =
                (uint16_t)r_patch;
            *size = (size_t)can_bms_byte_size_tsaccellboard4version;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD4VERSION, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4VERSIONINFO: {
            union CanBmsMessage tmp;
            uint32_t r_build_time;
            uint32_t r_commit_hash;
            bool r_dirty;

            sscanf(s,
                   "%" SCNu32 ","
                   "%" SCNu32 ","
                   "%" SCNu8 ",",
                   &r_build_time,
                   &r_commit_hash,
                   &r_dirty);

            tmp.tsaccellboard4versioninfo.build_time =
                (uint32_t)r_build_time;
            tmp.tsaccellboard4versioninfo.commit_hash =
                (uint32_t)r_commit_hash;
            tmp.tsaccellboard4versioninfo.dirty =
                (bool)r_dirty;
            *size = (size_t)can_bms_byte_size_tsaccellboard4versioninfo;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD4VERSIONINFO, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4LIBCANVERSION: {
            union CanBmsMessage tmp;
            uint16_t r_major;
            uint16_t r_minor;
            uint16_t r_patch;

            sscanf(s,
                   "%" SCNu16 ","
                   "%" SCNu16 ","
                   "%" SCNu16 ",",
                   &r_major,
                   &r_minor,
                   &r_patch);

            tmp.tsaccellboard4libcanversion.major =
                (uint16_t)r_major;
            tmp.tsaccellboard4libcanversion.minor =
                (uint16_t)r_minor;
            tmp.tsaccellboard4libcanversion.patch =
                (uint16_t)r_patch;
            *size = (size_t)can_bms_byte_size_tsaccellboard4libcanversion;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD4LIBCANVERSION, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4LIBCANVERSIONINFO: {
            union CanBmsMessage tmp;
            uint32_t r_generation_time;
            uint32_t r_commit_hash;
            bool r_dirty;

            sscanf(s,
                   "%" SCNu32 ","
                   "%" SCNu32 ","
                   "%" SCNu8 ",",
                   &r_generation_time,
                   &r_commit_hash,
                   &r_dirty);

            tmp.tsaccellboard4libcanversioninfo.generation_time =
                (uint32_t)r_generation_time;
            tmp.tsaccellboard4libcanversioninfo.commit_hash =
                (uint32_t)r_commit_hash;
            tmp.tsaccellboard4libcanversioninfo.dirty =
                (bool)r_dirty;
            *size = (size_t)can_bms_byte_size_tsaccellboard4libcanversioninfo;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD4LIBCANVERSIONINFO, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4BALANCINGTEMPERATURE: {
            union CanBmsMessage tmp;
            float r_discharge_resistor1;
            float r_discharge_resistor2;
            float r_discharge_resistor3;
            float r_discharge_resistor4;
            float r_discharge_resistor5;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_discharge_resistor1,
                   &r_discharge_resistor2,
                   &r_discharge_resistor3,
                   &r_discharge_resistor4,
                   &r_discharge_resistor5);

            tmp.tsaccellboard4balancingtemperature.discharge_resistor1 =
                (float)r_discharge_resistor1;
            tmp.tsaccellboard4balancingtemperature.discharge_resistor2 =
                (float)r_discharge_resistor2;
            tmp.tsaccellboard4balancingtemperature.discharge_resistor3 =
                (float)r_discharge_resistor3;
            tmp.tsaccellboard4balancingtemperature.discharge_resistor4 =
                (float)r_discharge_resistor4;
            tmp.tsaccellboard4balancingtemperature.discharge_resistor5 =
                (float)r_discharge_resistor5;
            *size = (size_t)can_bms_byte_size_tsaccellboard4balancingtemperature;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD4BALANCINGTEMPERATURE, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4BALANCING: {
            union CanBmsMessage tmp;
            bool r_cell1;
            bool r_cell2;
            bool r_cell3;
            bool r_cell4;
            bool r_cell5;
            bool r_cell6;
            bool r_cell7;
            bool r_cell8;
            bool r_cell9;
            bool r_cell10;
            bool r_cell11;
            bool r_cell12;
            bool r_cell13;
            bool r_cell14;
            bool r_cell15;
            bool r_cell16;
            bool r_cell17;
            bool r_cell18;
            bool r_cell19;
            bool r_cell20;
            bool r_cell21;
            bool r_cell22;
            bool r_cell23;
            bool r_cell24;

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
                   "%" SCNu8 ",",
                   &r_cell1,
                   &r_cell2,
                   &r_cell3,
                   &r_cell4,
                   &r_cell5,
                   &r_cell6,
                   &r_cell7,
                   &r_cell8,
                   &r_cell9,
                   &r_cell10,
                   &r_cell11,
                   &r_cell12,
                   &r_cell13,
                   &r_cell14,
                   &r_cell15,
                   &r_cell16,
                   &r_cell17,
                   &r_cell18,
                   &r_cell19,
                   &r_cell20,
                   &r_cell21,
                   &r_cell22,
                   &r_cell23,
                   &r_cell24);

            tmp.tsaccellboard4balancing.cell1 =
                (bool)r_cell1;
            tmp.tsaccellboard4balancing.cell2 =
                (bool)r_cell2;
            tmp.tsaccellboard4balancing.cell3 =
                (bool)r_cell3;
            tmp.tsaccellboard4balancing.cell4 =
                (bool)r_cell4;
            tmp.tsaccellboard4balancing.cell5 =
                (bool)r_cell5;
            tmp.tsaccellboard4balancing.cell6 =
                (bool)r_cell6;
            tmp.tsaccellboard4balancing.cell7 =
                (bool)r_cell7;
            tmp.tsaccellboard4balancing.cell8 =
                (bool)r_cell8;
            tmp.tsaccellboard4balancing.cell9 =
                (bool)r_cell9;
            tmp.tsaccellboard4balancing.cell10 =
                (bool)r_cell10;
            tmp.tsaccellboard4balancing.cell11 =
                (bool)r_cell11;
            tmp.tsaccellboard4balancing.cell12 =
                (bool)r_cell12;
            tmp.tsaccellboard4balancing.cell13 =
                (bool)r_cell13;
            tmp.tsaccellboard4balancing.cell14 =
                (bool)r_cell14;
            tmp.tsaccellboard4balancing.cell15 =
                (bool)r_cell15;
            tmp.tsaccellboard4balancing.cell16 =
                (bool)r_cell16;
            tmp.tsaccellboard4balancing.cell17 =
                (bool)r_cell17;
            tmp.tsaccellboard4balancing.cell18 =
                (bool)r_cell18;
            tmp.tsaccellboard4balancing.cell19 =
                (bool)r_cell19;
            tmp.tsaccellboard4balancing.cell20 =
                (bool)r_cell20;
            tmp.tsaccellboard4balancing.cell21 =
                (bool)r_cell21;
            tmp.tsaccellboard4balancing.cell22 =
                (bool)r_cell22;
            tmp.tsaccellboard4balancing.cell23 =
                (bool)r_cell23;
            tmp.tsaccellboard4balancing.cell24 =
                (bool)r_cell24;
            *size = (size_t)can_bms_byte_size_tsaccellboard4balancing;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD4BALANCING, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4ERROR: {
            union CanBmsMessage tmp;
            bool r_post;
            bool r_cell_undervoltage;
            bool r_cell_overvoltage;
            bool r_cell_undertemperature;
            bool r_cell_overtemperature;
            bool r_discharge_resistor_undertemperature;
            bool r_discharge_resistor_overtemperature;
            bool r_can_communication;
            bool r_flash;
            bool r_bms_monitor_communication;
            bool r_open_wire1;
            bool r_open_wire2;
            bool r_open_wire3;
            bool r_open_wire4;
            bool r_open_wire5;
            bool r_open_wire6;
            bool r_open_wire7;
            bool r_open_wire8;
            bool r_open_wire9;
            bool r_open_wire10;
            bool r_open_wire11;
            bool r_open_wire12;
            bool r_open_wire13;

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
                   "%" SCNu8 ",",
                   &r_post,
                   &r_cell_undervoltage,
                   &r_cell_overvoltage,
                   &r_cell_undertemperature,
                   &r_cell_overtemperature,
                   &r_discharge_resistor_undertemperature,
                   &r_discharge_resistor_overtemperature,
                   &r_can_communication,
                   &r_flash,
                   &r_bms_monitor_communication,
                   &r_open_wire1,
                   &r_open_wire2,
                   &r_open_wire3,
                   &r_open_wire4,
                   &r_open_wire5,
                   &r_open_wire6,
                   &r_open_wire7,
                   &r_open_wire8,
                   &r_open_wire9,
                   &r_open_wire10,
                   &r_open_wire11,
                   &r_open_wire12,
                   &r_open_wire13);

            tmp.tsaccellboard4error.post =
                (bool)r_post;
            tmp.tsaccellboard4error.cell_undervoltage =
                (bool)r_cell_undervoltage;
            tmp.tsaccellboard4error.cell_overvoltage =
                (bool)r_cell_overvoltage;
            tmp.tsaccellboard4error.cell_undertemperature =
                (bool)r_cell_undertemperature;
            tmp.tsaccellboard4error.cell_overtemperature =
                (bool)r_cell_overtemperature;
            tmp.tsaccellboard4error.discharge_resistor_undertemperature =
                (bool)r_discharge_resistor_undertemperature;
            tmp.tsaccellboard4error.discharge_resistor_overtemperature =
                (bool)r_discharge_resistor_overtemperature;
            tmp.tsaccellboard4error.can_communication =
                (bool)r_can_communication;
            tmp.tsaccellboard4error.flash =
                (bool)r_flash;
            tmp.tsaccellboard4error.bms_monitor_communication =
                (bool)r_bms_monitor_communication;
            tmp.tsaccellboard4error.open_wire1 =
                (bool)r_open_wire1;
            tmp.tsaccellboard4error.open_wire2 =
                (bool)r_open_wire2;
            tmp.tsaccellboard4error.open_wire3 =
                (bool)r_open_wire3;
            tmp.tsaccellboard4error.open_wire4 =
                (bool)r_open_wire4;
            tmp.tsaccellboard4error.open_wire5 =
                (bool)r_open_wire5;
            tmp.tsaccellboard4error.open_wire6 =
                (bool)r_open_wire6;
            tmp.tsaccellboard4error.open_wire7 =
                (bool)r_open_wire7;
            tmp.tsaccellboard4error.open_wire8 =
                (bool)r_open_wire8;
            tmp.tsaccellboard4error.open_wire9 =
                (bool)r_open_wire9;
            tmp.tsaccellboard4error.open_wire10 =
                (bool)r_open_wire10;
            tmp.tsaccellboard4error.open_wire11 =
                (bool)r_open_wire11;
            tmp.tsaccellboard4error.open_wire12 =
                (bool)r_open_wire12;
            tmp.tsaccellboard4error.open_wire13 =
                (bool)r_open_wire13;
            *size = (size_t)can_bms_byte_size_tsaccellboard4error;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD4ERROR, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4FSM: {
            union CanBmsMessage tmp;
            uint8_t r_status;

            sscanf(s,
                   "%" SCNu8 ",",
                   &r_status);

            tmp.tsaccellboard4fsm.status =
                (enum CanBmsTsacCellboardStatus)r_status;
            *size = (size_t)can_bms_byte_size_tsaccellboard4fsm;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD4FSM, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4VOLTAGE: {
            union CanBmsMessage tmp;
            int offset = 0;
            int consumed = 0;

            /* Multiplexer 'group' */
            uint8_t r_group;
            float r_cell1;
            float r_cell2;
            float r_cell3;
            float r_cell4;
            float r_cell5;
            float r_cell6;
            float r_cell7;
            float r_cell8;
            float r_cell9;
            float r_cell10;
            float r_cell11;
            float r_cell12;
            float r_cell13;
            float r_cell14;
            float r_cell15;
            float r_cell16;
            float r_cell17;
            float r_cell18;
            float r_cell19;
            float r_cell20;
            float r_cell21;
            float r_cell22;
            float r_cell23;
            float r_cell24;

            if (sscanf(s + offset, "%" SCNu8 ",%n", &r_group, &consumed) != 1)
                return 0;
            offset += consumed;

            sscanf(s + offset,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%n",
                   &r_cell1,
                   &r_cell2,
                   &r_cell3,
                   &r_cell4,
                   &r_cell5,
                   &r_cell6,
                   &r_cell7,
                   &r_cell8,
                   &r_cell9,
                   &r_cell10,
                   &r_cell11,
                   &r_cell12,
                   &r_cell13,
                   &r_cell14,
                   &r_cell15,
                   &r_cell16,
                   &r_cell17,
                   &r_cell18,
                   &r_cell19,
                   &r_cell20,
                   &r_cell21,
                   &r_cell22,
                   &r_cell23,
                   &r_cell24,
                   &consumed);
            offset += consumed;

            switch (r_group) {
                case 0: {
                    tmp.tsaccellboard4voltage.group_payload.mux_0.cell1 = (float)r_cell1;
                    tmp.tsaccellboard4voltage.group_payload.mux_0.cell2 = (float)r_cell2;
                    tmp.tsaccellboard4voltage.group_payload.mux_0.cell3 = (float)r_cell3;
                    tmp.tsaccellboard4voltage.group_payload.mux_0.cell4 = (float)r_cell4;
                    tmp.tsaccellboard4voltage.group_payload.mux_0.cell5 = (float)r_cell5;
                    tmp.tsaccellboard4voltage.group_payload.mux_0.cell6 = (float)r_cell6;

                    break;
                }
                case 1: {
                    tmp.tsaccellboard4voltage.group_payload.mux_1.cell7 = (float)r_cell7;
                    tmp.tsaccellboard4voltage.group_payload.mux_1.cell8 = (float)r_cell8;
                    tmp.tsaccellboard4voltage.group_payload.mux_1.cell9 = (float)r_cell9;
                    tmp.tsaccellboard4voltage.group_payload.mux_1.cell10 = (float)r_cell10;
                    tmp.tsaccellboard4voltage.group_payload.mux_1.cell11 = (float)r_cell11;
                    tmp.tsaccellboard4voltage.group_payload.mux_1.cell12 = (float)r_cell12;

                    break;
                }
                case 2: {
                    tmp.tsaccellboard4voltage.group_payload.mux_2.cell13 = (float)r_cell13;
                    tmp.tsaccellboard4voltage.group_payload.mux_2.cell14 = (float)r_cell14;
                    tmp.tsaccellboard4voltage.group_payload.mux_2.cell15 = (float)r_cell15;
                    tmp.tsaccellboard4voltage.group_payload.mux_2.cell16 = (float)r_cell16;
                    tmp.tsaccellboard4voltage.group_payload.mux_2.cell17 = (float)r_cell17;
                    tmp.tsaccellboard4voltage.group_payload.mux_2.cell18 = (float)r_cell18;

                    break;
                }
                case 3: {
                    tmp.tsaccellboard4voltage.group_payload.mux_3.cell19 = (float)r_cell19;
                    tmp.tsaccellboard4voltage.group_payload.mux_3.cell20 = (float)r_cell20;
                    tmp.tsaccellboard4voltage.group_payload.mux_3.cell21 = (float)r_cell21;
                    tmp.tsaccellboard4voltage.group_payload.mux_3.cell22 = (float)r_cell22;
                    tmp.tsaccellboard4voltage.group_payload.mux_3.cell23 = (float)r_cell23;
                    tmp.tsaccellboard4voltage.group_payload.mux_3.cell24 = (float)r_cell24;

                    break;
                }

                default:
                    return 0;
            }

            tmp.tsaccellboard4voltage.group = r_group;

            *size = (size_t)can_bms_byte_size_tsaccellboard4voltage;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD4VOLTAGE, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4TEMPERATUREINFO: {
            union CanBmsMessage tmp;
            float r_min;
            float r_max;
            float r_average;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_min,
                   &r_max,
                   &r_average);

            tmp.tsaccellboard4temperatureinfo.min =
                (float)r_min;
            tmp.tsaccellboard4temperatureinfo.max =
                (float)r_max;
            tmp.tsaccellboard4temperatureinfo.average =
                (float)r_average;
            *size = (size_t)can_bms_byte_size_tsaccellboard4temperatureinfo;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD4TEMPERATUREINFO, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4TEMPERATURE: {
            union CanBmsMessage tmp;
            int offset = 0;
            int consumed = 0;

            /* Multiplexer 'group' */
            uint8_t r_group;
            float r_cell1;
            float r_cell2;
            float r_cell3;
            float r_cell4;
            float r_cell5;
            float r_cell6;
            float r_cell7;
            float r_cell8;
            float r_cell9;
            float r_cell10;
            float r_cell11;
            float r_cell12;
            float r_cell13;
            float r_cell14;
            float r_cell15;
            float r_cell16;
            float r_cell17;
            float r_cell18;
            float r_cell19;
            float r_cell20;
            float r_cell21;
            float r_cell22;
            float r_cell23;
            float r_cell24;
            float r_cell25;
            float r_cell26;
            float r_cell27;
            float r_cell28;
            float r_cell29;
            float r_cell30;
            float r_cell31;
            float r_cell32;
            float r_cell33;
            float r_cell34;
            float r_cell35;
            float r_cell36;
            float r_cell37;
            float r_cell38;
            float r_cell39;
            float r_cell40;
            float r_cell41;
            float r_cell42;
            float r_cell43;
            float r_cell44;
            float r_cell45;
            float r_cell46;
            float r_cell47;
            float r_cell48;

            if (sscanf(s + offset, "%" SCNu8 ",%n", &r_group, &consumed) != 1)
                return 0;
            offset += consumed;

            sscanf(s + offset,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%n",
                   &r_cell1,
                   &r_cell2,
                   &r_cell3,
                   &r_cell4,
                   &r_cell5,
                   &r_cell6,
                   &r_cell7,
                   &r_cell8,
                   &r_cell9,
                   &r_cell10,
                   &r_cell11,
                   &r_cell12,
                   &r_cell13,
                   &r_cell14,
                   &r_cell15,
                   &r_cell16,
                   &r_cell17,
                   &r_cell18,
                   &r_cell19,
                   &r_cell20,
                   &r_cell21,
                   &r_cell22,
                   &r_cell23,
                   &r_cell24,
                   &r_cell25,
                   &r_cell26,
                   &r_cell27,
                   &r_cell28,
                   &r_cell29,
                   &r_cell30,
                   &r_cell31,
                   &r_cell32,
                   &r_cell33,
                   &r_cell34,
                   &r_cell35,
                   &r_cell36,
                   &r_cell37,
                   &r_cell38,
                   &r_cell39,
                   &r_cell40,
                   &r_cell41,
                   &r_cell42,
                   &r_cell43,
                   &r_cell44,
                   &r_cell45,
                   &r_cell46,
                   &r_cell47,
                   &r_cell48,
                   &consumed);
            offset += consumed;

            switch (r_group) {
                case 0: {
                    tmp.tsaccellboard4temperature.group_payload.mux_0.cell1 = (float)r_cell1;
                    tmp.tsaccellboard4temperature.group_payload.mux_0.cell2 = (float)r_cell2;
                    tmp.tsaccellboard4temperature.group_payload.mux_0.cell3 = (float)r_cell3;
                    tmp.tsaccellboard4temperature.group_payload.mux_0.cell4 = (float)r_cell4;
                    tmp.tsaccellboard4temperature.group_payload.mux_0.cell5 = (float)r_cell5;

                    break;
                }
                case 1: {
                    tmp.tsaccellboard4temperature.group_payload.mux_1.cell6 = (float)r_cell6;
                    tmp.tsaccellboard4temperature.group_payload.mux_1.cell7 = (float)r_cell7;
                    tmp.tsaccellboard4temperature.group_payload.mux_1.cell8 = (float)r_cell8;
                    tmp.tsaccellboard4temperature.group_payload.mux_1.cell9 = (float)r_cell9;
                    tmp.tsaccellboard4temperature.group_payload.mux_1.cell10 = (float)r_cell10;

                    break;
                }
                case 2: {
                    tmp.tsaccellboard4temperature.group_payload.mux_2.cell11 = (float)r_cell11;
                    tmp.tsaccellboard4temperature.group_payload.mux_2.cell12 = (float)r_cell12;
                    tmp.tsaccellboard4temperature.group_payload.mux_2.cell13 = (float)r_cell13;
                    tmp.tsaccellboard4temperature.group_payload.mux_2.cell14 = (float)r_cell14;
                    tmp.tsaccellboard4temperature.group_payload.mux_2.cell15 = (float)r_cell15;

                    break;
                }
                case 3: {
                    tmp.tsaccellboard4temperature.group_payload.mux_3.cell16 = (float)r_cell16;
                    tmp.tsaccellboard4temperature.group_payload.mux_3.cell17 = (float)r_cell17;
                    tmp.tsaccellboard4temperature.group_payload.mux_3.cell18 = (float)r_cell18;
                    tmp.tsaccellboard4temperature.group_payload.mux_3.cell19 = (float)r_cell19;
                    tmp.tsaccellboard4temperature.group_payload.mux_3.cell20 = (float)r_cell20;

                    break;
                }
                case 4: {
                    tmp.tsaccellboard4temperature.group_payload.mux_4.cell21 = (float)r_cell21;
                    tmp.tsaccellboard4temperature.group_payload.mux_4.cell22 = (float)r_cell22;
                    tmp.tsaccellboard4temperature.group_payload.mux_4.cell23 = (float)r_cell23;
                    tmp.tsaccellboard4temperature.group_payload.mux_4.cell24 = (float)r_cell24;
                    tmp.tsaccellboard4temperature.group_payload.mux_4.cell25 = (float)r_cell25;

                    break;
                }
                case 5: {
                    tmp.tsaccellboard4temperature.group_payload.mux_5.cell26 = (float)r_cell26;
                    tmp.tsaccellboard4temperature.group_payload.mux_5.cell27 = (float)r_cell27;
                    tmp.tsaccellboard4temperature.group_payload.mux_5.cell28 = (float)r_cell28;
                    tmp.tsaccellboard4temperature.group_payload.mux_5.cell29 = (float)r_cell29;
                    tmp.tsaccellboard4temperature.group_payload.mux_5.cell30 = (float)r_cell30;

                    break;
                }
                case 6: {
                    tmp.tsaccellboard4temperature.group_payload.mux_6.cell31 = (float)r_cell31;
                    tmp.tsaccellboard4temperature.group_payload.mux_6.cell32 = (float)r_cell32;
                    tmp.tsaccellboard4temperature.group_payload.mux_6.cell33 = (float)r_cell33;
                    tmp.tsaccellboard4temperature.group_payload.mux_6.cell34 = (float)r_cell34;
                    tmp.tsaccellboard4temperature.group_payload.mux_6.cell35 = (float)r_cell35;

                    break;
                }
                case 7: {
                    tmp.tsaccellboard4temperature.group_payload.mux_7.cell36 = (float)r_cell36;
                    tmp.tsaccellboard4temperature.group_payload.mux_7.cell37 = (float)r_cell37;
                    tmp.tsaccellboard4temperature.group_payload.mux_7.cell38 = (float)r_cell38;
                    tmp.tsaccellboard4temperature.group_payload.mux_7.cell39 = (float)r_cell39;
                    tmp.tsaccellboard4temperature.group_payload.mux_7.cell40 = (float)r_cell40;

                    break;
                }
                case 8: {
                    tmp.tsaccellboard4temperature.group_payload.mux_8.cell41 = (float)r_cell41;
                    tmp.tsaccellboard4temperature.group_payload.mux_8.cell42 = (float)r_cell42;
                    tmp.tsaccellboard4temperature.group_payload.mux_8.cell43 = (float)r_cell43;
                    tmp.tsaccellboard4temperature.group_payload.mux_8.cell44 = (float)r_cell44;
                    tmp.tsaccellboard4temperature.group_payload.mux_8.cell45 = (float)r_cell45;

                    break;
                }
                case 9: {
                    tmp.tsaccellboard4temperature.group_payload.mux_9.cell46 = (float)r_cell46;
                    tmp.tsaccellboard4temperature.group_payload.mux_9.cell47 = (float)r_cell47;
                    tmp.tsaccellboard4temperature.group_payload.mux_9.cell48 = (float)r_cell48;

                    break;
                }

                default:
                    return 0;
            }

            tmp.tsaccellboard4temperature.group = r_group;

            *size = (size_t)can_bms_byte_size_tsaccellboard4temperature;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD4TEMPERATURE, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4VOLTAGEINFO: {
            union CanBmsMessage tmp;
            float r_total;
            float r_average;
            float r_min;
            float r_max;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_total,
                   &r_average,
                   &r_min,
                   &r_max);

            tmp.tsaccellboard4voltageinfo.total =
                (float)r_total;
            tmp.tsaccellboard4voltageinfo.average =
                (float)r_average;
            tmp.tsaccellboard4voltageinfo.min =
                (float)r_min;
            tmp.tsaccellboard4voltageinfo.max =
                (float)r_max;
            *size = (size_t)can_bms_byte_size_tsaccellboard4voltageinfo;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD4VOLTAGEINFO, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5VERSION: {
            union CanBmsMessage tmp;
            uint16_t r_major;
            uint16_t r_minor;
            uint16_t r_patch;

            sscanf(s,
                   "%" SCNu16 ","
                   "%" SCNu16 ","
                   "%" SCNu16 ",",
                   &r_major,
                   &r_minor,
                   &r_patch);

            tmp.tsaccellboard5version.major =
                (uint16_t)r_major;
            tmp.tsaccellboard5version.minor =
                (uint16_t)r_minor;
            tmp.tsaccellboard5version.patch =
                (uint16_t)r_patch;
            *size = (size_t)can_bms_byte_size_tsaccellboard5version;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD5VERSION, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5VERSIONINFO: {
            union CanBmsMessage tmp;
            uint32_t r_build_time;
            uint32_t r_commit_hash;
            bool r_dirty;

            sscanf(s,
                   "%" SCNu32 ","
                   "%" SCNu32 ","
                   "%" SCNu8 ",",
                   &r_build_time,
                   &r_commit_hash,
                   &r_dirty);

            tmp.tsaccellboard5versioninfo.build_time =
                (uint32_t)r_build_time;
            tmp.tsaccellboard5versioninfo.commit_hash =
                (uint32_t)r_commit_hash;
            tmp.tsaccellboard5versioninfo.dirty =
                (bool)r_dirty;
            *size = (size_t)can_bms_byte_size_tsaccellboard5versioninfo;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD5VERSIONINFO, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5LIBCANVERSION: {
            union CanBmsMessage tmp;
            uint16_t r_major;
            uint16_t r_minor;
            uint16_t r_patch;

            sscanf(s,
                   "%" SCNu16 ","
                   "%" SCNu16 ","
                   "%" SCNu16 ",",
                   &r_major,
                   &r_minor,
                   &r_patch);

            tmp.tsaccellboard5libcanversion.major =
                (uint16_t)r_major;
            tmp.tsaccellboard5libcanversion.minor =
                (uint16_t)r_minor;
            tmp.tsaccellboard5libcanversion.patch =
                (uint16_t)r_patch;
            *size = (size_t)can_bms_byte_size_tsaccellboard5libcanversion;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD5LIBCANVERSION, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5LIBCANVERSIONINFO: {
            union CanBmsMessage tmp;
            uint32_t r_generation_time;
            uint32_t r_commit_hash;
            bool r_dirty;

            sscanf(s,
                   "%" SCNu32 ","
                   "%" SCNu32 ","
                   "%" SCNu8 ",",
                   &r_generation_time,
                   &r_commit_hash,
                   &r_dirty);

            tmp.tsaccellboard5libcanversioninfo.generation_time =
                (uint32_t)r_generation_time;
            tmp.tsaccellboard5libcanversioninfo.commit_hash =
                (uint32_t)r_commit_hash;
            tmp.tsaccellboard5libcanversioninfo.dirty =
                (bool)r_dirty;
            *size = (size_t)can_bms_byte_size_tsaccellboard5libcanversioninfo;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD5LIBCANVERSIONINFO, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5BALANCINGTEMPERATURE: {
            union CanBmsMessage tmp;
            float r_discharge_resistor1;
            float r_discharge_resistor2;
            float r_discharge_resistor3;
            float r_discharge_resistor4;
            float r_discharge_resistor5;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_discharge_resistor1,
                   &r_discharge_resistor2,
                   &r_discharge_resistor3,
                   &r_discharge_resistor4,
                   &r_discharge_resistor5);

            tmp.tsaccellboard5balancingtemperature.discharge_resistor1 =
                (float)r_discharge_resistor1;
            tmp.tsaccellboard5balancingtemperature.discharge_resistor2 =
                (float)r_discharge_resistor2;
            tmp.tsaccellboard5balancingtemperature.discharge_resistor3 =
                (float)r_discharge_resistor3;
            tmp.tsaccellboard5balancingtemperature.discharge_resistor4 =
                (float)r_discharge_resistor4;
            tmp.tsaccellboard5balancingtemperature.discharge_resistor5 =
                (float)r_discharge_resistor5;
            *size = (size_t)can_bms_byte_size_tsaccellboard5balancingtemperature;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD5BALANCINGTEMPERATURE, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5BALANCING: {
            union CanBmsMessage tmp;
            bool r_cell1;
            bool r_cell2;
            bool r_cell3;
            bool r_cell4;
            bool r_cell5;
            bool r_cell6;
            bool r_cell7;
            bool r_cell8;
            bool r_cell9;
            bool r_cell10;
            bool r_cell11;
            bool r_cell12;
            bool r_cell13;
            bool r_cell14;
            bool r_cell15;
            bool r_cell16;
            bool r_cell17;
            bool r_cell18;
            bool r_cell19;
            bool r_cell20;
            bool r_cell21;
            bool r_cell22;
            bool r_cell23;
            bool r_cell24;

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
                   "%" SCNu8 ",",
                   &r_cell1,
                   &r_cell2,
                   &r_cell3,
                   &r_cell4,
                   &r_cell5,
                   &r_cell6,
                   &r_cell7,
                   &r_cell8,
                   &r_cell9,
                   &r_cell10,
                   &r_cell11,
                   &r_cell12,
                   &r_cell13,
                   &r_cell14,
                   &r_cell15,
                   &r_cell16,
                   &r_cell17,
                   &r_cell18,
                   &r_cell19,
                   &r_cell20,
                   &r_cell21,
                   &r_cell22,
                   &r_cell23,
                   &r_cell24);

            tmp.tsaccellboard5balancing.cell1 =
                (bool)r_cell1;
            tmp.tsaccellboard5balancing.cell2 =
                (bool)r_cell2;
            tmp.tsaccellboard5balancing.cell3 =
                (bool)r_cell3;
            tmp.tsaccellboard5balancing.cell4 =
                (bool)r_cell4;
            tmp.tsaccellboard5balancing.cell5 =
                (bool)r_cell5;
            tmp.tsaccellboard5balancing.cell6 =
                (bool)r_cell6;
            tmp.tsaccellboard5balancing.cell7 =
                (bool)r_cell7;
            tmp.tsaccellboard5balancing.cell8 =
                (bool)r_cell8;
            tmp.tsaccellboard5balancing.cell9 =
                (bool)r_cell9;
            tmp.tsaccellboard5balancing.cell10 =
                (bool)r_cell10;
            tmp.tsaccellboard5balancing.cell11 =
                (bool)r_cell11;
            tmp.tsaccellboard5balancing.cell12 =
                (bool)r_cell12;
            tmp.tsaccellboard5balancing.cell13 =
                (bool)r_cell13;
            tmp.tsaccellboard5balancing.cell14 =
                (bool)r_cell14;
            tmp.tsaccellboard5balancing.cell15 =
                (bool)r_cell15;
            tmp.tsaccellboard5balancing.cell16 =
                (bool)r_cell16;
            tmp.tsaccellboard5balancing.cell17 =
                (bool)r_cell17;
            tmp.tsaccellboard5balancing.cell18 =
                (bool)r_cell18;
            tmp.tsaccellboard5balancing.cell19 =
                (bool)r_cell19;
            tmp.tsaccellboard5balancing.cell20 =
                (bool)r_cell20;
            tmp.tsaccellboard5balancing.cell21 =
                (bool)r_cell21;
            tmp.tsaccellboard5balancing.cell22 =
                (bool)r_cell22;
            tmp.tsaccellboard5balancing.cell23 =
                (bool)r_cell23;
            tmp.tsaccellboard5balancing.cell24 =
                (bool)r_cell24;
            *size = (size_t)can_bms_byte_size_tsaccellboard5balancing;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD5BALANCING, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5ERROR: {
            union CanBmsMessage tmp;
            bool r_post;
            bool r_cell_undervoltage;
            bool r_cell_overvoltage;
            bool r_cell_undertemperature;
            bool r_cell_overtemperature;
            bool r_discharge_resistor_undertemperature;
            bool r_discharge_resistor_overtemperature;
            bool r_can_communication;
            bool r_flash;
            bool r_bms_monitor_communication;
            bool r_open_wire1;
            bool r_open_wire2;
            bool r_open_wire3;
            bool r_open_wire4;
            bool r_open_wire5;
            bool r_open_wire6;
            bool r_open_wire7;
            bool r_open_wire8;
            bool r_open_wire9;
            bool r_open_wire10;
            bool r_open_wire11;
            bool r_open_wire12;
            bool r_open_wire13;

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
                   "%" SCNu8 ",",
                   &r_post,
                   &r_cell_undervoltage,
                   &r_cell_overvoltage,
                   &r_cell_undertemperature,
                   &r_cell_overtemperature,
                   &r_discharge_resistor_undertemperature,
                   &r_discharge_resistor_overtemperature,
                   &r_can_communication,
                   &r_flash,
                   &r_bms_monitor_communication,
                   &r_open_wire1,
                   &r_open_wire2,
                   &r_open_wire3,
                   &r_open_wire4,
                   &r_open_wire5,
                   &r_open_wire6,
                   &r_open_wire7,
                   &r_open_wire8,
                   &r_open_wire9,
                   &r_open_wire10,
                   &r_open_wire11,
                   &r_open_wire12,
                   &r_open_wire13);

            tmp.tsaccellboard5error.post =
                (bool)r_post;
            tmp.tsaccellboard5error.cell_undervoltage =
                (bool)r_cell_undervoltage;
            tmp.tsaccellboard5error.cell_overvoltage =
                (bool)r_cell_overvoltage;
            tmp.tsaccellboard5error.cell_undertemperature =
                (bool)r_cell_undertemperature;
            tmp.tsaccellboard5error.cell_overtemperature =
                (bool)r_cell_overtemperature;
            tmp.tsaccellboard5error.discharge_resistor_undertemperature =
                (bool)r_discharge_resistor_undertemperature;
            tmp.tsaccellboard5error.discharge_resistor_overtemperature =
                (bool)r_discharge_resistor_overtemperature;
            tmp.tsaccellboard5error.can_communication =
                (bool)r_can_communication;
            tmp.tsaccellboard5error.flash =
                (bool)r_flash;
            tmp.tsaccellboard5error.bms_monitor_communication =
                (bool)r_bms_monitor_communication;
            tmp.tsaccellboard5error.open_wire1 =
                (bool)r_open_wire1;
            tmp.tsaccellboard5error.open_wire2 =
                (bool)r_open_wire2;
            tmp.tsaccellboard5error.open_wire3 =
                (bool)r_open_wire3;
            tmp.tsaccellboard5error.open_wire4 =
                (bool)r_open_wire4;
            tmp.tsaccellboard5error.open_wire5 =
                (bool)r_open_wire5;
            tmp.tsaccellboard5error.open_wire6 =
                (bool)r_open_wire6;
            tmp.tsaccellboard5error.open_wire7 =
                (bool)r_open_wire7;
            tmp.tsaccellboard5error.open_wire8 =
                (bool)r_open_wire8;
            tmp.tsaccellboard5error.open_wire9 =
                (bool)r_open_wire9;
            tmp.tsaccellboard5error.open_wire10 =
                (bool)r_open_wire10;
            tmp.tsaccellboard5error.open_wire11 =
                (bool)r_open_wire11;
            tmp.tsaccellboard5error.open_wire12 =
                (bool)r_open_wire12;
            tmp.tsaccellboard5error.open_wire13 =
                (bool)r_open_wire13;
            *size = (size_t)can_bms_byte_size_tsaccellboard5error;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD5ERROR, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5FSM: {
            union CanBmsMessage tmp;
            uint8_t r_status;

            sscanf(s,
                   "%" SCNu8 ",",
                   &r_status);

            tmp.tsaccellboard5fsm.status =
                (enum CanBmsTsacCellboardStatus)r_status;
            *size = (size_t)can_bms_byte_size_tsaccellboard5fsm;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD5FSM, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5VOLTAGE: {
            union CanBmsMessage tmp;
            int offset = 0;
            int consumed = 0;

            /* Multiplexer 'group' */
            uint8_t r_group;
            float r_cell1;
            float r_cell2;
            float r_cell3;
            float r_cell4;
            float r_cell5;
            float r_cell6;
            float r_cell7;
            float r_cell8;
            float r_cell9;
            float r_cell10;
            float r_cell11;
            float r_cell12;
            float r_cell13;
            float r_cell14;
            float r_cell15;
            float r_cell16;
            float r_cell17;
            float r_cell18;
            float r_cell19;
            float r_cell20;
            float r_cell21;
            float r_cell22;
            float r_cell23;
            float r_cell24;

            if (sscanf(s + offset, "%" SCNu8 ",%n", &r_group, &consumed) != 1)
                return 0;
            offset += consumed;

            sscanf(s + offset,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%n",
                   &r_cell1,
                   &r_cell2,
                   &r_cell3,
                   &r_cell4,
                   &r_cell5,
                   &r_cell6,
                   &r_cell7,
                   &r_cell8,
                   &r_cell9,
                   &r_cell10,
                   &r_cell11,
                   &r_cell12,
                   &r_cell13,
                   &r_cell14,
                   &r_cell15,
                   &r_cell16,
                   &r_cell17,
                   &r_cell18,
                   &r_cell19,
                   &r_cell20,
                   &r_cell21,
                   &r_cell22,
                   &r_cell23,
                   &r_cell24,
                   &consumed);
            offset += consumed;

            switch (r_group) {
                case 0: {
                    tmp.tsaccellboard5voltage.group_payload.mux_0.cell1 = (float)r_cell1;
                    tmp.tsaccellboard5voltage.group_payload.mux_0.cell2 = (float)r_cell2;
                    tmp.tsaccellboard5voltage.group_payload.mux_0.cell3 = (float)r_cell3;
                    tmp.tsaccellboard5voltage.group_payload.mux_0.cell4 = (float)r_cell4;
                    tmp.tsaccellboard5voltage.group_payload.mux_0.cell5 = (float)r_cell5;
                    tmp.tsaccellboard5voltage.group_payload.mux_0.cell6 = (float)r_cell6;

                    break;
                }
                case 1: {
                    tmp.tsaccellboard5voltage.group_payload.mux_1.cell7 = (float)r_cell7;
                    tmp.tsaccellboard5voltage.group_payload.mux_1.cell8 = (float)r_cell8;
                    tmp.tsaccellboard5voltage.group_payload.mux_1.cell9 = (float)r_cell9;
                    tmp.tsaccellboard5voltage.group_payload.mux_1.cell10 = (float)r_cell10;
                    tmp.tsaccellboard5voltage.group_payload.mux_1.cell11 = (float)r_cell11;
                    tmp.tsaccellboard5voltage.group_payload.mux_1.cell12 = (float)r_cell12;

                    break;
                }
                case 2: {
                    tmp.tsaccellboard5voltage.group_payload.mux_2.cell13 = (float)r_cell13;
                    tmp.tsaccellboard5voltage.group_payload.mux_2.cell14 = (float)r_cell14;
                    tmp.tsaccellboard5voltage.group_payload.mux_2.cell15 = (float)r_cell15;
                    tmp.tsaccellboard5voltage.group_payload.mux_2.cell16 = (float)r_cell16;
                    tmp.tsaccellboard5voltage.group_payload.mux_2.cell17 = (float)r_cell17;
                    tmp.tsaccellboard5voltage.group_payload.mux_2.cell18 = (float)r_cell18;

                    break;
                }
                case 3: {
                    tmp.tsaccellboard5voltage.group_payload.mux_3.cell19 = (float)r_cell19;
                    tmp.tsaccellboard5voltage.group_payload.mux_3.cell20 = (float)r_cell20;
                    tmp.tsaccellboard5voltage.group_payload.mux_3.cell21 = (float)r_cell21;
                    tmp.tsaccellboard5voltage.group_payload.mux_3.cell22 = (float)r_cell22;
                    tmp.tsaccellboard5voltage.group_payload.mux_3.cell23 = (float)r_cell23;
                    tmp.tsaccellboard5voltage.group_payload.mux_3.cell24 = (float)r_cell24;

                    break;
                }

                default:
                    return 0;
            }

            tmp.tsaccellboard5voltage.group = r_group;

            *size = (size_t)can_bms_byte_size_tsaccellboard5voltage;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD5VOLTAGE, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5TEMPERATUREINFO: {
            union CanBmsMessage tmp;
            float r_min;
            float r_max;
            float r_average;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_min,
                   &r_max,
                   &r_average);

            tmp.tsaccellboard5temperatureinfo.min =
                (float)r_min;
            tmp.tsaccellboard5temperatureinfo.max =
                (float)r_max;
            tmp.tsaccellboard5temperatureinfo.average =
                (float)r_average;
            *size = (size_t)can_bms_byte_size_tsaccellboard5temperatureinfo;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD5TEMPERATUREINFO, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5TEMPERATURE: {
            union CanBmsMessage tmp;
            int offset = 0;
            int consumed = 0;

            /* Multiplexer 'group' */
            uint8_t r_group;
            float r_cell1;
            float r_cell2;
            float r_cell3;
            float r_cell4;
            float r_cell5;
            float r_cell6;
            float r_cell7;
            float r_cell8;
            float r_cell9;
            float r_cell10;
            float r_cell11;
            float r_cell12;
            float r_cell13;
            float r_cell14;
            float r_cell15;
            float r_cell16;
            float r_cell17;
            float r_cell18;
            float r_cell19;
            float r_cell20;
            float r_cell21;
            float r_cell22;
            float r_cell23;
            float r_cell24;
            float r_cell25;
            float r_cell26;
            float r_cell27;
            float r_cell28;
            float r_cell29;
            float r_cell30;
            float r_cell31;
            float r_cell32;
            float r_cell33;
            float r_cell34;
            float r_cell35;
            float r_cell36;
            float r_cell37;
            float r_cell38;
            float r_cell39;
            float r_cell40;
            float r_cell41;
            float r_cell42;
            float r_cell43;
            float r_cell44;
            float r_cell45;
            float r_cell46;
            float r_cell47;
            float r_cell48;

            if (sscanf(s + offset, "%" SCNu8 ",%n", &r_group, &consumed) != 1)
                return 0;
            offset += consumed;

            sscanf(s + offset,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%n",
                   &r_cell1,
                   &r_cell2,
                   &r_cell3,
                   &r_cell4,
                   &r_cell5,
                   &r_cell6,
                   &r_cell7,
                   &r_cell8,
                   &r_cell9,
                   &r_cell10,
                   &r_cell11,
                   &r_cell12,
                   &r_cell13,
                   &r_cell14,
                   &r_cell15,
                   &r_cell16,
                   &r_cell17,
                   &r_cell18,
                   &r_cell19,
                   &r_cell20,
                   &r_cell21,
                   &r_cell22,
                   &r_cell23,
                   &r_cell24,
                   &r_cell25,
                   &r_cell26,
                   &r_cell27,
                   &r_cell28,
                   &r_cell29,
                   &r_cell30,
                   &r_cell31,
                   &r_cell32,
                   &r_cell33,
                   &r_cell34,
                   &r_cell35,
                   &r_cell36,
                   &r_cell37,
                   &r_cell38,
                   &r_cell39,
                   &r_cell40,
                   &r_cell41,
                   &r_cell42,
                   &r_cell43,
                   &r_cell44,
                   &r_cell45,
                   &r_cell46,
                   &r_cell47,
                   &r_cell48,
                   &consumed);
            offset += consumed;

            switch (r_group) {
                case 0: {
                    tmp.tsaccellboard5temperature.group_payload.mux_0.cell1 = (float)r_cell1;
                    tmp.tsaccellboard5temperature.group_payload.mux_0.cell2 = (float)r_cell2;
                    tmp.tsaccellboard5temperature.group_payload.mux_0.cell3 = (float)r_cell3;
                    tmp.tsaccellboard5temperature.group_payload.mux_0.cell4 = (float)r_cell4;
                    tmp.tsaccellboard5temperature.group_payload.mux_0.cell5 = (float)r_cell5;

                    break;
                }
                case 1: {
                    tmp.tsaccellboard5temperature.group_payload.mux_1.cell6 = (float)r_cell6;
                    tmp.tsaccellboard5temperature.group_payload.mux_1.cell7 = (float)r_cell7;
                    tmp.tsaccellboard5temperature.group_payload.mux_1.cell8 = (float)r_cell8;
                    tmp.tsaccellboard5temperature.group_payload.mux_1.cell9 = (float)r_cell9;
                    tmp.tsaccellboard5temperature.group_payload.mux_1.cell10 = (float)r_cell10;

                    break;
                }
                case 2: {
                    tmp.tsaccellboard5temperature.group_payload.mux_2.cell11 = (float)r_cell11;
                    tmp.tsaccellboard5temperature.group_payload.mux_2.cell12 = (float)r_cell12;
                    tmp.tsaccellboard5temperature.group_payload.mux_2.cell13 = (float)r_cell13;
                    tmp.tsaccellboard5temperature.group_payload.mux_2.cell14 = (float)r_cell14;
                    tmp.tsaccellboard5temperature.group_payload.mux_2.cell15 = (float)r_cell15;

                    break;
                }
                case 3: {
                    tmp.tsaccellboard5temperature.group_payload.mux_3.cell16 = (float)r_cell16;
                    tmp.tsaccellboard5temperature.group_payload.mux_3.cell17 = (float)r_cell17;
                    tmp.tsaccellboard5temperature.group_payload.mux_3.cell18 = (float)r_cell18;
                    tmp.tsaccellboard5temperature.group_payload.mux_3.cell19 = (float)r_cell19;
                    tmp.tsaccellboard5temperature.group_payload.mux_3.cell20 = (float)r_cell20;

                    break;
                }
                case 4: {
                    tmp.tsaccellboard5temperature.group_payload.mux_4.cell21 = (float)r_cell21;
                    tmp.tsaccellboard5temperature.group_payload.mux_4.cell22 = (float)r_cell22;
                    tmp.tsaccellboard5temperature.group_payload.mux_4.cell23 = (float)r_cell23;
                    tmp.tsaccellboard5temperature.group_payload.mux_4.cell24 = (float)r_cell24;
                    tmp.tsaccellboard5temperature.group_payload.mux_4.cell25 = (float)r_cell25;

                    break;
                }
                case 5: {
                    tmp.tsaccellboard5temperature.group_payload.mux_5.cell26 = (float)r_cell26;
                    tmp.tsaccellboard5temperature.group_payload.mux_5.cell27 = (float)r_cell27;
                    tmp.tsaccellboard5temperature.group_payload.mux_5.cell28 = (float)r_cell28;
                    tmp.tsaccellboard5temperature.group_payload.mux_5.cell29 = (float)r_cell29;
                    tmp.tsaccellboard5temperature.group_payload.mux_5.cell30 = (float)r_cell30;

                    break;
                }
                case 6: {
                    tmp.tsaccellboard5temperature.group_payload.mux_6.cell31 = (float)r_cell31;
                    tmp.tsaccellboard5temperature.group_payload.mux_6.cell32 = (float)r_cell32;
                    tmp.tsaccellboard5temperature.group_payload.mux_6.cell33 = (float)r_cell33;
                    tmp.tsaccellboard5temperature.group_payload.mux_6.cell34 = (float)r_cell34;
                    tmp.tsaccellboard5temperature.group_payload.mux_6.cell35 = (float)r_cell35;

                    break;
                }
                case 7: {
                    tmp.tsaccellboard5temperature.group_payload.mux_7.cell36 = (float)r_cell36;
                    tmp.tsaccellboard5temperature.group_payload.mux_7.cell37 = (float)r_cell37;
                    tmp.tsaccellboard5temperature.group_payload.mux_7.cell38 = (float)r_cell38;
                    tmp.tsaccellboard5temperature.group_payload.mux_7.cell39 = (float)r_cell39;
                    tmp.tsaccellboard5temperature.group_payload.mux_7.cell40 = (float)r_cell40;

                    break;
                }
                case 8: {
                    tmp.tsaccellboard5temperature.group_payload.mux_8.cell41 = (float)r_cell41;
                    tmp.tsaccellboard5temperature.group_payload.mux_8.cell42 = (float)r_cell42;
                    tmp.tsaccellboard5temperature.group_payload.mux_8.cell43 = (float)r_cell43;
                    tmp.tsaccellboard5temperature.group_payload.mux_8.cell44 = (float)r_cell44;
                    tmp.tsaccellboard5temperature.group_payload.mux_8.cell45 = (float)r_cell45;

                    break;
                }
                case 9: {
                    tmp.tsaccellboard5temperature.group_payload.mux_9.cell46 = (float)r_cell46;
                    tmp.tsaccellboard5temperature.group_payload.mux_9.cell47 = (float)r_cell47;
                    tmp.tsaccellboard5temperature.group_payload.mux_9.cell48 = (float)r_cell48;

                    break;
                }

                default:
                    return 0;
            }

            tmp.tsaccellboard5temperature.group = r_group;

            *size = (size_t)can_bms_byte_size_tsaccellboard5temperature;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD5TEMPERATURE, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5VOLTAGEINFO: {
            union CanBmsMessage tmp;
            float r_total;
            float r_average;
            float r_min;
            float r_max;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_total,
                   &r_average,
                   &r_min,
                   &r_max);

            tmp.tsaccellboard5voltageinfo.total =
                (float)r_total;
            tmp.tsaccellboard5voltageinfo.average =
                (float)r_average;
            tmp.tsaccellboard5voltageinfo.min =
                (float)r_min;
            tmp.tsaccellboard5voltageinfo.max =
                (float)r_max;
            *size = (size_t)can_bms_byte_size_tsaccellboard5voltageinfo;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD5VOLTAGEINFO, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6VERSION: {
            union CanBmsMessage tmp;
            uint16_t r_major;
            uint16_t r_minor;
            uint16_t r_patch;

            sscanf(s,
                   "%" SCNu16 ","
                   "%" SCNu16 ","
                   "%" SCNu16 ",",
                   &r_major,
                   &r_minor,
                   &r_patch);

            tmp.tsaccellboard6version.major =
                (uint16_t)r_major;
            tmp.tsaccellboard6version.minor =
                (uint16_t)r_minor;
            tmp.tsaccellboard6version.patch =
                (uint16_t)r_patch;
            *size = (size_t)can_bms_byte_size_tsaccellboard6version;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD6VERSION, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6VERSIONINFO: {
            union CanBmsMessage tmp;
            uint32_t r_build_time;
            uint32_t r_commit_hash;
            bool r_dirty;

            sscanf(s,
                   "%" SCNu32 ","
                   "%" SCNu32 ","
                   "%" SCNu8 ",",
                   &r_build_time,
                   &r_commit_hash,
                   &r_dirty);

            tmp.tsaccellboard6versioninfo.build_time =
                (uint32_t)r_build_time;
            tmp.tsaccellboard6versioninfo.commit_hash =
                (uint32_t)r_commit_hash;
            tmp.tsaccellboard6versioninfo.dirty =
                (bool)r_dirty;
            *size = (size_t)can_bms_byte_size_tsaccellboard6versioninfo;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD6VERSIONINFO, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6LIBCANVERSION: {
            union CanBmsMessage tmp;
            uint16_t r_major;
            uint16_t r_minor;
            uint16_t r_patch;

            sscanf(s,
                   "%" SCNu16 ","
                   "%" SCNu16 ","
                   "%" SCNu16 ",",
                   &r_major,
                   &r_minor,
                   &r_patch);

            tmp.tsaccellboard6libcanversion.major =
                (uint16_t)r_major;
            tmp.tsaccellboard6libcanversion.minor =
                (uint16_t)r_minor;
            tmp.tsaccellboard6libcanversion.patch =
                (uint16_t)r_patch;
            *size = (size_t)can_bms_byte_size_tsaccellboard6libcanversion;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD6LIBCANVERSION, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6LIBCANVERSIONINFO: {
            union CanBmsMessage tmp;
            uint32_t r_generation_time;
            uint32_t r_commit_hash;
            bool r_dirty;

            sscanf(s,
                   "%" SCNu32 ","
                   "%" SCNu32 ","
                   "%" SCNu8 ",",
                   &r_generation_time,
                   &r_commit_hash,
                   &r_dirty);

            tmp.tsaccellboard6libcanversioninfo.generation_time =
                (uint32_t)r_generation_time;
            tmp.tsaccellboard6libcanversioninfo.commit_hash =
                (uint32_t)r_commit_hash;
            tmp.tsaccellboard6libcanversioninfo.dirty =
                (bool)r_dirty;
            *size = (size_t)can_bms_byte_size_tsaccellboard6libcanversioninfo;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD6LIBCANVERSIONINFO, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6BALANCINGTEMPERATURE: {
            union CanBmsMessage tmp;
            float r_discharge_resistor1;
            float r_discharge_resistor2;
            float r_discharge_resistor3;
            float r_discharge_resistor4;
            float r_discharge_resistor5;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_discharge_resistor1,
                   &r_discharge_resistor2,
                   &r_discharge_resistor3,
                   &r_discharge_resistor4,
                   &r_discharge_resistor5);

            tmp.tsaccellboard6balancingtemperature.discharge_resistor1 =
                (float)r_discharge_resistor1;
            tmp.tsaccellboard6balancingtemperature.discharge_resistor2 =
                (float)r_discharge_resistor2;
            tmp.tsaccellboard6balancingtemperature.discharge_resistor3 =
                (float)r_discharge_resistor3;
            tmp.tsaccellboard6balancingtemperature.discharge_resistor4 =
                (float)r_discharge_resistor4;
            tmp.tsaccellboard6balancingtemperature.discharge_resistor5 =
                (float)r_discharge_resistor5;
            *size = (size_t)can_bms_byte_size_tsaccellboard6balancingtemperature;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD6BALANCINGTEMPERATURE, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6BALANCING: {
            union CanBmsMessage tmp;
            bool r_cell1;
            bool r_cell2;
            bool r_cell3;
            bool r_cell4;
            bool r_cell5;
            bool r_cell6;
            bool r_cell7;
            bool r_cell8;
            bool r_cell9;
            bool r_cell10;
            bool r_cell11;
            bool r_cell12;
            bool r_cell13;
            bool r_cell14;
            bool r_cell15;
            bool r_cell16;
            bool r_cell17;
            bool r_cell18;
            bool r_cell19;
            bool r_cell20;
            bool r_cell21;
            bool r_cell22;
            bool r_cell23;
            bool r_cell24;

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
                   "%" SCNu8 ",",
                   &r_cell1,
                   &r_cell2,
                   &r_cell3,
                   &r_cell4,
                   &r_cell5,
                   &r_cell6,
                   &r_cell7,
                   &r_cell8,
                   &r_cell9,
                   &r_cell10,
                   &r_cell11,
                   &r_cell12,
                   &r_cell13,
                   &r_cell14,
                   &r_cell15,
                   &r_cell16,
                   &r_cell17,
                   &r_cell18,
                   &r_cell19,
                   &r_cell20,
                   &r_cell21,
                   &r_cell22,
                   &r_cell23,
                   &r_cell24);

            tmp.tsaccellboard6balancing.cell1 =
                (bool)r_cell1;
            tmp.tsaccellboard6balancing.cell2 =
                (bool)r_cell2;
            tmp.tsaccellboard6balancing.cell3 =
                (bool)r_cell3;
            tmp.tsaccellboard6balancing.cell4 =
                (bool)r_cell4;
            tmp.tsaccellboard6balancing.cell5 =
                (bool)r_cell5;
            tmp.tsaccellboard6balancing.cell6 =
                (bool)r_cell6;
            tmp.tsaccellboard6balancing.cell7 =
                (bool)r_cell7;
            tmp.tsaccellboard6balancing.cell8 =
                (bool)r_cell8;
            tmp.tsaccellboard6balancing.cell9 =
                (bool)r_cell9;
            tmp.tsaccellboard6balancing.cell10 =
                (bool)r_cell10;
            tmp.tsaccellboard6balancing.cell11 =
                (bool)r_cell11;
            tmp.tsaccellboard6balancing.cell12 =
                (bool)r_cell12;
            tmp.tsaccellboard6balancing.cell13 =
                (bool)r_cell13;
            tmp.tsaccellboard6balancing.cell14 =
                (bool)r_cell14;
            tmp.tsaccellboard6balancing.cell15 =
                (bool)r_cell15;
            tmp.tsaccellboard6balancing.cell16 =
                (bool)r_cell16;
            tmp.tsaccellboard6balancing.cell17 =
                (bool)r_cell17;
            tmp.tsaccellboard6balancing.cell18 =
                (bool)r_cell18;
            tmp.tsaccellboard6balancing.cell19 =
                (bool)r_cell19;
            tmp.tsaccellboard6balancing.cell20 =
                (bool)r_cell20;
            tmp.tsaccellboard6balancing.cell21 =
                (bool)r_cell21;
            tmp.tsaccellboard6balancing.cell22 =
                (bool)r_cell22;
            tmp.tsaccellboard6balancing.cell23 =
                (bool)r_cell23;
            tmp.tsaccellboard6balancing.cell24 =
                (bool)r_cell24;
            *size = (size_t)can_bms_byte_size_tsaccellboard6balancing;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD6BALANCING, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6ERROR: {
            union CanBmsMessage tmp;
            bool r_post;
            bool r_cell_undervoltage;
            bool r_cell_overvoltage;
            bool r_cell_undertemperature;
            bool r_cell_overtemperature;
            bool r_discharge_resistor_undertemperature;
            bool r_discharge_resistor_overtemperature;
            bool r_can_communication;
            bool r_flash;
            bool r_bms_monitor_communication;
            bool r_open_wire1;
            bool r_open_wire2;
            bool r_open_wire3;
            bool r_open_wire4;
            bool r_open_wire5;
            bool r_open_wire6;
            bool r_open_wire7;
            bool r_open_wire8;
            bool r_open_wire9;
            bool r_open_wire10;
            bool r_open_wire11;
            bool r_open_wire12;
            bool r_open_wire13;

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
                   "%" SCNu8 ",",
                   &r_post,
                   &r_cell_undervoltage,
                   &r_cell_overvoltage,
                   &r_cell_undertemperature,
                   &r_cell_overtemperature,
                   &r_discharge_resistor_undertemperature,
                   &r_discharge_resistor_overtemperature,
                   &r_can_communication,
                   &r_flash,
                   &r_bms_monitor_communication,
                   &r_open_wire1,
                   &r_open_wire2,
                   &r_open_wire3,
                   &r_open_wire4,
                   &r_open_wire5,
                   &r_open_wire6,
                   &r_open_wire7,
                   &r_open_wire8,
                   &r_open_wire9,
                   &r_open_wire10,
                   &r_open_wire11,
                   &r_open_wire12,
                   &r_open_wire13);

            tmp.tsaccellboard6error.post =
                (bool)r_post;
            tmp.tsaccellboard6error.cell_undervoltage =
                (bool)r_cell_undervoltage;
            tmp.tsaccellboard6error.cell_overvoltage =
                (bool)r_cell_overvoltage;
            tmp.tsaccellboard6error.cell_undertemperature =
                (bool)r_cell_undertemperature;
            tmp.tsaccellboard6error.cell_overtemperature =
                (bool)r_cell_overtemperature;
            tmp.tsaccellboard6error.discharge_resistor_undertemperature =
                (bool)r_discharge_resistor_undertemperature;
            tmp.tsaccellboard6error.discharge_resistor_overtemperature =
                (bool)r_discharge_resistor_overtemperature;
            tmp.tsaccellboard6error.can_communication =
                (bool)r_can_communication;
            tmp.tsaccellboard6error.flash =
                (bool)r_flash;
            tmp.tsaccellboard6error.bms_monitor_communication =
                (bool)r_bms_monitor_communication;
            tmp.tsaccellboard6error.open_wire1 =
                (bool)r_open_wire1;
            tmp.tsaccellboard6error.open_wire2 =
                (bool)r_open_wire2;
            tmp.tsaccellboard6error.open_wire3 =
                (bool)r_open_wire3;
            tmp.tsaccellboard6error.open_wire4 =
                (bool)r_open_wire4;
            tmp.tsaccellboard6error.open_wire5 =
                (bool)r_open_wire5;
            tmp.tsaccellboard6error.open_wire6 =
                (bool)r_open_wire6;
            tmp.tsaccellboard6error.open_wire7 =
                (bool)r_open_wire7;
            tmp.tsaccellboard6error.open_wire8 =
                (bool)r_open_wire8;
            tmp.tsaccellboard6error.open_wire9 =
                (bool)r_open_wire9;
            tmp.tsaccellboard6error.open_wire10 =
                (bool)r_open_wire10;
            tmp.tsaccellboard6error.open_wire11 =
                (bool)r_open_wire11;
            tmp.tsaccellboard6error.open_wire12 =
                (bool)r_open_wire12;
            tmp.tsaccellboard6error.open_wire13 =
                (bool)r_open_wire13;
            *size = (size_t)can_bms_byte_size_tsaccellboard6error;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD6ERROR, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6FSM: {
            union CanBmsMessage tmp;
            uint8_t r_status;

            sscanf(s,
                   "%" SCNu8 ",",
                   &r_status);

            tmp.tsaccellboard6fsm.status =
                (enum CanBmsTsacCellboardStatus)r_status;
            *size = (size_t)can_bms_byte_size_tsaccellboard6fsm;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD6FSM, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6VOLTAGE: {
            union CanBmsMessage tmp;
            int offset = 0;
            int consumed = 0;

            /* Multiplexer 'group' */
            uint8_t r_group;
            float r_cell1;
            float r_cell2;
            float r_cell3;
            float r_cell4;
            float r_cell5;
            float r_cell6;
            float r_cell7;
            float r_cell8;
            float r_cell9;
            float r_cell10;
            float r_cell11;
            float r_cell12;
            float r_cell13;
            float r_cell14;
            float r_cell15;
            float r_cell16;
            float r_cell17;
            float r_cell18;
            float r_cell19;
            float r_cell20;
            float r_cell21;
            float r_cell22;
            float r_cell23;
            float r_cell24;

            if (sscanf(s + offset, "%" SCNu8 ",%n", &r_group, &consumed) != 1)
                return 0;
            offset += consumed;

            sscanf(s + offset,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%n",
                   &r_cell1,
                   &r_cell2,
                   &r_cell3,
                   &r_cell4,
                   &r_cell5,
                   &r_cell6,
                   &r_cell7,
                   &r_cell8,
                   &r_cell9,
                   &r_cell10,
                   &r_cell11,
                   &r_cell12,
                   &r_cell13,
                   &r_cell14,
                   &r_cell15,
                   &r_cell16,
                   &r_cell17,
                   &r_cell18,
                   &r_cell19,
                   &r_cell20,
                   &r_cell21,
                   &r_cell22,
                   &r_cell23,
                   &r_cell24,
                   &consumed);
            offset += consumed;

            switch (r_group) {
                case 0: {
                    tmp.tsaccellboard6voltage.group_payload.mux_0.cell1 = (float)r_cell1;
                    tmp.tsaccellboard6voltage.group_payload.mux_0.cell2 = (float)r_cell2;
                    tmp.tsaccellboard6voltage.group_payload.mux_0.cell3 = (float)r_cell3;
                    tmp.tsaccellboard6voltage.group_payload.mux_0.cell4 = (float)r_cell4;
                    tmp.tsaccellboard6voltage.group_payload.mux_0.cell5 = (float)r_cell5;
                    tmp.tsaccellboard6voltage.group_payload.mux_0.cell6 = (float)r_cell6;

                    break;
                }
                case 1: {
                    tmp.tsaccellboard6voltage.group_payload.mux_1.cell7 = (float)r_cell7;
                    tmp.tsaccellboard6voltage.group_payload.mux_1.cell8 = (float)r_cell8;
                    tmp.tsaccellboard6voltage.group_payload.mux_1.cell9 = (float)r_cell9;
                    tmp.tsaccellboard6voltage.group_payload.mux_1.cell10 = (float)r_cell10;
                    tmp.tsaccellboard6voltage.group_payload.mux_1.cell11 = (float)r_cell11;
                    tmp.tsaccellboard6voltage.group_payload.mux_1.cell12 = (float)r_cell12;

                    break;
                }
                case 2: {
                    tmp.tsaccellboard6voltage.group_payload.mux_2.cell13 = (float)r_cell13;
                    tmp.tsaccellboard6voltage.group_payload.mux_2.cell14 = (float)r_cell14;
                    tmp.tsaccellboard6voltage.group_payload.mux_2.cell15 = (float)r_cell15;
                    tmp.tsaccellboard6voltage.group_payload.mux_2.cell16 = (float)r_cell16;
                    tmp.tsaccellboard6voltage.group_payload.mux_2.cell17 = (float)r_cell17;
                    tmp.tsaccellboard6voltage.group_payload.mux_2.cell18 = (float)r_cell18;

                    break;
                }
                case 3: {
                    tmp.tsaccellboard6voltage.group_payload.mux_3.cell19 = (float)r_cell19;
                    tmp.tsaccellboard6voltage.group_payload.mux_3.cell20 = (float)r_cell20;
                    tmp.tsaccellboard6voltage.group_payload.mux_3.cell21 = (float)r_cell21;
                    tmp.tsaccellboard6voltage.group_payload.mux_3.cell22 = (float)r_cell22;
                    tmp.tsaccellboard6voltage.group_payload.mux_3.cell23 = (float)r_cell23;
                    tmp.tsaccellboard6voltage.group_payload.mux_3.cell24 = (float)r_cell24;

                    break;
                }

                default:
                    return 0;
            }

            tmp.tsaccellboard6voltage.group = r_group;

            *size = (size_t)can_bms_byte_size_tsaccellboard6voltage;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD6VOLTAGE, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6TEMPERATUREINFO: {
            union CanBmsMessage tmp;
            float r_min;
            float r_max;
            float r_average;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_min,
                   &r_max,
                   &r_average);

            tmp.tsaccellboard6temperatureinfo.min =
                (float)r_min;
            tmp.tsaccellboard6temperatureinfo.max =
                (float)r_max;
            tmp.tsaccellboard6temperatureinfo.average =
                (float)r_average;
            *size = (size_t)can_bms_byte_size_tsaccellboard6temperatureinfo;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD6TEMPERATUREINFO, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6TEMPERATURE: {
            union CanBmsMessage tmp;
            int offset = 0;
            int consumed = 0;

            /* Multiplexer 'group' */
            uint8_t r_group;
            float r_cell1;
            float r_cell2;
            float r_cell3;
            float r_cell4;
            float r_cell5;
            float r_cell6;
            float r_cell7;
            float r_cell8;
            float r_cell9;
            float r_cell10;
            float r_cell11;
            float r_cell12;
            float r_cell13;
            float r_cell14;
            float r_cell15;
            float r_cell16;
            float r_cell17;
            float r_cell18;
            float r_cell19;
            float r_cell20;
            float r_cell21;
            float r_cell22;
            float r_cell23;
            float r_cell24;
            float r_cell25;
            float r_cell26;
            float r_cell27;
            float r_cell28;
            float r_cell29;
            float r_cell30;
            float r_cell31;
            float r_cell32;
            float r_cell33;
            float r_cell34;
            float r_cell35;
            float r_cell36;
            float r_cell37;
            float r_cell38;
            float r_cell39;
            float r_cell40;
            float r_cell41;
            float r_cell42;
            float r_cell43;
            float r_cell44;
            float r_cell45;
            float r_cell46;
            float r_cell47;
            float r_cell48;

            if (sscanf(s + offset, "%" SCNu8 ",%n", &r_group, &consumed) != 1)
                return 0;
            offset += consumed;

            sscanf(s + offset,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%n",
                   &r_cell1,
                   &r_cell2,
                   &r_cell3,
                   &r_cell4,
                   &r_cell5,
                   &r_cell6,
                   &r_cell7,
                   &r_cell8,
                   &r_cell9,
                   &r_cell10,
                   &r_cell11,
                   &r_cell12,
                   &r_cell13,
                   &r_cell14,
                   &r_cell15,
                   &r_cell16,
                   &r_cell17,
                   &r_cell18,
                   &r_cell19,
                   &r_cell20,
                   &r_cell21,
                   &r_cell22,
                   &r_cell23,
                   &r_cell24,
                   &r_cell25,
                   &r_cell26,
                   &r_cell27,
                   &r_cell28,
                   &r_cell29,
                   &r_cell30,
                   &r_cell31,
                   &r_cell32,
                   &r_cell33,
                   &r_cell34,
                   &r_cell35,
                   &r_cell36,
                   &r_cell37,
                   &r_cell38,
                   &r_cell39,
                   &r_cell40,
                   &r_cell41,
                   &r_cell42,
                   &r_cell43,
                   &r_cell44,
                   &r_cell45,
                   &r_cell46,
                   &r_cell47,
                   &r_cell48,
                   &consumed);
            offset += consumed;

            switch (r_group) {
                case 0: {
                    tmp.tsaccellboard6temperature.group_payload.mux_0.cell1 = (float)r_cell1;
                    tmp.tsaccellboard6temperature.group_payload.mux_0.cell2 = (float)r_cell2;
                    tmp.tsaccellboard6temperature.group_payload.mux_0.cell3 = (float)r_cell3;
                    tmp.tsaccellboard6temperature.group_payload.mux_0.cell4 = (float)r_cell4;
                    tmp.tsaccellboard6temperature.group_payload.mux_0.cell5 = (float)r_cell5;

                    break;
                }
                case 1: {
                    tmp.tsaccellboard6temperature.group_payload.mux_1.cell6 = (float)r_cell6;
                    tmp.tsaccellboard6temperature.group_payload.mux_1.cell7 = (float)r_cell7;
                    tmp.tsaccellboard6temperature.group_payload.mux_1.cell8 = (float)r_cell8;
                    tmp.tsaccellboard6temperature.group_payload.mux_1.cell9 = (float)r_cell9;
                    tmp.tsaccellboard6temperature.group_payload.mux_1.cell10 = (float)r_cell10;

                    break;
                }
                case 2: {
                    tmp.tsaccellboard6temperature.group_payload.mux_2.cell11 = (float)r_cell11;
                    tmp.tsaccellboard6temperature.group_payload.mux_2.cell12 = (float)r_cell12;
                    tmp.tsaccellboard6temperature.group_payload.mux_2.cell13 = (float)r_cell13;
                    tmp.tsaccellboard6temperature.group_payload.mux_2.cell14 = (float)r_cell14;
                    tmp.tsaccellboard6temperature.group_payload.mux_2.cell15 = (float)r_cell15;

                    break;
                }
                case 3: {
                    tmp.tsaccellboard6temperature.group_payload.mux_3.cell16 = (float)r_cell16;
                    tmp.tsaccellboard6temperature.group_payload.mux_3.cell17 = (float)r_cell17;
                    tmp.tsaccellboard6temperature.group_payload.mux_3.cell18 = (float)r_cell18;
                    tmp.tsaccellboard6temperature.group_payload.mux_3.cell19 = (float)r_cell19;
                    tmp.tsaccellboard6temperature.group_payload.mux_3.cell20 = (float)r_cell20;

                    break;
                }
                case 4: {
                    tmp.tsaccellboard6temperature.group_payload.mux_4.cell21 = (float)r_cell21;
                    tmp.tsaccellboard6temperature.group_payload.mux_4.cell22 = (float)r_cell22;
                    tmp.tsaccellboard6temperature.group_payload.mux_4.cell23 = (float)r_cell23;
                    tmp.tsaccellboard6temperature.group_payload.mux_4.cell24 = (float)r_cell24;
                    tmp.tsaccellboard6temperature.group_payload.mux_4.cell25 = (float)r_cell25;

                    break;
                }
                case 5: {
                    tmp.tsaccellboard6temperature.group_payload.mux_5.cell26 = (float)r_cell26;
                    tmp.tsaccellboard6temperature.group_payload.mux_5.cell27 = (float)r_cell27;
                    tmp.tsaccellboard6temperature.group_payload.mux_5.cell28 = (float)r_cell28;
                    tmp.tsaccellboard6temperature.group_payload.mux_5.cell29 = (float)r_cell29;
                    tmp.tsaccellboard6temperature.group_payload.mux_5.cell30 = (float)r_cell30;

                    break;
                }
                case 6: {
                    tmp.tsaccellboard6temperature.group_payload.mux_6.cell31 = (float)r_cell31;
                    tmp.tsaccellboard6temperature.group_payload.mux_6.cell32 = (float)r_cell32;
                    tmp.tsaccellboard6temperature.group_payload.mux_6.cell33 = (float)r_cell33;
                    tmp.tsaccellboard6temperature.group_payload.mux_6.cell34 = (float)r_cell34;
                    tmp.tsaccellboard6temperature.group_payload.mux_6.cell35 = (float)r_cell35;

                    break;
                }
                case 7: {
                    tmp.tsaccellboard6temperature.group_payload.mux_7.cell36 = (float)r_cell36;
                    tmp.tsaccellboard6temperature.group_payload.mux_7.cell37 = (float)r_cell37;
                    tmp.tsaccellboard6temperature.group_payload.mux_7.cell38 = (float)r_cell38;
                    tmp.tsaccellboard6temperature.group_payload.mux_7.cell39 = (float)r_cell39;
                    tmp.tsaccellboard6temperature.group_payload.mux_7.cell40 = (float)r_cell40;

                    break;
                }
                case 8: {
                    tmp.tsaccellboard6temperature.group_payload.mux_8.cell41 = (float)r_cell41;
                    tmp.tsaccellboard6temperature.group_payload.mux_8.cell42 = (float)r_cell42;
                    tmp.tsaccellboard6temperature.group_payload.mux_8.cell43 = (float)r_cell43;
                    tmp.tsaccellboard6temperature.group_payload.mux_8.cell44 = (float)r_cell44;
                    tmp.tsaccellboard6temperature.group_payload.mux_8.cell45 = (float)r_cell45;

                    break;
                }
                case 9: {
                    tmp.tsaccellboard6temperature.group_payload.mux_9.cell46 = (float)r_cell46;
                    tmp.tsaccellboard6temperature.group_payload.mux_9.cell47 = (float)r_cell47;
                    tmp.tsaccellboard6temperature.group_payload.mux_9.cell48 = (float)r_cell48;

                    break;
                }

                default:
                    return 0;
            }

            tmp.tsaccellboard6temperature.group = r_group;

            *size = (size_t)can_bms_byte_size_tsaccellboard6temperature;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD6TEMPERATURE, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6VOLTAGEINFO: {
            union CanBmsMessage tmp;
            float r_total;
            float r_average;
            float r_min;
            float r_max;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_total,
                   &r_average,
                   &r_min,
                   &r_max);

            tmp.tsaccellboard6voltageinfo.total =
                (float)r_total;
            tmp.tsaccellboard6voltageinfo.average =
                (float)r_average;
            tmp.tsaccellboard6voltageinfo.min =
                (float)r_min;
            tmp.tsaccellboard6voltageinfo.max =
                (float)r_max;
            *size = (size_t)can_bms_byte_size_tsaccellboard6voltageinfo;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD6VOLTAGEINFO, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGECOMMAND: {
            union CanBmsMessage tmp;
            int offset = 0;
            int consumed = 0;

            /* Multiplexer 'mux_id' */
            uint8_t r_mux_id;
            uint16_t r_set_can_id_message_result_i_can_id;
            uint32_t r_set_can_id_message_result_i_serial_number;
            uint16_t r_set_can_id_message_result_u1_can_id;
            uint32_t r_set_can_id_message_result_u1_serial_number;
            uint16_t r_set_can_id_message_result_u2_can_id;
            uint32_t r_set_can_id_message_result_u2_serial_number;
            uint16_t r_set_can_id_message_result_u3_can_id;
            uint32_t r_set_can_id_message_result_u3_serial_number;
            uint16_t r_set_can_id_message_result_t_can_id;
            uint32_t r_set_can_id_message_result_t_serial_number;
            uint16_t r_set_can_id_message_result_w_can_id;
            uint32_t r_set_can_id_message_result_w_serial_number;
            uint16_t r_set_can_id_message_result_as_can_id;
            uint32_t r_set_can_id_message_result_as_serial_number;
            uint16_t r_set_can_id_message_result_wh_can_id;
            uint32_t r_set_can_id_message_result_wh_serial_number;
            uint16_t r_set_can_id_message_command_can_id;
            uint32_t r_set_can_id_message_command_serial_number;
            uint16_t r_set_can_id_message_response_can_id;
            uint32_t r_set_can_id_message_response_serial_number;
            uint8_t r_config_message_result_i_trigger_mode;
            uint8_t r_config_message_result_i_reserved;
            uint8_t r_config_message_result_i_report_error;
            uint8_t r_config_message_result_i_endianness;
            uint8_t r_config_message_result_i_sign;
            uint16_t r_config_message_result_i_cycle_time;
            uint8_t r_config_message_result_u1_trigger_mode;
            uint8_t r_config_message_result_u1_reserved;
            uint8_t r_config_message_result_u1_report_error;
            uint8_t r_config_message_result_u1_endianness;
            uint8_t r_config_message_result_u1_sign;
            uint16_t r_config_message_result_u1_cycle_time;
            uint8_t r_config_message_result_u2_trigger_mode;
            uint8_t r_config_message_result_u2_reserved;
            uint8_t r_config_message_result_u2_report_error;
            uint8_t r_config_message_result_u2_endianness;
            uint8_t r_config_message_result_u2_sign;
            uint16_t r_config_message_result_u2_cycle_time;
            uint8_t r_config_message_result_u3_trigger_mode;
            uint8_t r_config_message_result_u3_reserved;
            uint8_t r_config_message_result_u3_report_error;
            uint8_t r_config_message_result_u3_endianness;
            uint8_t r_config_message_result_u3_sign;
            uint16_t r_config_message_result_u3_cycle_time;
            uint8_t r_config_message_result_t_trigger_mode;
            uint8_t r_config_message_result_t_reserved;
            uint8_t r_config_message_result_t_report_error;
            uint8_t r_config_message_result_t_endianness;
            uint8_t r_config_message_result_t_sign;
            uint16_t r_config_message_result_t_cycle_time;
            uint8_t r_config_message_result_w_trigger_mode;
            uint8_t r_config_message_result_w_reserved;
            uint8_t r_config_message_result_w_report_error;
            uint8_t r_config_message_result_w_endianness;
            uint8_t r_config_message_result_w_sign;
            uint16_t r_config_message_result_w_cycle_time;
            uint8_t r_config_message_result_as_trigger_mode;
            uint8_t r_config_message_result_as_reserved;
            uint8_t r_config_message_result_as_report_error;
            uint8_t r_config_message_result_as_endianness;
            uint8_t r_config_message_result_as_sign;
            uint16_t r_config_message_result_as_cycle_time;
            uint8_t r_config_message_result_wh_trigger_mode;
            uint8_t r_config_message_result_wh_reserved;
            uint8_t r_config_message_result_wh_report_error;
            uint8_t r_config_message_result_wh_endianness;
            uint8_t r_config_message_result_wh_sign;
            uint8_t r_reset_item;
            uint8_t r_reset_byte;
            uint32_t r_reset_serial_number;
            uint8_t r_trigger;
            uint16_t r_over_current_test_duration;
            uint8_t r_set_mode_actual;
            uint8_t r_set_mode_operation;
            uint16_t r_set_mode_access_level_code;
            int16_t r_over_current_threshold_positive_set;
            int16_t r_over_current_threshold_positive_reset;
            int16_t r_over_current_threshold_negative_set;
            int16_t r_over_current_threshold_negative_reset;
            uint8_t r_restart_bitrate;
            uint8_t r_measurement_error_item;
            uint8_t r_system_error_item;
            uint8_t r_overall_log_data_error_item;
            uint8_t r_logdata_error_item;
            uint32_t r_can_id_serial_number;

            if (sscanf(s + offset, "%" SCNu8 ",%n", &r_mux_id, &consumed) != 1)
                return 0;
            offset += consumed;

            sscanf(s + offset,
                   "%" SCNu16 ","
                   "%" SCNu32 ","
                   "%" SCNu16 ","
                   "%" SCNu32 ","
                   "%" SCNu16 ","
                   "%" SCNu32 ","
                   "%" SCNu16 ","
                   "%" SCNu32 ","
                   "%" SCNu16 ","
                   "%" SCNu32 ","
                   "%" SCNu16 ","
                   "%" SCNu32 ","
                   "%" SCNu16 ","
                   "%" SCNu32 ","
                   "%" SCNu16 ","
                   "%" SCNu32 ","
                   "%" SCNu16 ","
                   "%" SCNu32 ","
                   "%" SCNu16 ","
                   "%" SCNu32 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu16 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu16 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu16 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu16 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu16 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu16 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu16 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu32 ","
                   "%" SCNu8 ","
                   "%" SCNu16 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu16 ","
                   "%" SCNi16 ","
                   "%" SCNi16 ","
                   "%" SCNi16 ","
                   "%" SCNi16 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu32 ","
                   "%n",
                   &r_set_can_id_message_result_i_can_id,
                   &r_set_can_id_message_result_i_serial_number,
                   &r_set_can_id_message_result_u1_can_id,
                   &r_set_can_id_message_result_u1_serial_number,
                   &r_set_can_id_message_result_u2_can_id,
                   &r_set_can_id_message_result_u2_serial_number,
                   &r_set_can_id_message_result_u3_can_id,
                   &r_set_can_id_message_result_u3_serial_number,
                   &r_set_can_id_message_result_t_can_id,
                   &r_set_can_id_message_result_t_serial_number,
                   &r_set_can_id_message_result_w_can_id,
                   &r_set_can_id_message_result_w_serial_number,
                   &r_set_can_id_message_result_as_can_id,
                   &r_set_can_id_message_result_as_serial_number,
                   &r_set_can_id_message_result_wh_can_id,
                   &r_set_can_id_message_result_wh_serial_number,
                   &r_set_can_id_message_command_can_id,
                   &r_set_can_id_message_command_serial_number,
                   &r_set_can_id_message_response_can_id,
                   &r_set_can_id_message_response_serial_number,
                   &r_config_message_result_i_trigger_mode,
                   &r_config_message_result_i_reserved,
                   &r_config_message_result_i_report_error,
                   &r_config_message_result_i_endianness,
                   &r_config_message_result_i_sign,
                   &r_config_message_result_i_cycle_time,
                   &r_config_message_result_u1_trigger_mode,
                   &r_config_message_result_u1_reserved,
                   &r_config_message_result_u1_report_error,
                   &r_config_message_result_u1_endianness,
                   &r_config_message_result_u1_sign,
                   &r_config_message_result_u1_cycle_time,
                   &r_config_message_result_u2_trigger_mode,
                   &r_config_message_result_u2_reserved,
                   &r_config_message_result_u2_report_error,
                   &r_config_message_result_u2_endianness,
                   &r_config_message_result_u2_sign,
                   &r_config_message_result_u2_cycle_time,
                   &r_config_message_result_u3_trigger_mode,
                   &r_config_message_result_u3_reserved,
                   &r_config_message_result_u3_report_error,
                   &r_config_message_result_u3_endianness,
                   &r_config_message_result_u3_sign,
                   &r_config_message_result_u3_cycle_time,
                   &r_config_message_result_t_trigger_mode,
                   &r_config_message_result_t_reserved,
                   &r_config_message_result_t_report_error,
                   &r_config_message_result_t_endianness,
                   &r_config_message_result_t_sign,
                   &r_config_message_result_t_cycle_time,
                   &r_config_message_result_w_trigger_mode,
                   &r_config_message_result_w_reserved,
                   &r_config_message_result_w_report_error,
                   &r_config_message_result_w_endianness,
                   &r_config_message_result_w_sign,
                   &r_config_message_result_w_cycle_time,
                   &r_config_message_result_as_trigger_mode,
                   &r_config_message_result_as_reserved,
                   &r_config_message_result_as_report_error,
                   &r_config_message_result_as_endianness,
                   &r_config_message_result_as_sign,
                   &r_config_message_result_as_cycle_time,
                   &r_config_message_result_wh_trigger_mode,
                   &r_config_message_result_wh_reserved,
                   &r_config_message_result_wh_report_error,
                   &r_config_message_result_wh_endianness,
                   &r_config_message_result_wh_sign,
                   &r_reset_item,
                   &r_reset_byte,
                   &r_reset_serial_number,
                   &r_trigger,
                   &r_over_current_test_duration,
                   &r_set_mode_actual,
                   &r_set_mode_operation,
                   &r_set_mode_access_level_code,
                   &r_over_current_threshold_positive_set,
                   &r_over_current_threshold_positive_reset,
                   &r_over_current_threshold_negative_set,
                   &r_over_current_threshold_negative_reset,
                   &r_restart_bitrate,
                   &r_measurement_error_item,
                   &r_system_error_item,
                   &r_overall_log_data_error_item,
                   &r_logdata_error_item,
                   &r_can_id_serial_number,
                   &consumed);
            offset += consumed;

            switch (r_mux_id) {
                case 16: {
                    tmp.ivtmessagecommand.mux_id_payload.mux_16.set_can_id_message_result_i_can_id = (uint16_t)r_set_can_id_message_result_i_can_id;
                    tmp.ivtmessagecommand.mux_id_payload.mux_16.set_can_id_message_result_i_serial_number = (uint32_t)r_set_can_id_message_result_i_serial_number;

                    break;
                }
                case 17: {
                    tmp.ivtmessagecommand.mux_id_payload.mux_17.set_can_id_message_result_u1_can_id = (uint16_t)r_set_can_id_message_result_u1_can_id;
                    tmp.ivtmessagecommand.mux_id_payload.mux_17.set_can_id_message_result_u1_serial_number = (uint32_t)r_set_can_id_message_result_u1_serial_number;

                    break;
                }
                case 18: {
                    tmp.ivtmessagecommand.mux_id_payload.mux_18.set_can_id_message_result_u2_can_id = (uint16_t)r_set_can_id_message_result_u2_can_id;
                    tmp.ivtmessagecommand.mux_id_payload.mux_18.set_can_id_message_result_u2_serial_number = (uint32_t)r_set_can_id_message_result_u2_serial_number;

                    break;
                }
                case 19: {
                    tmp.ivtmessagecommand.mux_id_payload.mux_19.set_can_id_message_result_u3_can_id = (uint16_t)r_set_can_id_message_result_u3_can_id;
                    tmp.ivtmessagecommand.mux_id_payload.mux_19.set_can_id_message_result_u3_serial_number = (uint32_t)r_set_can_id_message_result_u3_serial_number;

                    break;
                }
                case 20: {
                    tmp.ivtmessagecommand.mux_id_payload.mux_20.set_can_id_message_result_t_can_id = (uint16_t)r_set_can_id_message_result_t_can_id;
                    tmp.ivtmessagecommand.mux_id_payload.mux_20.set_can_id_message_result_t_serial_number = (uint32_t)r_set_can_id_message_result_t_serial_number;

                    break;
                }
                case 21: {
                    tmp.ivtmessagecommand.mux_id_payload.mux_21.set_can_id_message_result_w_can_id = (uint16_t)r_set_can_id_message_result_w_can_id;
                    tmp.ivtmessagecommand.mux_id_payload.mux_21.set_can_id_message_result_w_serial_number = (uint32_t)r_set_can_id_message_result_w_serial_number;

                    break;
                }
                case 22: {
                    tmp.ivtmessagecommand.mux_id_payload.mux_22.set_can_id_message_result_as_can_id = (uint16_t)r_set_can_id_message_result_as_can_id;
                    tmp.ivtmessagecommand.mux_id_payload.mux_22.set_can_id_message_result_as_serial_number = (uint32_t)r_set_can_id_message_result_as_serial_number;

                    break;
                }
                case 23: {
                    tmp.ivtmessagecommand.mux_id_payload.mux_23.set_can_id_message_result_wh_can_id = (uint16_t)r_set_can_id_message_result_wh_can_id;
                    tmp.ivtmessagecommand.mux_id_payload.mux_23.set_can_id_message_result_wh_serial_number = (uint32_t)r_set_can_id_message_result_wh_serial_number;

                    break;
                }
                case 29: {
                    tmp.ivtmessagecommand.mux_id_payload.mux_29.set_can_id_message_command_can_id = (uint16_t)r_set_can_id_message_command_can_id;
                    tmp.ivtmessagecommand.mux_id_payload.mux_29.set_can_id_message_command_serial_number = (uint32_t)r_set_can_id_message_command_serial_number;

                    break;
                }
                case 31: {
                    tmp.ivtmessagecommand.mux_id_payload.mux_31.set_can_id_message_response_can_id = (uint16_t)r_set_can_id_message_response_can_id;
                    tmp.ivtmessagecommand.mux_id_payload.mux_31.set_can_id_message_response_serial_number = (uint32_t)r_set_can_id_message_response_serial_number;

                    break;
                }
                case 32: {
                    tmp.ivtmessagecommand.mux_id_payload.mux_32.config_message_result_i_trigger_mode = (enum CanBmsIvtTriggerMode)r_config_message_result_i_trigger_mode;
                    tmp.ivtmessagecommand.mux_id_payload.mux_32.config_message_result_i_reserved = (uint8_t)r_config_message_result_i_reserved;
                    tmp.ivtmessagecommand.mux_id_payload.mux_32.config_message_result_i_report_error = (uint8_t)r_config_message_result_i_report_error;
                    tmp.ivtmessagecommand.mux_id_payload.mux_32.config_message_result_i_endianness = (enum CanBmsIvtEndianness)r_config_message_result_i_endianness;
                    tmp.ivtmessagecommand.mux_id_payload.mux_32.config_message_result_i_sign = (enum CanBmsIvtSign)r_config_message_result_i_sign;
                    tmp.ivtmessagecommand.mux_id_payload.mux_32.config_message_result_i_cycle_time = (uint16_t)r_config_message_result_i_cycle_time;

                    break;
                }
                case 33: {
                    tmp.ivtmessagecommand.mux_id_payload.mux_33.config_message_result_u1_trigger_mode = (enum CanBmsIvtTriggerMode)r_config_message_result_u1_trigger_mode;
                    tmp.ivtmessagecommand.mux_id_payload.mux_33.config_message_result_u1_reserved = (uint8_t)r_config_message_result_u1_reserved;
                    tmp.ivtmessagecommand.mux_id_payload.mux_33.config_message_result_u1_report_error = (uint8_t)r_config_message_result_u1_report_error;
                    tmp.ivtmessagecommand.mux_id_payload.mux_33.config_message_result_u1_endianness = (enum CanBmsIvtEndianness)r_config_message_result_u1_endianness;
                    tmp.ivtmessagecommand.mux_id_payload.mux_33.config_message_result_u1_sign = (enum CanBmsIvtSign)r_config_message_result_u1_sign;
                    tmp.ivtmessagecommand.mux_id_payload.mux_33.config_message_result_u1_cycle_time = (uint16_t)r_config_message_result_u1_cycle_time;

                    break;
                }
                case 34: {
                    tmp.ivtmessagecommand.mux_id_payload.mux_34.config_message_result_u2_trigger_mode = (enum CanBmsIvtTriggerMode)r_config_message_result_u2_trigger_mode;
                    tmp.ivtmessagecommand.mux_id_payload.mux_34.config_message_result_u2_reserved = (uint8_t)r_config_message_result_u2_reserved;
                    tmp.ivtmessagecommand.mux_id_payload.mux_34.config_message_result_u2_report_error = (uint8_t)r_config_message_result_u2_report_error;
                    tmp.ivtmessagecommand.mux_id_payload.mux_34.config_message_result_u2_endianness = (enum CanBmsIvtEndianness)r_config_message_result_u2_endianness;
                    tmp.ivtmessagecommand.mux_id_payload.mux_34.config_message_result_u2_sign = (enum CanBmsIvtSign)r_config_message_result_u2_sign;
                    tmp.ivtmessagecommand.mux_id_payload.mux_34.config_message_result_u2_cycle_time = (uint16_t)r_config_message_result_u2_cycle_time;

                    break;
                }
                case 35: {
                    tmp.ivtmessagecommand.mux_id_payload.mux_35.config_message_result_u3_trigger_mode = (enum CanBmsIvtTriggerMode)r_config_message_result_u3_trigger_mode;
                    tmp.ivtmessagecommand.mux_id_payload.mux_35.config_message_result_u3_reserved = (uint8_t)r_config_message_result_u3_reserved;
                    tmp.ivtmessagecommand.mux_id_payload.mux_35.config_message_result_u3_report_error = (uint8_t)r_config_message_result_u3_report_error;
                    tmp.ivtmessagecommand.mux_id_payload.mux_35.config_message_result_u3_endianness = (enum CanBmsIvtEndianness)r_config_message_result_u3_endianness;
                    tmp.ivtmessagecommand.mux_id_payload.mux_35.config_message_result_u3_sign = (enum CanBmsIvtSign)r_config_message_result_u3_sign;
                    tmp.ivtmessagecommand.mux_id_payload.mux_35.config_message_result_u3_cycle_time = (uint16_t)r_config_message_result_u3_cycle_time;

                    break;
                }
                case 36: {
                    tmp.ivtmessagecommand.mux_id_payload.mux_36.config_message_result_t_trigger_mode = (enum CanBmsIvtTriggerMode)r_config_message_result_t_trigger_mode;
                    tmp.ivtmessagecommand.mux_id_payload.mux_36.config_message_result_t_reserved = (uint8_t)r_config_message_result_t_reserved;
                    tmp.ivtmessagecommand.mux_id_payload.mux_36.config_message_result_t_report_error = (uint8_t)r_config_message_result_t_report_error;
                    tmp.ivtmessagecommand.mux_id_payload.mux_36.config_message_result_t_endianness = (enum CanBmsIvtEndianness)r_config_message_result_t_endianness;
                    tmp.ivtmessagecommand.mux_id_payload.mux_36.config_message_result_t_sign = (enum CanBmsIvtSign)r_config_message_result_t_sign;
                    tmp.ivtmessagecommand.mux_id_payload.mux_36.config_message_result_t_cycle_time = (uint16_t)r_config_message_result_t_cycle_time;

                    break;
                }
                case 37: {
                    tmp.ivtmessagecommand.mux_id_payload.mux_37.config_message_result_w_trigger_mode = (enum CanBmsIvtTriggerMode)r_config_message_result_w_trigger_mode;
                    tmp.ivtmessagecommand.mux_id_payload.mux_37.config_message_result_w_reserved = (uint8_t)r_config_message_result_w_reserved;
                    tmp.ivtmessagecommand.mux_id_payload.mux_37.config_message_result_w_report_error = (uint8_t)r_config_message_result_w_report_error;
                    tmp.ivtmessagecommand.mux_id_payload.mux_37.config_message_result_w_endianness = (enum CanBmsIvtEndianness)r_config_message_result_w_endianness;
                    tmp.ivtmessagecommand.mux_id_payload.mux_37.config_message_result_w_sign = (enum CanBmsIvtSign)r_config_message_result_w_sign;
                    tmp.ivtmessagecommand.mux_id_payload.mux_37.config_message_result_w_cycle_time = (uint16_t)r_config_message_result_w_cycle_time;

                    break;
                }
                case 38: {
                    tmp.ivtmessagecommand.mux_id_payload.mux_38.config_message_result_as_trigger_mode = (enum CanBmsIvtTriggerMode)r_config_message_result_as_trigger_mode;
                    tmp.ivtmessagecommand.mux_id_payload.mux_38.config_message_result_as_reserved = (uint8_t)r_config_message_result_as_reserved;
                    tmp.ivtmessagecommand.mux_id_payload.mux_38.config_message_result_as_report_error = (uint8_t)r_config_message_result_as_report_error;
                    tmp.ivtmessagecommand.mux_id_payload.mux_38.config_message_result_as_endianness = (enum CanBmsIvtEndianness)r_config_message_result_as_endianness;
                    tmp.ivtmessagecommand.mux_id_payload.mux_38.config_message_result_as_sign = (enum CanBmsIvtSign)r_config_message_result_as_sign;
                    tmp.ivtmessagecommand.mux_id_payload.mux_38.config_message_result_as_cycle_time = (uint16_t)r_config_message_result_as_cycle_time;

                    break;
                }
                case 39: {
                    tmp.ivtmessagecommand.mux_id_payload.mux_39.config_message_result_wh_trigger_mode = (enum CanBmsIvtTriggerMode)r_config_message_result_wh_trigger_mode;
                    tmp.ivtmessagecommand.mux_id_payload.mux_39.config_message_result_wh_reserved = (uint8_t)r_config_message_result_wh_reserved;
                    tmp.ivtmessagecommand.mux_id_payload.mux_39.config_message_result_wh_report_error = (uint8_t)r_config_message_result_wh_report_error;
                    tmp.ivtmessagecommand.mux_id_payload.mux_39.config_message_result_wh_endianness = (enum CanBmsIvtEndianness)r_config_message_result_wh_endianness;
                    tmp.ivtmessagecommand.mux_id_payload.mux_39.config_message_result_wh_sign = (enum CanBmsIvtSign)r_config_message_result_wh_sign;

                    break;
                }
                case 48: {
                    tmp.ivtmessagecommand.mux_id_payload.mux_48.reset_item = (enum CanBmsIvtResetItem)r_reset_item;
                    tmp.ivtmessagecommand.mux_id_payload.mux_48.reset_byte = (uint8_t)r_reset_byte;
                    tmp.ivtmessagecommand.mux_id_payload.mux_48.reset_serial_number = (uint32_t)r_reset_serial_number;

                    break;
                }
                case 49: {
                    tmp.ivtmessagecommand.mux_id_payload.mux_49.trigger = (uint8_t)r_trigger;

                    break;
                }
                case 51: {
                    tmp.ivtmessagecommand.mux_id_payload.mux_51.over_current_test_duration = (uint16_t)r_over_current_test_duration;

                    break;
                }
                case 52: {
                    tmp.ivtmessagecommand.mux_id_payload.mux_52.set_mode_actual = (enum CanBmsIvtOperationMode)r_set_mode_actual;
                    tmp.ivtmessagecommand.mux_id_payload.mux_52.set_mode_operation = (enum CanBmsIvtOperationMode)r_set_mode_operation;
                    tmp.ivtmessagecommand.mux_id_payload.mux_52.set_mode_access_level_code = (uint16_t)r_set_mode_access_level_code;

                    break;
                }
                case 53: {
                    tmp.ivtmessagecommand.mux_id_payload.mux_53.over_current_threshold_positive_set = (int16_t)r_over_current_threshold_positive_set;
                    tmp.ivtmessagecommand.mux_id_payload.mux_53.over_current_threshold_positive_reset = (int16_t)r_over_current_threshold_positive_reset;

                    break;
                }
                case 54: {
                    tmp.ivtmessagecommand.mux_id_payload.mux_54.over_current_threshold_negative_set = (int16_t)r_over_current_threshold_negative_set;
                    tmp.ivtmessagecommand.mux_id_payload.mux_54.over_current_threshold_negative_reset = (int16_t)r_over_current_threshold_negative_reset;

                    break;
                }
                case 58: {
                    tmp.ivtmessagecommand.mux_id_payload.mux_58.restart_bitrate = (uint8_t)r_restart_bitrate;

                    break;
                }
                case 64: {
                    tmp.ivtmessagecommand.mux_id_payload.mux_64.measurement_error_item = (uint8_t)r_measurement_error_item;

                    break;
                }
                case 65: {
                    tmp.ivtmessagecommand.mux_id_payload.mux_65.system_error_item = (uint8_t)r_system_error_item;

                    break;
                }
                case 66: {
                    tmp.ivtmessagecommand.mux_id_payload.mux_66.overall_log_data_error_item = (enum CanBmsIvtLogData)r_overall_log_data_error_item;

                    break;
                }
                case 67: {
                    tmp.ivtmessagecommand.mux_id_payload.mux_67.logdata_error_item = (enum CanBmsIvtLogData)r_logdata_error_item;

                    break;
                }
                case 80: {
                    tmp.ivtmessagecommand.mux_id_payload.mux_80.can_id_serial_number = (uint32_t)r_can_id_serial_number;

                    break;
                }

                default:
                    return 0;
            }

            tmp.ivtmessagecommand.mux_id = r_mux_id;

            *size = (size_t)can_bms_byte_size_ivtmessagecommand;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_IVTMESSAGECOMMAND, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGEDEBUG: {
            union CanBmsMessage tmp;
            uint64_t r_dummy;

            sscanf(s,
                   "%" SCNu64 ",",
                   &r_dummy);

            tmp.ivtmessagedebug.dummy =
                (uint64_t)r_dummy;
            *size = (size_t)can_bms_byte_size_ivtmessagedebug;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_IVTMESSAGEDEBUG, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESPONSE: {
            union CanBmsMessage tmp;
            int offset = 0;
            int consumed = 0;

            /* Multiplexer 'mux_id' */
            uint8_t r_mux_id;
            uint8_t r_dummy;

            if (sscanf(s + offset, "%" SCNu8 ",%n", &r_mux_id, &consumed) != 1)
                return 0;
            offset += consumed;

            sscanf(s + offset,
                   "%" SCNu8 ","
                   "%n",
                   &r_dummy,
                   &consumed);
            offset += consumed;

            switch (r_mux_id) {
                case 128: {
                    tmp.ivtmessageresponse.mux_id_payload.mux_128.dummy = (uint8_t)r_dummy;

                    break;
                }

                default:
                    return 0;
            }

            tmp.ivtmessageresponse.mux_id = r_mux_id;

            *size = (size_t)can_bms_byte_size_ivtmessageresponse;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_IVTMESSAGERESPONSE, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTI: {
            union CanBmsMessage tmp;
            uint8_t r_mux_id;
            uint8_t r_message_count;
            uint8_t r_ocs;
            uint8_t r_channel_error;
            uint8_t r_measurement_error;
            uint8_t r_system_error;
            int32_t r_current;

            sscanf(s,
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNi32 ",",
                   &r_mux_id,
                   &r_message_count,
                   &r_ocs,
                   &r_channel_error,
                   &r_measurement_error,
                   &r_system_error,
                   &r_current);

            tmp.ivtmessageresulti.mux_id =
                (uint8_t)r_mux_id;
            tmp.ivtmessageresulti.message_count =
                (uint8_t)r_message_count;
            tmp.ivtmessageresulti.ocs =
                (uint8_t)r_ocs;
            tmp.ivtmessageresulti.channel_error =
                (uint8_t)r_channel_error;
            tmp.ivtmessageresulti.measurement_error =
                (uint8_t)r_measurement_error;
            tmp.ivtmessageresulti.system_error =
                (uint8_t)r_system_error;
            tmp.ivtmessageresulti.current =
                (int32_t)r_current;
            *size = (size_t)can_bms_byte_size_ivtmessageresulti;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_IVTMESSAGERESULTI, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTU1: {
            union CanBmsMessage tmp;
            uint8_t r_mux_id;
            uint8_t r_message_count;
            uint8_t r_ocs;
            uint8_t r_channel_error;
            uint8_t r_measurement_error;
            uint8_t r_system_error;
            int32_t r_voltage;

            sscanf(s,
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNi32 ",",
                   &r_mux_id,
                   &r_message_count,
                   &r_ocs,
                   &r_channel_error,
                   &r_measurement_error,
                   &r_system_error,
                   &r_voltage);

            tmp.ivtmessageresultu1.mux_id =
                (uint8_t)r_mux_id;
            tmp.ivtmessageresultu1.message_count =
                (uint8_t)r_message_count;
            tmp.ivtmessageresultu1.ocs =
                (uint8_t)r_ocs;
            tmp.ivtmessageresultu1.channel_error =
                (uint8_t)r_channel_error;
            tmp.ivtmessageresultu1.measurement_error =
                (uint8_t)r_measurement_error;
            tmp.ivtmessageresultu1.system_error =
                (uint8_t)r_system_error;
            tmp.ivtmessageresultu1.voltage =
                (int32_t)r_voltage;
            *size = (size_t)can_bms_byte_size_ivtmessageresultu1;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_IVTMESSAGERESULTU1, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTU2: {
            union CanBmsMessage tmp;
            uint8_t r_mux_id;
            uint8_t r_message_count;
            uint8_t r_ocs;
            uint8_t r_channel_error;
            uint8_t r_measurement_error;
            uint8_t r_system_error;
            int32_t r_voltage;

            sscanf(s,
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNi32 ",",
                   &r_mux_id,
                   &r_message_count,
                   &r_ocs,
                   &r_channel_error,
                   &r_measurement_error,
                   &r_system_error,
                   &r_voltage);

            tmp.ivtmessageresultu2.mux_id =
                (uint8_t)r_mux_id;
            tmp.ivtmessageresultu2.message_count =
                (uint8_t)r_message_count;
            tmp.ivtmessageresultu2.ocs =
                (uint8_t)r_ocs;
            tmp.ivtmessageresultu2.channel_error =
                (uint8_t)r_channel_error;
            tmp.ivtmessageresultu2.measurement_error =
                (uint8_t)r_measurement_error;
            tmp.ivtmessageresultu2.system_error =
                (uint8_t)r_system_error;
            tmp.ivtmessageresultu2.voltage =
                (int32_t)r_voltage;
            *size = (size_t)can_bms_byte_size_ivtmessageresultu2;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_IVTMESSAGERESULTU2, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTU3: {
            union CanBmsMessage tmp;
            uint8_t r_mux_id;
            uint8_t r_message_count;
            uint8_t r_ocs;
            uint8_t r_channel_error;
            uint8_t r_measurement_error;
            uint8_t r_system_error;
            int32_t r_voltage;

            sscanf(s,
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNi32 ",",
                   &r_mux_id,
                   &r_message_count,
                   &r_ocs,
                   &r_channel_error,
                   &r_measurement_error,
                   &r_system_error,
                   &r_voltage);

            tmp.ivtmessageresultu3.mux_id =
                (uint8_t)r_mux_id;
            tmp.ivtmessageresultu3.message_count =
                (uint8_t)r_message_count;
            tmp.ivtmessageresultu3.ocs =
                (uint8_t)r_ocs;
            tmp.ivtmessageresultu3.channel_error =
                (uint8_t)r_channel_error;
            tmp.ivtmessageresultu3.measurement_error =
                (uint8_t)r_measurement_error;
            tmp.ivtmessageresultu3.system_error =
                (uint8_t)r_system_error;
            tmp.ivtmessageresultu3.voltage =
                (int32_t)r_voltage;
            *size = (size_t)can_bms_byte_size_ivtmessageresultu3;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_IVTMESSAGERESULTU3, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTT: {
            union CanBmsMessage tmp;
            uint8_t r_mux_id;
            uint8_t r_message_count;
            uint8_t r_ocs;
            uint8_t r_channel_error;
            uint8_t r_measurement_error;
            uint8_t r_system_error;
            int32_t r_temperature;

            sscanf(s,
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNi32 ",",
                   &r_mux_id,
                   &r_message_count,
                   &r_ocs,
                   &r_channel_error,
                   &r_measurement_error,
                   &r_system_error,
                   &r_temperature);

            tmp.ivtmessageresultt.mux_id =
                (uint8_t)r_mux_id;
            tmp.ivtmessageresultt.message_count =
                (uint8_t)r_message_count;
            tmp.ivtmessageresultt.ocs =
                (uint8_t)r_ocs;
            tmp.ivtmessageresultt.channel_error =
                (uint8_t)r_channel_error;
            tmp.ivtmessageresultt.measurement_error =
                (uint8_t)r_measurement_error;
            tmp.ivtmessageresultt.system_error =
                (uint8_t)r_system_error;
            tmp.ivtmessageresultt.temperature =
                (int32_t)r_temperature;
            *size = (size_t)can_bms_byte_size_ivtmessageresultt;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_IVTMESSAGERESULTT, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTW: {
            union CanBmsMessage tmp;
            uint8_t r_mux_id;
            uint8_t r_message_count;
            uint8_t r_ocs;
            uint8_t r_channel_error;
            uint8_t r_measurement_error;
            uint8_t r_system_error;
            int32_t r_power;

            sscanf(s,
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNi32 ",",
                   &r_mux_id,
                   &r_message_count,
                   &r_ocs,
                   &r_channel_error,
                   &r_measurement_error,
                   &r_system_error,
                   &r_power);

            tmp.ivtmessageresultw.mux_id =
                (uint8_t)r_mux_id;
            tmp.ivtmessageresultw.message_count =
                (uint8_t)r_message_count;
            tmp.ivtmessageresultw.ocs =
                (uint8_t)r_ocs;
            tmp.ivtmessageresultw.channel_error =
                (uint8_t)r_channel_error;
            tmp.ivtmessageresultw.measurement_error =
                (uint8_t)r_measurement_error;
            tmp.ivtmessageresultw.system_error =
                (uint8_t)r_system_error;
            tmp.ivtmessageresultw.power =
                (int32_t)r_power;
            *size = (size_t)can_bms_byte_size_ivtmessageresultw;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_IVTMESSAGERESULTW, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTAS: {
            union CanBmsMessage tmp;
            uint8_t r_mux_id;
            uint8_t r_message_count;
            uint8_t r_ocs;
            uint8_t r_channel_error;
            uint8_t r_measurement_error;
            uint8_t r_system_error;
            int32_t r_electric_charge;

            sscanf(s,
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNi32 ",",
                   &r_mux_id,
                   &r_message_count,
                   &r_ocs,
                   &r_channel_error,
                   &r_measurement_error,
                   &r_system_error,
                   &r_electric_charge);

            tmp.ivtmessageresultas.mux_id =
                (uint8_t)r_mux_id;
            tmp.ivtmessageresultas.message_count =
                (uint8_t)r_message_count;
            tmp.ivtmessageresultas.ocs =
                (uint8_t)r_ocs;
            tmp.ivtmessageresultas.channel_error =
                (uint8_t)r_channel_error;
            tmp.ivtmessageresultas.measurement_error =
                (uint8_t)r_measurement_error;
            tmp.ivtmessageresultas.system_error =
                (uint8_t)r_system_error;
            tmp.ivtmessageresultas.electric_charge =
                (int32_t)r_electric_charge;
            *size = (size_t)can_bms_byte_size_ivtmessageresultas;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_IVTMESSAGERESULTAS, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTWH: {
            union CanBmsMessage tmp;
            uint8_t r_mux_id;
            uint8_t r_message_count;
            uint8_t r_ocs;
            uint8_t r_channel_error;
            uint8_t r_measurement_error;
            uint8_t r_system_error;
            int32_t r_energy;

            sscanf(s,
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNi32 ",",
                   &r_mux_id,
                   &r_message_count,
                   &r_ocs,
                   &r_channel_error,
                   &r_measurement_error,
                   &r_system_error,
                   &r_energy);

            tmp.ivtmessageresultwh.mux_id =
                (uint8_t)r_mux_id;
            tmp.ivtmessageresultwh.message_count =
                (uint8_t)r_message_count;
            tmp.ivtmessageresultwh.ocs =
                (uint8_t)r_ocs;
            tmp.ivtmessageresultwh.channel_error =
                (uint8_t)r_channel_error;
            tmp.ivtmessageresultwh.measurement_error =
                (uint8_t)r_measurement_error;
            tmp.ivtmessageresultwh.system_error =
                (uint8_t)r_system_error;
            tmp.ivtmessageresultwh.energy =
                (int32_t)r_energy;
            *size = (size_t)can_bms_byte_size_ivtmessageresultwh;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_IVTMESSAGERESULTWH, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDBALANCINGSET: {
            union CanBmsMessage tmp;
            bool r_start;
            float r_target;
            float r_threshold;

            sscanf(s,
                   "%" SCNu8 ","
                   "%f,"
                   "%f,",
                   &r_start,
                   &r_target,
                   &r_threshold);

            tmp.tsacmainboardbalancingset.start =
                (bool)r_start;
            tmp.tsacmainboardbalancingset.target =
                (float)r_target;
            tmp.tsacmainboardbalancingset.threshold =
                (float)r_threshold;
            *size = (size_t)can_bms_byte_size_tsacmainboardbalancingset;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACMAINBOARDBALANCINGSET, &tmp, data);
        }
        default:
            break;
    }

    return 0;
}

int bms_n_fields_from_id(enum CanBmsMessageFrameId id) {
    switch (id) {
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1VERSION:
            return 3;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1VERSIONINFO:
            return 3;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1LIBCANVERSION:
            return 3;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1LIBCANVERSIONINFO:
            return 3;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1BALANCINGTEMPERATURE:
            return 5;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1BALANCING:
            return 24;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1ERROR:
            return 23;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1FSM:
            return 1;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1VOLTAGE:
            return 25;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1TEMPERATUREINFO:
            return 3;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1TEMPERATURE:
            return 49;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1VOLTAGEINFO:
            return 4;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2VERSION:
            return 3;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2VERSIONINFO:
            return 3;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2LIBCANVERSION:
            return 3;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2LIBCANVERSIONINFO:
            return 3;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2BALANCINGTEMPERATURE:
            return 5;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2BALANCING:
            return 24;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2ERROR:
            return 23;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2FSM:
            return 1;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2VOLTAGE:
            return 25;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2TEMPERATUREINFO:
            return 3;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2TEMPERATURE:
            return 49;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2VOLTAGEINFO:
            return 4;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3VERSION:
            return 3;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3VERSIONINFO:
            return 3;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3LIBCANVERSION:
            return 3;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3LIBCANVERSIONINFO:
            return 3;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3BALANCINGTEMPERATURE:
            return 5;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3BALANCING:
            return 24;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3ERROR:
            return 23;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3FSM:
            return 1;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3VOLTAGE:
            return 25;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3TEMPERATUREINFO:
            return 3;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3TEMPERATURE:
            return 49;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3VOLTAGEINFO:
            return 4;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4VERSION:
            return 3;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4VERSIONINFO:
            return 3;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4LIBCANVERSION:
            return 3;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4LIBCANVERSIONINFO:
            return 3;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4BALANCINGTEMPERATURE:
            return 5;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4BALANCING:
            return 24;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4ERROR:
            return 23;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4FSM:
            return 1;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4VOLTAGE:
            return 25;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4TEMPERATUREINFO:
            return 3;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4TEMPERATURE:
            return 49;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4VOLTAGEINFO:
            return 4;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5VERSION:
            return 3;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5VERSIONINFO:
            return 3;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5LIBCANVERSION:
            return 3;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5LIBCANVERSIONINFO:
            return 3;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5BALANCINGTEMPERATURE:
            return 5;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5BALANCING:
            return 24;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5ERROR:
            return 23;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5FSM:
            return 1;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5VOLTAGE:
            return 25;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5TEMPERATUREINFO:
            return 3;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5TEMPERATURE:
            return 49;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5VOLTAGEINFO:
            return 4;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6VERSION:
            return 3;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6VERSIONINFO:
            return 3;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6LIBCANVERSION:
            return 3;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6LIBCANVERSIONINFO:
            return 3;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6BALANCINGTEMPERATURE:
            return 5;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6BALANCING:
            return 24;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6ERROR:
            return 23;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6FSM:
            return 1;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6VOLTAGE:
            return 25;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6TEMPERATUREINFO:
            return 3;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6TEMPERATURE:
            return 49;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6VOLTAGEINFO:
            return 4;
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGECOMMAND:
            return 86;
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGEDEBUG:
            return 1;
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESPONSE:
            return 2;
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTI:
            return 7;
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTU1:
            return 7;
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTU2:
            return 7;
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTU3:
            return 7;
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTT:
            return 7;
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTW:
            return 7;
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTAS:
            return 7;
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTWH:
            return 7;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1FLASHINGTX:
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1FLASHINGRX:
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2FLASHINGTX:
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2FLASHINGRX:
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3FLASHINGTX:
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3FLASHINGRX:
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4FLASHINGTX:
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4FLASHINGRX:
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5FLASHINGTX:
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5FLASHINGRX:
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6FLASHINGTX:
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6FLASHINGRX:
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDBALANCINGSET:
            return 3;
        default:
            break;
    }

    return 0;
}
int bms_fields_types_from_id(enum CanBmsMessageFrameId id, int *fields_types, int fields_types_size) {
    switch (id) {
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1VERSION:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_bms_uint16_t;
            fields_types[1] = e_bms_uint16_t;
            fields_types[2] = e_bms_uint16_t;
            return 3;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1VERSIONINFO:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_bms_uint32_t;
            fields_types[1] = e_bms_uint32_t;
            fields_types[2] = e_bms_bool;
            return 3;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1LIBCANVERSION:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_bms_uint16_t;
            fields_types[1] = e_bms_uint16_t;
            fields_types[2] = e_bms_uint16_t;
            return 3;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1LIBCANVERSIONINFO:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_bms_uint32_t;
            fields_types[1] = e_bms_uint32_t;
            fields_types[2] = e_bms_bool;
            return 3;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1BALANCINGTEMPERATURE:
            if (fields_types_size < 5)
                return 0;
            fields_types[0] = e_bms_float;
            fields_types[1] = e_bms_float;
            fields_types[2] = e_bms_float;
            fields_types[3] = e_bms_float;
            fields_types[4] = e_bms_float;
            return 5;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1BALANCING:
            if (fields_types_size < 24)
                return 0;
            fields_types[0] = e_bms_bool;
            fields_types[1] = e_bms_bool;
            fields_types[2] = e_bms_bool;
            fields_types[3] = e_bms_bool;
            fields_types[4] = e_bms_bool;
            fields_types[5] = e_bms_bool;
            fields_types[6] = e_bms_bool;
            fields_types[7] = e_bms_bool;
            fields_types[8] = e_bms_bool;
            fields_types[9] = e_bms_bool;
            fields_types[10] = e_bms_bool;
            fields_types[11] = e_bms_bool;
            fields_types[12] = e_bms_bool;
            fields_types[13] = e_bms_bool;
            fields_types[14] = e_bms_bool;
            fields_types[15] = e_bms_bool;
            fields_types[16] = e_bms_bool;
            fields_types[17] = e_bms_bool;
            fields_types[18] = e_bms_bool;
            fields_types[19] = e_bms_bool;
            fields_types[20] = e_bms_bool;
            fields_types[21] = e_bms_bool;
            fields_types[22] = e_bms_bool;
            fields_types[23] = e_bms_bool;
            return 24;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1ERROR:
            if (fields_types_size < 23)
                return 0;
            fields_types[0] = e_bms_bool;
            fields_types[1] = e_bms_bool;
            fields_types[2] = e_bms_bool;
            fields_types[3] = e_bms_bool;
            fields_types[4] = e_bms_bool;
            fields_types[5] = e_bms_bool;
            fields_types[6] = e_bms_bool;
            fields_types[7] = e_bms_bool;
            fields_types[8] = e_bms_bool;
            fields_types[9] = e_bms_bool;
            fields_types[10] = e_bms_bool;
            fields_types[11] = e_bms_bool;
            fields_types[12] = e_bms_bool;
            fields_types[13] = e_bms_bool;
            fields_types[14] = e_bms_bool;
            fields_types[15] = e_bms_bool;
            fields_types[16] = e_bms_bool;
            fields_types[17] = e_bms_bool;
            fields_types[18] = e_bms_bool;
            fields_types[19] = e_bms_bool;
            fields_types[20] = e_bms_bool;
            fields_types[21] = e_bms_bool;
            fields_types[22] = e_bms_bool;
            return 23;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1FSM:
            if (fields_types_size < 1)
                return 0;
            fields_types[0] = e_bms_tsaccellboard1fsm_status;
            return 1;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1VOLTAGE:
            if (fields_types_size < 25)
                return 0;
            fields_types[0] = e_bms_float;
            fields_types[1] = e_bms_float;
            fields_types[2] = e_bms_float;
            fields_types[3] = e_bms_float;
            fields_types[4] = e_bms_float;
            fields_types[5] = e_bms_float;
            fields_types[6] = e_bms_float;
            fields_types[7] = e_bms_float;
            fields_types[8] = e_bms_float;
            fields_types[9] = e_bms_float;
            fields_types[10] = e_bms_float;
            fields_types[11] = e_bms_float;
            fields_types[12] = e_bms_float;
            fields_types[13] = e_bms_float;
            fields_types[14] = e_bms_float;
            fields_types[15] = e_bms_float;
            fields_types[16] = e_bms_float;
            fields_types[17] = e_bms_float;
            fields_types[18] = e_bms_float;
            fields_types[19] = e_bms_float;
            fields_types[20] = e_bms_float;
            fields_types[21] = e_bms_float;
            fields_types[22] = e_bms_float;
            fields_types[23] = e_bms_float;
            fields_types[24] = e_bms_uint8_t;
            return 25;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1TEMPERATUREINFO:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_bms_float;
            fields_types[1] = e_bms_float;
            fields_types[2] = e_bms_float;
            return 3;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1TEMPERATURE:
            if (fields_types_size < 49)
                return 0;
            fields_types[0] = e_bms_float;
            fields_types[1] = e_bms_float;
            fields_types[2] = e_bms_float;
            fields_types[3] = e_bms_float;
            fields_types[4] = e_bms_float;
            fields_types[5] = e_bms_float;
            fields_types[6] = e_bms_float;
            fields_types[7] = e_bms_float;
            fields_types[8] = e_bms_float;
            fields_types[9] = e_bms_float;
            fields_types[10] = e_bms_float;
            fields_types[11] = e_bms_float;
            fields_types[12] = e_bms_float;
            fields_types[13] = e_bms_float;
            fields_types[14] = e_bms_float;
            fields_types[15] = e_bms_float;
            fields_types[16] = e_bms_float;
            fields_types[17] = e_bms_float;
            fields_types[18] = e_bms_float;
            fields_types[19] = e_bms_float;
            fields_types[20] = e_bms_float;
            fields_types[21] = e_bms_float;
            fields_types[22] = e_bms_float;
            fields_types[23] = e_bms_float;
            fields_types[24] = e_bms_float;
            fields_types[25] = e_bms_float;
            fields_types[26] = e_bms_float;
            fields_types[27] = e_bms_float;
            fields_types[28] = e_bms_float;
            fields_types[29] = e_bms_float;
            fields_types[30] = e_bms_float;
            fields_types[31] = e_bms_float;
            fields_types[32] = e_bms_float;
            fields_types[33] = e_bms_float;
            fields_types[34] = e_bms_float;
            fields_types[35] = e_bms_float;
            fields_types[36] = e_bms_float;
            fields_types[37] = e_bms_float;
            fields_types[38] = e_bms_float;
            fields_types[39] = e_bms_float;
            fields_types[40] = e_bms_float;
            fields_types[41] = e_bms_float;
            fields_types[42] = e_bms_float;
            fields_types[43] = e_bms_float;
            fields_types[44] = e_bms_float;
            fields_types[45] = e_bms_float;
            fields_types[46] = e_bms_float;
            fields_types[47] = e_bms_float;
            fields_types[48] = e_bms_uint8_t;
            return 49;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1VOLTAGEINFO:
            if (fields_types_size < 4)
                return 0;
            fields_types[0] = e_bms_float;
            fields_types[1] = e_bms_float;
            fields_types[2] = e_bms_float;
            fields_types[3] = e_bms_float;
            return 4;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2VERSION:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_bms_uint16_t;
            fields_types[1] = e_bms_uint16_t;
            fields_types[2] = e_bms_uint16_t;
            return 3;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2VERSIONINFO:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_bms_uint32_t;
            fields_types[1] = e_bms_uint32_t;
            fields_types[2] = e_bms_bool;
            return 3;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2LIBCANVERSION:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_bms_uint16_t;
            fields_types[1] = e_bms_uint16_t;
            fields_types[2] = e_bms_uint16_t;
            return 3;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2LIBCANVERSIONINFO:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_bms_uint32_t;
            fields_types[1] = e_bms_uint32_t;
            fields_types[2] = e_bms_bool;
            return 3;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2BALANCINGTEMPERATURE:
            if (fields_types_size < 5)
                return 0;
            fields_types[0] = e_bms_float;
            fields_types[1] = e_bms_float;
            fields_types[2] = e_bms_float;
            fields_types[3] = e_bms_float;
            fields_types[4] = e_bms_float;
            return 5;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2BALANCING:
            if (fields_types_size < 24)
                return 0;
            fields_types[0] = e_bms_bool;
            fields_types[1] = e_bms_bool;
            fields_types[2] = e_bms_bool;
            fields_types[3] = e_bms_bool;
            fields_types[4] = e_bms_bool;
            fields_types[5] = e_bms_bool;
            fields_types[6] = e_bms_bool;
            fields_types[7] = e_bms_bool;
            fields_types[8] = e_bms_bool;
            fields_types[9] = e_bms_bool;
            fields_types[10] = e_bms_bool;
            fields_types[11] = e_bms_bool;
            fields_types[12] = e_bms_bool;
            fields_types[13] = e_bms_bool;
            fields_types[14] = e_bms_bool;
            fields_types[15] = e_bms_bool;
            fields_types[16] = e_bms_bool;
            fields_types[17] = e_bms_bool;
            fields_types[18] = e_bms_bool;
            fields_types[19] = e_bms_bool;
            fields_types[20] = e_bms_bool;
            fields_types[21] = e_bms_bool;
            fields_types[22] = e_bms_bool;
            fields_types[23] = e_bms_bool;
            return 24;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2ERROR:
            if (fields_types_size < 23)
                return 0;
            fields_types[0] = e_bms_bool;
            fields_types[1] = e_bms_bool;
            fields_types[2] = e_bms_bool;
            fields_types[3] = e_bms_bool;
            fields_types[4] = e_bms_bool;
            fields_types[5] = e_bms_bool;
            fields_types[6] = e_bms_bool;
            fields_types[7] = e_bms_bool;
            fields_types[8] = e_bms_bool;
            fields_types[9] = e_bms_bool;
            fields_types[10] = e_bms_bool;
            fields_types[11] = e_bms_bool;
            fields_types[12] = e_bms_bool;
            fields_types[13] = e_bms_bool;
            fields_types[14] = e_bms_bool;
            fields_types[15] = e_bms_bool;
            fields_types[16] = e_bms_bool;
            fields_types[17] = e_bms_bool;
            fields_types[18] = e_bms_bool;
            fields_types[19] = e_bms_bool;
            fields_types[20] = e_bms_bool;
            fields_types[21] = e_bms_bool;
            fields_types[22] = e_bms_bool;
            return 23;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2FSM:
            if (fields_types_size < 1)
                return 0;
            fields_types[0] = e_bms_tsaccellboard2fsm_status;
            return 1;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2VOLTAGE:
            if (fields_types_size < 25)
                return 0;
            fields_types[0] = e_bms_float;
            fields_types[1] = e_bms_float;
            fields_types[2] = e_bms_float;
            fields_types[3] = e_bms_float;
            fields_types[4] = e_bms_float;
            fields_types[5] = e_bms_float;
            fields_types[6] = e_bms_float;
            fields_types[7] = e_bms_float;
            fields_types[8] = e_bms_float;
            fields_types[9] = e_bms_float;
            fields_types[10] = e_bms_float;
            fields_types[11] = e_bms_float;
            fields_types[12] = e_bms_float;
            fields_types[13] = e_bms_float;
            fields_types[14] = e_bms_float;
            fields_types[15] = e_bms_float;
            fields_types[16] = e_bms_float;
            fields_types[17] = e_bms_float;
            fields_types[18] = e_bms_float;
            fields_types[19] = e_bms_float;
            fields_types[20] = e_bms_float;
            fields_types[21] = e_bms_float;
            fields_types[22] = e_bms_float;
            fields_types[23] = e_bms_float;
            fields_types[24] = e_bms_uint8_t;
            return 25;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2TEMPERATUREINFO:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_bms_float;
            fields_types[1] = e_bms_float;
            fields_types[2] = e_bms_float;
            return 3;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2TEMPERATURE:
            if (fields_types_size < 49)
                return 0;
            fields_types[0] = e_bms_float;
            fields_types[1] = e_bms_float;
            fields_types[2] = e_bms_float;
            fields_types[3] = e_bms_float;
            fields_types[4] = e_bms_float;
            fields_types[5] = e_bms_float;
            fields_types[6] = e_bms_float;
            fields_types[7] = e_bms_float;
            fields_types[8] = e_bms_float;
            fields_types[9] = e_bms_float;
            fields_types[10] = e_bms_float;
            fields_types[11] = e_bms_float;
            fields_types[12] = e_bms_float;
            fields_types[13] = e_bms_float;
            fields_types[14] = e_bms_float;
            fields_types[15] = e_bms_float;
            fields_types[16] = e_bms_float;
            fields_types[17] = e_bms_float;
            fields_types[18] = e_bms_float;
            fields_types[19] = e_bms_float;
            fields_types[20] = e_bms_float;
            fields_types[21] = e_bms_float;
            fields_types[22] = e_bms_float;
            fields_types[23] = e_bms_float;
            fields_types[24] = e_bms_float;
            fields_types[25] = e_bms_float;
            fields_types[26] = e_bms_float;
            fields_types[27] = e_bms_float;
            fields_types[28] = e_bms_float;
            fields_types[29] = e_bms_float;
            fields_types[30] = e_bms_float;
            fields_types[31] = e_bms_float;
            fields_types[32] = e_bms_float;
            fields_types[33] = e_bms_float;
            fields_types[34] = e_bms_float;
            fields_types[35] = e_bms_float;
            fields_types[36] = e_bms_float;
            fields_types[37] = e_bms_float;
            fields_types[38] = e_bms_float;
            fields_types[39] = e_bms_float;
            fields_types[40] = e_bms_float;
            fields_types[41] = e_bms_float;
            fields_types[42] = e_bms_float;
            fields_types[43] = e_bms_float;
            fields_types[44] = e_bms_float;
            fields_types[45] = e_bms_float;
            fields_types[46] = e_bms_float;
            fields_types[47] = e_bms_float;
            fields_types[48] = e_bms_uint8_t;
            return 49;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2VOLTAGEINFO:
            if (fields_types_size < 4)
                return 0;
            fields_types[0] = e_bms_float;
            fields_types[1] = e_bms_float;
            fields_types[2] = e_bms_float;
            fields_types[3] = e_bms_float;
            return 4;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3VERSION:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_bms_uint16_t;
            fields_types[1] = e_bms_uint16_t;
            fields_types[2] = e_bms_uint16_t;
            return 3;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3VERSIONINFO:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_bms_uint32_t;
            fields_types[1] = e_bms_uint32_t;
            fields_types[2] = e_bms_bool;
            return 3;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3LIBCANVERSION:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_bms_uint16_t;
            fields_types[1] = e_bms_uint16_t;
            fields_types[2] = e_bms_uint16_t;
            return 3;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3LIBCANVERSIONINFO:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_bms_uint32_t;
            fields_types[1] = e_bms_uint32_t;
            fields_types[2] = e_bms_bool;
            return 3;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3BALANCINGTEMPERATURE:
            if (fields_types_size < 5)
                return 0;
            fields_types[0] = e_bms_float;
            fields_types[1] = e_bms_float;
            fields_types[2] = e_bms_float;
            fields_types[3] = e_bms_float;
            fields_types[4] = e_bms_float;
            return 5;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3BALANCING:
            if (fields_types_size < 24)
                return 0;
            fields_types[0] = e_bms_bool;
            fields_types[1] = e_bms_bool;
            fields_types[2] = e_bms_bool;
            fields_types[3] = e_bms_bool;
            fields_types[4] = e_bms_bool;
            fields_types[5] = e_bms_bool;
            fields_types[6] = e_bms_bool;
            fields_types[7] = e_bms_bool;
            fields_types[8] = e_bms_bool;
            fields_types[9] = e_bms_bool;
            fields_types[10] = e_bms_bool;
            fields_types[11] = e_bms_bool;
            fields_types[12] = e_bms_bool;
            fields_types[13] = e_bms_bool;
            fields_types[14] = e_bms_bool;
            fields_types[15] = e_bms_bool;
            fields_types[16] = e_bms_bool;
            fields_types[17] = e_bms_bool;
            fields_types[18] = e_bms_bool;
            fields_types[19] = e_bms_bool;
            fields_types[20] = e_bms_bool;
            fields_types[21] = e_bms_bool;
            fields_types[22] = e_bms_bool;
            fields_types[23] = e_bms_bool;
            return 24;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3ERROR:
            if (fields_types_size < 23)
                return 0;
            fields_types[0] = e_bms_bool;
            fields_types[1] = e_bms_bool;
            fields_types[2] = e_bms_bool;
            fields_types[3] = e_bms_bool;
            fields_types[4] = e_bms_bool;
            fields_types[5] = e_bms_bool;
            fields_types[6] = e_bms_bool;
            fields_types[7] = e_bms_bool;
            fields_types[8] = e_bms_bool;
            fields_types[9] = e_bms_bool;
            fields_types[10] = e_bms_bool;
            fields_types[11] = e_bms_bool;
            fields_types[12] = e_bms_bool;
            fields_types[13] = e_bms_bool;
            fields_types[14] = e_bms_bool;
            fields_types[15] = e_bms_bool;
            fields_types[16] = e_bms_bool;
            fields_types[17] = e_bms_bool;
            fields_types[18] = e_bms_bool;
            fields_types[19] = e_bms_bool;
            fields_types[20] = e_bms_bool;
            fields_types[21] = e_bms_bool;
            fields_types[22] = e_bms_bool;
            return 23;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3FSM:
            if (fields_types_size < 1)
                return 0;
            fields_types[0] = e_bms_tsaccellboard3fsm_status;
            return 1;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3VOLTAGE:
            if (fields_types_size < 25)
                return 0;
            fields_types[0] = e_bms_float;
            fields_types[1] = e_bms_float;
            fields_types[2] = e_bms_float;
            fields_types[3] = e_bms_float;
            fields_types[4] = e_bms_float;
            fields_types[5] = e_bms_float;
            fields_types[6] = e_bms_float;
            fields_types[7] = e_bms_float;
            fields_types[8] = e_bms_float;
            fields_types[9] = e_bms_float;
            fields_types[10] = e_bms_float;
            fields_types[11] = e_bms_float;
            fields_types[12] = e_bms_float;
            fields_types[13] = e_bms_float;
            fields_types[14] = e_bms_float;
            fields_types[15] = e_bms_float;
            fields_types[16] = e_bms_float;
            fields_types[17] = e_bms_float;
            fields_types[18] = e_bms_float;
            fields_types[19] = e_bms_float;
            fields_types[20] = e_bms_float;
            fields_types[21] = e_bms_float;
            fields_types[22] = e_bms_float;
            fields_types[23] = e_bms_float;
            fields_types[24] = e_bms_uint8_t;
            return 25;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3TEMPERATUREINFO:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_bms_float;
            fields_types[1] = e_bms_float;
            fields_types[2] = e_bms_float;
            return 3;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3TEMPERATURE:
            if (fields_types_size < 49)
                return 0;
            fields_types[0] = e_bms_float;
            fields_types[1] = e_bms_float;
            fields_types[2] = e_bms_float;
            fields_types[3] = e_bms_float;
            fields_types[4] = e_bms_float;
            fields_types[5] = e_bms_float;
            fields_types[6] = e_bms_float;
            fields_types[7] = e_bms_float;
            fields_types[8] = e_bms_float;
            fields_types[9] = e_bms_float;
            fields_types[10] = e_bms_float;
            fields_types[11] = e_bms_float;
            fields_types[12] = e_bms_float;
            fields_types[13] = e_bms_float;
            fields_types[14] = e_bms_float;
            fields_types[15] = e_bms_float;
            fields_types[16] = e_bms_float;
            fields_types[17] = e_bms_float;
            fields_types[18] = e_bms_float;
            fields_types[19] = e_bms_float;
            fields_types[20] = e_bms_float;
            fields_types[21] = e_bms_float;
            fields_types[22] = e_bms_float;
            fields_types[23] = e_bms_float;
            fields_types[24] = e_bms_float;
            fields_types[25] = e_bms_float;
            fields_types[26] = e_bms_float;
            fields_types[27] = e_bms_float;
            fields_types[28] = e_bms_float;
            fields_types[29] = e_bms_float;
            fields_types[30] = e_bms_float;
            fields_types[31] = e_bms_float;
            fields_types[32] = e_bms_float;
            fields_types[33] = e_bms_float;
            fields_types[34] = e_bms_float;
            fields_types[35] = e_bms_float;
            fields_types[36] = e_bms_float;
            fields_types[37] = e_bms_float;
            fields_types[38] = e_bms_float;
            fields_types[39] = e_bms_float;
            fields_types[40] = e_bms_float;
            fields_types[41] = e_bms_float;
            fields_types[42] = e_bms_float;
            fields_types[43] = e_bms_float;
            fields_types[44] = e_bms_float;
            fields_types[45] = e_bms_float;
            fields_types[46] = e_bms_float;
            fields_types[47] = e_bms_float;
            fields_types[48] = e_bms_uint8_t;
            return 49;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3VOLTAGEINFO:
            if (fields_types_size < 4)
                return 0;
            fields_types[0] = e_bms_float;
            fields_types[1] = e_bms_float;
            fields_types[2] = e_bms_float;
            fields_types[3] = e_bms_float;
            return 4;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4VERSION:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_bms_uint16_t;
            fields_types[1] = e_bms_uint16_t;
            fields_types[2] = e_bms_uint16_t;
            return 3;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4VERSIONINFO:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_bms_uint32_t;
            fields_types[1] = e_bms_uint32_t;
            fields_types[2] = e_bms_bool;
            return 3;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4LIBCANVERSION:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_bms_uint16_t;
            fields_types[1] = e_bms_uint16_t;
            fields_types[2] = e_bms_uint16_t;
            return 3;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4LIBCANVERSIONINFO:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_bms_uint32_t;
            fields_types[1] = e_bms_uint32_t;
            fields_types[2] = e_bms_bool;
            return 3;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4BALANCINGTEMPERATURE:
            if (fields_types_size < 5)
                return 0;
            fields_types[0] = e_bms_float;
            fields_types[1] = e_bms_float;
            fields_types[2] = e_bms_float;
            fields_types[3] = e_bms_float;
            fields_types[4] = e_bms_float;
            return 5;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4BALANCING:
            if (fields_types_size < 24)
                return 0;
            fields_types[0] = e_bms_bool;
            fields_types[1] = e_bms_bool;
            fields_types[2] = e_bms_bool;
            fields_types[3] = e_bms_bool;
            fields_types[4] = e_bms_bool;
            fields_types[5] = e_bms_bool;
            fields_types[6] = e_bms_bool;
            fields_types[7] = e_bms_bool;
            fields_types[8] = e_bms_bool;
            fields_types[9] = e_bms_bool;
            fields_types[10] = e_bms_bool;
            fields_types[11] = e_bms_bool;
            fields_types[12] = e_bms_bool;
            fields_types[13] = e_bms_bool;
            fields_types[14] = e_bms_bool;
            fields_types[15] = e_bms_bool;
            fields_types[16] = e_bms_bool;
            fields_types[17] = e_bms_bool;
            fields_types[18] = e_bms_bool;
            fields_types[19] = e_bms_bool;
            fields_types[20] = e_bms_bool;
            fields_types[21] = e_bms_bool;
            fields_types[22] = e_bms_bool;
            fields_types[23] = e_bms_bool;
            return 24;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4ERROR:
            if (fields_types_size < 23)
                return 0;
            fields_types[0] = e_bms_bool;
            fields_types[1] = e_bms_bool;
            fields_types[2] = e_bms_bool;
            fields_types[3] = e_bms_bool;
            fields_types[4] = e_bms_bool;
            fields_types[5] = e_bms_bool;
            fields_types[6] = e_bms_bool;
            fields_types[7] = e_bms_bool;
            fields_types[8] = e_bms_bool;
            fields_types[9] = e_bms_bool;
            fields_types[10] = e_bms_bool;
            fields_types[11] = e_bms_bool;
            fields_types[12] = e_bms_bool;
            fields_types[13] = e_bms_bool;
            fields_types[14] = e_bms_bool;
            fields_types[15] = e_bms_bool;
            fields_types[16] = e_bms_bool;
            fields_types[17] = e_bms_bool;
            fields_types[18] = e_bms_bool;
            fields_types[19] = e_bms_bool;
            fields_types[20] = e_bms_bool;
            fields_types[21] = e_bms_bool;
            fields_types[22] = e_bms_bool;
            return 23;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4FSM:
            if (fields_types_size < 1)
                return 0;
            fields_types[0] = e_bms_tsaccellboard4fsm_status;
            return 1;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4VOLTAGE:
            if (fields_types_size < 25)
                return 0;
            fields_types[0] = e_bms_float;
            fields_types[1] = e_bms_float;
            fields_types[2] = e_bms_float;
            fields_types[3] = e_bms_float;
            fields_types[4] = e_bms_float;
            fields_types[5] = e_bms_float;
            fields_types[6] = e_bms_float;
            fields_types[7] = e_bms_float;
            fields_types[8] = e_bms_float;
            fields_types[9] = e_bms_float;
            fields_types[10] = e_bms_float;
            fields_types[11] = e_bms_float;
            fields_types[12] = e_bms_float;
            fields_types[13] = e_bms_float;
            fields_types[14] = e_bms_float;
            fields_types[15] = e_bms_float;
            fields_types[16] = e_bms_float;
            fields_types[17] = e_bms_float;
            fields_types[18] = e_bms_float;
            fields_types[19] = e_bms_float;
            fields_types[20] = e_bms_float;
            fields_types[21] = e_bms_float;
            fields_types[22] = e_bms_float;
            fields_types[23] = e_bms_float;
            fields_types[24] = e_bms_uint8_t;
            return 25;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4TEMPERATUREINFO:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_bms_float;
            fields_types[1] = e_bms_float;
            fields_types[2] = e_bms_float;
            return 3;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4TEMPERATURE:
            if (fields_types_size < 49)
                return 0;
            fields_types[0] = e_bms_float;
            fields_types[1] = e_bms_float;
            fields_types[2] = e_bms_float;
            fields_types[3] = e_bms_float;
            fields_types[4] = e_bms_float;
            fields_types[5] = e_bms_float;
            fields_types[6] = e_bms_float;
            fields_types[7] = e_bms_float;
            fields_types[8] = e_bms_float;
            fields_types[9] = e_bms_float;
            fields_types[10] = e_bms_float;
            fields_types[11] = e_bms_float;
            fields_types[12] = e_bms_float;
            fields_types[13] = e_bms_float;
            fields_types[14] = e_bms_float;
            fields_types[15] = e_bms_float;
            fields_types[16] = e_bms_float;
            fields_types[17] = e_bms_float;
            fields_types[18] = e_bms_float;
            fields_types[19] = e_bms_float;
            fields_types[20] = e_bms_float;
            fields_types[21] = e_bms_float;
            fields_types[22] = e_bms_float;
            fields_types[23] = e_bms_float;
            fields_types[24] = e_bms_float;
            fields_types[25] = e_bms_float;
            fields_types[26] = e_bms_float;
            fields_types[27] = e_bms_float;
            fields_types[28] = e_bms_float;
            fields_types[29] = e_bms_float;
            fields_types[30] = e_bms_float;
            fields_types[31] = e_bms_float;
            fields_types[32] = e_bms_float;
            fields_types[33] = e_bms_float;
            fields_types[34] = e_bms_float;
            fields_types[35] = e_bms_float;
            fields_types[36] = e_bms_float;
            fields_types[37] = e_bms_float;
            fields_types[38] = e_bms_float;
            fields_types[39] = e_bms_float;
            fields_types[40] = e_bms_float;
            fields_types[41] = e_bms_float;
            fields_types[42] = e_bms_float;
            fields_types[43] = e_bms_float;
            fields_types[44] = e_bms_float;
            fields_types[45] = e_bms_float;
            fields_types[46] = e_bms_float;
            fields_types[47] = e_bms_float;
            fields_types[48] = e_bms_uint8_t;
            return 49;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4VOLTAGEINFO:
            if (fields_types_size < 4)
                return 0;
            fields_types[0] = e_bms_float;
            fields_types[1] = e_bms_float;
            fields_types[2] = e_bms_float;
            fields_types[3] = e_bms_float;
            return 4;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5VERSION:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_bms_uint16_t;
            fields_types[1] = e_bms_uint16_t;
            fields_types[2] = e_bms_uint16_t;
            return 3;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5VERSIONINFO:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_bms_uint32_t;
            fields_types[1] = e_bms_uint32_t;
            fields_types[2] = e_bms_bool;
            return 3;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5LIBCANVERSION:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_bms_uint16_t;
            fields_types[1] = e_bms_uint16_t;
            fields_types[2] = e_bms_uint16_t;
            return 3;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5LIBCANVERSIONINFO:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_bms_uint32_t;
            fields_types[1] = e_bms_uint32_t;
            fields_types[2] = e_bms_bool;
            return 3;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5BALANCINGTEMPERATURE:
            if (fields_types_size < 5)
                return 0;
            fields_types[0] = e_bms_float;
            fields_types[1] = e_bms_float;
            fields_types[2] = e_bms_float;
            fields_types[3] = e_bms_float;
            fields_types[4] = e_bms_float;
            return 5;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5BALANCING:
            if (fields_types_size < 24)
                return 0;
            fields_types[0] = e_bms_bool;
            fields_types[1] = e_bms_bool;
            fields_types[2] = e_bms_bool;
            fields_types[3] = e_bms_bool;
            fields_types[4] = e_bms_bool;
            fields_types[5] = e_bms_bool;
            fields_types[6] = e_bms_bool;
            fields_types[7] = e_bms_bool;
            fields_types[8] = e_bms_bool;
            fields_types[9] = e_bms_bool;
            fields_types[10] = e_bms_bool;
            fields_types[11] = e_bms_bool;
            fields_types[12] = e_bms_bool;
            fields_types[13] = e_bms_bool;
            fields_types[14] = e_bms_bool;
            fields_types[15] = e_bms_bool;
            fields_types[16] = e_bms_bool;
            fields_types[17] = e_bms_bool;
            fields_types[18] = e_bms_bool;
            fields_types[19] = e_bms_bool;
            fields_types[20] = e_bms_bool;
            fields_types[21] = e_bms_bool;
            fields_types[22] = e_bms_bool;
            fields_types[23] = e_bms_bool;
            return 24;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5ERROR:
            if (fields_types_size < 23)
                return 0;
            fields_types[0] = e_bms_bool;
            fields_types[1] = e_bms_bool;
            fields_types[2] = e_bms_bool;
            fields_types[3] = e_bms_bool;
            fields_types[4] = e_bms_bool;
            fields_types[5] = e_bms_bool;
            fields_types[6] = e_bms_bool;
            fields_types[7] = e_bms_bool;
            fields_types[8] = e_bms_bool;
            fields_types[9] = e_bms_bool;
            fields_types[10] = e_bms_bool;
            fields_types[11] = e_bms_bool;
            fields_types[12] = e_bms_bool;
            fields_types[13] = e_bms_bool;
            fields_types[14] = e_bms_bool;
            fields_types[15] = e_bms_bool;
            fields_types[16] = e_bms_bool;
            fields_types[17] = e_bms_bool;
            fields_types[18] = e_bms_bool;
            fields_types[19] = e_bms_bool;
            fields_types[20] = e_bms_bool;
            fields_types[21] = e_bms_bool;
            fields_types[22] = e_bms_bool;
            return 23;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5FSM:
            if (fields_types_size < 1)
                return 0;
            fields_types[0] = e_bms_tsaccellboard5fsm_status;
            return 1;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5VOLTAGE:
            if (fields_types_size < 25)
                return 0;
            fields_types[0] = e_bms_float;
            fields_types[1] = e_bms_float;
            fields_types[2] = e_bms_float;
            fields_types[3] = e_bms_float;
            fields_types[4] = e_bms_float;
            fields_types[5] = e_bms_float;
            fields_types[6] = e_bms_float;
            fields_types[7] = e_bms_float;
            fields_types[8] = e_bms_float;
            fields_types[9] = e_bms_float;
            fields_types[10] = e_bms_float;
            fields_types[11] = e_bms_float;
            fields_types[12] = e_bms_float;
            fields_types[13] = e_bms_float;
            fields_types[14] = e_bms_float;
            fields_types[15] = e_bms_float;
            fields_types[16] = e_bms_float;
            fields_types[17] = e_bms_float;
            fields_types[18] = e_bms_float;
            fields_types[19] = e_bms_float;
            fields_types[20] = e_bms_float;
            fields_types[21] = e_bms_float;
            fields_types[22] = e_bms_float;
            fields_types[23] = e_bms_float;
            fields_types[24] = e_bms_uint8_t;
            return 25;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5TEMPERATUREINFO:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_bms_float;
            fields_types[1] = e_bms_float;
            fields_types[2] = e_bms_float;
            return 3;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5TEMPERATURE:
            if (fields_types_size < 49)
                return 0;
            fields_types[0] = e_bms_float;
            fields_types[1] = e_bms_float;
            fields_types[2] = e_bms_float;
            fields_types[3] = e_bms_float;
            fields_types[4] = e_bms_float;
            fields_types[5] = e_bms_float;
            fields_types[6] = e_bms_float;
            fields_types[7] = e_bms_float;
            fields_types[8] = e_bms_float;
            fields_types[9] = e_bms_float;
            fields_types[10] = e_bms_float;
            fields_types[11] = e_bms_float;
            fields_types[12] = e_bms_float;
            fields_types[13] = e_bms_float;
            fields_types[14] = e_bms_float;
            fields_types[15] = e_bms_float;
            fields_types[16] = e_bms_float;
            fields_types[17] = e_bms_float;
            fields_types[18] = e_bms_float;
            fields_types[19] = e_bms_float;
            fields_types[20] = e_bms_float;
            fields_types[21] = e_bms_float;
            fields_types[22] = e_bms_float;
            fields_types[23] = e_bms_float;
            fields_types[24] = e_bms_float;
            fields_types[25] = e_bms_float;
            fields_types[26] = e_bms_float;
            fields_types[27] = e_bms_float;
            fields_types[28] = e_bms_float;
            fields_types[29] = e_bms_float;
            fields_types[30] = e_bms_float;
            fields_types[31] = e_bms_float;
            fields_types[32] = e_bms_float;
            fields_types[33] = e_bms_float;
            fields_types[34] = e_bms_float;
            fields_types[35] = e_bms_float;
            fields_types[36] = e_bms_float;
            fields_types[37] = e_bms_float;
            fields_types[38] = e_bms_float;
            fields_types[39] = e_bms_float;
            fields_types[40] = e_bms_float;
            fields_types[41] = e_bms_float;
            fields_types[42] = e_bms_float;
            fields_types[43] = e_bms_float;
            fields_types[44] = e_bms_float;
            fields_types[45] = e_bms_float;
            fields_types[46] = e_bms_float;
            fields_types[47] = e_bms_float;
            fields_types[48] = e_bms_uint8_t;
            return 49;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5VOLTAGEINFO:
            if (fields_types_size < 4)
                return 0;
            fields_types[0] = e_bms_float;
            fields_types[1] = e_bms_float;
            fields_types[2] = e_bms_float;
            fields_types[3] = e_bms_float;
            return 4;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6VERSION:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_bms_uint16_t;
            fields_types[1] = e_bms_uint16_t;
            fields_types[2] = e_bms_uint16_t;
            return 3;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6VERSIONINFO:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_bms_uint32_t;
            fields_types[1] = e_bms_uint32_t;
            fields_types[2] = e_bms_bool;
            return 3;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6LIBCANVERSION:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_bms_uint16_t;
            fields_types[1] = e_bms_uint16_t;
            fields_types[2] = e_bms_uint16_t;
            return 3;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6LIBCANVERSIONINFO:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_bms_uint32_t;
            fields_types[1] = e_bms_uint32_t;
            fields_types[2] = e_bms_bool;
            return 3;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6BALANCINGTEMPERATURE:
            if (fields_types_size < 5)
                return 0;
            fields_types[0] = e_bms_float;
            fields_types[1] = e_bms_float;
            fields_types[2] = e_bms_float;
            fields_types[3] = e_bms_float;
            fields_types[4] = e_bms_float;
            return 5;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6BALANCING:
            if (fields_types_size < 24)
                return 0;
            fields_types[0] = e_bms_bool;
            fields_types[1] = e_bms_bool;
            fields_types[2] = e_bms_bool;
            fields_types[3] = e_bms_bool;
            fields_types[4] = e_bms_bool;
            fields_types[5] = e_bms_bool;
            fields_types[6] = e_bms_bool;
            fields_types[7] = e_bms_bool;
            fields_types[8] = e_bms_bool;
            fields_types[9] = e_bms_bool;
            fields_types[10] = e_bms_bool;
            fields_types[11] = e_bms_bool;
            fields_types[12] = e_bms_bool;
            fields_types[13] = e_bms_bool;
            fields_types[14] = e_bms_bool;
            fields_types[15] = e_bms_bool;
            fields_types[16] = e_bms_bool;
            fields_types[17] = e_bms_bool;
            fields_types[18] = e_bms_bool;
            fields_types[19] = e_bms_bool;
            fields_types[20] = e_bms_bool;
            fields_types[21] = e_bms_bool;
            fields_types[22] = e_bms_bool;
            fields_types[23] = e_bms_bool;
            return 24;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6ERROR:
            if (fields_types_size < 23)
                return 0;
            fields_types[0] = e_bms_bool;
            fields_types[1] = e_bms_bool;
            fields_types[2] = e_bms_bool;
            fields_types[3] = e_bms_bool;
            fields_types[4] = e_bms_bool;
            fields_types[5] = e_bms_bool;
            fields_types[6] = e_bms_bool;
            fields_types[7] = e_bms_bool;
            fields_types[8] = e_bms_bool;
            fields_types[9] = e_bms_bool;
            fields_types[10] = e_bms_bool;
            fields_types[11] = e_bms_bool;
            fields_types[12] = e_bms_bool;
            fields_types[13] = e_bms_bool;
            fields_types[14] = e_bms_bool;
            fields_types[15] = e_bms_bool;
            fields_types[16] = e_bms_bool;
            fields_types[17] = e_bms_bool;
            fields_types[18] = e_bms_bool;
            fields_types[19] = e_bms_bool;
            fields_types[20] = e_bms_bool;
            fields_types[21] = e_bms_bool;
            fields_types[22] = e_bms_bool;
            return 23;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6FSM:
            if (fields_types_size < 1)
                return 0;
            fields_types[0] = e_bms_tsaccellboard6fsm_status;
            return 1;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6VOLTAGE:
            if (fields_types_size < 25)
                return 0;
            fields_types[0] = e_bms_float;
            fields_types[1] = e_bms_float;
            fields_types[2] = e_bms_float;
            fields_types[3] = e_bms_float;
            fields_types[4] = e_bms_float;
            fields_types[5] = e_bms_float;
            fields_types[6] = e_bms_float;
            fields_types[7] = e_bms_float;
            fields_types[8] = e_bms_float;
            fields_types[9] = e_bms_float;
            fields_types[10] = e_bms_float;
            fields_types[11] = e_bms_float;
            fields_types[12] = e_bms_float;
            fields_types[13] = e_bms_float;
            fields_types[14] = e_bms_float;
            fields_types[15] = e_bms_float;
            fields_types[16] = e_bms_float;
            fields_types[17] = e_bms_float;
            fields_types[18] = e_bms_float;
            fields_types[19] = e_bms_float;
            fields_types[20] = e_bms_float;
            fields_types[21] = e_bms_float;
            fields_types[22] = e_bms_float;
            fields_types[23] = e_bms_float;
            fields_types[24] = e_bms_uint8_t;
            return 25;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6TEMPERATUREINFO:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_bms_float;
            fields_types[1] = e_bms_float;
            fields_types[2] = e_bms_float;
            return 3;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6TEMPERATURE:
            if (fields_types_size < 49)
                return 0;
            fields_types[0] = e_bms_float;
            fields_types[1] = e_bms_float;
            fields_types[2] = e_bms_float;
            fields_types[3] = e_bms_float;
            fields_types[4] = e_bms_float;
            fields_types[5] = e_bms_float;
            fields_types[6] = e_bms_float;
            fields_types[7] = e_bms_float;
            fields_types[8] = e_bms_float;
            fields_types[9] = e_bms_float;
            fields_types[10] = e_bms_float;
            fields_types[11] = e_bms_float;
            fields_types[12] = e_bms_float;
            fields_types[13] = e_bms_float;
            fields_types[14] = e_bms_float;
            fields_types[15] = e_bms_float;
            fields_types[16] = e_bms_float;
            fields_types[17] = e_bms_float;
            fields_types[18] = e_bms_float;
            fields_types[19] = e_bms_float;
            fields_types[20] = e_bms_float;
            fields_types[21] = e_bms_float;
            fields_types[22] = e_bms_float;
            fields_types[23] = e_bms_float;
            fields_types[24] = e_bms_float;
            fields_types[25] = e_bms_float;
            fields_types[26] = e_bms_float;
            fields_types[27] = e_bms_float;
            fields_types[28] = e_bms_float;
            fields_types[29] = e_bms_float;
            fields_types[30] = e_bms_float;
            fields_types[31] = e_bms_float;
            fields_types[32] = e_bms_float;
            fields_types[33] = e_bms_float;
            fields_types[34] = e_bms_float;
            fields_types[35] = e_bms_float;
            fields_types[36] = e_bms_float;
            fields_types[37] = e_bms_float;
            fields_types[38] = e_bms_float;
            fields_types[39] = e_bms_float;
            fields_types[40] = e_bms_float;
            fields_types[41] = e_bms_float;
            fields_types[42] = e_bms_float;
            fields_types[43] = e_bms_float;
            fields_types[44] = e_bms_float;
            fields_types[45] = e_bms_float;
            fields_types[46] = e_bms_float;
            fields_types[47] = e_bms_float;
            fields_types[48] = e_bms_uint8_t;
            return 49;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6VOLTAGEINFO:
            if (fields_types_size < 4)
                return 0;
            fields_types[0] = e_bms_float;
            fields_types[1] = e_bms_float;
            fields_types[2] = e_bms_float;
            fields_types[3] = e_bms_float;
            return 4;
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGECOMMAND:
            if (fields_types_size < 86)
                return 0;
            fields_types[0] = e_bms_uint16_t;
            fields_types[1] = e_bms_uint32_t;
            fields_types[2] = e_bms_uint16_t;
            fields_types[3] = e_bms_uint32_t;
            fields_types[4] = e_bms_uint16_t;
            fields_types[5] = e_bms_uint32_t;
            fields_types[6] = e_bms_uint16_t;
            fields_types[7] = e_bms_uint32_t;
            fields_types[8] = e_bms_uint16_t;
            fields_types[9] = e_bms_uint32_t;
            fields_types[10] = e_bms_uint16_t;
            fields_types[11] = e_bms_uint32_t;
            fields_types[12] = e_bms_uint16_t;
            fields_types[13] = e_bms_uint32_t;
            fields_types[14] = e_bms_uint16_t;
            fields_types[15] = e_bms_uint32_t;
            fields_types[16] = e_bms_uint16_t;
            fields_types[17] = e_bms_uint32_t;
            fields_types[18] = e_bms_uint16_t;
            fields_types[19] = e_bms_uint32_t;
            fields_types[20] = e_bms_ivtmessagecommand_config_message_result_i_trigger_mode;
            fields_types[21] = e_bms_uint8_t;
            fields_types[22] = e_bms_uint8_t;
            fields_types[23] = e_bms_ivtmessagecommand_config_message_result_i_endianness;
            fields_types[24] = e_bms_ivtmessagecommand_config_message_result_i_sign;
            fields_types[25] = e_bms_uint16_t;
            fields_types[26] = e_bms_ivtmessagecommand_config_message_result_u1_trigger_mode;
            fields_types[27] = e_bms_uint8_t;
            fields_types[28] = e_bms_uint8_t;
            fields_types[29] = e_bms_ivtmessagecommand_config_message_result_u1_endianness;
            fields_types[30] = e_bms_ivtmessagecommand_config_message_result_u1_sign;
            fields_types[31] = e_bms_uint16_t;
            fields_types[32] = e_bms_ivtmessagecommand_config_message_result_u2_trigger_mode;
            fields_types[33] = e_bms_uint8_t;
            fields_types[34] = e_bms_uint8_t;
            fields_types[35] = e_bms_ivtmessagecommand_config_message_result_u2_endianness;
            fields_types[36] = e_bms_ivtmessagecommand_config_message_result_u2_sign;
            fields_types[37] = e_bms_uint16_t;
            fields_types[38] = e_bms_ivtmessagecommand_config_message_result_u3_trigger_mode;
            fields_types[39] = e_bms_uint8_t;
            fields_types[40] = e_bms_uint8_t;
            fields_types[41] = e_bms_ivtmessagecommand_config_message_result_u3_endianness;
            fields_types[42] = e_bms_ivtmessagecommand_config_message_result_u3_sign;
            fields_types[43] = e_bms_uint16_t;
            fields_types[44] = e_bms_ivtmessagecommand_config_message_result_t_trigger_mode;
            fields_types[45] = e_bms_uint8_t;
            fields_types[46] = e_bms_uint8_t;
            fields_types[47] = e_bms_ivtmessagecommand_config_message_result_t_endianness;
            fields_types[48] = e_bms_ivtmessagecommand_config_message_result_t_sign;
            fields_types[49] = e_bms_uint16_t;
            fields_types[50] = e_bms_ivtmessagecommand_config_message_result_w_trigger_mode;
            fields_types[51] = e_bms_uint8_t;
            fields_types[52] = e_bms_uint8_t;
            fields_types[53] = e_bms_ivtmessagecommand_config_message_result_w_endianness;
            fields_types[54] = e_bms_ivtmessagecommand_config_message_result_w_sign;
            fields_types[55] = e_bms_uint16_t;
            fields_types[56] = e_bms_ivtmessagecommand_config_message_result_as_trigger_mode;
            fields_types[57] = e_bms_uint8_t;
            fields_types[58] = e_bms_uint8_t;
            fields_types[59] = e_bms_ivtmessagecommand_config_message_result_as_endianness;
            fields_types[60] = e_bms_ivtmessagecommand_config_message_result_as_sign;
            fields_types[61] = e_bms_uint16_t;
            fields_types[62] = e_bms_ivtmessagecommand_config_message_result_wh_trigger_mode;
            fields_types[63] = e_bms_uint8_t;
            fields_types[64] = e_bms_uint8_t;
            fields_types[65] = e_bms_ivtmessagecommand_config_message_result_wh_endianness;
            fields_types[66] = e_bms_ivtmessagecommand_config_message_result_wh_sign;
            fields_types[67] = e_bms_ivtmessagecommand_reset_item;
            fields_types[68] = e_bms_uint8_t;
            fields_types[69] = e_bms_uint32_t;
            fields_types[70] = e_bms_uint8_t;
            fields_types[71] = e_bms_uint16_t;
            fields_types[72] = e_bms_ivtmessagecommand_set_mode_actual;
            fields_types[73] = e_bms_ivtmessagecommand_set_mode_operation;
            fields_types[74] = e_bms_uint16_t;
            fields_types[75] = e_bms_int16_t;
            fields_types[76] = e_bms_int16_t;
            fields_types[77] = e_bms_int16_t;
            fields_types[78] = e_bms_int16_t;
            fields_types[79] = e_bms_uint8_t;
            fields_types[80] = e_bms_uint8_t;
            fields_types[81] = e_bms_uint8_t;
            fields_types[82] = e_bms_ivtmessagecommand_overall_log_data_error_item;
            fields_types[83] = e_bms_ivtmessagecommand_logdata_error_item;
            fields_types[84] = e_bms_uint32_t;
            fields_types[85] = e_bms_uint8_t;
            return 86;
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGEDEBUG:
            if (fields_types_size < 1)
                return 0;
            fields_types[0] = e_bms_uint64_t;
            return 1;
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESPONSE:
            if (fields_types_size < 2)
                return 0;
            fields_types[0] = e_bms_uint8_t;
            fields_types[1] = e_bms_uint8_t;
            return 2;
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTI:
            if (fields_types_size < 7)
                return 0;
            fields_types[0] = e_bms_uint8_t;
            fields_types[1] = e_bms_uint8_t;
            fields_types[2] = e_bms_uint8_t;
            fields_types[3] = e_bms_uint8_t;
            fields_types[4] = e_bms_uint8_t;
            fields_types[5] = e_bms_uint8_t;
            fields_types[6] = e_bms_int32_t;
            return 7;
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTU1:
            if (fields_types_size < 7)
                return 0;
            fields_types[0] = e_bms_uint8_t;
            fields_types[1] = e_bms_uint8_t;
            fields_types[2] = e_bms_uint8_t;
            fields_types[3] = e_bms_uint8_t;
            fields_types[4] = e_bms_uint8_t;
            fields_types[5] = e_bms_uint8_t;
            fields_types[6] = e_bms_int32_t;
            return 7;
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTU2:
            if (fields_types_size < 7)
                return 0;
            fields_types[0] = e_bms_uint8_t;
            fields_types[1] = e_bms_uint8_t;
            fields_types[2] = e_bms_uint8_t;
            fields_types[3] = e_bms_uint8_t;
            fields_types[4] = e_bms_uint8_t;
            fields_types[5] = e_bms_uint8_t;
            fields_types[6] = e_bms_int32_t;
            return 7;
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTU3:
            if (fields_types_size < 7)
                return 0;
            fields_types[0] = e_bms_uint8_t;
            fields_types[1] = e_bms_uint8_t;
            fields_types[2] = e_bms_uint8_t;
            fields_types[3] = e_bms_uint8_t;
            fields_types[4] = e_bms_uint8_t;
            fields_types[5] = e_bms_uint8_t;
            fields_types[6] = e_bms_int32_t;
            return 7;
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTT:
            if (fields_types_size < 7)
                return 0;
            fields_types[0] = e_bms_uint8_t;
            fields_types[1] = e_bms_uint8_t;
            fields_types[2] = e_bms_uint8_t;
            fields_types[3] = e_bms_uint8_t;
            fields_types[4] = e_bms_uint8_t;
            fields_types[5] = e_bms_uint8_t;
            fields_types[6] = e_bms_int32_t;
            return 7;
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTW:
            if (fields_types_size < 7)
                return 0;
            fields_types[0] = e_bms_uint8_t;
            fields_types[1] = e_bms_uint8_t;
            fields_types[2] = e_bms_uint8_t;
            fields_types[3] = e_bms_uint8_t;
            fields_types[4] = e_bms_uint8_t;
            fields_types[5] = e_bms_uint8_t;
            fields_types[6] = e_bms_int32_t;
            return 7;
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTAS:
            if (fields_types_size < 7)
                return 0;
            fields_types[0] = e_bms_uint8_t;
            fields_types[1] = e_bms_uint8_t;
            fields_types[2] = e_bms_uint8_t;
            fields_types[3] = e_bms_uint8_t;
            fields_types[4] = e_bms_uint8_t;
            fields_types[5] = e_bms_uint8_t;
            fields_types[6] = e_bms_int32_t;
            return 7;
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTWH:
            if (fields_types_size < 7)
                return 0;
            fields_types[0] = e_bms_uint8_t;
            fields_types[1] = e_bms_uint8_t;
            fields_types[2] = e_bms_uint8_t;
            fields_types[3] = e_bms_uint8_t;
            fields_types[4] = e_bms_uint8_t;
            fields_types[5] = e_bms_uint8_t;
            fields_types[6] = e_bms_int32_t;
            return 7;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDBALANCINGSET:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_bms_bool;
            fields_types[1] = e_bms_float;
            fields_types[2] = e_bms_float;
            return 3;
        default:
            break;
    }
    return 0;
}

int bms_tsaccellboard1fsm_status_enum_to_string(enum CanBmsTsacCellboardStatus value, char *buffer) {
    switch (value) {
        case CAN_BMS_TSAC_CELLBOARD_STATUS_INIT:
            return sprintf(buffer, "CAN_BMS_TSAC_CELLBOARD_STATUS_INIT");
        case CAN_BMS_TSAC_CELLBOARD_STATUS_IDLE:
            return sprintf(buffer, "CAN_BMS_TSAC_CELLBOARD_STATUS_IDLE");
        case CAN_BMS_TSAC_CELLBOARD_STATUS_FATAL:
            return sprintf(buffer, "CAN_BMS_TSAC_CELLBOARD_STATUS_FATAL");
        case CAN_BMS_TSAC_CELLBOARD_STATUS_FLASH:
            return sprintf(buffer, "CAN_BMS_TSAC_CELLBOARD_STATUS_FLASH");
        case CAN_BMS_TSAC_CELLBOARD_STATUS_DISCHARGE:
            return sprintf(buffer, "CAN_BMS_TSAC_CELLBOARD_STATUS_DISCHARGE");
        case CAN_BMS_TSAC_CELLBOARD_STATUS_COOLDOWN:
            return sprintf(buffer, "CAN_BMS_TSAC_CELLBOARD_STATUS_COOLDOWN");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}

int bms_tsaccellboard2fsm_status_enum_to_string(enum CanBmsTsacCellboardStatus value, char *buffer) {
    switch (value) {
        case CAN_BMS_TSAC_CELLBOARD_STATUS_INIT:
            return sprintf(buffer, "CAN_BMS_TSAC_CELLBOARD_STATUS_INIT");
        case CAN_BMS_TSAC_CELLBOARD_STATUS_IDLE:
            return sprintf(buffer, "CAN_BMS_TSAC_CELLBOARD_STATUS_IDLE");
        case CAN_BMS_TSAC_CELLBOARD_STATUS_FATAL:
            return sprintf(buffer, "CAN_BMS_TSAC_CELLBOARD_STATUS_FATAL");
        case CAN_BMS_TSAC_CELLBOARD_STATUS_FLASH:
            return sprintf(buffer, "CAN_BMS_TSAC_CELLBOARD_STATUS_FLASH");
        case CAN_BMS_TSAC_CELLBOARD_STATUS_DISCHARGE:
            return sprintf(buffer, "CAN_BMS_TSAC_CELLBOARD_STATUS_DISCHARGE");
        case CAN_BMS_TSAC_CELLBOARD_STATUS_COOLDOWN:
            return sprintf(buffer, "CAN_BMS_TSAC_CELLBOARD_STATUS_COOLDOWN");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}

int bms_tsaccellboard3fsm_status_enum_to_string(enum CanBmsTsacCellboardStatus value, char *buffer) {
    switch (value) {
        case CAN_BMS_TSAC_CELLBOARD_STATUS_INIT:
            return sprintf(buffer, "CAN_BMS_TSAC_CELLBOARD_STATUS_INIT");
        case CAN_BMS_TSAC_CELLBOARD_STATUS_IDLE:
            return sprintf(buffer, "CAN_BMS_TSAC_CELLBOARD_STATUS_IDLE");
        case CAN_BMS_TSAC_CELLBOARD_STATUS_FATAL:
            return sprintf(buffer, "CAN_BMS_TSAC_CELLBOARD_STATUS_FATAL");
        case CAN_BMS_TSAC_CELLBOARD_STATUS_FLASH:
            return sprintf(buffer, "CAN_BMS_TSAC_CELLBOARD_STATUS_FLASH");
        case CAN_BMS_TSAC_CELLBOARD_STATUS_DISCHARGE:
            return sprintf(buffer, "CAN_BMS_TSAC_CELLBOARD_STATUS_DISCHARGE");
        case CAN_BMS_TSAC_CELLBOARD_STATUS_COOLDOWN:
            return sprintf(buffer, "CAN_BMS_TSAC_CELLBOARD_STATUS_COOLDOWN");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}

int bms_tsaccellboard4fsm_status_enum_to_string(enum CanBmsTsacCellboardStatus value, char *buffer) {
    switch (value) {
        case CAN_BMS_TSAC_CELLBOARD_STATUS_INIT:
            return sprintf(buffer, "CAN_BMS_TSAC_CELLBOARD_STATUS_INIT");
        case CAN_BMS_TSAC_CELLBOARD_STATUS_IDLE:
            return sprintf(buffer, "CAN_BMS_TSAC_CELLBOARD_STATUS_IDLE");
        case CAN_BMS_TSAC_CELLBOARD_STATUS_FATAL:
            return sprintf(buffer, "CAN_BMS_TSAC_CELLBOARD_STATUS_FATAL");
        case CAN_BMS_TSAC_CELLBOARD_STATUS_FLASH:
            return sprintf(buffer, "CAN_BMS_TSAC_CELLBOARD_STATUS_FLASH");
        case CAN_BMS_TSAC_CELLBOARD_STATUS_DISCHARGE:
            return sprintf(buffer, "CAN_BMS_TSAC_CELLBOARD_STATUS_DISCHARGE");
        case CAN_BMS_TSAC_CELLBOARD_STATUS_COOLDOWN:
            return sprintf(buffer, "CAN_BMS_TSAC_CELLBOARD_STATUS_COOLDOWN");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}

int bms_tsaccellboard5fsm_status_enum_to_string(enum CanBmsTsacCellboardStatus value, char *buffer) {
    switch (value) {
        case CAN_BMS_TSAC_CELLBOARD_STATUS_INIT:
            return sprintf(buffer, "CAN_BMS_TSAC_CELLBOARD_STATUS_INIT");
        case CAN_BMS_TSAC_CELLBOARD_STATUS_IDLE:
            return sprintf(buffer, "CAN_BMS_TSAC_CELLBOARD_STATUS_IDLE");
        case CAN_BMS_TSAC_CELLBOARD_STATUS_FATAL:
            return sprintf(buffer, "CAN_BMS_TSAC_CELLBOARD_STATUS_FATAL");
        case CAN_BMS_TSAC_CELLBOARD_STATUS_FLASH:
            return sprintf(buffer, "CAN_BMS_TSAC_CELLBOARD_STATUS_FLASH");
        case CAN_BMS_TSAC_CELLBOARD_STATUS_DISCHARGE:
            return sprintf(buffer, "CAN_BMS_TSAC_CELLBOARD_STATUS_DISCHARGE");
        case CAN_BMS_TSAC_CELLBOARD_STATUS_COOLDOWN:
            return sprintf(buffer, "CAN_BMS_TSAC_CELLBOARD_STATUS_COOLDOWN");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}

int bms_tsaccellboard6fsm_status_enum_to_string(enum CanBmsTsacCellboardStatus value, char *buffer) {
    switch (value) {
        case CAN_BMS_TSAC_CELLBOARD_STATUS_INIT:
            return sprintf(buffer, "CAN_BMS_TSAC_CELLBOARD_STATUS_INIT");
        case CAN_BMS_TSAC_CELLBOARD_STATUS_IDLE:
            return sprintf(buffer, "CAN_BMS_TSAC_CELLBOARD_STATUS_IDLE");
        case CAN_BMS_TSAC_CELLBOARD_STATUS_FATAL:
            return sprintf(buffer, "CAN_BMS_TSAC_CELLBOARD_STATUS_FATAL");
        case CAN_BMS_TSAC_CELLBOARD_STATUS_FLASH:
            return sprintf(buffer, "CAN_BMS_TSAC_CELLBOARD_STATUS_FLASH");
        case CAN_BMS_TSAC_CELLBOARD_STATUS_DISCHARGE:
            return sprintf(buffer, "CAN_BMS_TSAC_CELLBOARD_STATUS_DISCHARGE");
        case CAN_BMS_TSAC_CELLBOARD_STATUS_COOLDOWN:
            return sprintf(buffer, "CAN_BMS_TSAC_CELLBOARD_STATUS_COOLDOWN");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}

int bms_ivtmessagecommand_config_message_result_i_trigger_mode_enum_to_string(enum CanBmsIvtTriggerMode value, char *buffer) {
    switch (value) {
        case CAN_BMS_IVT_TRIGGER_MODE_DISABLED:
            return sprintf(buffer, "CAN_BMS_IVT_TRIGGER_MODE_DISABLED");
        case CAN_BMS_IVT_TRIGGER_MODE_TRIGGERED:
            return sprintf(buffer, "CAN_BMS_IVT_TRIGGER_MODE_TRIGGERED");
        case CAN_BMS_IVT_TRIGGER_MODE_CYCLIC_RUNNING:
            return sprintf(buffer, "CAN_BMS_IVT_TRIGGER_MODE_CYCLIC_RUNNING");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int bms_ivtmessagecommand_config_message_result_i_endianness_enum_to_string(enum CanBmsIvtEndianness value, char *buffer) {
    switch (value) {
        case CAN_BMS_IVT_ENDIANNESS_BIG_ENDIAN:
            return sprintf(buffer, "CAN_BMS_IVT_ENDIANNESS_BIG_ENDIAN");
        case CAN_BMS_IVT_ENDIANNESS_LITTLE_ENDIAN:
            return sprintf(buffer, "CAN_BMS_IVT_ENDIANNESS_LITTLE_ENDIAN");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int bms_ivtmessagecommand_config_message_result_i_sign_enum_to_string(enum CanBmsIvtSign value, char *buffer) {
    switch (value) {
        case CAN_BMS_IVT_SIGN_UNCHANGED:
            return sprintf(buffer, "CAN_BMS_IVT_SIGN_UNCHANGED");
        case CAN_BMS_IVT_SIGN_CHANGED:
            return sprintf(buffer, "CAN_BMS_IVT_SIGN_CHANGED");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int bms_ivtmessagecommand_config_message_result_u1_trigger_mode_enum_to_string(enum CanBmsIvtTriggerMode value, char *buffer) {
    switch (value) {
        case CAN_BMS_IVT_TRIGGER_MODE_DISABLED:
            return sprintf(buffer, "CAN_BMS_IVT_TRIGGER_MODE_DISABLED");
        case CAN_BMS_IVT_TRIGGER_MODE_TRIGGERED:
            return sprintf(buffer, "CAN_BMS_IVT_TRIGGER_MODE_TRIGGERED");
        case CAN_BMS_IVT_TRIGGER_MODE_CYCLIC_RUNNING:
            return sprintf(buffer, "CAN_BMS_IVT_TRIGGER_MODE_CYCLIC_RUNNING");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int bms_ivtmessagecommand_config_message_result_u1_endianness_enum_to_string(enum CanBmsIvtEndianness value, char *buffer) {
    switch (value) {
        case CAN_BMS_IVT_ENDIANNESS_BIG_ENDIAN:
            return sprintf(buffer, "CAN_BMS_IVT_ENDIANNESS_BIG_ENDIAN");
        case CAN_BMS_IVT_ENDIANNESS_LITTLE_ENDIAN:
            return sprintf(buffer, "CAN_BMS_IVT_ENDIANNESS_LITTLE_ENDIAN");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int bms_ivtmessagecommand_config_message_result_u1_sign_enum_to_string(enum CanBmsIvtSign value, char *buffer) {
    switch (value) {
        case CAN_BMS_IVT_SIGN_UNCHANGED:
            return sprintf(buffer, "CAN_BMS_IVT_SIGN_UNCHANGED");
        case CAN_BMS_IVT_SIGN_CHANGED:
            return sprintf(buffer, "CAN_BMS_IVT_SIGN_CHANGED");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int bms_ivtmessagecommand_config_message_result_u2_trigger_mode_enum_to_string(enum CanBmsIvtTriggerMode value, char *buffer) {
    switch (value) {
        case CAN_BMS_IVT_TRIGGER_MODE_DISABLED:
            return sprintf(buffer, "CAN_BMS_IVT_TRIGGER_MODE_DISABLED");
        case CAN_BMS_IVT_TRIGGER_MODE_TRIGGERED:
            return sprintf(buffer, "CAN_BMS_IVT_TRIGGER_MODE_TRIGGERED");
        case CAN_BMS_IVT_TRIGGER_MODE_CYCLIC_RUNNING:
            return sprintf(buffer, "CAN_BMS_IVT_TRIGGER_MODE_CYCLIC_RUNNING");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int bms_ivtmessagecommand_config_message_result_u2_endianness_enum_to_string(enum CanBmsIvtEndianness value, char *buffer) {
    switch (value) {
        case CAN_BMS_IVT_ENDIANNESS_BIG_ENDIAN:
            return sprintf(buffer, "CAN_BMS_IVT_ENDIANNESS_BIG_ENDIAN");
        case CAN_BMS_IVT_ENDIANNESS_LITTLE_ENDIAN:
            return sprintf(buffer, "CAN_BMS_IVT_ENDIANNESS_LITTLE_ENDIAN");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int bms_ivtmessagecommand_config_message_result_u2_sign_enum_to_string(enum CanBmsIvtSign value, char *buffer) {
    switch (value) {
        case CAN_BMS_IVT_SIGN_UNCHANGED:
            return sprintf(buffer, "CAN_BMS_IVT_SIGN_UNCHANGED");
        case CAN_BMS_IVT_SIGN_CHANGED:
            return sprintf(buffer, "CAN_BMS_IVT_SIGN_CHANGED");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int bms_ivtmessagecommand_config_message_result_u3_trigger_mode_enum_to_string(enum CanBmsIvtTriggerMode value, char *buffer) {
    switch (value) {
        case CAN_BMS_IVT_TRIGGER_MODE_DISABLED:
            return sprintf(buffer, "CAN_BMS_IVT_TRIGGER_MODE_DISABLED");
        case CAN_BMS_IVT_TRIGGER_MODE_TRIGGERED:
            return sprintf(buffer, "CAN_BMS_IVT_TRIGGER_MODE_TRIGGERED");
        case CAN_BMS_IVT_TRIGGER_MODE_CYCLIC_RUNNING:
            return sprintf(buffer, "CAN_BMS_IVT_TRIGGER_MODE_CYCLIC_RUNNING");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int bms_ivtmessagecommand_config_message_result_u3_endianness_enum_to_string(enum CanBmsIvtEndianness value, char *buffer) {
    switch (value) {
        case CAN_BMS_IVT_ENDIANNESS_BIG_ENDIAN:
            return sprintf(buffer, "CAN_BMS_IVT_ENDIANNESS_BIG_ENDIAN");
        case CAN_BMS_IVT_ENDIANNESS_LITTLE_ENDIAN:
            return sprintf(buffer, "CAN_BMS_IVT_ENDIANNESS_LITTLE_ENDIAN");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int bms_ivtmessagecommand_config_message_result_u3_sign_enum_to_string(enum CanBmsIvtSign value, char *buffer) {
    switch (value) {
        case CAN_BMS_IVT_SIGN_UNCHANGED:
            return sprintf(buffer, "CAN_BMS_IVT_SIGN_UNCHANGED");
        case CAN_BMS_IVT_SIGN_CHANGED:
            return sprintf(buffer, "CAN_BMS_IVT_SIGN_CHANGED");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int bms_ivtmessagecommand_config_message_result_t_trigger_mode_enum_to_string(enum CanBmsIvtTriggerMode value, char *buffer) {
    switch (value) {
        case CAN_BMS_IVT_TRIGGER_MODE_DISABLED:
            return sprintf(buffer, "CAN_BMS_IVT_TRIGGER_MODE_DISABLED");
        case CAN_BMS_IVT_TRIGGER_MODE_TRIGGERED:
            return sprintf(buffer, "CAN_BMS_IVT_TRIGGER_MODE_TRIGGERED");
        case CAN_BMS_IVT_TRIGGER_MODE_CYCLIC_RUNNING:
            return sprintf(buffer, "CAN_BMS_IVT_TRIGGER_MODE_CYCLIC_RUNNING");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int bms_ivtmessagecommand_config_message_result_t_endianness_enum_to_string(enum CanBmsIvtEndianness value, char *buffer) {
    switch (value) {
        case CAN_BMS_IVT_ENDIANNESS_BIG_ENDIAN:
            return sprintf(buffer, "CAN_BMS_IVT_ENDIANNESS_BIG_ENDIAN");
        case CAN_BMS_IVT_ENDIANNESS_LITTLE_ENDIAN:
            return sprintf(buffer, "CAN_BMS_IVT_ENDIANNESS_LITTLE_ENDIAN");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int bms_ivtmessagecommand_config_message_result_t_sign_enum_to_string(enum CanBmsIvtSign value, char *buffer) {
    switch (value) {
        case CAN_BMS_IVT_SIGN_UNCHANGED:
            return sprintf(buffer, "CAN_BMS_IVT_SIGN_UNCHANGED");
        case CAN_BMS_IVT_SIGN_CHANGED:
            return sprintf(buffer, "CAN_BMS_IVT_SIGN_CHANGED");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int bms_ivtmessagecommand_config_message_result_w_trigger_mode_enum_to_string(enum CanBmsIvtTriggerMode value, char *buffer) {
    switch (value) {
        case CAN_BMS_IVT_TRIGGER_MODE_DISABLED:
            return sprintf(buffer, "CAN_BMS_IVT_TRIGGER_MODE_DISABLED");
        case CAN_BMS_IVT_TRIGGER_MODE_TRIGGERED:
            return sprintf(buffer, "CAN_BMS_IVT_TRIGGER_MODE_TRIGGERED");
        case CAN_BMS_IVT_TRIGGER_MODE_CYCLIC_RUNNING:
            return sprintf(buffer, "CAN_BMS_IVT_TRIGGER_MODE_CYCLIC_RUNNING");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int bms_ivtmessagecommand_config_message_result_w_endianness_enum_to_string(enum CanBmsIvtEndianness value, char *buffer) {
    switch (value) {
        case CAN_BMS_IVT_ENDIANNESS_BIG_ENDIAN:
            return sprintf(buffer, "CAN_BMS_IVT_ENDIANNESS_BIG_ENDIAN");
        case CAN_BMS_IVT_ENDIANNESS_LITTLE_ENDIAN:
            return sprintf(buffer, "CAN_BMS_IVT_ENDIANNESS_LITTLE_ENDIAN");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int bms_ivtmessagecommand_config_message_result_w_sign_enum_to_string(enum CanBmsIvtSign value, char *buffer) {
    switch (value) {
        case CAN_BMS_IVT_SIGN_UNCHANGED:
            return sprintf(buffer, "CAN_BMS_IVT_SIGN_UNCHANGED");
        case CAN_BMS_IVT_SIGN_CHANGED:
            return sprintf(buffer, "CAN_BMS_IVT_SIGN_CHANGED");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int bms_ivtmessagecommand_config_message_result_as_trigger_mode_enum_to_string(enum CanBmsIvtTriggerMode value, char *buffer) {
    switch (value) {
        case CAN_BMS_IVT_TRIGGER_MODE_DISABLED:
            return sprintf(buffer, "CAN_BMS_IVT_TRIGGER_MODE_DISABLED");
        case CAN_BMS_IVT_TRIGGER_MODE_TRIGGERED:
            return sprintf(buffer, "CAN_BMS_IVT_TRIGGER_MODE_TRIGGERED");
        case CAN_BMS_IVT_TRIGGER_MODE_CYCLIC_RUNNING:
            return sprintf(buffer, "CAN_BMS_IVT_TRIGGER_MODE_CYCLIC_RUNNING");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int bms_ivtmessagecommand_config_message_result_as_endianness_enum_to_string(enum CanBmsIvtEndianness value, char *buffer) {
    switch (value) {
        case CAN_BMS_IVT_ENDIANNESS_BIG_ENDIAN:
            return sprintf(buffer, "CAN_BMS_IVT_ENDIANNESS_BIG_ENDIAN");
        case CAN_BMS_IVT_ENDIANNESS_LITTLE_ENDIAN:
            return sprintf(buffer, "CAN_BMS_IVT_ENDIANNESS_LITTLE_ENDIAN");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int bms_ivtmessagecommand_config_message_result_as_sign_enum_to_string(enum CanBmsIvtSign value, char *buffer) {
    switch (value) {
        case CAN_BMS_IVT_SIGN_UNCHANGED:
            return sprintf(buffer, "CAN_BMS_IVT_SIGN_UNCHANGED");
        case CAN_BMS_IVT_SIGN_CHANGED:
            return sprintf(buffer, "CAN_BMS_IVT_SIGN_CHANGED");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int bms_ivtmessagecommand_config_message_result_wh_trigger_mode_enum_to_string(enum CanBmsIvtTriggerMode value, char *buffer) {
    switch (value) {
        case CAN_BMS_IVT_TRIGGER_MODE_DISABLED:
            return sprintf(buffer, "CAN_BMS_IVT_TRIGGER_MODE_DISABLED");
        case CAN_BMS_IVT_TRIGGER_MODE_TRIGGERED:
            return sprintf(buffer, "CAN_BMS_IVT_TRIGGER_MODE_TRIGGERED");
        case CAN_BMS_IVT_TRIGGER_MODE_CYCLIC_RUNNING:
            return sprintf(buffer, "CAN_BMS_IVT_TRIGGER_MODE_CYCLIC_RUNNING");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int bms_ivtmessagecommand_config_message_result_wh_endianness_enum_to_string(enum CanBmsIvtEndianness value, char *buffer) {
    switch (value) {
        case CAN_BMS_IVT_ENDIANNESS_BIG_ENDIAN:
            return sprintf(buffer, "CAN_BMS_IVT_ENDIANNESS_BIG_ENDIAN");
        case CAN_BMS_IVT_ENDIANNESS_LITTLE_ENDIAN:
            return sprintf(buffer, "CAN_BMS_IVT_ENDIANNESS_LITTLE_ENDIAN");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int bms_ivtmessagecommand_config_message_result_wh_sign_enum_to_string(enum CanBmsIvtSign value, char *buffer) {
    switch (value) {
        case CAN_BMS_IVT_SIGN_UNCHANGED:
            return sprintf(buffer, "CAN_BMS_IVT_SIGN_UNCHANGED");
        case CAN_BMS_IVT_SIGN_CHANGED:
            return sprintf(buffer, "CAN_BMS_IVT_SIGN_CHANGED");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int bms_ivtmessagecommand_reset_item_enum_to_string(enum CanBmsIvtResetItem value, char *buffer) {
    switch (value) {
        case CAN_BMS_IVT_RESET_ITEM_MEASUREMENT_ERROR:
            return sprintf(buffer, "CAN_BMS_IVT_RESET_ITEM_MEASUREMENT_ERROR");
        case CAN_BMS_IVT_RESET_ITEM_SYSTEM_ERROR:
            return sprintf(buffer, "CAN_BMS_IVT_RESET_ITEM_SYSTEM_ERROR");
        case CAN_BMS_IVT_RESET_ITEM_LOGDATA_SINCE_ERROR:
            return sprintf(buffer, "CAN_BMS_IVT_RESET_ITEM_LOGDATA_SINCE_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}

int bms_ivtmessagecommand_set_mode_actual_enum_to_string(enum CanBmsIvtOperationMode value, char *buffer) {
    switch (value) {
        case CAN_BMS_IVT_OPERATION_MODE_STOP:
            return sprintf(buffer, "CAN_BMS_IVT_OPERATION_MODE_STOP");
        case CAN_BMS_IVT_OPERATION_MODE_RUN:
            return sprintf(buffer, "CAN_BMS_IVT_OPERATION_MODE_RUN");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int bms_ivtmessagecommand_set_mode_operation_enum_to_string(enum CanBmsIvtOperationMode value, char *buffer) {
    switch (value) {
        case CAN_BMS_IVT_OPERATION_MODE_STOP:
            return sprintf(buffer, "CAN_BMS_IVT_OPERATION_MODE_STOP");
        case CAN_BMS_IVT_OPERATION_MODE_RUN:
            return sprintf(buffer, "CAN_BMS_IVT_OPERATION_MODE_RUN");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}

int bms_ivtmessagecommand_overall_log_data_error_item_enum_to_string(enum CanBmsIvtLogData value, char *buffer) {
    switch (value) {
        case CAN_BMS_IVT_LOG_DATA_ELECTRIC_CHARGE_COUNTER_OVERALL:
            return sprintf(buffer, "CAN_BMS_IVT_LOG_DATA_ELECTRIC_CHARGE_COUNTER_OVERALL");
        case CAN_BMS_IVT_LOG_DATA_ELECTRIC_CHARGE_COUNTER_CHARGING:
            return sprintf(buffer, "CAN_BMS_IVT_LOG_DATA_ELECTRIC_CHARGE_COUNTER_CHARGING");
        case CAN_BMS_IVT_LOG_DATA_ELECTRIC_CHARGE_COUNTER_DISCHARGING:
            return sprintf(buffer, "CAN_BMS_IVT_LOG_DATA_ELECTRIC_CHARGE_COUNTER_DISCHARGING");
        case CAN_BMS_IVT_LOG_DATA_ENERGY_COUNTER_OVERALL:
            return sprintf(buffer, "CAN_BMS_IVT_LOG_DATA_ENERGY_COUNTER_OVERALL");
        case CAN_BMS_IVT_LOG_DATA_ENERGY_COUNTER_CHARGING:
            return sprintf(buffer, "CAN_BMS_IVT_LOG_DATA_ENERGY_COUNTER_CHARGING");
        case CAN_BMS_IVT_LOG_DATA_ENERGY_COUNTER_DISCHARGING:
            return sprintf(buffer, "CAN_BMS_IVT_LOG_DATA_ENERGY_COUNTER_DISCHARGING");
        case CAN_BMS_IVT_LOG_DATA_RUNTIME_OVERALL:
            return sprintf(buffer, "CAN_BMS_IVT_LOG_DATA_RUNTIME_OVERALL");
        case CAN_BMS_IVT_LOG_DATA_RUNTIME_CURRENT_WITHIN_LIMITS:
            return sprintf(buffer, "CAN_BMS_IVT_LOG_DATA_RUNTIME_CURRENT_WITHIN_LIMITS");
        case CAN_BMS_IVT_LOG_DATA_RUNTIME_CURRENT_OUTSIDE_LIMITS:
            return sprintf(buffer, "CAN_BMS_IVT_LOG_DATA_RUNTIME_CURRENT_OUTSIDE_LIMITS");
        case CAN_BMS_IVT_LOG_DATA_RUNTIME_VOLTAGE_1_WITHIN_LIMITS:
            return sprintf(buffer, "CAN_BMS_IVT_LOG_DATA_RUNTIME_VOLTAGE_1_WITHIN_LIMITS");
        case CAN_BMS_IVT_LOG_DATA_RUNTIME_VOLTAGE_1_OUTSIDE_LIMITS:
            return sprintf(buffer, "CAN_BMS_IVT_LOG_DATA_RUNTIME_VOLTAGE_1_OUTSIDE_LIMITS");
        case CAN_BMS_IVT_LOG_DATA_RUNTIME_VOLTAGE_2_WITHIN_LIMITS:
            return sprintf(buffer, "CAN_BMS_IVT_LOG_DATA_RUNTIME_VOLTAGE_2_WITHIN_LIMITS");
        case CAN_BMS_IVT_LOG_DATA_RUNTIME_VOLTAGE_2_OUTSIDE_LIMITS:
            return sprintf(buffer, "CAN_BMS_IVT_LOG_DATA_RUNTIME_VOLTAGE_2_OUTSIDE_LIMITS");
        case CAN_BMS_IVT_LOG_DATA_RUNTIME_VOLTAGE_3_WITHIN_LIMITS:
            return sprintf(buffer, "CAN_BMS_IVT_LOG_DATA_RUNTIME_VOLTAGE_3_WITHIN_LIMITS");
        case CAN_BMS_IVT_LOG_DATA_RUNTIME_VOLTAGE_3_OUTSIDE_LIMITS:
            return sprintf(buffer, "CAN_BMS_IVT_LOG_DATA_RUNTIME_VOLTAGE_3_OUTSIDE_LIMITS");
        case CAN_BMS_IVT_LOG_DATA_RUNTIME_TEMPERATURE_WITHIN_LIMITS:
            return sprintf(buffer, "CAN_BMS_IVT_LOG_DATA_RUNTIME_TEMPERATURE_WITHIN_LIMITS");
        case CAN_BMS_IVT_LOG_DATA_RUNTIME_TEMPERATURE_OUTSIDE_LIMITS:
            return sprintf(buffer, "CAN_BMS_IVT_LOG_DATA_RUNTIME_TEMPERATURE_OUTSIDE_LIMITS");
        case CAN_BMS_IVT_LOG_DATA_RUNTIME_OVERCURRENT_POSITIVE_ACTIVATED:
            return sprintf(buffer, "CAN_BMS_IVT_LOG_DATA_RUNTIME_OVERCURRENT_POSITIVE_ACTIVATED");
        case CAN_BMS_IVT_LOG_DATA_RUNTIME_OVERCURRENT_NEGATIVE_ACTIVATED:
            return sprintf(buffer, "CAN_BMS_IVT_LOG_DATA_RUNTIME_OVERCURRENT_NEGATIVE_ACTIVATED");
        case CAN_BMS_IVT_LOG_DATA_CURRENT_MAXIMUM:
            return sprintf(buffer, "CAN_BMS_IVT_LOG_DATA_CURRENT_MAXIMUM");
        case CAN_BMS_IVT_LOG_DATA_CURRENT_MINIMUM:
            return sprintf(buffer, "CAN_BMS_IVT_LOG_DATA_CURRENT_MINIMUM");
        case CAN_BMS_IVT_LOG_DATA_VOLTAGE_1_MAXIMUM:
            return sprintf(buffer, "CAN_BMS_IVT_LOG_DATA_VOLTAGE_1_MAXIMUM");
        case CAN_BMS_IVT_LOG_DATA_VOLTAGE_1_MINIMUM:
            return sprintf(buffer, "CAN_BMS_IVT_LOG_DATA_VOLTAGE_1_MINIMUM");
        case CAN_BMS_IVT_LOG_DATA_VOLTAGE_2_MAXIMUM:
            return sprintf(buffer, "CAN_BMS_IVT_LOG_DATA_VOLTAGE_2_MAXIMUM");
        case CAN_BMS_IVT_LOG_DATA_VOLTAGE_2_MINIMUM:
            return sprintf(buffer, "CAN_BMS_IVT_LOG_DATA_VOLTAGE_2_MINIMUM");
        case CAN_BMS_IVT_LOG_DATA_VOLTAGE_3_MAXIMUM:
            return sprintf(buffer, "CAN_BMS_IVT_LOG_DATA_VOLTAGE_3_MAXIMUM");
        case CAN_BMS_IVT_LOG_DATA_VOLTAGE_3_MINIMUM:
            return sprintf(buffer, "CAN_BMS_IVT_LOG_DATA_VOLTAGE_3_MINIMUM");
        case CAN_BMS_IVT_LOG_DATA_TEMPERATURE_MAXIMUM:
            return sprintf(buffer, "CAN_BMS_IVT_LOG_DATA_TEMPERATURE_MAXIMUM");
        case CAN_BMS_IVT_LOG_DATA_TEMPERATURE_MINIMUM:
            return sprintf(buffer, "CAN_BMS_IVT_LOG_DATA_TEMPERATURE_MINIMUM");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int bms_ivtmessagecommand_logdata_error_item_enum_to_string(enum CanBmsIvtLogData value, char *buffer) {
    switch (value) {
        case CAN_BMS_IVT_LOG_DATA_ELECTRIC_CHARGE_COUNTER_OVERALL:
            return sprintf(buffer, "CAN_BMS_IVT_LOG_DATA_ELECTRIC_CHARGE_COUNTER_OVERALL");
        case CAN_BMS_IVT_LOG_DATA_ELECTRIC_CHARGE_COUNTER_CHARGING:
            return sprintf(buffer, "CAN_BMS_IVT_LOG_DATA_ELECTRIC_CHARGE_COUNTER_CHARGING");
        case CAN_BMS_IVT_LOG_DATA_ELECTRIC_CHARGE_COUNTER_DISCHARGING:
            return sprintf(buffer, "CAN_BMS_IVT_LOG_DATA_ELECTRIC_CHARGE_COUNTER_DISCHARGING");
        case CAN_BMS_IVT_LOG_DATA_ENERGY_COUNTER_OVERALL:
            return sprintf(buffer, "CAN_BMS_IVT_LOG_DATA_ENERGY_COUNTER_OVERALL");
        case CAN_BMS_IVT_LOG_DATA_ENERGY_COUNTER_CHARGING:
            return sprintf(buffer, "CAN_BMS_IVT_LOG_DATA_ENERGY_COUNTER_CHARGING");
        case CAN_BMS_IVT_LOG_DATA_ENERGY_COUNTER_DISCHARGING:
            return sprintf(buffer, "CAN_BMS_IVT_LOG_DATA_ENERGY_COUNTER_DISCHARGING");
        case CAN_BMS_IVT_LOG_DATA_RUNTIME_OVERALL:
            return sprintf(buffer, "CAN_BMS_IVT_LOG_DATA_RUNTIME_OVERALL");
        case CAN_BMS_IVT_LOG_DATA_RUNTIME_CURRENT_WITHIN_LIMITS:
            return sprintf(buffer, "CAN_BMS_IVT_LOG_DATA_RUNTIME_CURRENT_WITHIN_LIMITS");
        case CAN_BMS_IVT_LOG_DATA_RUNTIME_CURRENT_OUTSIDE_LIMITS:
            return sprintf(buffer, "CAN_BMS_IVT_LOG_DATA_RUNTIME_CURRENT_OUTSIDE_LIMITS");
        case CAN_BMS_IVT_LOG_DATA_RUNTIME_VOLTAGE_1_WITHIN_LIMITS:
            return sprintf(buffer, "CAN_BMS_IVT_LOG_DATA_RUNTIME_VOLTAGE_1_WITHIN_LIMITS");
        case CAN_BMS_IVT_LOG_DATA_RUNTIME_VOLTAGE_1_OUTSIDE_LIMITS:
            return sprintf(buffer, "CAN_BMS_IVT_LOG_DATA_RUNTIME_VOLTAGE_1_OUTSIDE_LIMITS");
        case CAN_BMS_IVT_LOG_DATA_RUNTIME_VOLTAGE_2_WITHIN_LIMITS:
            return sprintf(buffer, "CAN_BMS_IVT_LOG_DATA_RUNTIME_VOLTAGE_2_WITHIN_LIMITS");
        case CAN_BMS_IVT_LOG_DATA_RUNTIME_VOLTAGE_2_OUTSIDE_LIMITS:
            return sprintf(buffer, "CAN_BMS_IVT_LOG_DATA_RUNTIME_VOLTAGE_2_OUTSIDE_LIMITS");
        case CAN_BMS_IVT_LOG_DATA_RUNTIME_VOLTAGE_3_WITHIN_LIMITS:
            return sprintf(buffer, "CAN_BMS_IVT_LOG_DATA_RUNTIME_VOLTAGE_3_WITHIN_LIMITS");
        case CAN_BMS_IVT_LOG_DATA_RUNTIME_VOLTAGE_3_OUTSIDE_LIMITS:
            return sprintf(buffer, "CAN_BMS_IVT_LOG_DATA_RUNTIME_VOLTAGE_3_OUTSIDE_LIMITS");
        case CAN_BMS_IVT_LOG_DATA_RUNTIME_TEMPERATURE_WITHIN_LIMITS:
            return sprintf(buffer, "CAN_BMS_IVT_LOG_DATA_RUNTIME_TEMPERATURE_WITHIN_LIMITS");
        case CAN_BMS_IVT_LOG_DATA_RUNTIME_TEMPERATURE_OUTSIDE_LIMITS:
            return sprintf(buffer, "CAN_BMS_IVT_LOG_DATA_RUNTIME_TEMPERATURE_OUTSIDE_LIMITS");
        case CAN_BMS_IVT_LOG_DATA_RUNTIME_OVERCURRENT_POSITIVE_ACTIVATED:
            return sprintf(buffer, "CAN_BMS_IVT_LOG_DATA_RUNTIME_OVERCURRENT_POSITIVE_ACTIVATED");
        case CAN_BMS_IVT_LOG_DATA_RUNTIME_OVERCURRENT_NEGATIVE_ACTIVATED:
            return sprintf(buffer, "CAN_BMS_IVT_LOG_DATA_RUNTIME_OVERCURRENT_NEGATIVE_ACTIVATED");
        case CAN_BMS_IVT_LOG_DATA_CURRENT_MAXIMUM:
            return sprintf(buffer, "CAN_BMS_IVT_LOG_DATA_CURRENT_MAXIMUM");
        case CAN_BMS_IVT_LOG_DATA_CURRENT_MINIMUM:
            return sprintf(buffer, "CAN_BMS_IVT_LOG_DATA_CURRENT_MINIMUM");
        case CAN_BMS_IVT_LOG_DATA_VOLTAGE_1_MAXIMUM:
            return sprintf(buffer, "CAN_BMS_IVT_LOG_DATA_VOLTAGE_1_MAXIMUM");
        case CAN_BMS_IVT_LOG_DATA_VOLTAGE_1_MINIMUM:
            return sprintf(buffer, "CAN_BMS_IVT_LOG_DATA_VOLTAGE_1_MINIMUM");
        case CAN_BMS_IVT_LOG_DATA_VOLTAGE_2_MAXIMUM:
            return sprintf(buffer, "CAN_BMS_IVT_LOG_DATA_VOLTAGE_2_MAXIMUM");
        case CAN_BMS_IVT_LOG_DATA_VOLTAGE_2_MINIMUM:
            return sprintf(buffer, "CAN_BMS_IVT_LOG_DATA_VOLTAGE_2_MINIMUM");
        case CAN_BMS_IVT_LOG_DATA_VOLTAGE_3_MAXIMUM:
            return sprintf(buffer, "CAN_BMS_IVT_LOG_DATA_VOLTAGE_3_MAXIMUM");
        case CAN_BMS_IVT_LOG_DATA_VOLTAGE_3_MINIMUM:
            return sprintf(buffer, "CAN_BMS_IVT_LOG_DATA_VOLTAGE_3_MINIMUM");
        case CAN_BMS_IVT_LOG_DATA_TEMPERATURE_MAXIMUM:
            return sprintf(buffer, "CAN_BMS_IVT_LOG_DATA_TEMPERATURE_MAXIMUM");
        case CAN_BMS_IVT_LOG_DATA_TEMPERATURE_MINIMUM:
            return sprintf(buffer, "CAN_BMS_IVT_LOG_DATA_TEMPERATURE_MINIMUM");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}

std::vector<std::string> bms_enum_fields_from_message(const std::string &msg_name) {
    std::vector<std::string> ret;

    if (msg_name == TSACCELLBOARD1FSM) {
        ret.push_back("status");
    }

    if (msg_name == TSACCELLBOARD2FSM) {
        ret.push_back("status");
    }

    if (msg_name == TSACCELLBOARD3FSM) {
        ret.push_back("status");
    }

    if (msg_name == TSACCELLBOARD4FSM) {
        ret.push_back("status");
    }

    if (msg_name == TSACCELLBOARD5FSM) {
        ret.push_back("status");
    }

    if (msg_name == TSACCELLBOARD6FSM) {
        ret.push_back("status");
    }

    if (msg_name == IVTMESSAGECOMMAND) {
        ret.push_back("config_message_result_i_trigger_mode");
        ret.push_back("config_message_result_i_reserved");
        ret.push_back("config_message_result_i_report_error");
        ret.push_back("config_message_result_i_endianness");
        ret.push_back("config_message_result_i_sign");
        ret.push_back("config_message_result_u1_trigger_mode");
        ret.push_back("config_message_result_u1_reserved");
        ret.push_back("config_message_result_u1_report_error");
        ret.push_back("config_message_result_u1_endianness");
        ret.push_back("config_message_result_u1_sign");
        ret.push_back("config_message_result_u2_trigger_mode");
        ret.push_back("config_message_result_u2_reserved");
        ret.push_back("config_message_result_u2_report_error");
        ret.push_back("config_message_result_u2_endianness");
        ret.push_back("config_message_result_u2_sign");
        ret.push_back("config_message_result_u3_trigger_mode");
        ret.push_back("config_message_result_u3_reserved");
        ret.push_back("config_message_result_u3_report_error");
        ret.push_back("config_message_result_u3_endianness");
        ret.push_back("config_message_result_u3_sign");
        ret.push_back("config_message_result_t_trigger_mode");
        ret.push_back("config_message_result_t_reserved");
        ret.push_back("config_message_result_t_report_error");
        ret.push_back("config_message_result_t_endianness");
        ret.push_back("config_message_result_t_sign");
        ret.push_back("config_message_result_w_trigger_mode");
        ret.push_back("config_message_result_w_reserved");
        ret.push_back("config_message_result_w_report_error");
        ret.push_back("config_message_result_w_endianness");
        ret.push_back("config_message_result_w_sign");
        ret.push_back("config_message_result_as_trigger_mode");
        ret.push_back("config_message_result_as_reserved");
        ret.push_back("config_message_result_as_report_error");
        ret.push_back("config_message_result_as_endianness");
        ret.push_back("config_message_result_as_sign");
        ret.push_back("config_message_result_wh_trigger_mode");
        ret.push_back("config_message_result_wh_reserved");
        ret.push_back("config_message_result_wh_report_error");
        ret.push_back("config_message_result_wh_endianness");
        ret.push_back("config_message_result_wh_sign");
        ret.push_back("reset_item");
        ret.push_back("set_mode_actual");
        ret.push_back("set_mode_operation");
        ret.push_back("overall_log_data_error_item");
        ret.push_back("logdata_error_item");
    }

    return ret;
}
std::vector<std::string> bms_enum_names_from_fields(const std::string &msg_name, const std::string &sgn_name) {
    std::vector<std::string> ret;

    if (msg_name == TSACCELLBOARD1FSM) {
        if (sgn_name == TSACCELLBOARD1FSM_STATUS) {
            ret.push_back("INIT");
            ret.push_back("IDLE");
            ret.push_back("FATAL");
            ret.push_back("FLASH");
            ret.push_back("DISCHARGE");
            ret.push_back("COOLDOWN");
            return ret;
        }
    }
    if (msg_name == TSACCELLBOARD2FSM) {
        if (sgn_name == TSACCELLBOARD2FSM_STATUS) {
            ret.push_back("INIT");
            ret.push_back("IDLE");
            ret.push_back("FATAL");
            ret.push_back("FLASH");
            ret.push_back("DISCHARGE");
            ret.push_back("COOLDOWN");
            return ret;
        }
    }
    if (msg_name == TSACCELLBOARD3FSM) {
        if (sgn_name == TSACCELLBOARD3FSM_STATUS) {
            ret.push_back("INIT");
            ret.push_back("IDLE");
            ret.push_back("FATAL");
            ret.push_back("FLASH");
            ret.push_back("DISCHARGE");
            ret.push_back("COOLDOWN");
            return ret;
        }
    }
    if (msg_name == TSACCELLBOARD4FSM) {
        if (sgn_name == TSACCELLBOARD4FSM_STATUS) {
            ret.push_back("INIT");
            ret.push_back("IDLE");
            ret.push_back("FATAL");
            ret.push_back("FLASH");
            ret.push_back("DISCHARGE");
            ret.push_back("COOLDOWN");
            return ret;
        }
    }
    if (msg_name == TSACCELLBOARD5FSM) {
        if (sgn_name == TSACCELLBOARD5FSM_STATUS) {
            ret.push_back("INIT");
            ret.push_back("IDLE");
            ret.push_back("FATAL");
            ret.push_back("FLASH");
            ret.push_back("DISCHARGE");
            ret.push_back("COOLDOWN");
            return ret;
        }
    }
    if (msg_name == TSACCELLBOARD6FSM) {
        if (sgn_name == TSACCELLBOARD6FSM_STATUS) {
            ret.push_back("INIT");
            ret.push_back("IDLE");
            ret.push_back("FATAL");
            ret.push_back("FLASH");
            ret.push_back("DISCHARGE");
            ret.push_back("COOLDOWN");
            return ret;
        }
    }
    if (msg_name == IVTMESSAGECOMMAND) {
        if (sgn_name == IVTMESSAGECOMMAND_CONFIG_MESSAGE_RESULT_I_TRIGGER_MODE) {
            ret.push_back("DISABLED");
            ret.push_back("TRIGGERED");
            ret.push_back("CYCLIC_RUNNING");
            return ret;
        }
        if (sgn_name == IVTMESSAGECOMMAND_CONFIG_MESSAGE_RESULT_I_ENDIANNESS) {
            ret.push_back("BIG_ENDIAN");
            ret.push_back("LITTLE_ENDIAN");
            return ret;
        }
        if (sgn_name == IVTMESSAGECOMMAND_CONFIG_MESSAGE_RESULT_I_SIGN) {
            ret.push_back("UNCHANGED");
            ret.push_back("CHANGED");
            return ret;
        }
        if (sgn_name == IVTMESSAGECOMMAND_CONFIG_MESSAGE_RESULT_U1_TRIGGER_MODE) {
            ret.push_back("DISABLED");
            ret.push_back("TRIGGERED");
            ret.push_back("CYCLIC_RUNNING");
            return ret;
        }
        if (sgn_name == IVTMESSAGECOMMAND_CONFIG_MESSAGE_RESULT_U1_ENDIANNESS) {
            ret.push_back("BIG_ENDIAN");
            ret.push_back("LITTLE_ENDIAN");
            return ret;
        }
        if (sgn_name == IVTMESSAGECOMMAND_CONFIG_MESSAGE_RESULT_U1_SIGN) {
            ret.push_back("UNCHANGED");
            ret.push_back("CHANGED");
            return ret;
        }
        if (sgn_name == IVTMESSAGECOMMAND_CONFIG_MESSAGE_RESULT_U2_TRIGGER_MODE) {
            ret.push_back("DISABLED");
            ret.push_back("TRIGGERED");
            ret.push_back("CYCLIC_RUNNING");
            return ret;
        }
        if (sgn_name == IVTMESSAGECOMMAND_CONFIG_MESSAGE_RESULT_U2_ENDIANNESS) {
            ret.push_back("BIG_ENDIAN");
            ret.push_back("LITTLE_ENDIAN");
            return ret;
        }
        if (sgn_name == IVTMESSAGECOMMAND_CONFIG_MESSAGE_RESULT_U2_SIGN) {
            ret.push_back("UNCHANGED");
            ret.push_back("CHANGED");
            return ret;
        }
        if (sgn_name == IVTMESSAGECOMMAND_CONFIG_MESSAGE_RESULT_U3_TRIGGER_MODE) {
            ret.push_back("DISABLED");
            ret.push_back("TRIGGERED");
            ret.push_back("CYCLIC_RUNNING");
            return ret;
        }
        if (sgn_name == IVTMESSAGECOMMAND_CONFIG_MESSAGE_RESULT_U3_ENDIANNESS) {
            ret.push_back("BIG_ENDIAN");
            ret.push_back("LITTLE_ENDIAN");
            return ret;
        }
        if (sgn_name == IVTMESSAGECOMMAND_CONFIG_MESSAGE_RESULT_U3_SIGN) {
            ret.push_back("UNCHANGED");
            ret.push_back("CHANGED");
            return ret;
        }
        if (sgn_name == IVTMESSAGECOMMAND_CONFIG_MESSAGE_RESULT_T_TRIGGER_MODE) {
            ret.push_back("DISABLED");
            ret.push_back("TRIGGERED");
            ret.push_back("CYCLIC_RUNNING");
            return ret;
        }
        if (sgn_name == IVTMESSAGECOMMAND_CONFIG_MESSAGE_RESULT_T_ENDIANNESS) {
            ret.push_back("BIG_ENDIAN");
            ret.push_back("LITTLE_ENDIAN");
            return ret;
        }
        if (sgn_name == IVTMESSAGECOMMAND_CONFIG_MESSAGE_RESULT_T_SIGN) {
            ret.push_back("UNCHANGED");
            ret.push_back("CHANGED");
            return ret;
        }
        if (sgn_name == IVTMESSAGECOMMAND_CONFIG_MESSAGE_RESULT_W_TRIGGER_MODE) {
            ret.push_back("DISABLED");
            ret.push_back("TRIGGERED");
            ret.push_back("CYCLIC_RUNNING");
            return ret;
        }
        if (sgn_name == IVTMESSAGECOMMAND_CONFIG_MESSAGE_RESULT_W_ENDIANNESS) {
            ret.push_back("BIG_ENDIAN");
            ret.push_back("LITTLE_ENDIAN");
            return ret;
        }
        if (sgn_name == IVTMESSAGECOMMAND_CONFIG_MESSAGE_RESULT_W_SIGN) {
            ret.push_back("UNCHANGED");
            ret.push_back("CHANGED");
            return ret;
        }
        if (sgn_name == IVTMESSAGECOMMAND_CONFIG_MESSAGE_RESULT_AS_TRIGGER_MODE) {
            ret.push_back("DISABLED");
            ret.push_back("TRIGGERED");
            ret.push_back("CYCLIC_RUNNING");
            return ret;
        }
        if (sgn_name == IVTMESSAGECOMMAND_CONFIG_MESSAGE_RESULT_AS_ENDIANNESS) {
            ret.push_back("BIG_ENDIAN");
            ret.push_back("LITTLE_ENDIAN");
            return ret;
        }
        if (sgn_name == IVTMESSAGECOMMAND_CONFIG_MESSAGE_RESULT_AS_SIGN) {
            ret.push_back("UNCHANGED");
            ret.push_back("CHANGED");
            return ret;
        }
        if (sgn_name == IVTMESSAGECOMMAND_CONFIG_MESSAGE_RESULT_WH_TRIGGER_MODE) {
            ret.push_back("DISABLED");
            ret.push_back("TRIGGERED");
            ret.push_back("CYCLIC_RUNNING");
            return ret;
        }
        if (sgn_name == IVTMESSAGECOMMAND_CONFIG_MESSAGE_RESULT_WH_ENDIANNESS) {
            ret.push_back("BIG_ENDIAN");
            ret.push_back("LITTLE_ENDIAN");
            return ret;
        }
        if (sgn_name == IVTMESSAGECOMMAND_CONFIG_MESSAGE_RESULT_WH_SIGN) {
            ret.push_back("UNCHANGED");
            ret.push_back("CHANGED");
            return ret;
        }
        if (sgn_name == IVTMESSAGECOMMAND_RESET_ITEM) {
            ret.push_back("MEASUREMENT_ERROR");
            ret.push_back("SYSTEM_ERROR");
            ret.push_back("LOGDATA_SINCE_ERROR");
            return ret;
        }
        if (sgn_name == IVTMESSAGECOMMAND_SET_MODE_ACTUAL) {
            ret.push_back("STOP");
            ret.push_back("RUN");
            return ret;
        }
        if (sgn_name == IVTMESSAGECOMMAND_SET_MODE_OPERATION) {
            ret.push_back("STOP");
            ret.push_back("RUN");
            return ret;
        }
        if (sgn_name == IVTMESSAGECOMMAND_OVERALL_LOG_DATA_ERROR_ITEM) {
            ret.push_back("ELECTRIC_CHARGE_COUNTER_OVERALL");
            ret.push_back("ELECTRIC_CHARGE_COUNTER_CHARGING");
            ret.push_back("ELECTRIC_CHARGE_COUNTER_DISCHARGING");
            ret.push_back("ENERGY_COUNTER_OVERALL");
            ret.push_back("ENERGY_COUNTER_CHARGING");
            ret.push_back("ENERGY_COUNTER_DISCHARGING");
            ret.push_back("RUNTIME_OVERALL");
            ret.push_back("RUNTIME_CURRENT_WITHIN_LIMITS");
            ret.push_back("RUNTIME_CURRENT_OUTSIDE_LIMITS");
            ret.push_back("RUNTIME_VOLTAGE_1_WITHIN_LIMITS");
            ret.push_back("RUNTIME_VOLTAGE_1_OUTSIDE_LIMITS");
            ret.push_back("RUNTIME_VOLTAGE_2_WITHIN_LIMITS");
            ret.push_back("RUNTIME_VOLTAGE_2_OUTSIDE_LIMITS");
            ret.push_back("RUNTIME_VOLTAGE_3_WITHIN_LIMITS");
            ret.push_back("RUNTIME_VOLTAGE_3_OUTSIDE_LIMITS");
            ret.push_back("RUNTIME_TEMPERATURE_WITHIN_LIMITS");
            ret.push_back("RUNTIME_TEMPERATURE_OUTSIDE_LIMITS");
            ret.push_back("RUNTIME_OVERCURRENT_POSITIVE_ACTIVATED");
            ret.push_back("RUNTIME_OVERCURRENT_NEGATIVE_ACTIVATED");
            ret.push_back("CURRENT_MAXIMUM");
            ret.push_back("CURRENT_MINIMUM");
            ret.push_back("VOLTAGE_1_MAXIMUM");
            ret.push_back("VOLTAGE_1_MINIMUM");
            ret.push_back("VOLTAGE_2_MAXIMUM");
            ret.push_back("VOLTAGE_2_MINIMUM");
            ret.push_back("VOLTAGE_3_MAXIMUM");
            ret.push_back("VOLTAGE_3_MINIMUM");
            ret.push_back("TEMPERATURE_MAXIMUM");
            ret.push_back("TEMPERATURE_MINIMUM");
            return ret;
        }
        if (sgn_name == IVTMESSAGECOMMAND_LOGDATA_ERROR_ITEM) {
            ret.push_back("ELECTRIC_CHARGE_COUNTER_OVERALL");
            ret.push_back("ELECTRIC_CHARGE_COUNTER_CHARGING");
            ret.push_back("ELECTRIC_CHARGE_COUNTER_DISCHARGING");
            ret.push_back("ENERGY_COUNTER_OVERALL");
            ret.push_back("ENERGY_COUNTER_CHARGING");
            ret.push_back("ENERGY_COUNTER_DISCHARGING");
            ret.push_back("RUNTIME_OVERALL");
            ret.push_back("RUNTIME_CURRENT_WITHIN_LIMITS");
            ret.push_back("RUNTIME_CURRENT_OUTSIDE_LIMITS");
            ret.push_back("RUNTIME_VOLTAGE_1_WITHIN_LIMITS");
            ret.push_back("RUNTIME_VOLTAGE_1_OUTSIDE_LIMITS");
            ret.push_back("RUNTIME_VOLTAGE_2_WITHIN_LIMITS");
            ret.push_back("RUNTIME_VOLTAGE_2_OUTSIDE_LIMITS");
            ret.push_back("RUNTIME_VOLTAGE_3_WITHIN_LIMITS");
            ret.push_back("RUNTIME_VOLTAGE_3_OUTSIDE_LIMITS");
            ret.push_back("RUNTIME_TEMPERATURE_WITHIN_LIMITS");
            ret.push_back("RUNTIME_TEMPERATURE_OUTSIDE_LIMITS");
            ret.push_back("RUNTIME_OVERCURRENT_POSITIVE_ACTIVATED");
            ret.push_back("RUNTIME_OVERCURRENT_NEGATIVE_ACTIVATED");
            ret.push_back("CURRENT_MAXIMUM");
            ret.push_back("CURRENT_MINIMUM");
            ret.push_back("VOLTAGE_1_MAXIMUM");
            ret.push_back("VOLTAGE_1_MINIMUM");
            ret.push_back("VOLTAGE_2_MAXIMUM");
            ret.push_back("VOLTAGE_2_MINIMUM");
            ret.push_back("VOLTAGE_3_MAXIMUM");
            ret.push_back("VOLTAGE_3_MINIMUM");
            ret.push_back("TEMPERATURE_MAXIMUM");
            ret.push_back("TEMPERATURE_MINIMUM");
            return ret;
        }
    }

    return ret;
}

int bms_tsaccellboard1version_to_string(struct CanBmsTsaccellboard1version message, char *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int bms_tsaccellboard1version_to_string_file(struct CanBmsTsaccellboard1version message, FILE *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int bms_tsaccellboard1version_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int bms_tsaccellboard1version_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int bms_tsaccellboard1versioninfo_to_string(struct CanBmsTsaccellboard1versioninfo message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.build_time,
        message.commit_hash,
        message.dirty

    );
}

int bms_tsaccellboard1versioninfo_to_string_file(struct CanBmsTsaccellboard1versioninfo message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.build_time,
        message.commit_hash,
        message.dirty

    );
}

int bms_tsaccellboard1versioninfo_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "build_time"
        ","
        "commit_hash"
        ","
        "dirty"

    );
}

int bms_tsaccellboard1versioninfo_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "build_time"
        ","
        "commit_hash"
        ","
        "dirty"

    );
}

int bms_tsaccellboard1libcanversion_to_string(struct CanBmsTsaccellboard1libcanversion message, char *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int bms_tsaccellboard1libcanversion_to_string_file(struct CanBmsTsaccellboard1libcanversion message, FILE *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int bms_tsaccellboard1libcanversion_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int bms_tsaccellboard1libcanversion_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int bms_tsaccellboard1libcanversioninfo_to_string(struct CanBmsTsaccellboard1libcanversioninfo message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.generation_time,
        message.commit_hash,
        message.dirty

    );
}

int bms_tsaccellboard1libcanversioninfo_to_string_file(struct CanBmsTsaccellboard1libcanversioninfo message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.generation_time,
        message.commit_hash,
        message.dirty

    );
}

int bms_tsaccellboard1libcanversioninfo_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "generation_time"
        ","
        "commit_hash"
        ","
        "dirty"

    );
}

int bms_tsaccellboard1libcanversioninfo_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "generation_time"
        ","
        "commit_hash"
        ","
        "dirty"

    );
}

int bms_tsaccellboard1balancingtemperature_to_string(struct CanBmsTsaccellboard1balancingtemperature message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.discharge_resistor1,
        message.discharge_resistor2,
        message.discharge_resistor3,
        message.discharge_resistor4,
        message.discharge_resistor5

    );
}

int bms_tsaccellboard1balancingtemperature_to_string_file(struct CanBmsTsaccellboard1balancingtemperature message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.discharge_resistor1,
        message.discharge_resistor2,
        message.discharge_resistor3,
        message.discharge_resistor4,
        message.discharge_resistor5

    );
}

int bms_tsaccellboard1balancingtemperature_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "discharge_resistor1"
        ","
        "discharge_resistor2"
        ","
        "discharge_resistor3"
        ","
        "discharge_resistor4"
        ","
        "discharge_resistor5"

    );
}

int bms_tsaccellboard1balancingtemperature_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "discharge_resistor1"
        ","
        "discharge_resistor2"
        ","
        "discharge_resistor3"
        ","
        "discharge_resistor4"
        ","
        "discharge_resistor5"

    );
}

int bms_tsaccellboard1balancing_to_string(struct CanBmsTsaccellboard1balancing message, char *buffer) {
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
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.cell1,
        message.cell2,
        message.cell3,
        message.cell4,
        message.cell5,
        message.cell6,
        message.cell7,
        message.cell8,
        message.cell9,
        message.cell10,
        message.cell11,
        message.cell12,
        message.cell13,
        message.cell14,
        message.cell15,
        message.cell16,
        message.cell17,
        message.cell18,
        message.cell19,
        message.cell20,
        message.cell21,
        message.cell22,
        message.cell23,
        message.cell24

    );
}

int bms_tsaccellboard1balancing_to_string_file(struct CanBmsTsaccellboard1balancing message, FILE *buffer) {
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
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.cell1,
        message.cell2,
        message.cell3,
        message.cell4,
        message.cell5,
        message.cell6,
        message.cell7,
        message.cell8,
        message.cell9,
        message.cell10,
        message.cell11,
        message.cell12,
        message.cell13,
        message.cell14,
        message.cell15,
        message.cell16,
        message.cell17,
        message.cell18,
        message.cell19,
        message.cell20,
        message.cell21,
        message.cell22,
        message.cell23,
        message.cell24

    );
}

int bms_tsaccellboard1balancing_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cell1"
        ","
        "cell2"
        ","
        "cell3"
        ","
        "cell4"
        ","
        "cell5"
        ","
        "cell6"
        ","
        "cell7"
        ","
        "cell8"
        ","
        "cell9"
        ","
        "cell10"
        ","
        "cell11"
        ","
        "cell12"
        ","
        "cell13"
        ","
        "cell14"
        ","
        "cell15"
        ","
        "cell16"
        ","
        "cell17"
        ","
        "cell18"
        ","
        "cell19"
        ","
        "cell20"
        ","
        "cell21"
        ","
        "cell22"
        ","
        "cell23"
        ","
        "cell24"

    );
}

int bms_tsaccellboard1balancing_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cell1"
        ","
        "cell2"
        ","
        "cell3"
        ","
        "cell4"
        ","
        "cell5"
        ","
        "cell6"
        ","
        "cell7"
        ","
        "cell8"
        ","
        "cell9"
        ","
        "cell10"
        ","
        "cell11"
        ","
        "cell12"
        ","
        "cell13"
        ","
        "cell14"
        ","
        "cell15"
        ","
        "cell16"
        ","
        "cell17"
        ","
        "cell18"
        ","
        "cell19"
        ","
        "cell20"
        ","
        "cell21"
        ","
        "cell22"
        ","
        "cell23"
        ","
        "cell24"

    );
}

int bms_tsaccellboard1error_to_string(struct CanBmsTsaccellboard1error message, char *buffer) {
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
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.post,
        message.cell_undervoltage,
        message.cell_overvoltage,
        message.cell_undertemperature,
        message.cell_overtemperature,
        message.discharge_resistor_undertemperature,
        message.discharge_resistor_overtemperature,
        message.can_communication,
        message.flash,
        message.bms_monitor_communication,
        message.open_wire1,
        message.open_wire2,
        message.open_wire3,
        message.open_wire4,
        message.open_wire5,
        message.open_wire6,
        message.open_wire7,
        message.open_wire8,
        message.open_wire9,
        message.open_wire10,
        message.open_wire11,
        message.open_wire12,
        message.open_wire13

    );
}

int bms_tsaccellboard1error_to_string_file(struct CanBmsTsaccellboard1error message, FILE *buffer) {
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
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.post,
        message.cell_undervoltage,
        message.cell_overvoltage,
        message.cell_undertemperature,
        message.cell_overtemperature,
        message.discharge_resistor_undertemperature,
        message.discharge_resistor_overtemperature,
        message.can_communication,
        message.flash,
        message.bms_monitor_communication,
        message.open_wire1,
        message.open_wire2,
        message.open_wire3,
        message.open_wire4,
        message.open_wire5,
        message.open_wire6,
        message.open_wire7,
        message.open_wire8,
        message.open_wire9,
        message.open_wire10,
        message.open_wire11,
        message.open_wire12,
        message.open_wire13

    );
}

int bms_tsaccellboard1error_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "post"
        ","
        "cell_undervoltage"
        ","
        "cell_overvoltage"
        ","
        "cell_undertemperature"
        ","
        "cell_overtemperature"
        ","
        "discharge_resistor_undertemperature"
        ","
        "discharge_resistor_overtemperature"
        ","
        "can_communication"
        ","
        "flash"
        ","
        "bms_monitor_communication"
        ","
        "open_wire1"
        ","
        "open_wire2"
        ","
        "open_wire3"
        ","
        "open_wire4"
        ","
        "open_wire5"
        ","
        "open_wire6"
        ","
        "open_wire7"
        ","
        "open_wire8"
        ","
        "open_wire9"
        ","
        "open_wire10"
        ","
        "open_wire11"
        ","
        "open_wire12"
        ","
        "open_wire13"

    );
}

int bms_tsaccellboard1error_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "post"
        ","
        "cell_undervoltage"
        ","
        "cell_overvoltage"
        ","
        "cell_undertemperature"
        ","
        "cell_overtemperature"
        ","
        "discharge_resistor_undertemperature"
        ","
        "discharge_resistor_overtemperature"
        ","
        "can_communication"
        ","
        "flash"
        ","
        "bms_monitor_communication"
        ","
        "open_wire1"
        ","
        "open_wire2"
        ","
        "open_wire3"
        ","
        "open_wire4"
        ","
        "open_wire5"
        ","
        "open_wire6"
        ","
        "open_wire7"
        ","
        "open_wire8"
        ","
        "open_wire9"
        ","
        "open_wire10"
        ","
        "open_wire11"
        ","
        "open_wire12"
        ","
        "open_wire13"

    );
}

int bms_tsaccellboard1fsm_to_string(struct CanBmsTsaccellboard1fsm message, char *buffer) {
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

        message.status

    );
}

int bms_tsaccellboard1fsm_to_string_file(struct CanBmsTsaccellboard1fsm message, FILE *buffer) {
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

        message.status

    );
}

int bms_tsaccellboard1fsm_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "status"

    );
}

int bms_tsaccellboard1fsm_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "status"

    );
}

int bms_tsaccellboard1voltage_to_string(struct CanBmsTsaccellboard1voltage message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu8 ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.group,
        (message.group_payload).mux_0.cell1,
        (message.group_payload).mux_0.cell2,
        (message.group_payload).mux_0.cell3,
        (message.group_payload).mux_0.cell4,
        (message.group_payload).mux_0.cell5,
        (message.group_payload).mux_0.cell6,
        (message.group_payload).mux_1.cell7,
        (message.group_payload).mux_1.cell8,
        (message.group_payload).mux_1.cell9,
        (message.group_payload).mux_1.cell10,
        (message.group_payload).mux_1.cell11,
        (message.group_payload).mux_1.cell12,
        (message.group_payload).mux_2.cell13,
        (message.group_payload).mux_2.cell14,
        (message.group_payload).mux_2.cell15,
        (message.group_payload).mux_2.cell16,
        (message.group_payload).mux_2.cell17,
        (message.group_payload).mux_2.cell18,
        (message.group_payload).mux_3.cell19,
        (message.group_payload).mux_3.cell20,
        (message.group_payload).mux_3.cell21,
        (message.group_payload).mux_3.cell22,
        (message.group_payload).mux_3.cell23,
        (message.group_payload).mux_3.cell24

    );
}

int bms_tsaccellboard1voltage_to_string_file(struct CanBmsTsaccellboard1voltage message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu8 ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.group,
        (message.group_payload).mux_0.cell1,
        (message.group_payload).mux_0.cell2,
        (message.group_payload).mux_0.cell3,
        (message.group_payload).mux_0.cell4,
        (message.group_payload).mux_0.cell5,
        (message.group_payload).mux_0.cell6,
        (message.group_payload).mux_1.cell7,
        (message.group_payload).mux_1.cell8,
        (message.group_payload).mux_1.cell9,
        (message.group_payload).mux_1.cell10,
        (message.group_payload).mux_1.cell11,
        (message.group_payload).mux_1.cell12,
        (message.group_payload).mux_2.cell13,
        (message.group_payload).mux_2.cell14,
        (message.group_payload).mux_2.cell15,
        (message.group_payload).mux_2.cell16,
        (message.group_payload).mux_2.cell17,
        (message.group_payload).mux_2.cell18,
        (message.group_payload).mux_3.cell19,
        (message.group_payload).mux_3.cell20,
        (message.group_payload).mux_3.cell21,
        (message.group_payload).mux_3.cell22,
        (message.group_payload).mux_3.cell23,
        (message.group_payload).mux_3.cell24

    );
}

int bms_tsaccellboard1voltage_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cell1"
        ","
        "cell2"
        ","
        "cell3"
        ","
        "cell4"
        ","
        "cell5"
        ","
        "cell6"
        ","
        "cell7"
        ","
        "cell8"
        ","
        "cell9"
        ","
        "cell10"
        ","
        "cell11"
        ","
        "cell12"
        ","
        "cell13"
        ","
        "cell14"
        ","
        "cell15"
        ","
        "cell16"
        ","
        "cell17"
        ","
        "cell18"
        ","
        "cell19"
        ","
        "cell20"
        ","
        "cell21"
        ","
        "cell22"
        ","
        "cell23"
        ","
        "cell24"

    );
}

int bms_tsaccellboard1voltage_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cell1"
        ","
        "cell2"
        ","
        "cell3"
        ","
        "cell4"
        ","
        "cell5"
        ","
        "cell6"
        ","
        "cell7"
        ","
        "cell8"
        ","
        "cell9"
        ","
        "cell10"
        ","
        "cell11"
        ","
        "cell12"
        ","
        "cell13"
        ","
        "cell14"
        ","
        "cell15"
        ","
        "cell16"
        ","
        "cell17"
        ","
        "cell18"
        ","
        "cell19"
        ","
        "cell20"
        ","
        "cell21"
        ","
        "cell22"
        ","
        "cell23"
        ","
        "cell24"

    );
}

int bms_tsaccellboard1temperatureinfo_to_string(struct CanBmsTsaccellboard1temperatureinfo message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.min,
        message.max,
        message.average

    );
}

int bms_tsaccellboard1temperatureinfo_to_string_file(struct CanBmsTsaccellboard1temperatureinfo message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.min,
        message.max,
        message.average

    );
}

int bms_tsaccellboard1temperatureinfo_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "min"
        ","
        "max"
        ","
        "average"

    );
}

int bms_tsaccellboard1temperatureinfo_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "min"
        ","
        "max"
        ","
        "average"

    );
}

int bms_tsaccellboard1temperature_to_string(struct CanBmsTsaccellboard1temperature message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu8 ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.group,
        (message.group_payload).mux_0.cell1,
        (message.group_payload).mux_0.cell2,
        (message.group_payload).mux_0.cell3,
        (message.group_payload).mux_0.cell4,
        (message.group_payload).mux_0.cell5,
        (message.group_payload).mux_1.cell6,
        (message.group_payload).mux_1.cell7,
        (message.group_payload).mux_1.cell8,
        (message.group_payload).mux_1.cell9,
        (message.group_payload).mux_1.cell10,
        (message.group_payload).mux_2.cell11,
        (message.group_payload).mux_2.cell12,
        (message.group_payload).mux_2.cell13,
        (message.group_payload).mux_2.cell14,
        (message.group_payload).mux_2.cell15,
        (message.group_payload).mux_3.cell16,
        (message.group_payload).mux_3.cell17,
        (message.group_payload).mux_3.cell18,
        (message.group_payload).mux_3.cell19,
        (message.group_payload).mux_3.cell20,
        (message.group_payload).mux_4.cell21,
        (message.group_payload).mux_4.cell22,
        (message.group_payload).mux_4.cell23,
        (message.group_payload).mux_4.cell24,
        (message.group_payload).mux_4.cell25,
        (message.group_payload).mux_5.cell26,
        (message.group_payload).mux_5.cell27,
        (message.group_payload).mux_5.cell28,
        (message.group_payload).mux_5.cell29,
        (message.group_payload).mux_5.cell30,
        (message.group_payload).mux_6.cell31,
        (message.group_payload).mux_6.cell32,
        (message.group_payload).mux_6.cell33,
        (message.group_payload).mux_6.cell34,
        (message.group_payload).mux_6.cell35,
        (message.group_payload).mux_7.cell36,
        (message.group_payload).mux_7.cell37,
        (message.group_payload).mux_7.cell38,
        (message.group_payload).mux_7.cell39,
        (message.group_payload).mux_7.cell40,
        (message.group_payload).mux_8.cell41,
        (message.group_payload).mux_8.cell42,
        (message.group_payload).mux_8.cell43,
        (message.group_payload).mux_8.cell44,
        (message.group_payload).mux_8.cell45,
        (message.group_payload).mux_9.cell46,
        (message.group_payload).mux_9.cell47,
        (message.group_payload).mux_9.cell48

    );
}

int bms_tsaccellboard1temperature_to_string_file(struct CanBmsTsaccellboard1temperature message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu8 ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.group,
        (message.group_payload).mux_0.cell1,
        (message.group_payload).mux_0.cell2,
        (message.group_payload).mux_0.cell3,
        (message.group_payload).mux_0.cell4,
        (message.group_payload).mux_0.cell5,
        (message.group_payload).mux_1.cell6,
        (message.group_payload).mux_1.cell7,
        (message.group_payload).mux_1.cell8,
        (message.group_payload).mux_1.cell9,
        (message.group_payload).mux_1.cell10,
        (message.group_payload).mux_2.cell11,
        (message.group_payload).mux_2.cell12,
        (message.group_payload).mux_2.cell13,
        (message.group_payload).mux_2.cell14,
        (message.group_payload).mux_2.cell15,
        (message.group_payload).mux_3.cell16,
        (message.group_payload).mux_3.cell17,
        (message.group_payload).mux_3.cell18,
        (message.group_payload).mux_3.cell19,
        (message.group_payload).mux_3.cell20,
        (message.group_payload).mux_4.cell21,
        (message.group_payload).mux_4.cell22,
        (message.group_payload).mux_4.cell23,
        (message.group_payload).mux_4.cell24,
        (message.group_payload).mux_4.cell25,
        (message.group_payload).mux_5.cell26,
        (message.group_payload).mux_5.cell27,
        (message.group_payload).mux_5.cell28,
        (message.group_payload).mux_5.cell29,
        (message.group_payload).mux_5.cell30,
        (message.group_payload).mux_6.cell31,
        (message.group_payload).mux_6.cell32,
        (message.group_payload).mux_6.cell33,
        (message.group_payload).mux_6.cell34,
        (message.group_payload).mux_6.cell35,
        (message.group_payload).mux_7.cell36,
        (message.group_payload).mux_7.cell37,
        (message.group_payload).mux_7.cell38,
        (message.group_payload).mux_7.cell39,
        (message.group_payload).mux_7.cell40,
        (message.group_payload).mux_8.cell41,
        (message.group_payload).mux_8.cell42,
        (message.group_payload).mux_8.cell43,
        (message.group_payload).mux_8.cell44,
        (message.group_payload).mux_8.cell45,
        (message.group_payload).mux_9.cell46,
        (message.group_payload).mux_9.cell47,
        (message.group_payload).mux_9.cell48

    );
}

int bms_tsaccellboard1temperature_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cell1"
        ","
        "cell2"
        ","
        "cell3"
        ","
        "cell4"
        ","
        "cell5"
        ","
        "cell6"
        ","
        "cell7"
        ","
        "cell8"
        ","
        "cell9"
        ","
        "cell10"
        ","
        "cell11"
        ","
        "cell12"
        ","
        "cell13"
        ","
        "cell14"
        ","
        "cell15"
        ","
        "cell16"
        ","
        "cell17"
        ","
        "cell18"
        ","
        "cell19"
        ","
        "cell20"
        ","
        "cell21"
        ","
        "cell22"
        ","
        "cell23"
        ","
        "cell24"
        ","
        "cell25"
        ","
        "cell26"
        ","
        "cell27"
        ","
        "cell28"
        ","
        "cell29"
        ","
        "cell30"
        ","
        "cell31"
        ","
        "cell32"
        ","
        "cell33"
        ","
        "cell34"
        ","
        "cell35"
        ","
        "cell36"
        ","
        "cell37"
        ","
        "cell38"
        ","
        "cell39"
        ","
        "cell40"
        ","
        "cell41"
        ","
        "cell42"
        ","
        "cell43"
        ","
        "cell44"
        ","
        "cell45"
        ","
        "cell46"
        ","
        "cell47"
        ","
        "cell48"

    );
}

int bms_tsaccellboard1temperature_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cell1"
        ","
        "cell2"
        ","
        "cell3"
        ","
        "cell4"
        ","
        "cell5"
        ","
        "cell6"
        ","
        "cell7"
        ","
        "cell8"
        ","
        "cell9"
        ","
        "cell10"
        ","
        "cell11"
        ","
        "cell12"
        ","
        "cell13"
        ","
        "cell14"
        ","
        "cell15"
        ","
        "cell16"
        ","
        "cell17"
        ","
        "cell18"
        ","
        "cell19"
        ","
        "cell20"
        ","
        "cell21"
        ","
        "cell22"
        ","
        "cell23"
        ","
        "cell24"
        ","
        "cell25"
        ","
        "cell26"
        ","
        "cell27"
        ","
        "cell28"
        ","
        "cell29"
        ","
        "cell30"
        ","
        "cell31"
        ","
        "cell32"
        ","
        "cell33"
        ","
        "cell34"
        ","
        "cell35"
        ","
        "cell36"
        ","
        "cell37"
        ","
        "cell38"
        ","
        "cell39"
        ","
        "cell40"
        ","
        "cell41"
        ","
        "cell42"
        ","
        "cell43"
        ","
        "cell44"
        ","
        "cell45"
        ","
        "cell46"
        ","
        "cell47"
        ","
        "cell48"

    );
}

int bms_tsaccellboard1voltageinfo_to_string(struct CanBmsTsaccellboard1voltageinfo message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.total,
        message.average,
        message.min,
        message.max

    );
}

int bms_tsaccellboard1voltageinfo_to_string_file(struct CanBmsTsaccellboard1voltageinfo message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.total,
        message.average,
        message.min,
        message.max

    );
}

int bms_tsaccellboard1voltageinfo_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "total"
        ","
        "average"
        ","
        "min"
        ","
        "max"

    );
}

int bms_tsaccellboard1voltageinfo_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "total"
        ","
        "average"
        ","
        "min"
        ","
        "max"

    );
}

int bms_tsaccellboard2version_to_string(struct CanBmsTsaccellboard2version message, char *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int bms_tsaccellboard2version_to_string_file(struct CanBmsTsaccellboard2version message, FILE *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int bms_tsaccellboard2version_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int bms_tsaccellboard2version_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int bms_tsaccellboard2versioninfo_to_string(struct CanBmsTsaccellboard2versioninfo message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.build_time,
        message.commit_hash,
        message.dirty

    );
}

int bms_tsaccellboard2versioninfo_to_string_file(struct CanBmsTsaccellboard2versioninfo message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.build_time,
        message.commit_hash,
        message.dirty

    );
}

int bms_tsaccellboard2versioninfo_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "build_time"
        ","
        "commit_hash"
        ","
        "dirty"

    );
}

int bms_tsaccellboard2versioninfo_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "build_time"
        ","
        "commit_hash"
        ","
        "dirty"

    );
}

int bms_tsaccellboard2libcanversion_to_string(struct CanBmsTsaccellboard2libcanversion message, char *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int bms_tsaccellboard2libcanversion_to_string_file(struct CanBmsTsaccellboard2libcanversion message, FILE *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int bms_tsaccellboard2libcanversion_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int bms_tsaccellboard2libcanversion_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int bms_tsaccellboard2libcanversioninfo_to_string(struct CanBmsTsaccellboard2libcanversioninfo message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.generation_time,
        message.commit_hash,
        message.dirty

    );
}

int bms_tsaccellboard2libcanversioninfo_to_string_file(struct CanBmsTsaccellboard2libcanversioninfo message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.generation_time,
        message.commit_hash,
        message.dirty

    );
}

int bms_tsaccellboard2libcanversioninfo_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "generation_time"
        ","
        "commit_hash"
        ","
        "dirty"

    );
}

int bms_tsaccellboard2libcanversioninfo_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "generation_time"
        ","
        "commit_hash"
        ","
        "dirty"

    );
}

int bms_tsaccellboard2balancingtemperature_to_string(struct CanBmsTsaccellboard2balancingtemperature message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.discharge_resistor1,
        message.discharge_resistor2,
        message.discharge_resistor3,
        message.discharge_resistor4,
        message.discharge_resistor5

    );
}

int bms_tsaccellboard2balancingtemperature_to_string_file(struct CanBmsTsaccellboard2balancingtemperature message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.discharge_resistor1,
        message.discharge_resistor2,
        message.discharge_resistor3,
        message.discharge_resistor4,
        message.discharge_resistor5

    );
}

int bms_tsaccellboard2balancingtemperature_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "discharge_resistor1"
        ","
        "discharge_resistor2"
        ","
        "discharge_resistor3"
        ","
        "discharge_resistor4"
        ","
        "discharge_resistor5"

    );
}

int bms_tsaccellboard2balancingtemperature_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "discharge_resistor1"
        ","
        "discharge_resistor2"
        ","
        "discharge_resistor3"
        ","
        "discharge_resistor4"
        ","
        "discharge_resistor5"

    );
}

int bms_tsaccellboard2balancing_to_string(struct CanBmsTsaccellboard2balancing message, char *buffer) {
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
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.cell1,
        message.cell2,
        message.cell3,
        message.cell4,
        message.cell5,
        message.cell6,
        message.cell7,
        message.cell8,
        message.cell9,
        message.cell10,
        message.cell11,
        message.cell12,
        message.cell13,
        message.cell14,
        message.cell15,
        message.cell16,
        message.cell17,
        message.cell18,
        message.cell19,
        message.cell20,
        message.cell21,
        message.cell22,
        message.cell23,
        message.cell24

    );
}

int bms_tsaccellboard2balancing_to_string_file(struct CanBmsTsaccellboard2balancing message, FILE *buffer) {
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
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.cell1,
        message.cell2,
        message.cell3,
        message.cell4,
        message.cell5,
        message.cell6,
        message.cell7,
        message.cell8,
        message.cell9,
        message.cell10,
        message.cell11,
        message.cell12,
        message.cell13,
        message.cell14,
        message.cell15,
        message.cell16,
        message.cell17,
        message.cell18,
        message.cell19,
        message.cell20,
        message.cell21,
        message.cell22,
        message.cell23,
        message.cell24

    );
}

int bms_tsaccellboard2balancing_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cell1"
        ","
        "cell2"
        ","
        "cell3"
        ","
        "cell4"
        ","
        "cell5"
        ","
        "cell6"
        ","
        "cell7"
        ","
        "cell8"
        ","
        "cell9"
        ","
        "cell10"
        ","
        "cell11"
        ","
        "cell12"
        ","
        "cell13"
        ","
        "cell14"
        ","
        "cell15"
        ","
        "cell16"
        ","
        "cell17"
        ","
        "cell18"
        ","
        "cell19"
        ","
        "cell20"
        ","
        "cell21"
        ","
        "cell22"
        ","
        "cell23"
        ","
        "cell24"

    );
}

int bms_tsaccellboard2balancing_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cell1"
        ","
        "cell2"
        ","
        "cell3"
        ","
        "cell4"
        ","
        "cell5"
        ","
        "cell6"
        ","
        "cell7"
        ","
        "cell8"
        ","
        "cell9"
        ","
        "cell10"
        ","
        "cell11"
        ","
        "cell12"
        ","
        "cell13"
        ","
        "cell14"
        ","
        "cell15"
        ","
        "cell16"
        ","
        "cell17"
        ","
        "cell18"
        ","
        "cell19"
        ","
        "cell20"
        ","
        "cell21"
        ","
        "cell22"
        ","
        "cell23"
        ","
        "cell24"

    );
}

int bms_tsaccellboard2error_to_string(struct CanBmsTsaccellboard2error message, char *buffer) {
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
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.post,
        message.cell_undervoltage,
        message.cell_overvoltage,
        message.cell_undertemperature,
        message.cell_overtemperature,
        message.discharge_resistor_undertemperature,
        message.discharge_resistor_overtemperature,
        message.can_communication,
        message.flash,
        message.bms_monitor_communication,
        message.open_wire1,
        message.open_wire2,
        message.open_wire3,
        message.open_wire4,
        message.open_wire5,
        message.open_wire6,
        message.open_wire7,
        message.open_wire8,
        message.open_wire9,
        message.open_wire10,
        message.open_wire11,
        message.open_wire12,
        message.open_wire13

    );
}

int bms_tsaccellboard2error_to_string_file(struct CanBmsTsaccellboard2error message, FILE *buffer) {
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
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.post,
        message.cell_undervoltage,
        message.cell_overvoltage,
        message.cell_undertemperature,
        message.cell_overtemperature,
        message.discharge_resistor_undertemperature,
        message.discharge_resistor_overtemperature,
        message.can_communication,
        message.flash,
        message.bms_monitor_communication,
        message.open_wire1,
        message.open_wire2,
        message.open_wire3,
        message.open_wire4,
        message.open_wire5,
        message.open_wire6,
        message.open_wire7,
        message.open_wire8,
        message.open_wire9,
        message.open_wire10,
        message.open_wire11,
        message.open_wire12,
        message.open_wire13

    );
}

int bms_tsaccellboard2error_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "post"
        ","
        "cell_undervoltage"
        ","
        "cell_overvoltage"
        ","
        "cell_undertemperature"
        ","
        "cell_overtemperature"
        ","
        "discharge_resistor_undertemperature"
        ","
        "discharge_resistor_overtemperature"
        ","
        "can_communication"
        ","
        "flash"
        ","
        "bms_monitor_communication"
        ","
        "open_wire1"
        ","
        "open_wire2"
        ","
        "open_wire3"
        ","
        "open_wire4"
        ","
        "open_wire5"
        ","
        "open_wire6"
        ","
        "open_wire7"
        ","
        "open_wire8"
        ","
        "open_wire9"
        ","
        "open_wire10"
        ","
        "open_wire11"
        ","
        "open_wire12"
        ","
        "open_wire13"

    );
}

int bms_tsaccellboard2error_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "post"
        ","
        "cell_undervoltage"
        ","
        "cell_overvoltage"
        ","
        "cell_undertemperature"
        ","
        "cell_overtemperature"
        ","
        "discharge_resistor_undertemperature"
        ","
        "discharge_resistor_overtemperature"
        ","
        "can_communication"
        ","
        "flash"
        ","
        "bms_monitor_communication"
        ","
        "open_wire1"
        ","
        "open_wire2"
        ","
        "open_wire3"
        ","
        "open_wire4"
        ","
        "open_wire5"
        ","
        "open_wire6"
        ","
        "open_wire7"
        ","
        "open_wire8"
        ","
        "open_wire9"
        ","
        "open_wire10"
        ","
        "open_wire11"
        ","
        "open_wire12"
        ","
        "open_wire13"

    );
}

int bms_tsaccellboard2fsm_to_string(struct CanBmsTsaccellboard2fsm message, char *buffer) {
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

        message.status

    );
}

int bms_tsaccellboard2fsm_to_string_file(struct CanBmsTsaccellboard2fsm message, FILE *buffer) {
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

        message.status

    );
}

int bms_tsaccellboard2fsm_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "status"

    );
}

int bms_tsaccellboard2fsm_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "status"

    );
}

int bms_tsaccellboard2voltage_to_string(struct CanBmsTsaccellboard2voltage message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu8 ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.group,
        (message.group_payload).mux_0.cell1,
        (message.group_payload).mux_0.cell2,
        (message.group_payload).mux_0.cell3,
        (message.group_payload).mux_0.cell4,
        (message.group_payload).mux_0.cell5,
        (message.group_payload).mux_0.cell6,
        (message.group_payload).mux_1.cell7,
        (message.group_payload).mux_1.cell8,
        (message.group_payload).mux_1.cell9,
        (message.group_payload).mux_1.cell10,
        (message.group_payload).mux_1.cell11,
        (message.group_payload).mux_1.cell12,
        (message.group_payload).mux_2.cell13,
        (message.group_payload).mux_2.cell14,
        (message.group_payload).mux_2.cell15,
        (message.group_payload).mux_2.cell16,
        (message.group_payload).mux_2.cell17,
        (message.group_payload).mux_2.cell18,
        (message.group_payload).mux_3.cell19,
        (message.group_payload).mux_3.cell20,
        (message.group_payload).mux_3.cell21,
        (message.group_payload).mux_3.cell22,
        (message.group_payload).mux_3.cell23,
        (message.group_payload).mux_3.cell24

    );
}

int bms_tsaccellboard2voltage_to_string_file(struct CanBmsTsaccellboard2voltage message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu8 ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.group,
        (message.group_payload).mux_0.cell1,
        (message.group_payload).mux_0.cell2,
        (message.group_payload).mux_0.cell3,
        (message.group_payload).mux_0.cell4,
        (message.group_payload).mux_0.cell5,
        (message.group_payload).mux_0.cell6,
        (message.group_payload).mux_1.cell7,
        (message.group_payload).mux_1.cell8,
        (message.group_payload).mux_1.cell9,
        (message.group_payload).mux_1.cell10,
        (message.group_payload).mux_1.cell11,
        (message.group_payload).mux_1.cell12,
        (message.group_payload).mux_2.cell13,
        (message.group_payload).mux_2.cell14,
        (message.group_payload).mux_2.cell15,
        (message.group_payload).mux_2.cell16,
        (message.group_payload).mux_2.cell17,
        (message.group_payload).mux_2.cell18,
        (message.group_payload).mux_3.cell19,
        (message.group_payload).mux_3.cell20,
        (message.group_payload).mux_3.cell21,
        (message.group_payload).mux_3.cell22,
        (message.group_payload).mux_3.cell23,
        (message.group_payload).mux_3.cell24

    );
}

int bms_tsaccellboard2voltage_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cell1"
        ","
        "cell2"
        ","
        "cell3"
        ","
        "cell4"
        ","
        "cell5"
        ","
        "cell6"
        ","
        "cell7"
        ","
        "cell8"
        ","
        "cell9"
        ","
        "cell10"
        ","
        "cell11"
        ","
        "cell12"
        ","
        "cell13"
        ","
        "cell14"
        ","
        "cell15"
        ","
        "cell16"
        ","
        "cell17"
        ","
        "cell18"
        ","
        "cell19"
        ","
        "cell20"
        ","
        "cell21"
        ","
        "cell22"
        ","
        "cell23"
        ","
        "cell24"

    );
}

int bms_tsaccellboard2voltage_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cell1"
        ","
        "cell2"
        ","
        "cell3"
        ","
        "cell4"
        ","
        "cell5"
        ","
        "cell6"
        ","
        "cell7"
        ","
        "cell8"
        ","
        "cell9"
        ","
        "cell10"
        ","
        "cell11"
        ","
        "cell12"
        ","
        "cell13"
        ","
        "cell14"
        ","
        "cell15"
        ","
        "cell16"
        ","
        "cell17"
        ","
        "cell18"
        ","
        "cell19"
        ","
        "cell20"
        ","
        "cell21"
        ","
        "cell22"
        ","
        "cell23"
        ","
        "cell24"

    );
}

int bms_tsaccellboard2temperatureinfo_to_string(struct CanBmsTsaccellboard2temperatureinfo message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.min,
        message.max,
        message.average

    );
}

int bms_tsaccellboard2temperatureinfo_to_string_file(struct CanBmsTsaccellboard2temperatureinfo message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.min,
        message.max,
        message.average

    );
}

int bms_tsaccellboard2temperatureinfo_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "min"
        ","
        "max"
        ","
        "average"

    );
}

int bms_tsaccellboard2temperatureinfo_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "min"
        ","
        "max"
        ","
        "average"

    );
}

int bms_tsaccellboard2temperature_to_string(struct CanBmsTsaccellboard2temperature message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu8 ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.group,
        (message.group_payload).mux_0.cell1,
        (message.group_payload).mux_0.cell2,
        (message.group_payload).mux_0.cell3,
        (message.group_payload).mux_0.cell4,
        (message.group_payload).mux_0.cell5,
        (message.group_payload).mux_1.cell6,
        (message.group_payload).mux_1.cell7,
        (message.group_payload).mux_1.cell8,
        (message.group_payload).mux_1.cell9,
        (message.group_payload).mux_1.cell10,
        (message.group_payload).mux_2.cell11,
        (message.group_payload).mux_2.cell12,
        (message.group_payload).mux_2.cell13,
        (message.group_payload).mux_2.cell14,
        (message.group_payload).mux_2.cell15,
        (message.group_payload).mux_3.cell16,
        (message.group_payload).mux_3.cell17,
        (message.group_payload).mux_3.cell18,
        (message.group_payload).mux_3.cell19,
        (message.group_payload).mux_3.cell20,
        (message.group_payload).mux_4.cell21,
        (message.group_payload).mux_4.cell22,
        (message.group_payload).mux_4.cell23,
        (message.group_payload).mux_4.cell24,
        (message.group_payload).mux_4.cell25,
        (message.group_payload).mux_5.cell26,
        (message.group_payload).mux_5.cell27,
        (message.group_payload).mux_5.cell28,
        (message.group_payload).mux_5.cell29,
        (message.group_payload).mux_5.cell30,
        (message.group_payload).mux_6.cell31,
        (message.group_payload).mux_6.cell32,
        (message.group_payload).mux_6.cell33,
        (message.group_payload).mux_6.cell34,
        (message.group_payload).mux_6.cell35,
        (message.group_payload).mux_7.cell36,
        (message.group_payload).mux_7.cell37,
        (message.group_payload).mux_7.cell38,
        (message.group_payload).mux_7.cell39,
        (message.group_payload).mux_7.cell40,
        (message.group_payload).mux_8.cell41,
        (message.group_payload).mux_8.cell42,
        (message.group_payload).mux_8.cell43,
        (message.group_payload).mux_8.cell44,
        (message.group_payload).mux_8.cell45,
        (message.group_payload).mux_9.cell46,
        (message.group_payload).mux_9.cell47,
        (message.group_payload).mux_9.cell48

    );
}

int bms_tsaccellboard2temperature_to_string_file(struct CanBmsTsaccellboard2temperature message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu8 ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.group,
        (message.group_payload).mux_0.cell1,
        (message.group_payload).mux_0.cell2,
        (message.group_payload).mux_0.cell3,
        (message.group_payload).mux_0.cell4,
        (message.group_payload).mux_0.cell5,
        (message.group_payload).mux_1.cell6,
        (message.group_payload).mux_1.cell7,
        (message.group_payload).mux_1.cell8,
        (message.group_payload).mux_1.cell9,
        (message.group_payload).mux_1.cell10,
        (message.group_payload).mux_2.cell11,
        (message.group_payload).mux_2.cell12,
        (message.group_payload).mux_2.cell13,
        (message.group_payload).mux_2.cell14,
        (message.group_payload).mux_2.cell15,
        (message.group_payload).mux_3.cell16,
        (message.group_payload).mux_3.cell17,
        (message.group_payload).mux_3.cell18,
        (message.group_payload).mux_3.cell19,
        (message.group_payload).mux_3.cell20,
        (message.group_payload).mux_4.cell21,
        (message.group_payload).mux_4.cell22,
        (message.group_payload).mux_4.cell23,
        (message.group_payload).mux_4.cell24,
        (message.group_payload).mux_4.cell25,
        (message.group_payload).mux_5.cell26,
        (message.group_payload).mux_5.cell27,
        (message.group_payload).mux_5.cell28,
        (message.group_payload).mux_5.cell29,
        (message.group_payload).mux_5.cell30,
        (message.group_payload).mux_6.cell31,
        (message.group_payload).mux_6.cell32,
        (message.group_payload).mux_6.cell33,
        (message.group_payload).mux_6.cell34,
        (message.group_payload).mux_6.cell35,
        (message.group_payload).mux_7.cell36,
        (message.group_payload).mux_7.cell37,
        (message.group_payload).mux_7.cell38,
        (message.group_payload).mux_7.cell39,
        (message.group_payload).mux_7.cell40,
        (message.group_payload).mux_8.cell41,
        (message.group_payload).mux_8.cell42,
        (message.group_payload).mux_8.cell43,
        (message.group_payload).mux_8.cell44,
        (message.group_payload).mux_8.cell45,
        (message.group_payload).mux_9.cell46,
        (message.group_payload).mux_9.cell47,
        (message.group_payload).mux_9.cell48

    );
}

int bms_tsaccellboard2temperature_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cell1"
        ","
        "cell2"
        ","
        "cell3"
        ","
        "cell4"
        ","
        "cell5"
        ","
        "cell6"
        ","
        "cell7"
        ","
        "cell8"
        ","
        "cell9"
        ","
        "cell10"
        ","
        "cell11"
        ","
        "cell12"
        ","
        "cell13"
        ","
        "cell14"
        ","
        "cell15"
        ","
        "cell16"
        ","
        "cell17"
        ","
        "cell18"
        ","
        "cell19"
        ","
        "cell20"
        ","
        "cell21"
        ","
        "cell22"
        ","
        "cell23"
        ","
        "cell24"
        ","
        "cell25"
        ","
        "cell26"
        ","
        "cell27"
        ","
        "cell28"
        ","
        "cell29"
        ","
        "cell30"
        ","
        "cell31"
        ","
        "cell32"
        ","
        "cell33"
        ","
        "cell34"
        ","
        "cell35"
        ","
        "cell36"
        ","
        "cell37"
        ","
        "cell38"
        ","
        "cell39"
        ","
        "cell40"
        ","
        "cell41"
        ","
        "cell42"
        ","
        "cell43"
        ","
        "cell44"
        ","
        "cell45"
        ","
        "cell46"
        ","
        "cell47"
        ","
        "cell48"

    );
}

int bms_tsaccellboard2temperature_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cell1"
        ","
        "cell2"
        ","
        "cell3"
        ","
        "cell4"
        ","
        "cell5"
        ","
        "cell6"
        ","
        "cell7"
        ","
        "cell8"
        ","
        "cell9"
        ","
        "cell10"
        ","
        "cell11"
        ","
        "cell12"
        ","
        "cell13"
        ","
        "cell14"
        ","
        "cell15"
        ","
        "cell16"
        ","
        "cell17"
        ","
        "cell18"
        ","
        "cell19"
        ","
        "cell20"
        ","
        "cell21"
        ","
        "cell22"
        ","
        "cell23"
        ","
        "cell24"
        ","
        "cell25"
        ","
        "cell26"
        ","
        "cell27"
        ","
        "cell28"
        ","
        "cell29"
        ","
        "cell30"
        ","
        "cell31"
        ","
        "cell32"
        ","
        "cell33"
        ","
        "cell34"
        ","
        "cell35"
        ","
        "cell36"
        ","
        "cell37"
        ","
        "cell38"
        ","
        "cell39"
        ","
        "cell40"
        ","
        "cell41"
        ","
        "cell42"
        ","
        "cell43"
        ","
        "cell44"
        ","
        "cell45"
        ","
        "cell46"
        ","
        "cell47"
        ","
        "cell48"

    );
}

int bms_tsaccellboard2voltageinfo_to_string(struct CanBmsTsaccellboard2voltageinfo message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.total,
        message.average,
        message.min,
        message.max

    );
}

int bms_tsaccellboard2voltageinfo_to_string_file(struct CanBmsTsaccellboard2voltageinfo message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.total,
        message.average,
        message.min,
        message.max

    );
}

int bms_tsaccellboard2voltageinfo_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "total"
        ","
        "average"
        ","
        "min"
        ","
        "max"

    );
}

int bms_tsaccellboard2voltageinfo_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "total"
        ","
        "average"
        ","
        "min"
        ","
        "max"

    );
}

int bms_tsaccellboard3version_to_string(struct CanBmsTsaccellboard3version message, char *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int bms_tsaccellboard3version_to_string_file(struct CanBmsTsaccellboard3version message, FILE *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int bms_tsaccellboard3version_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int bms_tsaccellboard3version_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int bms_tsaccellboard3versioninfo_to_string(struct CanBmsTsaccellboard3versioninfo message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.build_time,
        message.commit_hash,
        message.dirty

    );
}

int bms_tsaccellboard3versioninfo_to_string_file(struct CanBmsTsaccellboard3versioninfo message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.build_time,
        message.commit_hash,
        message.dirty

    );
}

int bms_tsaccellboard3versioninfo_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "build_time"
        ","
        "commit_hash"
        ","
        "dirty"

    );
}

int bms_tsaccellboard3versioninfo_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "build_time"
        ","
        "commit_hash"
        ","
        "dirty"

    );
}

int bms_tsaccellboard3libcanversion_to_string(struct CanBmsTsaccellboard3libcanversion message, char *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int bms_tsaccellboard3libcanversion_to_string_file(struct CanBmsTsaccellboard3libcanversion message, FILE *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int bms_tsaccellboard3libcanversion_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int bms_tsaccellboard3libcanversion_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int bms_tsaccellboard3libcanversioninfo_to_string(struct CanBmsTsaccellboard3libcanversioninfo message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.generation_time,
        message.commit_hash,
        message.dirty

    );
}

int bms_tsaccellboard3libcanversioninfo_to_string_file(struct CanBmsTsaccellboard3libcanversioninfo message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.generation_time,
        message.commit_hash,
        message.dirty

    );
}

int bms_tsaccellboard3libcanversioninfo_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "generation_time"
        ","
        "commit_hash"
        ","
        "dirty"

    );
}

int bms_tsaccellboard3libcanversioninfo_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "generation_time"
        ","
        "commit_hash"
        ","
        "dirty"

    );
}

int bms_tsaccellboard3balancingtemperature_to_string(struct CanBmsTsaccellboard3balancingtemperature message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.discharge_resistor1,
        message.discharge_resistor2,
        message.discharge_resistor3,
        message.discharge_resistor4,
        message.discharge_resistor5

    );
}

int bms_tsaccellboard3balancingtemperature_to_string_file(struct CanBmsTsaccellboard3balancingtemperature message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.discharge_resistor1,
        message.discharge_resistor2,
        message.discharge_resistor3,
        message.discharge_resistor4,
        message.discharge_resistor5

    );
}

int bms_tsaccellboard3balancingtemperature_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "discharge_resistor1"
        ","
        "discharge_resistor2"
        ","
        "discharge_resistor3"
        ","
        "discharge_resistor4"
        ","
        "discharge_resistor5"

    );
}

int bms_tsaccellboard3balancingtemperature_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "discharge_resistor1"
        ","
        "discharge_resistor2"
        ","
        "discharge_resistor3"
        ","
        "discharge_resistor4"
        ","
        "discharge_resistor5"

    );
}

int bms_tsaccellboard3balancing_to_string(struct CanBmsTsaccellboard3balancing message, char *buffer) {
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
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.cell1,
        message.cell2,
        message.cell3,
        message.cell4,
        message.cell5,
        message.cell6,
        message.cell7,
        message.cell8,
        message.cell9,
        message.cell10,
        message.cell11,
        message.cell12,
        message.cell13,
        message.cell14,
        message.cell15,
        message.cell16,
        message.cell17,
        message.cell18,
        message.cell19,
        message.cell20,
        message.cell21,
        message.cell22,
        message.cell23,
        message.cell24

    );
}

int bms_tsaccellboard3balancing_to_string_file(struct CanBmsTsaccellboard3balancing message, FILE *buffer) {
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
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.cell1,
        message.cell2,
        message.cell3,
        message.cell4,
        message.cell5,
        message.cell6,
        message.cell7,
        message.cell8,
        message.cell9,
        message.cell10,
        message.cell11,
        message.cell12,
        message.cell13,
        message.cell14,
        message.cell15,
        message.cell16,
        message.cell17,
        message.cell18,
        message.cell19,
        message.cell20,
        message.cell21,
        message.cell22,
        message.cell23,
        message.cell24

    );
}

int bms_tsaccellboard3balancing_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cell1"
        ","
        "cell2"
        ","
        "cell3"
        ","
        "cell4"
        ","
        "cell5"
        ","
        "cell6"
        ","
        "cell7"
        ","
        "cell8"
        ","
        "cell9"
        ","
        "cell10"
        ","
        "cell11"
        ","
        "cell12"
        ","
        "cell13"
        ","
        "cell14"
        ","
        "cell15"
        ","
        "cell16"
        ","
        "cell17"
        ","
        "cell18"
        ","
        "cell19"
        ","
        "cell20"
        ","
        "cell21"
        ","
        "cell22"
        ","
        "cell23"
        ","
        "cell24"

    );
}

int bms_tsaccellboard3balancing_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cell1"
        ","
        "cell2"
        ","
        "cell3"
        ","
        "cell4"
        ","
        "cell5"
        ","
        "cell6"
        ","
        "cell7"
        ","
        "cell8"
        ","
        "cell9"
        ","
        "cell10"
        ","
        "cell11"
        ","
        "cell12"
        ","
        "cell13"
        ","
        "cell14"
        ","
        "cell15"
        ","
        "cell16"
        ","
        "cell17"
        ","
        "cell18"
        ","
        "cell19"
        ","
        "cell20"
        ","
        "cell21"
        ","
        "cell22"
        ","
        "cell23"
        ","
        "cell24"

    );
}

int bms_tsaccellboard3error_to_string(struct CanBmsTsaccellboard3error message, char *buffer) {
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
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.post,
        message.cell_undervoltage,
        message.cell_overvoltage,
        message.cell_undertemperature,
        message.cell_overtemperature,
        message.discharge_resistor_undertemperature,
        message.discharge_resistor_overtemperature,
        message.can_communication,
        message.flash,
        message.bms_monitor_communication,
        message.open_wire1,
        message.open_wire2,
        message.open_wire3,
        message.open_wire4,
        message.open_wire5,
        message.open_wire6,
        message.open_wire7,
        message.open_wire8,
        message.open_wire9,
        message.open_wire10,
        message.open_wire11,
        message.open_wire12,
        message.open_wire13

    );
}

int bms_tsaccellboard3error_to_string_file(struct CanBmsTsaccellboard3error message, FILE *buffer) {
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
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.post,
        message.cell_undervoltage,
        message.cell_overvoltage,
        message.cell_undertemperature,
        message.cell_overtemperature,
        message.discharge_resistor_undertemperature,
        message.discharge_resistor_overtemperature,
        message.can_communication,
        message.flash,
        message.bms_monitor_communication,
        message.open_wire1,
        message.open_wire2,
        message.open_wire3,
        message.open_wire4,
        message.open_wire5,
        message.open_wire6,
        message.open_wire7,
        message.open_wire8,
        message.open_wire9,
        message.open_wire10,
        message.open_wire11,
        message.open_wire12,
        message.open_wire13

    );
}

int bms_tsaccellboard3error_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "post"
        ","
        "cell_undervoltage"
        ","
        "cell_overvoltage"
        ","
        "cell_undertemperature"
        ","
        "cell_overtemperature"
        ","
        "discharge_resistor_undertemperature"
        ","
        "discharge_resistor_overtemperature"
        ","
        "can_communication"
        ","
        "flash"
        ","
        "bms_monitor_communication"
        ","
        "open_wire1"
        ","
        "open_wire2"
        ","
        "open_wire3"
        ","
        "open_wire4"
        ","
        "open_wire5"
        ","
        "open_wire6"
        ","
        "open_wire7"
        ","
        "open_wire8"
        ","
        "open_wire9"
        ","
        "open_wire10"
        ","
        "open_wire11"
        ","
        "open_wire12"
        ","
        "open_wire13"

    );
}

int bms_tsaccellboard3error_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "post"
        ","
        "cell_undervoltage"
        ","
        "cell_overvoltage"
        ","
        "cell_undertemperature"
        ","
        "cell_overtemperature"
        ","
        "discharge_resistor_undertemperature"
        ","
        "discharge_resistor_overtemperature"
        ","
        "can_communication"
        ","
        "flash"
        ","
        "bms_monitor_communication"
        ","
        "open_wire1"
        ","
        "open_wire2"
        ","
        "open_wire3"
        ","
        "open_wire4"
        ","
        "open_wire5"
        ","
        "open_wire6"
        ","
        "open_wire7"
        ","
        "open_wire8"
        ","
        "open_wire9"
        ","
        "open_wire10"
        ","
        "open_wire11"
        ","
        "open_wire12"
        ","
        "open_wire13"

    );
}

int bms_tsaccellboard3fsm_to_string(struct CanBmsTsaccellboard3fsm message, char *buffer) {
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

        message.status

    );
}

int bms_tsaccellboard3fsm_to_string_file(struct CanBmsTsaccellboard3fsm message, FILE *buffer) {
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

        message.status

    );
}

int bms_tsaccellboard3fsm_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "status"

    );
}

int bms_tsaccellboard3fsm_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "status"

    );
}

int bms_tsaccellboard3voltage_to_string(struct CanBmsTsaccellboard3voltage message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu8 ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.group,
        (message.group_payload).mux_0.cell1,
        (message.group_payload).mux_0.cell2,
        (message.group_payload).mux_0.cell3,
        (message.group_payload).mux_0.cell4,
        (message.group_payload).mux_0.cell5,
        (message.group_payload).mux_0.cell6,
        (message.group_payload).mux_1.cell7,
        (message.group_payload).mux_1.cell8,
        (message.group_payload).mux_1.cell9,
        (message.group_payload).mux_1.cell10,
        (message.group_payload).mux_1.cell11,
        (message.group_payload).mux_1.cell12,
        (message.group_payload).mux_2.cell13,
        (message.group_payload).mux_2.cell14,
        (message.group_payload).mux_2.cell15,
        (message.group_payload).mux_2.cell16,
        (message.group_payload).mux_2.cell17,
        (message.group_payload).mux_2.cell18,
        (message.group_payload).mux_3.cell19,
        (message.group_payload).mux_3.cell20,
        (message.group_payload).mux_3.cell21,
        (message.group_payload).mux_3.cell22,
        (message.group_payload).mux_3.cell23,
        (message.group_payload).mux_3.cell24

    );
}

int bms_tsaccellboard3voltage_to_string_file(struct CanBmsTsaccellboard3voltage message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu8 ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.group,
        (message.group_payload).mux_0.cell1,
        (message.group_payload).mux_0.cell2,
        (message.group_payload).mux_0.cell3,
        (message.group_payload).mux_0.cell4,
        (message.group_payload).mux_0.cell5,
        (message.group_payload).mux_0.cell6,
        (message.group_payload).mux_1.cell7,
        (message.group_payload).mux_1.cell8,
        (message.group_payload).mux_1.cell9,
        (message.group_payload).mux_1.cell10,
        (message.group_payload).mux_1.cell11,
        (message.group_payload).mux_1.cell12,
        (message.group_payload).mux_2.cell13,
        (message.group_payload).mux_2.cell14,
        (message.group_payload).mux_2.cell15,
        (message.group_payload).mux_2.cell16,
        (message.group_payload).mux_2.cell17,
        (message.group_payload).mux_2.cell18,
        (message.group_payload).mux_3.cell19,
        (message.group_payload).mux_3.cell20,
        (message.group_payload).mux_3.cell21,
        (message.group_payload).mux_3.cell22,
        (message.group_payload).mux_3.cell23,
        (message.group_payload).mux_3.cell24

    );
}

int bms_tsaccellboard3voltage_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cell1"
        ","
        "cell2"
        ","
        "cell3"
        ","
        "cell4"
        ","
        "cell5"
        ","
        "cell6"
        ","
        "cell7"
        ","
        "cell8"
        ","
        "cell9"
        ","
        "cell10"
        ","
        "cell11"
        ","
        "cell12"
        ","
        "cell13"
        ","
        "cell14"
        ","
        "cell15"
        ","
        "cell16"
        ","
        "cell17"
        ","
        "cell18"
        ","
        "cell19"
        ","
        "cell20"
        ","
        "cell21"
        ","
        "cell22"
        ","
        "cell23"
        ","
        "cell24"

    );
}

int bms_tsaccellboard3voltage_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cell1"
        ","
        "cell2"
        ","
        "cell3"
        ","
        "cell4"
        ","
        "cell5"
        ","
        "cell6"
        ","
        "cell7"
        ","
        "cell8"
        ","
        "cell9"
        ","
        "cell10"
        ","
        "cell11"
        ","
        "cell12"
        ","
        "cell13"
        ","
        "cell14"
        ","
        "cell15"
        ","
        "cell16"
        ","
        "cell17"
        ","
        "cell18"
        ","
        "cell19"
        ","
        "cell20"
        ","
        "cell21"
        ","
        "cell22"
        ","
        "cell23"
        ","
        "cell24"

    );
}

int bms_tsaccellboard3temperatureinfo_to_string(struct CanBmsTsaccellboard3temperatureinfo message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.min,
        message.max,
        message.average

    );
}

int bms_tsaccellboard3temperatureinfo_to_string_file(struct CanBmsTsaccellboard3temperatureinfo message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.min,
        message.max,
        message.average

    );
}

int bms_tsaccellboard3temperatureinfo_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "min"
        ","
        "max"
        ","
        "average"

    );
}

int bms_tsaccellboard3temperatureinfo_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "min"
        ","
        "max"
        ","
        "average"

    );
}

int bms_tsaccellboard3temperature_to_string(struct CanBmsTsaccellboard3temperature message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu8 ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.group,
        (message.group_payload).mux_0.cell1,
        (message.group_payload).mux_0.cell2,
        (message.group_payload).mux_0.cell3,
        (message.group_payload).mux_0.cell4,
        (message.group_payload).mux_0.cell5,
        (message.group_payload).mux_1.cell6,
        (message.group_payload).mux_1.cell7,
        (message.group_payload).mux_1.cell8,
        (message.group_payload).mux_1.cell9,
        (message.group_payload).mux_1.cell10,
        (message.group_payload).mux_2.cell11,
        (message.group_payload).mux_2.cell12,
        (message.group_payload).mux_2.cell13,
        (message.group_payload).mux_2.cell14,
        (message.group_payload).mux_2.cell15,
        (message.group_payload).mux_3.cell16,
        (message.group_payload).mux_3.cell17,
        (message.group_payload).mux_3.cell18,
        (message.group_payload).mux_3.cell19,
        (message.group_payload).mux_3.cell20,
        (message.group_payload).mux_4.cell21,
        (message.group_payload).mux_4.cell22,
        (message.group_payload).mux_4.cell23,
        (message.group_payload).mux_4.cell24,
        (message.group_payload).mux_4.cell25,
        (message.group_payload).mux_5.cell26,
        (message.group_payload).mux_5.cell27,
        (message.group_payload).mux_5.cell28,
        (message.group_payload).mux_5.cell29,
        (message.group_payload).mux_5.cell30,
        (message.group_payload).mux_6.cell31,
        (message.group_payload).mux_6.cell32,
        (message.group_payload).mux_6.cell33,
        (message.group_payload).mux_6.cell34,
        (message.group_payload).mux_6.cell35,
        (message.group_payload).mux_7.cell36,
        (message.group_payload).mux_7.cell37,
        (message.group_payload).mux_7.cell38,
        (message.group_payload).mux_7.cell39,
        (message.group_payload).mux_7.cell40,
        (message.group_payload).mux_8.cell41,
        (message.group_payload).mux_8.cell42,
        (message.group_payload).mux_8.cell43,
        (message.group_payload).mux_8.cell44,
        (message.group_payload).mux_8.cell45,
        (message.group_payload).mux_9.cell46,
        (message.group_payload).mux_9.cell47,
        (message.group_payload).mux_9.cell48

    );
}

int bms_tsaccellboard3temperature_to_string_file(struct CanBmsTsaccellboard3temperature message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu8 ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.group,
        (message.group_payload).mux_0.cell1,
        (message.group_payload).mux_0.cell2,
        (message.group_payload).mux_0.cell3,
        (message.group_payload).mux_0.cell4,
        (message.group_payload).mux_0.cell5,
        (message.group_payload).mux_1.cell6,
        (message.group_payload).mux_1.cell7,
        (message.group_payload).mux_1.cell8,
        (message.group_payload).mux_1.cell9,
        (message.group_payload).mux_1.cell10,
        (message.group_payload).mux_2.cell11,
        (message.group_payload).mux_2.cell12,
        (message.group_payload).mux_2.cell13,
        (message.group_payload).mux_2.cell14,
        (message.group_payload).mux_2.cell15,
        (message.group_payload).mux_3.cell16,
        (message.group_payload).mux_3.cell17,
        (message.group_payload).mux_3.cell18,
        (message.group_payload).mux_3.cell19,
        (message.group_payload).mux_3.cell20,
        (message.group_payload).mux_4.cell21,
        (message.group_payload).mux_4.cell22,
        (message.group_payload).mux_4.cell23,
        (message.group_payload).mux_4.cell24,
        (message.group_payload).mux_4.cell25,
        (message.group_payload).mux_5.cell26,
        (message.group_payload).mux_5.cell27,
        (message.group_payload).mux_5.cell28,
        (message.group_payload).mux_5.cell29,
        (message.group_payload).mux_5.cell30,
        (message.group_payload).mux_6.cell31,
        (message.group_payload).mux_6.cell32,
        (message.group_payload).mux_6.cell33,
        (message.group_payload).mux_6.cell34,
        (message.group_payload).mux_6.cell35,
        (message.group_payload).mux_7.cell36,
        (message.group_payload).mux_7.cell37,
        (message.group_payload).mux_7.cell38,
        (message.group_payload).mux_7.cell39,
        (message.group_payload).mux_7.cell40,
        (message.group_payload).mux_8.cell41,
        (message.group_payload).mux_8.cell42,
        (message.group_payload).mux_8.cell43,
        (message.group_payload).mux_8.cell44,
        (message.group_payload).mux_8.cell45,
        (message.group_payload).mux_9.cell46,
        (message.group_payload).mux_9.cell47,
        (message.group_payload).mux_9.cell48

    );
}

int bms_tsaccellboard3temperature_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cell1"
        ","
        "cell2"
        ","
        "cell3"
        ","
        "cell4"
        ","
        "cell5"
        ","
        "cell6"
        ","
        "cell7"
        ","
        "cell8"
        ","
        "cell9"
        ","
        "cell10"
        ","
        "cell11"
        ","
        "cell12"
        ","
        "cell13"
        ","
        "cell14"
        ","
        "cell15"
        ","
        "cell16"
        ","
        "cell17"
        ","
        "cell18"
        ","
        "cell19"
        ","
        "cell20"
        ","
        "cell21"
        ","
        "cell22"
        ","
        "cell23"
        ","
        "cell24"
        ","
        "cell25"
        ","
        "cell26"
        ","
        "cell27"
        ","
        "cell28"
        ","
        "cell29"
        ","
        "cell30"
        ","
        "cell31"
        ","
        "cell32"
        ","
        "cell33"
        ","
        "cell34"
        ","
        "cell35"
        ","
        "cell36"
        ","
        "cell37"
        ","
        "cell38"
        ","
        "cell39"
        ","
        "cell40"
        ","
        "cell41"
        ","
        "cell42"
        ","
        "cell43"
        ","
        "cell44"
        ","
        "cell45"
        ","
        "cell46"
        ","
        "cell47"
        ","
        "cell48"

    );
}

int bms_tsaccellboard3temperature_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cell1"
        ","
        "cell2"
        ","
        "cell3"
        ","
        "cell4"
        ","
        "cell5"
        ","
        "cell6"
        ","
        "cell7"
        ","
        "cell8"
        ","
        "cell9"
        ","
        "cell10"
        ","
        "cell11"
        ","
        "cell12"
        ","
        "cell13"
        ","
        "cell14"
        ","
        "cell15"
        ","
        "cell16"
        ","
        "cell17"
        ","
        "cell18"
        ","
        "cell19"
        ","
        "cell20"
        ","
        "cell21"
        ","
        "cell22"
        ","
        "cell23"
        ","
        "cell24"
        ","
        "cell25"
        ","
        "cell26"
        ","
        "cell27"
        ","
        "cell28"
        ","
        "cell29"
        ","
        "cell30"
        ","
        "cell31"
        ","
        "cell32"
        ","
        "cell33"
        ","
        "cell34"
        ","
        "cell35"
        ","
        "cell36"
        ","
        "cell37"
        ","
        "cell38"
        ","
        "cell39"
        ","
        "cell40"
        ","
        "cell41"
        ","
        "cell42"
        ","
        "cell43"
        ","
        "cell44"
        ","
        "cell45"
        ","
        "cell46"
        ","
        "cell47"
        ","
        "cell48"

    );
}

int bms_tsaccellboard3voltageinfo_to_string(struct CanBmsTsaccellboard3voltageinfo message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.total,
        message.average,
        message.min,
        message.max

    );
}

int bms_tsaccellboard3voltageinfo_to_string_file(struct CanBmsTsaccellboard3voltageinfo message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.total,
        message.average,
        message.min,
        message.max

    );
}

int bms_tsaccellboard3voltageinfo_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "total"
        ","
        "average"
        ","
        "min"
        ","
        "max"

    );
}

int bms_tsaccellboard3voltageinfo_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "total"
        ","
        "average"
        ","
        "min"
        ","
        "max"

    );
}

int bms_tsaccellboard4version_to_string(struct CanBmsTsaccellboard4version message, char *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int bms_tsaccellboard4version_to_string_file(struct CanBmsTsaccellboard4version message, FILE *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int bms_tsaccellboard4version_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int bms_tsaccellboard4version_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int bms_tsaccellboard4versioninfo_to_string(struct CanBmsTsaccellboard4versioninfo message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.build_time,
        message.commit_hash,
        message.dirty

    );
}

int bms_tsaccellboard4versioninfo_to_string_file(struct CanBmsTsaccellboard4versioninfo message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.build_time,
        message.commit_hash,
        message.dirty

    );
}

int bms_tsaccellboard4versioninfo_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "build_time"
        ","
        "commit_hash"
        ","
        "dirty"

    );
}

int bms_tsaccellboard4versioninfo_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "build_time"
        ","
        "commit_hash"
        ","
        "dirty"

    );
}

int bms_tsaccellboard4libcanversion_to_string(struct CanBmsTsaccellboard4libcanversion message, char *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int bms_tsaccellboard4libcanversion_to_string_file(struct CanBmsTsaccellboard4libcanversion message, FILE *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int bms_tsaccellboard4libcanversion_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int bms_tsaccellboard4libcanversion_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int bms_tsaccellboard4libcanversioninfo_to_string(struct CanBmsTsaccellboard4libcanversioninfo message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.generation_time,
        message.commit_hash,
        message.dirty

    );
}

int bms_tsaccellboard4libcanversioninfo_to_string_file(struct CanBmsTsaccellboard4libcanversioninfo message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.generation_time,
        message.commit_hash,
        message.dirty

    );
}

int bms_tsaccellboard4libcanversioninfo_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "generation_time"
        ","
        "commit_hash"
        ","
        "dirty"

    );
}

int bms_tsaccellboard4libcanversioninfo_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "generation_time"
        ","
        "commit_hash"
        ","
        "dirty"

    );
}

int bms_tsaccellboard4balancingtemperature_to_string(struct CanBmsTsaccellboard4balancingtemperature message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.discharge_resistor1,
        message.discharge_resistor2,
        message.discharge_resistor3,
        message.discharge_resistor4,
        message.discharge_resistor5

    );
}

int bms_tsaccellboard4balancingtemperature_to_string_file(struct CanBmsTsaccellboard4balancingtemperature message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.discharge_resistor1,
        message.discharge_resistor2,
        message.discharge_resistor3,
        message.discharge_resistor4,
        message.discharge_resistor5

    );
}

int bms_tsaccellboard4balancingtemperature_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "discharge_resistor1"
        ","
        "discharge_resistor2"
        ","
        "discharge_resistor3"
        ","
        "discharge_resistor4"
        ","
        "discharge_resistor5"

    );
}

int bms_tsaccellboard4balancingtemperature_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "discharge_resistor1"
        ","
        "discharge_resistor2"
        ","
        "discharge_resistor3"
        ","
        "discharge_resistor4"
        ","
        "discharge_resistor5"

    );
}

int bms_tsaccellboard4balancing_to_string(struct CanBmsTsaccellboard4balancing message, char *buffer) {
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
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.cell1,
        message.cell2,
        message.cell3,
        message.cell4,
        message.cell5,
        message.cell6,
        message.cell7,
        message.cell8,
        message.cell9,
        message.cell10,
        message.cell11,
        message.cell12,
        message.cell13,
        message.cell14,
        message.cell15,
        message.cell16,
        message.cell17,
        message.cell18,
        message.cell19,
        message.cell20,
        message.cell21,
        message.cell22,
        message.cell23,
        message.cell24

    );
}

int bms_tsaccellboard4balancing_to_string_file(struct CanBmsTsaccellboard4balancing message, FILE *buffer) {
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
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.cell1,
        message.cell2,
        message.cell3,
        message.cell4,
        message.cell5,
        message.cell6,
        message.cell7,
        message.cell8,
        message.cell9,
        message.cell10,
        message.cell11,
        message.cell12,
        message.cell13,
        message.cell14,
        message.cell15,
        message.cell16,
        message.cell17,
        message.cell18,
        message.cell19,
        message.cell20,
        message.cell21,
        message.cell22,
        message.cell23,
        message.cell24

    );
}

int bms_tsaccellboard4balancing_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cell1"
        ","
        "cell2"
        ","
        "cell3"
        ","
        "cell4"
        ","
        "cell5"
        ","
        "cell6"
        ","
        "cell7"
        ","
        "cell8"
        ","
        "cell9"
        ","
        "cell10"
        ","
        "cell11"
        ","
        "cell12"
        ","
        "cell13"
        ","
        "cell14"
        ","
        "cell15"
        ","
        "cell16"
        ","
        "cell17"
        ","
        "cell18"
        ","
        "cell19"
        ","
        "cell20"
        ","
        "cell21"
        ","
        "cell22"
        ","
        "cell23"
        ","
        "cell24"

    );
}

int bms_tsaccellboard4balancing_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cell1"
        ","
        "cell2"
        ","
        "cell3"
        ","
        "cell4"
        ","
        "cell5"
        ","
        "cell6"
        ","
        "cell7"
        ","
        "cell8"
        ","
        "cell9"
        ","
        "cell10"
        ","
        "cell11"
        ","
        "cell12"
        ","
        "cell13"
        ","
        "cell14"
        ","
        "cell15"
        ","
        "cell16"
        ","
        "cell17"
        ","
        "cell18"
        ","
        "cell19"
        ","
        "cell20"
        ","
        "cell21"
        ","
        "cell22"
        ","
        "cell23"
        ","
        "cell24"

    );
}

int bms_tsaccellboard4error_to_string(struct CanBmsTsaccellboard4error message, char *buffer) {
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
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.post,
        message.cell_undervoltage,
        message.cell_overvoltage,
        message.cell_undertemperature,
        message.cell_overtemperature,
        message.discharge_resistor_undertemperature,
        message.discharge_resistor_overtemperature,
        message.can_communication,
        message.flash,
        message.bms_monitor_communication,
        message.open_wire1,
        message.open_wire2,
        message.open_wire3,
        message.open_wire4,
        message.open_wire5,
        message.open_wire6,
        message.open_wire7,
        message.open_wire8,
        message.open_wire9,
        message.open_wire10,
        message.open_wire11,
        message.open_wire12,
        message.open_wire13

    );
}

int bms_tsaccellboard4error_to_string_file(struct CanBmsTsaccellboard4error message, FILE *buffer) {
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
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.post,
        message.cell_undervoltage,
        message.cell_overvoltage,
        message.cell_undertemperature,
        message.cell_overtemperature,
        message.discharge_resistor_undertemperature,
        message.discharge_resistor_overtemperature,
        message.can_communication,
        message.flash,
        message.bms_monitor_communication,
        message.open_wire1,
        message.open_wire2,
        message.open_wire3,
        message.open_wire4,
        message.open_wire5,
        message.open_wire6,
        message.open_wire7,
        message.open_wire8,
        message.open_wire9,
        message.open_wire10,
        message.open_wire11,
        message.open_wire12,
        message.open_wire13

    );
}

int bms_tsaccellboard4error_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "post"
        ","
        "cell_undervoltage"
        ","
        "cell_overvoltage"
        ","
        "cell_undertemperature"
        ","
        "cell_overtemperature"
        ","
        "discharge_resistor_undertemperature"
        ","
        "discharge_resistor_overtemperature"
        ","
        "can_communication"
        ","
        "flash"
        ","
        "bms_monitor_communication"
        ","
        "open_wire1"
        ","
        "open_wire2"
        ","
        "open_wire3"
        ","
        "open_wire4"
        ","
        "open_wire5"
        ","
        "open_wire6"
        ","
        "open_wire7"
        ","
        "open_wire8"
        ","
        "open_wire9"
        ","
        "open_wire10"
        ","
        "open_wire11"
        ","
        "open_wire12"
        ","
        "open_wire13"

    );
}

int bms_tsaccellboard4error_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "post"
        ","
        "cell_undervoltage"
        ","
        "cell_overvoltage"
        ","
        "cell_undertemperature"
        ","
        "cell_overtemperature"
        ","
        "discharge_resistor_undertemperature"
        ","
        "discharge_resistor_overtemperature"
        ","
        "can_communication"
        ","
        "flash"
        ","
        "bms_monitor_communication"
        ","
        "open_wire1"
        ","
        "open_wire2"
        ","
        "open_wire3"
        ","
        "open_wire4"
        ","
        "open_wire5"
        ","
        "open_wire6"
        ","
        "open_wire7"
        ","
        "open_wire8"
        ","
        "open_wire9"
        ","
        "open_wire10"
        ","
        "open_wire11"
        ","
        "open_wire12"
        ","
        "open_wire13"

    );
}

int bms_tsaccellboard4fsm_to_string(struct CanBmsTsaccellboard4fsm message, char *buffer) {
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

        message.status

    );
}

int bms_tsaccellboard4fsm_to_string_file(struct CanBmsTsaccellboard4fsm message, FILE *buffer) {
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

        message.status

    );
}

int bms_tsaccellboard4fsm_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "status"

    );
}

int bms_tsaccellboard4fsm_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "status"

    );
}

int bms_tsaccellboard4voltage_to_string(struct CanBmsTsaccellboard4voltage message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu8 ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.group,
        (message.group_payload).mux_0.cell1,
        (message.group_payload).mux_0.cell2,
        (message.group_payload).mux_0.cell3,
        (message.group_payload).mux_0.cell4,
        (message.group_payload).mux_0.cell5,
        (message.group_payload).mux_0.cell6,
        (message.group_payload).mux_1.cell7,
        (message.group_payload).mux_1.cell8,
        (message.group_payload).mux_1.cell9,
        (message.group_payload).mux_1.cell10,
        (message.group_payload).mux_1.cell11,
        (message.group_payload).mux_1.cell12,
        (message.group_payload).mux_2.cell13,
        (message.group_payload).mux_2.cell14,
        (message.group_payload).mux_2.cell15,
        (message.group_payload).mux_2.cell16,
        (message.group_payload).mux_2.cell17,
        (message.group_payload).mux_2.cell18,
        (message.group_payload).mux_3.cell19,
        (message.group_payload).mux_3.cell20,
        (message.group_payload).mux_3.cell21,
        (message.group_payload).mux_3.cell22,
        (message.group_payload).mux_3.cell23,
        (message.group_payload).mux_3.cell24

    );
}

int bms_tsaccellboard4voltage_to_string_file(struct CanBmsTsaccellboard4voltage message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu8 ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.group,
        (message.group_payload).mux_0.cell1,
        (message.group_payload).mux_0.cell2,
        (message.group_payload).mux_0.cell3,
        (message.group_payload).mux_0.cell4,
        (message.group_payload).mux_0.cell5,
        (message.group_payload).mux_0.cell6,
        (message.group_payload).mux_1.cell7,
        (message.group_payload).mux_1.cell8,
        (message.group_payload).mux_1.cell9,
        (message.group_payload).mux_1.cell10,
        (message.group_payload).mux_1.cell11,
        (message.group_payload).mux_1.cell12,
        (message.group_payload).mux_2.cell13,
        (message.group_payload).mux_2.cell14,
        (message.group_payload).mux_2.cell15,
        (message.group_payload).mux_2.cell16,
        (message.group_payload).mux_2.cell17,
        (message.group_payload).mux_2.cell18,
        (message.group_payload).mux_3.cell19,
        (message.group_payload).mux_3.cell20,
        (message.group_payload).mux_3.cell21,
        (message.group_payload).mux_3.cell22,
        (message.group_payload).mux_3.cell23,
        (message.group_payload).mux_3.cell24

    );
}

int bms_tsaccellboard4voltage_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cell1"
        ","
        "cell2"
        ","
        "cell3"
        ","
        "cell4"
        ","
        "cell5"
        ","
        "cell6"
        ","
        "cell7"
        ","
        "cell8"
        ","
        "cell9"
        ","
        "cell10"
        ","
        "cell11"
        ","
        "cell12"
        ","
        "cell13"
        ","
        "cell14"
        ","
        "cell15"
        ","
        "cell16"
        ","
        "cell17"
        ","
        "cell18"
        ","
        "cell19"
        ","
        "cell20"
        ","
        "cell21"
        ","
        "cell22"
        ","
        "cell23"
        ","
        "cell24"

    );
}

int bms_tsaccellboard4voltage_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cell1"
        ","
        "cell2"
        ","
        "cell3"
        ","
        "cell4"
        ","
        "cell5"
        ","
        "cell6"
        ","
        "cell7"
        ","
        "cell8"
        ","
        "cell9"
        ","
        "cell10"
        ","
        "cell11"
        ","
        "cell12"
        ","
        "cell13"
        ","
        "cell14"
        ","
        "cell15"
        ","
        "cell16"
        ","
        "cell17"
        ","
        "cell18"
        ","
        "cell19"
        ","
        "cell20"
        ","
        "cell21"
        ","
        "cell22"
        ","
        "cell23"
        ","
        "cell24"

    );
}

int bms_tsaccellboard4temperatureinfo_to_string(struct CanBmsTsaccellboard4temperatureinfo message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.min,
        message.max,
        message.average

    );
}

int bms_tsaccellboard4temperatureinfo_to_string_file(struct CanBmsTsaccellboard4temperatureinfo message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.min,
        message.max,
        message.average

    );
}

int bms_tsaccellboard4temperatureinfo_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "min"
        ","
        "max"
        ","
        "average"

    );
}

int bms_tsaccellboard4temperatureinfo_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "min"
        ","
        "max"
        ","
        "average"

    );
}

int bms_tsaccellboard4temperature_to_string(struct CanBmsTsaccellboard4temperature message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu8 ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.group,
        (message.group_payload).mux_0.cell1,
        (message.group_payload).mux_0.cell2,
        (message.group_payload).mux_0.cell3,
        (message.group_payload).mux_0.cell4,
        (message.group_payload).mux_0.cell5,
        (message.group_payload).mux_1.cell6,
        (message.group_payload).mux_1.cell7,
        (message.group_payload).mux_1.cell8,
        (message.group_payload).mux_1.cell9,
        (message.group_payload).mux_1.cell10,
        (message.group_payload).mux_2.cell11,
        (message.group_payload).mux_2.cell12,
        (message.group_payload).mux_2.cell13,
        (message.group_payload).mux_2.cell14,
        (message.group_payload).mux_2.cell15,
        (message.group_payload).mux_3.cell16,
        (message.group_payload).mux_3.cell17,
        (message.group_payload).mux_3.cell18,
        (message.group_payload).mux_3.cell19,
        (message.group_payload).mux_3.cell20,
        (message.group_payload).mux_4.cell21,
        (message.group_payload).mux_4.cell22,
        (message.group_payload).mux_4.cell23,
        (message.group_payload).mux_4.cell24,
        (message.group_payload).mux_4.cell25,
        (message.group_payload).mux_5.cell26,
        (message.group_payload).mux_5.cell27,
        (message.group_payload).mux_5.cell28,
        (message.group_payload).mux_5.cell29,
        (message.group_payload).mux_5.cell30,
        (message.group_payload).mux_6.cell31,
        (message.group_payload).mux_6.cell32,
        (message.group_payload).mux_6.cell33,
        (message.group_payload).mux_6.cell34,
        (message.group_payload).mux_6.cell35,
        (message.group_payload).mux_7.cell36,
        (message.group_payload).mux_7.cell37,
        (message.group_payload).mux_7.cell38,
        (message.group_payload).mux_7.cell39,
        (message.group_payload).mux_7.cell40,
        (message.group_payload).mux_8.cell41,
        (message.group_payload).mux_8.cell42,
        (message.group_payload).mux_8.cell43,
        (message.group_payload).mux_8.cell44,
        (message.group_payload).mux_8.cell45,
        (message.group_payload).mux_9.cell46,
        (message.group_payload).mux_9.cell47,
        (message.group_payload).mux_9.cell48

    );
}

int bms_tsaccellboard4temperature_to_string_file(struct CanBmsTsaccellboard4temperature message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu8 ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.group,
        (message.group_payload).mux_0.cell1,
        (message.group_payload).mux_0.cell2,
        (message.group_payload).mux_0.cell3,
        (message.group_payload).mux_0.cell4,
        (message.group_payload).mux_0.cell5,
        (message.group_payload).mux_1.cell6,
        (message.group_payload).mux_1.cell7,
        (message.group_payload).mux_1.cell8,
        (message.group_payload).mux_1.cell9,
        (message.group_payload).mux_1.cell10,
        (message.group_payload).mux_2.cell11,
        (message.group_payload).mux_2.cell12,
        (message.group_payload).mux_2.cell13,
        (message.group_payload).mux_2.cell14,
        (message.group_payload).mux_2.cell15,
        (message.group_payload).mux_3.cell16,
        (message.group_payload).mux_3.cell17,
        (message.group_payload).mux_3.cell18,
        (message.group_payload).mux_3.cell19,
        (message.group_payload).mux_3.cell20,
        (message.group_payload).mux_4.cell21,
        (message.group_payload).mux_4.cell22,
        (message.group_payload).mux_4.cell23,
        (message.group_payload).mux_4.cell24,
        (message.group_payload).mux_4.cell25,
        (message.group_payload).mux_5.cell26,
        (message.group_payload).mux_5.cell27,
        (message.group_payload).mux_5.cell28,
        (message.group_payload).mux_5.cell29,
        (message.group_payload).mux_5.cell30,
        (message.group_payload).mux_6.cell31,
        (message.group_payload).mux_6.cell32,
        (message.group_payload).mux_6.cell33,
        (message.group_payload).mux_6.cell34,
        (message.group_payload).mux_6.cell35,
        (message.group_payload).mux_7.cell36,
        (message.group_payload).mux_7.cell37,
        (message.group_payload).mux_7.cell38,
        (message.group_payload).mux_7.cell39,
        (message.group_payload).mux_7.cell40,
        (message.group_payload).mux_8.cell41,
        (message.group_payload).mux_8.cell42,
        (message.group_payload).mux_8.cell43,
        (message.group_payload).mux_8.cell44,
        (message.group_payload).mux_8.cell45,
        (message.group_payload).mux_9.cell46,
        (message.group_payload).mux_9.cell47,
        (message.group_payload).mux_9.cell48

    );
}

int bms_tsaccellboard4temperature_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cell1"
        ","
        "cell2"
        ","
        "cell3"
        ","
        "cell4"
        ","
        "cell5"
        ","
        "cell6"
        ","
        "cell7"
        ","
        "cell8"
        ","
        "cell9"
        ","
        "cell10"
        ","
        "cell11"
        ","
        "cell12"
        ","
        "cell13"
        ","
        "cell14"
        ","
        "cell15"
        ","
        "cell16"
        ","
        "cell17"
        ","
        "cell18"
        ","
        "cell19"
        ","
        "cell20"
        ","
        "cell21"
        ","
        "cell22"
        ","
        "cell23"
        ","
        "cell24"
        ","
        "cell25"
        ","
        "cell26"
        ","
        "cell27"
        ","
        "cell28"
        ","
        "cell29"
        ","
        "cell30"
        ","
        "cell31"
        ","
        "cell32"
        ","
        "cell33"
        ","
        "cell34"
        ","
        "cell35"
        ","
        "cell36"
        ","
        "cell37"
        ","
        "cell38"
        ","
        "cell39"
        ","
        "cell40"
        ","
        "cell41"
        ","
        "cell42"
        ","
        "cell43"
        ","
        "cell44"
        ","
        "cell45"
        ","
        "cell46"
        ","
        "cell47"
        ","
        "cell48"

    );
}

int bms_tsaccellboard4temperature_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cell1"
        ","
        "cell2"
        ","
        "cell3"
        ","
        "cell4"
        ","
        "cell5"
        ","
        "cell6"
        ","
        "cell7"
        ","
        "cell8"
        ","
        "cell9"
        ","
        "cell10"
        ","
        "cell11"
        ","
        "cell12"
        ","
        "cell13"
        ","
        "cell14"
        ","
        "cell15"
        ","
        "cell16"
        ","
        "cell17"
        ","
        "cell18"
        ","
        "cell19"
        ","
        "cell20"
        ","
        "cell21"
        ","
        "cell22"
        ","
        "cell23"
        ","
        "cell24"
        ","
        "cell25"
        ","
        "cell26"
        ","
        "cell27"
        ","
        "cell28"
        ","
        "cell29"
        ","
        "cell30"
        ","
        "cell31"
        ","
        "cell32"
        ","
        "cell33"
        ","
        "cell34"
        ","
        "cell35"
        ","
        "cell36"
        ","
        "cell37"
        ","
        "cell38"
        ","
        "cell39"
        ","
        "cell40"
        ","
        "cell41"
        ","
        "cell42"
        ","
        "cell43"
        ","
        "cell44"
        ","
        "cell45"
        ","
        "cell46"
        ","
        "cell47"
        ","
        "cell48"

    );
}

int bms_tsaccellboard4voltageinfo_to_string(struct CanBmsTsaccellboard4voltageinfo message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.total,
        message.average,
        message.min,
        message.max

    );
}

int bms_tsaccellboard4voltageinfo_to_string_file(struct CanBmsTsaccellboard4voltageinfo message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.total,
        message.average,
        message.min,
        message.max

    );
}

int bms_tsaccellboard4voltageinfo_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "total"
        ","
        "average"
        ","
        "min"
        ","
        "max"

    );
}

int bms_tsaccellboard4voltageinfo_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "total"
        ","
        "average"
        ","
        "min"
        ","
        "max"

    );
}

int bms_tsaccellboard5version_to_string(struct CanBmsTsaccellboard5version message, char *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int bms_tsaccellboard5version_to_string_file(struct CanBmsTsaccellboard5version message, FILE *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int bms_tsaccellboard5version_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int bms_tsaccellboard5version_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int bms_tsaccellboard5versioninfo_to_string(struct CanBmsTsaccellboard5versioninfo message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.build_time,
        message.commit_hash,
        message.dirty

    );
}

int bms_tsaccellboard5versioninfo_to_string_file(struct CanBmsTsaccellboard5versioninfo message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.build_time,
        message.commit_hash,
        message.dirty

    );
}

int bms_tsaccellboard5versioninfo_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "build_time"
        ","
        "commit_hash"
        ","
        "dirty"

    );
}

int bms_tsaccellboard5versioninfo_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "build_time"
        ","
        "commit_hash"
        ","
        "dirty"

    );
}

int bms_tsaccellboard5libcanversion_to_string(struct CanBmsTsaccellboard5libcanversion message, char *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int bms_tsaccellboard5libcanversion_to_string_file(struct CanBmsTsaccellboard5libcanversion message, FILE *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int bms_tsaccellboard5libcanversion_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int bms_tsaccellboard5libcanversion_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int bms_tsaccellboard5libcanversioninfo_to_string(struct CanBmsTsaccellboard5libcanversioninfo message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.generation_time,
        message.commit_hash,
        message.dirty

    );
}

int bms_tsaccellboard5libcanversioninfo_to_string_file(struct CanBmsTsaccellboard5libcanversioninfo message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.generation_time,
        message.commit_hash,
        message.dirty

    );
}

int bms_tsaccellboard5libcanversioninfo_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "generation_time"
        ","
        "commit_hash"
        ","
        "dirty"

    );
}

int bms_tsaccellboard5libcanversioninfo_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "generation_time"
        ","
        "commit_hash"
        ","
        "dirty"

    );
}

int bms_tsaccellboard5balancingtemperature_to_string(struct CanBmsTsaccellboard5balancingtemperature message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.discharge_resistor1,
        message.discharge_resistor2,
        message.discharge_resistor3,
        message.discharge_resistor4,
        message.discharge_resistor5

    );
}

int bms_tsaccellboard5balancingtemperature_to_string_file(struct CanBmsTsaccellboard5balancingtemperature message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.discharge_resistor1,
        message.discharge_resistor2,
        message.discharge_resistor3,
        message.discharge_resistor4,
        message.discharge_resistor5

    );
}

int bms_tsaccellboard5balancingtemperature_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "discharge_resistor1"
        ","
        "discharge_resistor2"
        ","
        "discharge_resistor3"
        ","
        "discharge_resistor4"
        ","
        "discharge_resistor5"

    );
}

int bms_tsaccellboard5balancingtemperature_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "discharge_resistor1"
        ","
        "discharge_resistor2"
        ","
        "discharge_resistor3"
        ","
        "discharge_resistor4"
        ","
        "discharge_resistor5"

    );
}

int bms_tsaccellboard5balancing_to_string(struct CanBmsTsaccellboard5balancing message, char *buffer) {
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
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.cell1,
        message.cell2,
        message.cell3,
        message.cell4,
        message.cell5,
        message.cell6,
        message.cell7,
        message.cell8,
        message.cell9,
        message.cell10,
        message.cell11,
        message.cell12,
        message.cell13,
        message.cell14,
        message.cell15,
        message.cell16,
        message.cell17,
        message.cell18,
        message.cell19,
        message.cell20,
        message.cell21,
        message.cell22,
        message.cell23,
        message.cell24

    );
}

int bms_tsaccellboard5balancing_to_string_file(struct CanBmsTsaccellboard5balancing message, FILE *buffer) {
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
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.cell1,
        message.cell2,
        message.cell3,
        message.cell4,
        message.cell5,
        message.cell6,
        message.cell7,
        message.cell8,
        message.cell9,
        message.cell10,
        message.cell11,
        message.cell12,
        message.cell13,
        message.cell14,
        message.cell15,
        message.cell16,
        message.cell17,
        message.cell18,
        message.cell19,
        message.cell20,
        message.cell21,
        message.cell22,
        message.cell23,
        message.cell24

    );
}

int bms_tsaccellboard5balancing_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cell1"
        ","
        "cell2"
        ","
        "cell3"
        ","
        "cell4"
        ","
        "cell5"
        ","
        "cell6"
        ","
        "cell7"
        ","
        "cell8"
        ","
        "cell9"
        ","
        "cell10"
        ","
        "cell11"
        ","
        "cell12"
        ","
        "cell13"
        ","
        "cell14"
        ","
        "cell15"
        ","
        "cell16"
        ","
        "cell17"
        ","
        "cell18"
        ","
        "cell19"
        ","
        "cell20"
        ","
        "cell21"
        ","
        "cell22"
        ","
        "cell23"
        ","
        "cell24"

    );
}

int bms_tsaccellboard5balancing_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cell1"
        ","
        "cell2"
        ","
        "cell3"
        ","
        "cell4"
        ","
        "cell5"
        ","
        "cell6"
        ","
        "cell7"
        ","
        "cell8"
        ","
        "cell9"
        ","
        "cell10"
        ","
        "cell11"
        ","
        "cell12"
        ","
        "cell13"
        ","
        "cell14"
        ","
        "cell15"
        ","
        "cell16"
        ","
        "cell17"
        ","
        "cell18"
        ","
        "cell19"
        ","
        "cell20"
        ","
        "cell21"
        ","
        "cell22"
        ","
        "cell23"
        ","
        "cell24"

    );
}

int bms_tsaccellboard5error_to_string(struct CanBmsTsaccellboard5error message, char *buffer) {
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
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.post,
        message.cell_undervoltage,
        message.cell_overvoltage,
        message.cell_undertemperature,
        message.cell_overtemperature,
        message.discharge_resistor_undertemperature,
        message.discharge_resistor_overtemperature,
        message.can_communication,
        message.flash,
        message.bms_monitor_communication,
        message.open_wire1,
        message.open_wire2,
        message.open_wire3,
        message.open_wire4,
        message.open_wire5,
        message.open_wire6,
        message.open_wire7,
        message.open_wire8,
        message.open_wire9,
        message.open_wire10,
        message.open_wire11,
        message.open_wire12,
        message.open_wire13

    );
}

int bms_tsaccellboard5error_to_string_file(struct CanBmsTsaccellboard5error message, FILE *buffer) {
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
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.post,
        message.cell_undervoltage,
        message.cell_overvoltage,
        message.cell_undertemperature,
        message.cell_overtemperature,
        message.discharge_resistor_undertemperature,
        message.discharge_resistor_overtemperature,
        message.can_communication,
        message.flash,
        message.bms_monitor_communication,
        message.open_wire1,
        message.open_wire2,
        message.open_wire3,
        message.open_wire4,
        message.open_wire5,
        message.open_wire6,
        message.open_wire7,
        message.open_wire8,
        message.open_wire9,
        message.open_wire10,
        message.open_wire11,
        message.open_wire12,
        message.open_wire13

    );
}

int bms_tsaccellboard5error_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "post"
        ","
        "cell_undervoltage"
        ","
        "cell_overvoltage"
        ","
        "cell_undertemperature"
        ","
        "cell_overtemperature"
        ","
        "discharge_resistor_undertemperature"
        ","
        "discharge_resistor_overtemperature"
        ","
        "can_communication"
        ","
        "flash"
        ","
        "bms_monitor_communication"
        ","
        "open_wire1"
        ","
        "open_wire2"
        ","
        "open_wire3"
        ","
        "open_wire4"
        ","
        "open_wire5"
        ","
        "open_wire6"
        ","
        "open_wire7"
        ","
        "open_wire8"
        ","
        "open_wire9"
        ","
        "open_wire10"
        ","
        "open_wire11"
        ","
        "open_wire12"
        ","
        "open_wire13"

    );
}

int bms_tsaccellboard5error_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "post"
        ","
        "cell_undervoltage"
        ","
        "cell_overvoltage"
        ","
        "cell_undertemperature"
        ","
        "cell_overtemperature"
        ","
        "discharge_resistor_undertemperature"
        ","
        "discharge_resistor_overtemperature"
        ","
        "can_communication"
        ","
        "flash"
        ","
        "bms_monitor_communication"
        ","
        "open_wire1"
        ","
        "open_wire2"
        ","
        "open_wire3"
        ","
        "open_wire4"
        ","
        "open_wire5"
        ","
        "open_wire6"
        ","
        "open_wire7"
        ","
        "open_wire8"
        ","
        "open_wire9"
        ","
        "open_wire10"
        ","
        "open_wire11"
        ","
        "open_wire12"
        ","
        "open_wire13"

    );
}

int bms_tsaccellboard5fsm_to_string(struct CanBmsTsaccellboard5fsm message, char *buffer) {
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

        message.status

    );
}

int bms_tsaccellboard5fsm_to_string_file(struct CanBmsTsaccellboard5fsm message, FILE *buffer) {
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

        message.status

    );
}

int bms_tsaccellboard5fsm_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "status"

    );
}

int bms_tsaccellboard5fsm_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "status"

    );
}

int bms_tsaccellboard5voltage_to_string(struct CanBmsTsaccellboard5voltage message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu8 ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.group,
        (message.group_payload).mux_0.cell1,
        (message.group_payload).mux_0.cell2,
        (message.group_payload).mux_0.cell3,
        (message.group_payload).mux_0.cell4,
        (message.group_payload).mux_0.cell5,
        (message.group_payload).mux_0.cell6,
        (message.group_payload).mux_1.cell7,
        (message.group_payload).mux_1.cell8,
        (message.group_payload).mux_1.cell9,
        (message.group_payload).mux_1.cell10,
        (message.group_payload).mux_1.cell11,
        (message.group_payload).mux_1.cell12,
        (message.group_payload).mux_2.cell13,
        (message.group_payload).mux_2.cell14,
        (message.group_payload).mux_2.cell15,
        (message.group_payload).mux_2.cell16,
        (message.group_payload).mux_2.cell17,
        (message.group_payload).mux_2.cell18,
        (message.group_payload).mux_3.cell19,
        (message.group_payload).mux_3.cell20,
        (message.group_payload).mux_3.cell21,
        (message.group_payload).mux_3.cell22,
        (message.group_payload).mux_3.cell23,
        (message.group_payload).mux_3.cell24

    );
}

int bms_tsaccellboard5voltage_to_string_file(struct CanBmsTsaccellboard5voltage message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu8 ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.group,
        (message.group_payload).mux_0.cell1,
        (message.group_payload).mux_0.cell2,
        (message.group_payload).mux_0.cell3,
        (message.group_payload).mux_0.cell4,
        (message.group_payload).mux_0.cell5,
        (message.group_payload).mux_0.cell6,
        (message.group_payload).mux_1.cell7,
        (message.group_payload).mux_1.cell8,
        (message.group_payload).mux_1.cell9,
        (message.group_payload).mux_1.cell10,
        (message.group_payload).mux_1.cell11,
        (message.group_payload).mux_1.cell12,
        (message.group_payload).mux_2.cell13,
        (message.group_payload).mux_2.cell14,
        (message.group_payload).mux_2.cell15,
        (message.group_payload).mux_2.cell16,
        (message.group_payload).mux_2.cell17,
        (message.group_payload).mux_2.cell18,
        (message.group_payload).mux_3.cell19,
        (message.group_payload).mux_3.cell20,
        (message.group_payload).mux_3.cell21,
        (message.group_payload).mux_3.cell22,
        (message.group_payload).mux_3.cell23,
        (message.group_payload).mux_3.cell24

    );
}

int bms_tsaccellboard5voltage_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cell1"
        ","
        "cell2"
        ","
        "cell3"
        ","
        "cell4"
        ","
        "cell5"
        ","
        "cell6"
        ","
        "cell7"
        ","
        "cell8"
        ","
        "cell9"
        ","
        "cell10"
        ","
        "cell11"
        ","
        "cell12"
        ","
        "cell13"
        ","
        "cell14"
        ","
        "cell15"
        ","
        "cell16"
        ","
        "cell17"
        ","
        "cell18"
        ","
        "cell19"
        ","
        "cell20"
        ","
        "cell21"
        ","
        "cell22"
        ","
        "cell23"
        ","
        "cell24"

    );
}

int bms_tsaccellboard5voltage_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cell1"
        ","
        "cell2"
        ","
        "cell3"
        ","
        "cell4"
        ","
        "cell5"
        ","
        "cell6"
        ","
        "cell7"
        ","
        "cell8"
        ","
        "cell9"
        ","
        "cell10"
        ","
        "cell11"
        ","
        "cell12"
        ","
        "cell13"
        ","
        "cell14"
        ","
        "cell15"
        ","
        "cell16"
        ","
        "cell17"
        ","
        "cell18"
        ","
        "cell19"
        ","
        "cell20"
        ","
        "cell21"
        ","
        "cell22"
        ","
        "cell23"
        ","
        "cell24"

    );
}

int bms_tsaccellboard5temperatureinfo_to_string(struct CanBmsTsaccellboard5temperatureinfo message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.min,
        message.max,
        message.average

    );
}

int bms_tsaccellboard5temperatureinfo_to_string_file(struct CanBmsTsaccellboard5temperatureinfo message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.min,
        message.max,
        message.average

    );
}

int bms_tsaccellboard5temperatureinfo_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "min"
        ","
        "max"
        ","
        "average"

    );
}

int bms_tsaccellboard5temperatureinfo_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "min"
        ","
        "max"
        ","
        "average"

    );
}

int bms_tsaccellboard5temperature_to_string(struct CanBmsTsaccellboard5temperature message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu8 ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.group,
        (message.group_payload).mux_0.cell1,
        (message.group_payload).mux_0.cell2,
        (message.group_payload).mux_0.cell3,
        (message.group_payload).mux_0.cell4,
        (message.group_payload).mux_0.cell5,
        (message.group_payload).mux_1.cell6,
        (message.group_payload).mux_1.cell7,
        (message.group_payload).mux_1.cell8,
        (message.group_payload).mux_1.cell9,
        (message.group_payload).mux_1.cell10,
        (message.group_payload).mux_2.cell11,
        (message.group_payload).mux_2.cell12,
        (message.group_payload).mux_2.cell13,
        (message.group_payload).mux_2.cell14,
        (message.group_payload).mux_2.cell15,
        (message.group_payload).mux_3.cell16,
        (message.group_payload).mux_3.cell17,
        (message.group_payload).mux_3.cell18,
        (message.group_payload).mux_3.cell19,
        (message.group_payload).mux_3.cell20,
        (message.group_payload).mux_4.cell21,
        (message.group_payload).mux_4.cell22,
        (message.group_payload).mux_4.cell23,
        (message.group_payload).mux_4.cell24,
        (message.group_payload).mux_4.cell25,
        (message.group_payload).mux_5.cell26,
        (message.group_payload).mux_5.cell27,
        (message.group_payload).mux_5.cell28,
        (message.group_payload).mux_5.cell29,
        (message.group_payload).mux_5.cell30,
        (message.group_payload).mux_6.cell31,
        (message.group_payload).mux_6.cell32,
        (message.group_payload).mux_6.cell33,
        (message.group_payload).mux_6.cell34,
        (message.group_payload).mux_6.cell35,
        (message.group_payload).mux_7.cell36,
        (message.group_payload).mux_7.cell37,
        (message.group_payload).mux_7.cell38,
        (message.group_payload).mux_7.cell39,
        (message.group_payload).mux_7.cell40,
        (message.group_payload).mux_8.cell41,
        (message.group_payload).mux_8.cell42,
        (message.group_payload).mux_8.cell43,
        (message.group_payload).mux_8.cell44,
        (message.group_payload).mux_8.cell45,
        (message.group_payload).mux_9.cell46,
        (message.group_payload).mux_9.cell47,
        (message.group_payload).mux_9.cell48

    );
}

int bms_tsaccellboard5temperature_to_string_file(struct CanBmsTsaccellboard5temperature message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu8 ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.group,
        (message.group_payload).mux_0.cell1,
        (message.group_payload).mux_0.cell2,
        (message.group_payload).mux_0.cell3,
        (message.group_payload).mux_0.cell4,
        (message.group_payload).mux_0.cell5,
        (message.group_payload).mux_1.cell6,
        (message.group_payload).mux_1.cell7,
        (message.group_payload).mux_1.cell8,
        (message.group_payload).mux_1.cell9,
        (message.group_payload).mux_1.cell10,
        (message.group_payload).mux_2.cell11,
        (message.group_payload).mux_2.cell12,
        (message.group_payload).mux_2.cell13,
        (message.group_payload).mux_2.cell14,
        (message.group_payload).mux_2.cell15,
        (message.group_payload).mux_3.cell16,
        (message.group_payload).mux_3.cell17,
        (message.group_payload).mux_3.cell18,
        (message.group_payload).mux_3.cell19,
        (message.group_payload).mux_3.cell20,
        (message.group_payload).mux_4.cell21,
        (message.group_payload).mux_4.cell22,
        (message.group_payload).mux_4.cell23,
        (message.group_payload).mux_4.cell24,
        (message.group_payload).mux_4.cell25,
        (message.group_payload).mux_5.cell26,
        (message.group_payload).mux_5.cell27,
        (message.group_payload).mux_5.cell28,
        (message.group_payload).mux_5.cell29,
        (message.group_payload).mux_5.cell30,
        (message.group_payload).mux_6.cell31,
        (message.group_payload).mux_6.cell32,
        (message.group_payload).mux_6.cell33,
        (message.group_payload).mux_6.cell34,
        (message.group_payload).mux_6.cell35,
        (message.group_payload).mux_7.cell36,
        (message.group_payload).mux_7.cell37,
        (message.group_payload).mux_7.cell38,
        (message.group_payload).mux_7.cell39,
        (message.group_payload).mux_7.cell40,
        (message.group_payload).mux_8.cell41,
        (message.group_payload).mux_8.cell42,
        (message.group_payload).mux_8.cell43,
        (message.group_payload).mux_8.cell44,
        (message.group_payload).mux_8.cell45,
        (message.group_payload).mux_9.cell46,
        (message.group_payload).mux_9.cell47,
        (message.group_payload).mux_9.cell48

    );
}

int bms_tsaccellboard5temperature_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cell1"
        ","
        "cell2"
        ","
        "cell3"
        ","
        "cell4"
        ","
        "cell5"
        ","
        "cell6"
        ","
        "cell7"
        ","
        "cell8"
        ","
        "cell9"
        ","
        "cell10"
        ","
        "cell11"
        ","
        "cell12"
        ","
        "cell13"
        ","
        "cell14"
        ","
        "cell15"
        ","
        "cell16"
        ","
        "cell17"
        ","
        "cell18"
        ","
        "cell19"
        ","
        "cell20"
        ","
        "cell21"
        ","
        "cell22"
        ","
        "cell23"
        ","
        "cell24"
        ","
        "cell25"
        ","
        "cell26"
        ","
        "cell27"
        ","
        "cell28"
        ","
        "cell29"
        ","
        "cell30"
        ","
        "cell31"
        ","
        "cell32"
        ","
        "cell33"
        ","
        "cell34"
        ","
        "cell35"
        ","
        "cell36"
        ","
        "cell37"
        ","
        "cell38"
        ","
        "cell39"
        ","
        "cell40"
        ","
        "cell41"
        ","
        "cell42"
        ","
        "cell43"
        ","
        "cell44"
        ","
        "cell45"
        ","
        "cell46"
        ","
        "cell47"
        ","
        "cell48"

    );
}

int bms_tsaccellboard5temperature_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cell1"
        ","
        "cell2"
        ","
        "cell3"
        ","
        "cell4"
        ","
        "cell5"
        ","
        "cell6"
        ","
        "cell7"
        ","
        "cell8"
        ","
        "cell9"
        ","
        "cell10"
        ","
        "cell11"
        ","
        "cell12"
        ","
        "cell13"
        ","
        "cell14"
        ","
        "cell15"
        ","
        "cell16"
        ","
        "cell17"
        ","
        "cell18"
        ","
        "cell19"
        ","
        "cell20"
        ","
        "cell21"
        ","
        "cell22"
        ","
        "cell23"
        ","
        "cell24"
        ","
        "cell25"
        ","
        "cell26"
        ","
        "cell27"
        ","
        "cell28"
        ","
        "cell29"
        ","
        "cell30"
        ","
        "cell31"
        ","
        "cell32"
        ","
        "cell33"
        ","
        "cell34"
        ","
        "cell35"
        ","
        "cell36"
        ","
        "cell37"
        ","
        "cell38"
        ","
        "cell39"
        ","
        "cell40"
        ","
        "cell41"
        ","
        "cell42"
        ","
        "cell43"
        ","
        "cell44"
        ","
        "cell45"
        ","
        "cell46"
        ","
        "cell47"
        ","
        "cell48"

    );
}

int bms_tsaccellboard5voltageinfo_to_string(struct CanBmsTsaccellboard5voltageinfo message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.total,
        message.average,
        message.min,
        message.max

    );
}

int bms_tsaccellboard5voltageinfo_to_string_file(struct CanBmsTsaccellboard5voltageinfo message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.total,
        message.average,
        message.min,
        message.max

    );
}

int bms_tsaccellboard5voltageinfo_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "total"
        ","
        "average"
        ","
        "min"
        ","
        "max"

    );
}

int bms_tsaccellboard5voltageinfo_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "total"
        ","
        "average"
        ","
        "min"
        ","
        "max"

    );
}

int bms_tsaccellboard6version_to_string(struct CanBmsTsaccellboard6version message, char *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int bms_tsaccellboard6version_to_string_file(struct CanBmsTsaccellboard6version message, FILE *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int bms_tsaccellboard6version_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int bms_tsaccellboard6version_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int bms_tsaccellboard6versioninfo_to_string(struct CanBmsTsaccellboard6versioninfo message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.build_time,
        message.commit_hash,
        message.dirty

    );
}

int bms_tsaccellboard6versioninfo_to_string_file(struct CanBmsTsaccellboard6versioninfo message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.build_time,
        message.commit_hash,
        message.dirty

    );
}

int bms_tsaccellboard6versioninfo_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "build_time"
        ","
        "commit_hash"
        ","
        "dirty"

    );
}

int bms_tsaccellboard6versioninfo_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "build_time"
        ","
        "commit_hash"
        ","
        "dirty"

    );
}

int bms_tsaccellboard6libcanversion_to_string(struct CanBmsTsaccellboard6libcanversion message, char *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int bms_tsaccellboard6libcanversion_to_string_file(struct CanBmsTsaccellboard6libcanversion message, FILE *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int bms_tsaccellboard6libcanversion_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int bms_tsaccellboard6libcanversion_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int bms_tsaccellboard6libcanversioninfo_to_string(struct CanBmsTsaccellboard6libcanversioninfo message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.generation_time,
        message.commit_hash,
        message.dirty

    );
}

int bms_tsaccellboard6libcanversioninfo_to_string_file(struct CanBmsTsaccellboard6libcanversioninfo message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.generation_time,
        message.commit_hash,
        message.dirty

    );
}

int bms_tsaccellboard6libcanversioninfo_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "generation_time"
        ","
        "commit_hash"
        ","
        "dirty"

    );
}

int bms_tsaccellboard6libcanversioninfo_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "generation_time"
        ","
        "commit_hash"
        ","
        "dirty"

    );
}

int bms_tsaccellboard6balancingtemperature_to_string(struct CanBmsTsaccellboard6balancingtemperature message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.discharge_resistor1,
        message.discharge_resistor2,
        message.discharge_resistor3,
        message.discharge_resistor4,
        message.discharge_resistor5

    );
}

int bms_tsaccellboard6balancingtemperature_to_string_file(struct CanBmsTsaccellboard6balancingtemperature message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.discharge_resistor1,
        message.discharge_resistor2,
        message.discharge_resistor3,
        message.discharge_resistor4,
        message.discharge_resistor5

    );
}

int bms_tsaccellboard6balancingtemperature_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "discharge_resistor1"
        ","
        "discharge_resistor2"
        ","
        "discharge_resistor3"
        ","
        "discharge_resistor4"
        ","
        "discharge_resistor5"

    );
}

int bms_tsaccellboard6balancingtemperature_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "discharge_resistor1"
        ","
        "discharge_resistor2"
        ","
        "discharge_resistor3"
        ","
        "discharge_resistor4"
        ","
        "discharge_resistor5"

    );
}

int bms_tsaccellboard6balancing_to_string(struct CanBmsTsaccellboard6balancing message, char *buffer) {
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
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.cell1,
        message.cell2,
        message.cell3,
        message.cell4,
        message.cell5,
        message.cell6,
        message.cell7,
        message.cell8,
        message.cell9,
        message.cell10,
        message.cell11,
        message.cell12,
        message.cell13,
        message.cell14,
        message.cell15,
        message.cell16,
        message.cell17,
        message.cell18,
        message.cell19,
        message.cell20,
        message.cell21,
        message.cell22,
        message.cell23,
        message.cell24

    );
}

int bms_tsaccellboard6balancing_to_string_file(struct CanBmsTsaccellboard6balancing message, FILE *buffer) {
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
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.cell1,
        message.cell2,
        message.cell3,
        message.cell4,
        message.cell5,
        message.cell6,
        message.cell7,
        message.cell8,
        message.cell9,
        message.cell10,
        message.cell11,
        message.cell12,
        message.cell13,
        message.cell14,
        message.cell15,
        message.cell16,
        message.cell17,
        message.cell18,
        message.cell19,
        message.cell20,
        message.cell21,
        message.cell22,
        message.cell23,
        message.cell24

    );
}

int bms_tsaccellboard6balancing_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cell1"
        ","
        "cell2"
        ","
        "cell3"
        ","
        "cell4"
        ","
        "cell5"
        ","
        "cell6"
        ","
        "cell7"
        ","
        "cell8"
        ","
        "cell9"
        ","
        "cell10"
        ","
        "cell11"
        ","
        "cell12"
        ","
        "cell13"
        ","
        "cell14"
        ","
        "cell15"
        ","
        "cell16"
        ","
        "cell17"
        ","
        "cell18"
        ","
        "cell19"
        ","
        "cell20"
        ","
        "cell21"
        ","
        "cell22"
        ","
        "cell23"
        ","
        "cell24"

    );
}

int bms_tsaccellboard6balancing_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cell1"
        ","
        "cell2"
        ","
        "cell3"
        ","
        "cell4"
        ","
        "cell5"
        ","
        "cell6"
        ","
        "cell7"
        ","
        "cell8"
        ","
        "cell9"
        ","
        "cell10"
        ","
        "cell11"
        ","
        "cell12"
        ","
        "cell13"
        ","
        "cell14"
        ","
        "cell15"
        ","
        "cell16"
        ","
        "cell17"
        ","
        "cell18"
        ","
        "cell19"
        ","
        "cell20"
        ","
        "cell21"
        ","
        "cell22"
        ","
        "cell23"
        ","
        "cell24"

    );
}

int bms_tsaccellboard6error_to_string(struct CanBmsTsaccellboard6error message, char *buffer) {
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
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.post,
        message.cell_undervoltage,
        message.cell_overvoltage,
        message.cell_undertemperature,
        message.cell_overtemperature,
        message.discharge_resistor_undertemperature,
        message.discharge_resistor_overtemperature,
        message.can_communication,
        message.flash,
        message.bms_monitor_communication,
        message.open_wire1,
        message.open_wire2,
        message.open_wire3,
        message.open_wire4,
        message.open_wire5,
        message.open_wire6,
        message.open_wire7,
        message.open_wire8,
        message.open_wire9,
        message.open_wire10,
        message.open_wire11,
        message.open_wire12,
        message.open_wire13

    );
}

int bms_tsaccellboard6error_to_string_file(struct CanBmsTsaccellboard6error message, FILE *buffer) {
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
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.post,
        message.cell_undervoltage,
        message.cell_overvoltage,
        message.cell_undertemperature,
        message.cell_overtemperature,
        message.discharge_resistor_undertemperature,
        message.discharge_resistor_overtemperature,
        message.can_communication,
        message.flash,
        message.bms_monitor_communication,
        message.open_wire1,
        message.open_wire2,
        message.open_wire3,
        message.open_wire4,
        message.open_wire5,
        message.open_wire6,
        message.open_wire7,
        message.open_wire8,
        message.open_wire9,
        message.open_wire10,
        message.open_wire11,
        message.open_wire12,
        message.open_wire13

    );
}

int bms_tsaccellboard6error_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "post"
        ","
        "cell_undervoltage"
        ","
        "cell_overvoltage"
        ","
        "cell_undertemperature"
        ","
        "cell_overtemperature"
        ","
        "discharge_resistor_undertemperature"
        ","
        "discharge_resistor_overtemperature"
        ","
        "can_communication"
        ","
        "flash"
        ","
        "bms_monitor_communication"
        ","
        "open_wire1"
        ","
        "open_wire2"
        ","
        "open_wire3"
        ","
        "open_wire4"
        ","
        "open_wire5"
        ","
        "open_wire6"
        ","
        "open_wire7"
        ","
        "open_wire8"
        ","
        "open_wire9"
        ","
        "open_wire10"
        ","
        "open_wire11"
        ","
        "open_wire12"
        ","
        "open_wire13"

    );
}

int bms_tsaccellboard6error_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "post"
        ","
        "cell_undervoltage"
        ","
        "cell_overvoltage"
        ","
        "cell_undertemperature"
        ","
        "cell_overtemperature"
        ","
        "discharge_resistor_undertemperature"
        ","
        "discharge_resistor_overtemperature"
        ","
        "can_communication"
        ","
        "flash"
        ","
        "bms_monitor_communication"
        ","
        "open_wire1"
        ","
        "open_wire2"
        ","
        "open_wire3"
        ","
        "open_wire4"
        ","
        "open_wire5"
        ","
        "open_wire6"
        ","
        "open_wire7"
        ","
        "open_wire8"
        ","
        "open_wire9"
        ","
        "open_wire10"
        ","
        "open_wire11"
        ","
        "open_wire12"
        ","
        "open_wire13"

    );
}

int bms_tsaccellboard6fsm_to_string(struct CanBmsTsaccellboard6fsm message, char *buffer) {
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

        message.status

    );
}

int bms_tsaccellboard6fsm_to_string_file(struct CanBmsTsaccellboard6fsm message, FILE *buffer) {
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

        message.status

    );
}

int bms_tsaccellboard6fsm_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "status"

    );
}

int bms_tsaccellboard6fsm_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "status"

    );
}

int bms_tsaccellboard6voltage_to_string(struct CanBmsTsaccellboard6voltage message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu8 ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.group,
        (message.group_payload).mux_0.cell1,
        (message.group_payload).mux_0.cell2,
        (message.group_payload).mux_0.cell3,
        (message.group_payload).mux_0.cell4,
        (message.group_payload).mux_0.cell5,
        (message.group_payload).mux_0.cell6,
        (message.group_payload).mux_1.cell7,
        (message.group_payload).mux_1.cell8,
        (message.group_payload).mux_1.cell9,
        (message.group_payload).mux_1.cell10,
        (message.group_payload).mux_1.cell11,
        (message.group_payload).mux_1.cell12,
        (message.group_payload).mux_2.cell13,
        (message.group_payload).mux_2.cell14,
        (message.group_payload).mux_2.cell15,
        (message.group_payload).mux_2.cell16,
        (message.group_payload).mux_2.cell17,
        (message.group_payload).mux_2.cell18,
        (message.group_payload).mux_3.cell19,
        (message.group_payload).mux_3.cell20,
        (message.group_payload).mux_3.cell21,
        (message.group_payload).mux_3.cell22,
        (message.group_payload).mux_3.cell23,
        (message.group_payload).mux_3.cell24

    );
}

int bms_tsaccellboard6voltage_to_string_file(struct CanBmsTsaccellboard6voltage message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu8 ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.group,
        (message.group_payload).mux_0.cell1,
        (message.group_payload).mux_0.cell2,
        (message.group_payload).mux_0.cell3,
        (message.group_payload).mux_0.cell4,
        (message.group_payload).mux_0.cell5,
        (message.group_payload).mux_0.cell6,
        (message.group_payload).mux_1.cell7,
        (message.group_payload).mux_1.cell8,
        (message.group_payload).mux_1.cell9,
        (message.group_payload).mux_1.cell10,
        (message.group_payload).mux_1.cell11,
        (message.group_payload).mux_1.cell12,
        (message.group_payload).mux_2.cell13,
        (message.group_payload).mux_2.cell14,
        (message.group_payload).mux_2.cell15,
        (message.group_payload).mux_2.cell16,
        (message.group_payload).mux_2.cell17,
        (message.group_payload).mux_2.cell18,
        (message.group_payload).mux_3.cell19,
        (message.group_payload).mux_3.cell20,
        (message.group_payload).mux_3.cell21,
        (message.group_payload).mux_3.cell22,
        (message.group_payload).mux_3.cell23,
        (message.group_payload).mux_3.cell24

    );
}

int bms_tsaccellboard6voltage_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cell1"
        ","
        "cell2"
        ","
        "cell3"
        ","
        "cell4"
        ","
        "cell5"
        ","
        "cell6"
        ","
        "cell7"
        ","
        "cell8"
        ","
        "cell9"
        ","
        "cell10"
        ","
        "cell11"
        ","
        "cell12"
        ","
        "cell13"
        ","
        "cell14"
        ","
        "cell15"
        ","
        "cell16"
        ","
        "cell17"
        ","
        "cell18"
        ","
        "cell19"
        ","
        "cell20"
        ","
        "cell21"
        ","
        "cell22"
        ","
        "cell23"
        ","
        "cell24"

    );
}

int bms_tsaccellboard6voltage_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cell1"
        ","
        "cell2"
        ","
        "cell3"
        ","
        "cell4"
        ","
        "cell5"
        ","
        "cell6"
        ","
        "cell7"
        ","
        "cell8"
        ","
        "cell9"
        ","
        "cell10"
        ","
        "cell11"
        ","
        "cell12"
        ","
        "cell13"
        ","
        "cell14"
        ","
        "cell15"
        ","
        "cell16"
        ","
        "cell17"
        ","
        "cell18"
        ","
        "cell19"
        ","
        "cell20"
        ","
        "cell21"
        ","
        "cell22"
        ","
        "cell23"
        ","
        "cell24"

    );
}

int bms_tsaccellboard6temperatureinfo_to_string(struct CanBmsTsaccellboard6temperatureinfo message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.min,
        message.max,
        message.average

    );
}

int bms_tsaccellboard6temperatureinfo_to_string_file(struct CanBmsTsaccellboard6temperatureinfo message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.min,
        message.max,
        message.average

    );
}

int bms_tsaccellboard6temperatureinfo_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "min"
        ","
        "max"
        ","
        "average"

    );
}

int bms_tsaccellboard6temperatureinfo_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "min"
        ","
        "max"
        ","
        "average"

    );
}

int bms_tsaccellboard6temperature_to_string(struct CanBmsTsaccellboard6temperature message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu8 ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.group,
        (message.group_payload).mux_0.cell1,
        (message.group_payload).mux_0.cell2,
        (message.group_payload).mux_0.cell3,
        (message.group_payload).mux_0.cell4,
        (message.group_payload).mux_0.cell5,
        (message.group_payload).mux_1.cell6,
        (message.group_payload).mux_1.cell7,
        (message.group_payload).mux_1.cell8,
        (message.group_payload).mux_1.cell9,
        (message.group_payload).mux_1.cell10,
        (message.group_payload).mux_2.cell11,
        (message.group_payload).mux_2.cell12,
        (message.group_payload).mux_2.cell13,
        (message.group_payload).mux_2.cell14,
        (message.group_payload).mux_2.cell15,
        (message.group_payload).mux_3.cell16,
        (message.group_payload).mux_3.cell17,
        (message.group_payload).mux_3.cell18,
        (message.group_payload).mux_3.cell19,
        (message.group_payload).mux_3.cell20,
        (message.group_payload).mux_4.cell21,
        (message.group_payload).mux_4.cell22,
        (message.group_payload).mux_4.cell23,
        (message.group_payload).mux_4.cell24,
        (message.group_payload).mux_4.cell25,
        (message.group_payload).mux_5.cell26,
        (message.group_payload).mux_5.cell27,
        (message.group_payload).mux_5.cell28,
        (message.group_payload).mux_5.cell29,
        (message.group_payload).mux_5.cell30,
        (message.group_payload).mux_6.cell31,
        (message.group_payload).mux_6.cell32,
        (message.group_payload).mux_6.cell33,
        (message.group_payload).mux_6.cell34,
        (message.group_payload).mux_6.cell35,
        (message.group_payload).mux_7.cell36,
        (message.group_payload).mux_7.cell37,
        (message.group_payload).mux_7.cell38,
        (message.group_payload).mux_7.cell39,
        (message.group_payload).mux_7.cell40,
        (message.group_payload).mux_8.cell41,
        (message.group_payload).mux_8.cell42,
        (message.group_payload).mux_8.cell43,
        (message.group_payload).mux_8.cell44,
        (message.group_payload).mux_8.cell45,
        (message.group_payload).mux_9.cell46,
        (message.group_payload).mux_9.cell47,
        (message.group_payload).mux_9.cell48

    );
}

int bms_tsaccellboard6temperature_to_string_file(struct CanBmsTsaccellboard6temperature message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu8 ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.group,
        (message.group_payload).mux_0.cell1,
        (message.group_payload).mux_0.cell2,
        (message.group_payload).mux_0.cell3,
        (message.group_payload).mux_0.cell4,
        (message.group_payload).mux_0.cell5,
        (message.group_payload).mux_1.cell6,
        (message.group_payload).mux_1.cell7,
        (message.group_payload).mux_1.cell8,
        (message.group_payload).mux_1.cell9,
        (message.group_payload).mux_1.cell10,
        (message.group_payload).mux_2.cell11,
        (message.group_payload).mux_2.cell12,
        (message.group_payload).mux_2.cell13,
        (message.group_payload).mux_2.cell14,
        (message.group_payload).mux_2.cell15,
        (message.group_payload).mux_3.cell16,
        (message.group_payload).mux_3.cell17,
        (message.group_payload).mux_3.cell18,
        (message.group_payload).mux_3.cell19,
        (message.group_payload).mux_3.cell20,
        (message.group_payload).mux_4.cell21,
        (message.group_payload).mux_4.cell22,
        (message.group_payload).mux_4.cell23,
        (message.group_payload).mux_4.cell24,
        (message.group_payload).mux_4.cell25,
        (message.group_payload).mux_5.cell26,
        (message.group_payload).mux_5.cell27,
        (message.group_payload).mux_5.cell28,
        (message.group_payload).mux_5.cell29,
        (message.group_payload).mux_5.cell30,
        (message.group_payload).mux_6.cell31,
        (message.group_payload).mux_6.cell32,
        (message.group_payload).mux_6.cell33,
        (message.group_payload).mux_6.cell34,
        (message.group_payload).mux_6.cell35,
        (message.group_payload).mux_7.cell36,
        (message.group_payload).mux_7.cell37,
        (message.group_payload).mux_7.cell38,
        (message.group_payload).mux_7.cell39,
        (message.group_payload).mux_7.cell40,
        (message.group_payload).mux_8.cell41,
        (message.group_payload).mux_8.cell42,
        (message.group_payload).mux_8.cell43,
        (message.group_payload).mux_8.cell44,
        (message.group_payload).mux_8.cell45,
        (message.group_payload).mux_9.cell46,
        (message.group_payload).mux_9.cell47,
        (message.group_payload).mux_9.cell48

    );
}

int bms_tsaccellboard6temperature_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cell1"
        ","
        "cell2"
        ","
        "cell3"
        ","
        "cell4"
        ","
        "cell5"
        ","
        "cell6"
        ","
        "cell7"
        ","
        "cell8"
        ","
        "cell9"
        ","
        "cell10"
        ","
        "cell11"
        ","
        "cell12"
        ","
        "cell13"
        ","
        "cell14"
        ","
        "cell15"
        ","
        "cell16"
        ","
        "cell17"
        ","
        "cell18"
        ","
        "cell19"
        ","
        "cell20"
        ","
        "cell21"
        ","
        "cell22"
        ","
        "cell23"
        ","
        "cell24"
        ","
        "cell25"
        ","
        "cell26"
        ","
        "cell27"
        ","
        "cell28"
        ","
        "cell29"
        ","
        "cell30"
        ","
        "cell31"
        ","
        "cell32"
        ","
        "cell33"
        ","
        "cell34"
        ","
        "cell35"
        ","
        "cell36"
        ","
        "cell37"
        ","
        "cell38"
        ","
        "cell39"
        ","
        "cell40"
        ","
        "cell41"
        ","
        "cell42"
        ","
        "cell43"
        ","
        "cell44"
        ","
        "cell45"
        ","
        "cell46"
        ","
        "cell47"
        ","
        "cell48"

    );
}

int bms_tsaccellboard6temperature_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cell1"
        ","
        "cell2"
        ","
        "cell3"
        ","
        "cell4"
        ","
        "cell5"
        ","
        "cell6"
        ","
        "cell7"
        ","
        "cell8"
        ","
        "cell9"
        ","
        "cell10"
        ","
        "cell11"
        ","
        "cell12"
        ","
        "cell13"
        ","
        "cell14"
        ","
        "cell15"
        ","
        "cell16"
        ","
        "cell17"
        ","
        "cell18"
        ","
        "cell19"
        ","
        "cell20"
        ","
        "cell21"
        ","
        "cell22"
        ","
        "cell23"
        ","
        "cell24"
        ","
        "cell25"
        ","
        "cell26"
        ","
        "cell27"
        ","
        "cell28"
        ","
        "cell29"
        ","
        "cell30"
        ","
        "cell31"
        ","
        "cell32"
        ","
        "cell33"
        ","
        "cell34"
        ","
        "cell35"
        ","
        "cell36"
        ","
        "cell37"
        ","
        "cell38"
        ","
        "cell39"
        ","
        "cell40"
        ","
        "cell41"
        ","
        "cell42"
        ","
        "cell43"
        ","
        "cell44"
        ","
        "cell45"
        ","
        "cell46"
        ","
        "cell47"
        ","
        "cell48"

    );
}

int bms_tsaccellboard6voltageinfo_to_string(struct CanBmsTsaccellboard6voltageinfo message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.total,
        message.average,
        message.min,
        message.max

    );
}

int bms_tsaccellboard6voltageinfo_to_string_file(struct CanBmsTsaccellboard6voltageinfo message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.total,
        message.average,
        message.min,
        message.max

    );
}

int bms_tsaccellboard6voltageinfo_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "total"
        ","
        "average"
        ","
        "min"
        ","
        "max"

    );
}

int bms_tsaccellboard6voltageinfo_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "total"
        ","
        "average"
        ","
        "min"
        ","
        "max"

    );
}

int bms_ivtmessagecommand_to_string(struct CanBmsIvtmessagecommand message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu8 ","
        "%" PRIu16 ","
        "%" PRIu32 ","
        "%" PRIu16 ","
        "%" PRIu32 ","
        "%" PRIu16 ","
        "%" PRIu32 ","
        "%" PRIu16 ","
        "%" PRIu32 ","
        "%" PRIu16 ","
        "%" PRIu32 ","
        "%" PRIu16 ","
        "%" PRIu32 ","
        "%" PRIu16 ","
        "%" PRIu32 ","
        "%" PRIu16 ","
        "%" PRIu32 ","
        "%" PRIu16 ","
        "%" PRIu32 ","
        "%" PRIu16 ","
        "%" PRIu32 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu16 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu16 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu16 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu16 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu16 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu16 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu16 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu32 ","
        "%" PRIu8 ","
        "%" PRIu16 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu16 ","
        "%" PRIi16 ","
        "%" PRIi16 ","
        "%" PRIi16 ","
        "%" PRIi16 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu32 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.mux_id,
        (message.mux_id_payload).mux_16.set_can_id_message_result_i_can_id,
        (message.mux_id_payload).mux_16.set_can_id_message_result_i_serial_number,
        (message.mux_id_payload).mux_17.set_can_id_message_result_u1_can_id,
        (message.mux_id_payload).mux_17.set_can_id_message_result_u1_serial_number,
        (message.mux_id_payload).mux_18.set_can_id_message_result_u2_can_id,
        (message.mux_id_payload).mux_18.set_can_id_message_result_u2_serial_number,
        (message.mux_id_payload).mux_19.set_can_id_message_result_u3_can_id,
        (message.mux_id_payload).mux_19.set_can_id_message_result_u3_serial_number,
        (message.mux_id_payload).mux_20.set_can_id_message_result_t_can_id,
        (message.mux_id_payload).mux_20.set_can_id_message_result_t_serial_number,
        (message.mux_id_payload).mux_21.set_can_id_message_result_w_can_id,
        (message.mux_id_payload).mux_21.set_can_id_message_result_w_serial_number,
        (message.mux_id_payload).mux_22.set_can_id_message_result_as_can_id,
        (message.mux_id_payload).mux_22.set_can_id_message_result_as_serial_number,
        (message.mux_id_payload).mux_23.set_can_id_message_result_wh_can_id,
        (message.mux_id_payload).mux_23.set_can_id_message_result_wh_serial_number,
        (message.mux_id_payload).mux_29.set_can_id_message_command_can_id,
        (message.mux_id_payload).mux_29.set_can_id_message_command_serial_number,
        (message.mux_id_payload).mux_31.set_can_id_message_response_can_id,
        (message.mux_id_payload).mux_31.set_can_id_message_response_serial_number,
        (message.mux_id_payload).mux_32.config_message_result_i_trigger_mode,
        (message.mux_id_payload).mux_32.config_message_result_i_reserved,
        (message.mux_id_payload).mux_32.config_message_result_i_report_error,
        (message.mux_id_payload).mux_32.config_message_result_i_endianness,
        (message.mux_id_payload).mux_32.config_message_result_i_sign,
        (message.mux_id_payload).mux_32.config_message_result_i_cycle_time,
        (message.mux_id_payload).mux_33.config_message_result_u1_trigger_mode,
        (message.mux_id_payload).mux_33.config_message_result_u1_reserved,
        (message.mux_id_payload).mux_33.config_message_result_u1_report_error,
        (message.mux_id_payload).mux_33.config_message_result_u1_endianness,
        (message.mux_id_payload).mux_33.config_message_result_u1_sign,
        (message.mux_id_payload).mux_33.config_message_result_u1_cycle_time,
        (message.mux_id_payload).mux_34.config_message_result_u2_trigger_mode,
        (message.mux_id_payload).mux_34.config_message_result_u2_reserved,
        (message.mux_id_payload).mux_34.config_message_result_u2_report_error,
        (message.mux_id_payload).mux_34.config_message_result_u2_endianness,
        (message.mux_id_payload).mux_34.config_message_result_u2_sign,
        (message.mux_id_payload).mux_34.config_message_result_u2_cycle_time,
        (message.mux_id_payload).mux_35.config_message_result_u3_trigger_mode,
        (message.mux_id_payload).mux_35.config_message_result_u3_reserved,
        (message.mux_id_payload).mux_35.config_message_result_u3_report_error,
        (message.mux_id_payload).mux_35.config_message_result_u3_endianness,
        (message.mux_id_payload).mux_35.config_message_result_u3_sign,
        (message.mux_id_payload).mux_35.config_message_result_u3_cycle_time,
        (message.mux_id_payload).mux_36.config_message_result_t_trigger_mode,
        (message.mux_id_payload).mux_36.config_message_result_t_reserved,
        (message.mux_id_payload).mux_36.config_message_result_t_report_error,
        (message.mux_id_payload).mux_36.config_message_result_t_endianness,
        (message.mux_id_payload).mux_36.config_message_result_t_sign,
        (message.mux_id_payload).mux_36.config_message_result_t_cycle_time,
        (message.mux_id_payload).mux_37.config_message_result_w_trigger_mode,
        (message.mux_id_payload).mux_37.config_message_result_w_reserved,
        (message.mux_id_payload).mux_37.config_message_result_w_report_error,
        (message.mux_id_payload).mux_37.config_message_result_w_endianness,
        (message.mux_id_payload).mux_37.config_message_result_w_sign,
        (message.mux_id_payload).mux_37.config_message_result_w_cycle_time,
        (message.mux_id_payload).mux_38.config_message_result_as_trigger_mode,
        (message.mux_id_payload).mux_38.config_message_result_as_reserved,
        (message.mux_id_payload).mux_38.config_message_result_as_report_error,
        (message.mux_id_payload).mux_38.config_message_result_as_endianness,
        (message.mux_id_payload).mux_38.config_message_result_as_sign,
        (message.mux_id_payload).mux_38.config_message_result_as_cycle_time,
        (message.mux_id_payload).mux_39.config_message_result_wh_trigger_mode,
        (message.mux_id_payload).mux_39.config_message_result_wh_reserved,
        (message.mux_id_payload).mux_39.config_message_result_wh_report_error,
        (message.mux_id_payload).mux_39.config_message_result_wh_endianness,
        (message.mux_id_payload).mux_39.config_message_result_wh_sign,
        (message.mux_id_payload).mux_48.reset_item,
        (message.mux_id_payload).mux_48.reset_byte,
        (message.mux_id_payload).mux_48.reset_serial_number,
        (message.mux_id_payload).mux_49.trigger,
        (message.mux_id_payload).mux_51.over_current_test_duration,
        (message.mux_id_payload).mux_52.set_mode_actual,
        (message.mux_id_payload).mux_52.set_mode_operation,
        (message.mux_id_payload).mux_52.set_mode_access_level_code,
        (message.mux_id_payload).mux_53.over_current_threshold_positive_set,
        (message.mux_id_payload).mux_53.over_current_threshold_positive_reset,
        (message.mux_id_payload).mux_54.over_current_threshold_negative_set,
        (message.mux_id_payload).mux_54.over_current_threshold_negative_reset,
        (message.mux_id_payload).mux_58.restart_bitrate,
        (message.mux_id_payload).mux_64.measurement_error_item,
        (message.mux_id_payload).mux_65.system_error_item,
        (message.mux_id_payload).mux_66.overall_log_data_error_item,
        (message.mux_id_payload).mux_67.logdata_error_item,
        (message.mux_id_payload).mux_80.can_id_serial_number

    );
}

int bms_ivtmessagecommand_to_string_file(struct CanBmsIvtmessagecommand message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu8 ","
        "%" PRIu16 ","
        "%" PRIu32 ","
        "%" PRIu16 ","
        "%" PRIu32 ","
        "%" PRIu16 ","
        "%" PRIu32 ","
        "%" PRIu16 ","
        "%" PRIu32 ","
        "%" PRIu16 ","
        "%" PRIu32 ","
        "%" PRIu16 ","
        "%" PRIu32 ","
        "%" PRIu16 ","
        "%" PRIu32 ","
        "%" PRIu16 ","
        "%" PRIu32 ","
        "%" PRIu16 ","
        "%" PRIu32 ","
        "%" PRIu16 ","
        "%" PRIu32 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu16 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu16 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu16 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu16 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu16 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu16 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu16 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu32 ","
        "%" PRIu8 ","
        "%" PRIu16 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu16 ","
        "%" PRIi16 ","
        "%" PRIi16 ","
        "%" PRIi16 ","
        "%" PRIi16 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu8 ","
        "%" PRIu32 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.mux_id,
        (message.mux_id_payload).mux_16.set_can_id_message_result_i_can_id,
        (message.mux_id_payload).mux_16.set_can_id_message_result_i_serial_number,
        (message.mux_id_payload).mux_17.set_can_id_message_result_u1_can_id,
        (message.mux_id_payload).mux_17.set_can_id_message_result_u1_serial_number,
        (message.mux_id_payload).mux_18.set_can_id_message_result_u2_can_id,
        (message.mux_id_payload).mux_18.set_can_id_message_result_u2_serial_number,
        (message.mux_id_payload).mux_19.set_can_id_message_result_u3_can_id,
        (message.mux_id_payload).mux_19.set_can_id_message_result_u3_serial_number,
        (message.mux_id_payload).mux_20.set_can_id_message_result_t_can_id,
        (message.mux_id_payload).mux_20.set_can_id_message_result_t_serial_number,
        (message.mux_id_payload).mux_21.set_can_id_message_result_w_can_id,
        (message.mux_id_payload).mux_21.set_can_id_message_result_w_serial_number,
        (message.mux_id_payload).mux_22.set_can_id_message_result_as_can_id,
        (message.mux_id_payload).mux_22.set_can_id_message_result_as_serial_number,
        (message.mux_id_payload).mux_23.set_can_id_message_result_wh_can_id,
        (message.mux_id_payload).mux_23.set_can_id_message_result_wh_serial_number,
        (message.mux_id_payload).mux_29.set_can_id_message_command_can_id,
        (message.mux_id_payload).mux_29.set_can_id_message_command_serial_number,
        (message.mux_id_payload).mux_31.set_can_id_message_response_can_id,
        (message.mux_id_payload).mux_31.set_can_id_message_response_serial_number,
        (message.mux_id_payload).mux_32.config_message_result_i_trigger_mode,
        (message.mux_id_payload).mux_32.config_message_result_i_reserved,
        (message.mux_id_payload).mux_32.config_message_result_i_report_error,
        (message.mux_id_payload).mux_32.config_message_result_i_endianness,
        (message.mux_id_payload).mux_32.config_message_result_i_sign,
        (message.mux_id_payload).mux_32.config_message_result_i_cycle_time,
        (message.mux_id_payload).mux_33.config_message_result_u1_trigger_mode,
        (message.mux_id_payload).mux_33.config_message_result_u1_reserved,
        (message.mux_id_payload).mux_33.config_message_result_u1_report_error,
        (message.mux_id_payload).mux_33.config_message_result_u1_endianness,
        (message.mux_id_payload).mux_33.config_message_result_u1_sign,
        (message.mux_id_payload).mux_33.config_message_result_u1_cycle_time,
        (message.mux_id_payload).mux_34.config_message_result_u2_trigger_mode,
        (message.mux_id_payload).mux_34.config_message_result_u2_reserved,
        (message.mux_id_payload).mux_34.config_message_result_u2_report_error,
        (message.mux_id_payload).mux_34.config_message_result_u2_endianness,
        (message.mux_id_payload).mux_34.config_message_result_u2_sign,
        (message.mux_id_payload).mux_34.config_message_result_u2_cycle_time,
        (message.mux_id_payload).mux_35.config_message_result_u3_trigger_mode,
        (message.mux_id_payload).mux_35.config_message_result_u3_reserved,
        (message.mux_id_payload).mux_35.config_message_result_u3_report_error,
        (message.mux_id_payload).mux_35.config_message_result_u3_endianness,
        (message.mux_id_payload).mux_35.config_message_result_u3_sign,
        (message.mux_id_payload).mux_35.config_message_result_u3_cycle_time,
        (message.mux_id_payload).mux_36.config_message_result_t_trigger_mode,
        (message.mux_id_payload).mux_36.config_message_result_t_reserved,
        (message.mux_id_payload).mux_36.config_message_result_t_report_error,
        (message.mux_id_payload).mux_36.config_message_result_t_endianness,
        (message.mux_id_payload).mux_36.config_message_result_t_sign,
        (message.mux_id_payload).mux_36.config_message_result_t_cycle_time,
        (message.mux_id_payload).mux_37.config_message_result_w_trigger_mode,
        (message.mux_id_payload).mux_37.config_message_result_w_reserved,
        (message.mux_id_payload).mux_37.config_message_result_w_report_error,
        (message.mux_id_payload).mux_37.config_message_result_w_endianness,
        (message.mux_id_payload).mux_37.config_message_result_w_sign,
        (message.mux_id_payload).mux_37.config_message_result_w_cycle_time,
        (message.mux_id_payload).mux_38.config_message_result_as_trigger_mode,
        (message.mux_id_payload).mux_38.config_message_result_as_reserved,
        (message.mux_id_payload).mux_38.config_message_result_as_report_error,
        (message.mux_id_payload).mux_38.config_message_result_as_endianness,
        (message.mux_id_payload).mux_38.config_message_result_as_sign,
        (message.mux_id_payload).mux_38.config_message_result_as_cycle_time,
        (message.mux_id_payload).mux_39.config_message_result_wh_trigger_mode,
        (message.mux_id_payload).mux_39.config_message_result_wh_reserved,
        (message.mux_id_payload).mux_39.config_message_result_wh_report_error,
        (message.mux_id_payload).mux_39.config_message_result_wh_endianness,
        (message.mux_id_payload).mux_39.config_message_result_wh_sign,
        (message.mux_id_payload).mux_48.reset_item,
        (message.mux_id_payload).mux_48.reset_byte,
        (message.mux_id_payload).mux_48.reset_serial_number,
        (message.mux_id_payload).mux_49.trigger,
        (message.mux_id_payload).mux_51.over_current_test_duration,
        (message.mux_id_payload).mux_52.set_mode_actual,
        (message.mux_id_payload).mux_52.set_mode_operation,
        (message.mux_id_payload).mux_52.set_mode_access_level_code,
        (message.mux_id_payload).mux_53.over_current_threshold_positive_set,
        (message.mux_id_payload).mux_53.over_current_threshold_positive_reset,
        (message.mux_id_payload).mux_54.over_current_threshold_negative_set,
        (message.mux_id_payload).mux_54.over_current_threshold_negative_reset,
        (message.mux_id_payload).mux_58.restart_bitrate,
        (message.mux_id_payload).mux_64.measurement_error_item,
        (message.mux_id_payload).mux_65.system_error_item,
        (message.mux_id_payload).mux_66.overall_log_data_error_item,
        (message.mux_id_payload).mux_67.logdata_error_item,
        (message.mux_id_payload).mux_80.can_id_serial_number

    );
}

int bms_ivtmessagecommand_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "set_can_id_message_result_i_can_id"
        ","
        "set_can_id_message_result_i_serial_number"
        ","
        "set_can_id_message_result_u1_can_id"
        ","
        "set_can_id_message_result_u1_serial_number"
        ","
        "set_can_id_message_result_u2_can_id"
        ","
        "set_can_id_message_result_u2_serial_number"
        ","
        "set_can_id_message_result_u3_can_id"
        ","
        "set_can_id_message_result_u3_serial_number"
        ","
        "set_can_id_message_result_t_can_id"
        ","
        "set_can_id_message_result_t_serial_number"
        ","
        "set_can_id_message_result_w_can_id"
        ","
        "set_can_id_message_result_w_serial_number"
        ","
        "set_can_id_message_result_as_can_id"
        ","
        "set_can_id_message_result_as_serial_number"
        ","
        "set_can_id_message_result_wh_can_id"
        ","
        "set_can_id_message_result_wh_serial_number"
        ","
        "set_can_id_message_command_can_id"
        ","
        "set_can_id_message_command_serial_number"
        ","
        "set_can_id_message_response_can_id"
        ","
        "set_can_id_message_response_serial_number"
        ","
        "config_message_result_i_trigger_mode"
        ","
        "config_message_result_i_reserved"
        ","
        "config_message_result_i_report_error"
        ","
        "config_message_result_i_endianness"
        ","
        "config_message_result_i_sign"
        ","
        "config_message_result_i_cycle_time"
        ","
        "config_message_result_u1_trigger_mode"
        ","
        "config_message_result_u1_reserved"
        ","
        "config_message_result_u1_report_error"
        ","
        "config_message_result_u1_endianness"
        ","
        "config_message_result_u1_sign"
        ","
        "config_message_result_u1_cycle_time"
        ","
        "config_message_result_u2_trigger_mode"
        ","
        "config_message_result_u2_reserved"
        ","
        "config_message_result_u2_report_error"
        ","
        "config_message_result_u2_endianness"
        ","
        "config_message_result_u2_sign"
        ","
        "config_message_result_u2_cycle_time"
        ","
        "config_message_result_u3_trigger_mode"
        ","
        "config_message_result_u3_reserved"
        ","
        "config_message_result_u3_report_error"
        ","
        "config_message_result_u3_endianness"
        ","
        "config_message_result_u3_sign"
        ","
        "config_message_result_u3_cycle_time"
        ","
        "config_message_result_t_trigger_mode"
        ","
        "config_message_result_t_reserved"
        ","
        "config_message_result_t_report_error"
        ","
        "config_message_result_t_endianness"
        ","
        "config_message_result_t_sign"
        ","
        "config_message_result_t_cycle_time"
        ","
        "config_message_result_w_trigger_mode"
        ","
        "config_message_result_w_reserved"
        ","
        "config_message_result_w_report_error"
        ","
        "config_message_result_w_endianness"
        ","
        "config_message_result_w_sign"
        ","
        "config_message_result_w_cycle_time"
        ","
        "config_message_result_as_trigger_mode"
        ","
        "config_message_result_as_reserved"
        ","
        "config_message_result_as_report_error"
        ","
        "config_message_result_as_endianness"
        ","
        "config_message_result_as_sign"
        ","
        "config_message_result_as_cycle_time"
        ","
        "config_message_result_wh_trigger_mode"
        ","
        "config_message_result_wh_reserved"
        ","
        "config_message_result_wh_report_error"
        ","
        "config_message_result_wh_endianness"
        ","
        "config_message_result_wh_sign"
        ","
        "reset_item"
        ","
        "reset_byte"
        ","
        "reset_serial_number"
        ","
        "trigger"
        ","
        "over_current_test_duration"
        ","
        "set_mode_actual"
        ","
        "set_mode_operation"
        ","
        "set_mode_access_level_code"
        ","
        "over_current_threshold_positive_set"
        ","
        "over_current_threshold_positive_reset"
        ","
        "over_current_threshold_negative_set"
        ","
        "over_current_threshold_negative_reset"
        ","
        "restart_bitrate"
        ","
        "measurement_error_item"
        ","
        "system_error_item"
        ","
        "overall_log_data_error_item"
        ","
        "logdata_error_item"
        ","
        "can_id_serial_number"

    );
}

int bms_ivtmessagecommand_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "set_can_id_message_result_i_can_id"
        ","
        "set_can_id_message_result_i_serial_number"
        ","
        "set_can_id_message_result_u1_can_id"
        ","
        "set_can_id_message_result_u1_serial_number"
        ","
        "set_can_id_message_result_u2_can_id"
        ","
        "set_can_id_message_result_u2_serial_number"
        ","
        "set_can_id_message_result_u3_can_id"
        ","
        "set_can_id_message_result_u3_serial_number"
        ","
        "set_can_id_message_result_t_can_id"
        ","
        "set_can_id_message_result_t_serial_number"
        ","
        "set_can_id_message_result_w_can_id"
        ","
        "set_can_id_message_result_w_serial_number"
        ","
        "set_can_id_message_result_as_can_id"
        ","
        "set_can_id_message_result_as_serial_number"
        ","
        "set_can_id_message_result_wh_can_id"
        ","
        "set_can_id_message_result_wh_serial_number"
        ","
        "set_can_id_message_command_can_id"
        ","
        "set_can_id_message_command_serial_number"
        ","
        "set_can_id_message_response_can_id"
        ","
        "set_can_id_message_response_serial_number"
        ","
        "config_message_result_i_trigger_mode"
        ","
        "config_message_result_i_reserved"
        ","
        "config_message_result_i_report_error"
        ","
        "config_message_result_i_endianness"
        ","
        "config_message_result_i_sign"
        ","
        "config_message_result_i_cycle_time"
        ","
        "config_message_result_u1_trigger_mode"
        ","
        "config_message_result_u1_reserved"
        ","
        "config_message_result_u1_report_error"
        ","
        "config_message_result_u1_endianness"
        ","
        "config_message_result_u1_sign"
        ","
        "config_message_result_u1_cycle_time"
        ","
        "config_message_result_u2_trigger_mode"
        ","
        "config_message_result_u2_reserved"
        ","
        "config_message_result_u2_report_error"
        ","
        "config_message_result_u2_endianness"
        ","
        "config_message_result_u2_sign"
        ","
        "config_message_result_u2_cycle_time"
        ","
        "config_message_result_u3_trigger_mode"
        ","
        "config_message_result_u3_reserved"
        ","
        "config_message_result_u3_report_error"
        ","
        "config_message_result_u3_endianness"
        ","
        "config_message_result_u3_sign"
        ","
        "config_message_result_u3_cycle_time"
        ","
        "config_message_result_t_trigger_mode"
        ","
        "config_message_result_t_reserved"
        ","
        "config_message_result_t_report_error"
        ","
        "config_message_result_t_endianness"
        ","
        "config_message_result_t_sign"
        ","
        "config_message_result_t_cycle_time"
        ","
        "config_message_result_w_trigger_mode"
        ","
        "config_message_result_w_reserved"
        ","
        "config_message_result_w_report_error"
        ","
        "config_message_result_w_endianness"
        ","
        "config_message_result_w_sign"
        ","
        "config_message_result_w_cycle_time"
        ","
        "config_message_result_as_trigger_mode"
        ","
        "config_message_result_as_reserved"
        ","
        "config_message_result_as_report_error"
        ","
        "config_message_result_as_endianness"
        ","
        "config_message_result_as_sign"
        ","
        "config_message_result_as_cycle_time"
        ","
        "config_message_result_wh_trigger_mode"
        ","
        "config_message_result_wh_reserved"
        ","
        "config_message_result_wh_report_error"
        ","
        "config_message_result_wh_endianness"
        ","
        "config_message_result_wh_sign"
        ","
        "reset_item"
        ","
        "reset_byte"
        ","
        "reset_serial_number"
        ","
        "trigger"
        ","
        "over_current_test_duration"
        ","
        "set_mode_actual"
        ","
        "set_mode_operation"
        ","
        "set_mode_access_level_code"
        ","
        "over_current_threshold_positive_set"
        ","
        "over_current_threshold_positive_reset"
        ","
        "over_current_threshold_negative_set"
        ","
        "over_current_threshold_negative_reset"
        ","
        "restart_bitrate"
        ","
        "measurement_error_item"
        ","
        "system_error_item"
        ","
        "overall_log_data_error_item"
        ","
        "logdata_error_item"
        ","
        "can_id_serial_number"

    );
}

int bms_ivtmessagedebug_to_string(struct CanBmsIvtmessagedebug message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu64 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.dummy

    );
}

int bms_ivtmessagedebug_to_string_file(struct CanBmsIvtmessagedebug message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu64 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.dummy

    );
}

int bms_ivtmessagedebug_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "dummy"

    );
}

int bms_ivtmessagedebug_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "dummy"

    );
}

int bms_ivtmessageresponse_to_string(struct CanBmsIvtmessageresponse message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu8 ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.mux_id,
        (message.mux_id_payload).mux_128.dummy

    );
}

int bms_ivtmessageresponse_to_string_file(struct CanBmsIvtmessageresponse message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu8 ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.mux_id,
        (message.mux_id_payload).mux_128.dummy

    );
}

int bms_ivtmessageresponse_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "dummy"

    );
}

int bms_ivtmessageresponse_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "dummy"

    );
}

int bms_ivtmessageresulti_to_string(struct CanBmsIvtmessageresulti message, char *buffer) {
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
        "%" PRIi32 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.mux_id,
        message.message_count,
        message.ocs,
        message.channel_error,
        message.measurement_error,
        message.system_error,
        message.current

    );
}

int bms_ivtmessageresulti_to_string_file(struct CanBmsIvtmessageresulti message, FILE *buffer) {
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
        "%" PRIi32 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.mux_id,
        message.message_count,
        message.ocs,
        message.channel_error,
        message.measurement_error,
        message.system_error,
        message.current

    );
}

int bms_ivtmessageresulti_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "mux_id"
        ","
        "message_count"
        ","
        "ocs"
        ","
        "channel_error"
        ","
        "measurement_error"
        ","
        "system_error"
        ","
        "current"

    );
}

int bms_ivtmessageresulti_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "mux_id"
        ","
        "message_count"
        ","
        "ocs"
        ","
        "channel_error"
        ","
        "measurement_error"
        ","
        "system_error"
        ","
        "current"

    );
}

int bms_ivtmessageresultu1_to_string(struct CanBmsIvtmessageresultu1 message, char *buffer) {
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
        "%" PRIi32 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.mux_id,
        message.message_count,
        message.ocs,
        message.channel_error,
        message.measurement_error,
        message.system_error,
        message.voltage

    );
}

int bms_ivtmessageresultu1_to_string_file(struct CanBmsIvtmessageresultu1 message, FILE *buffer) {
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
        "%" PRIi32 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.mux_id,
        message.message_count,
        message.ocs,
        message.channel_error,
        message.measurement_error,
        message.system_error,
        message.voltage

    );
}

int bms_ivtmessageresultu1_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "mux_id"
        ","
        "message_count"
        ","
        "ocs"
        ","
        "channel_error"
        ","
        "measurement_error"
        ","
        "system_error"
        ","
        "voltage"

    );
}

int bms_ivtmessageresultu1_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "mux_id"
        ","
        "message_count"
        ","
        "ocs"
        ","
        "channel_error"
        ","
        "measurement_error"
        ","
        "system_error"
        ","
        "voltage"

    );
}

int bms_ivtmessageresultu2_to_string(struct CanBmsIvtmessageresultu2 message, char *buffer) {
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
        "%" PRIi32 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.mux_id,
        message.message_count,
        message.ocs,
        message.channel_error,
        message.measurement_error,
        message.system_error,
        message.voltage

    );
}

int bms_ivtmessageresultu2_to_string_file(struct CanBmsIvtmessageresultu2 message, FILE *buffer) {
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
        "%" PRIi32 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.mux_id,
        message.message_count,
        message.ocs,
        message.channel_error,
        message.measurement_error,
        message.system_error,
        message.voltage

    );
}

int bms_ivtmessageresultu2_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "mux_id"
        ","
        "message_count"
        ","
        "ocs"
        ","
        "channel_error"
        ","
        "measurement_error"
        ","
        "system_error"
        ","
        "voltage"

    );
}

int bms_ivtmessageresultu2_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "mux_id"
        ","
        "message_count"
        ","
        "ocs"
        ","
        "channel_error"
        ","
        "measurement_error"
        ","
        "system_error"
        ","
        "voltage"

    );
}

int bms_ivtmessageresultu3_to_string(struct CanBmsIvtmessageresultu3 message, char *buffer) {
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
        "%" PRIi32 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.mux_id,
        message.message_count,
        message.ocs,
        message.channel_error,
        message.measurement_error,
        message.system_error,
        message.voltage

    );
}

int bms_ivtmessageresultu3_to_string_file(struct CanBmsIvtmessageresultu3 message, FILE *buffer) {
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
        "%" PRIi32 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.mux_id,
        message.message_count,
        message.ocs,
        message.channel_error,
        message.measurement_error,
        message.system_error,
        message.voltage

    );
}

int bms_ivtmessageresultu3_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "mux_id"
        ","
        "message_count"
        ","
        "ocs"
        ","
        "channel_error"
        ","
        "measurement_error"
        ","
        "system_error"
        ","
        "voltage"

    );
}

int bms_ivtmessageresultu3_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "mux_id"
        ","
        "message_count"
        ","
        "ocs"
        ","
        "channel_error"
        ","
        "measurement_error"
        ","
        "system_error"
        ","
        "voltage"

    );
}

int bms_ivtmessageresultt_to_string(struct CanBmsIvtmessageresultt message, char *buffer) {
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
        "%" PRIi32 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.mux_id,
        message.message_count,
        message.ocs,
        message.channel_error,
        message.measurement_error,
        message.system_error,
        message.temperature

    );
}

int bms_ivtmessageresultt_to_string_file(struct CanBmsIvtmessageresultt message, FILE *buffer) {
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
        "%" PRIi32 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.mux_id,
        message.message_count,
        message.ocs,
        message.channel_error,
        message.measurement_error,
        message.system_error,
        message.temperature

    );
}

int bms_ivtmessageresultt_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "mux_id"
        ","
        "message_count"
        ","
        "ocs"
        ","
        "channel_error"
        ","
        "measurement_error"
        ","
        "system_error"
        ","
        "temperature"

    );
}

int bms_ivtmessageresultt_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "mux_id"
        ","
        "message_count"
        ","
        "ocs"
        ","
        "channel_error"
        ","
        "measurement_error"
        ","
        "system_error"
        ","
        "temperature"

    );
}

int bms_ivtmessageresultw_to_string(struct CanBmsIvtmessageresultw message, char *buffer) {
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
        "%" PRIi32 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.mux_id,
        message.message_count,
        message.ocs,
        message.channel_error,
        message.measurement_error,
        message.system_error,
        message.power

    );
}

int bms_ivtmessageresultw_to_string_file(struct CanBmsIvtmessageresultw message, FILE *buffer) {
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
        "%" PRIi32 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.mux_id,
        message.message_count,
        message.ocs,
        message.channel_error,
        message.measurement_error,
        message.system_error,
        message.power

    );
}

int bms_ivtmessageresultw_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "mux_id"
        ","
        "message_count"
        ","
        "ocs"
        ","
        "channel_error"
        ","
        "measurement_error"
        ","
        "system_error"
        ","
        "power"

    );
}

int bms_ivtmessageresultw_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "mux_id"
        ","
        "message_count"
        ","
        "ocs"
        ","
        "channel_error"
        ","
        "measurement_error"
        ","
        "system_error"
        ","
        "power"

    );
}

int bms_ivtmessageresultas_to_string(struct CanBmsIvtmessageresultas message, char *buffer) {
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
        "%" PRIi32 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.mux_id,
        message.message_count,
        message.ocs,
        message.channel_error,
        message.measurement_error,
        message.system_error,
        message.electric_charge

    );
}

int bms_ivtmessageresultas_to_string_file(struct CanBmsIvtmessageresultas message, FILE *buffer) {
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
        "%" PRIi32 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.mux_id,
        message.message_count,
        message.ocs,
        message.channel_error,
        message.measurement_error,
        message.system_error,
        message.electric_charge

    );
}

int bms_ivtmessageresultas_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "mux_id"
        ","
        "message_count"
        ","
        "ocs"
        ","
        "channel_error"
        ","
        "measurement_error"
        ","
        "system_error"
        ","
        "electric_charge"

    );
}

int bms_ivtmessageresultas_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "mux_id"
        ","
        "message_count"
        ","
        "ocs"
        ","
        "channel_error"
        ","
        "measurement_error"
        ","
        "system_error"
        ","
        "electric_charge"

    );
}

int bms_ivtmessageresultwh_to_string(struct CanBmsIvtmessageresultwh message, char *buffer) {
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
        "%" PRIi32 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.mux_id,
        message.message_count,
        message.ocs,
        message.channel_error,
        message.measurement_error,
        message.system_error,
        message.energy

    );
}

int bms_ivtmessageresultwh_to_string_file(struct CanBmsIvtmessageresultwh message, FILE *buffer) {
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
        "%" PRIi32 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.mux_id,
        message.message_count,
        message.ocs,
        message.channel_error,
        message.measurement_error,
        message.system_error,
        message.energy

    );
}

int bms_ivtmessageresultwh_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "mux_id"
        ","
        "message_count"
        ","
        "ocs"
        ","
        "channel_error"
        ","
        "measurement_error"
        ","
        "system_error"
        ","
        "energy"

    );
}

int bms_ivtmessageresultwh_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "mux_id"
        ","
        "message_count"
        ","
        "ocs"
        ","
        "channel_error"
        ","
        "measurement_error"
        ","
        "system_error"
        ","
        "energy"

    );
}

int bms_tsacmainboardbalancingset_to_string(struct CanBmsTsacmainboardbalancingset message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu8 ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.start,
        message.target,
        message.threshold

    );
}

int bms_tsacmainboardbalancingset_to_string_file(struct CanBmsTsacmainboardbalancingset message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu8 ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.start,
        message.target,
        message.threshold

    );
}

int bms_tsacmainboardbalancingset_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "start"
        ","
        "target"
        ","
        "threshold"

    );
}

int bms_tsacmainboardbalancingset_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "start"
        ","
        "target"
        ","
        "threshold"

    );
}

int bms_to_string_from_id(enum CanBmsMessageFrameId message_id, union CanBmsMessage *messages, char *buffer) {
    switch (message_id) {
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1VERSION:
            return bms_tsaccellboard1version_to_string(messages->tsaccellboard1version, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1VERSIONINFO:
            return bms_tsaccellboard1versioninfo_to_string(messages->tsaccellboard1versioninfo, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1LIBCANVERSION:
            return bms_tsaccellboard1libcanversion_to_string(messages->tsaccellboard1libcanversion, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1LIBCANVERSIONINFO:
            return bms_tsaccellboard1libcanversioninfo_to_string(messages->tsaccellboard1libcanversioninfo, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1BALANCINGTEMPERATURE:
            return bms_tsaccellboard1balancingtemperature_to_string(messages->tsaccellboard1balancingtemperature, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1BALANCING:
            return bms_tsaccellboard1balancing_to_string(messages->tsaccellboard1balancing, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1ERROR:
            return bms_tsaccellboard1error_to_string(messages->tsaccellboard1error, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1FSM:
            return bms_tsaccellboard1fsm_to_string(messages->tsaccellboard1fsm, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1VOLTAGE:
            return bms_tsaccellboard1voltage_to_string(messages->tsaccellboard1voltage, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1TEMPERATUREINFO:
            return bms_tsaccellboard1temperatureinfo_to_string(messages->tsaccellboard1temperatureinfo, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1TEMPERATURE:
            return bms_tsaccellboard1temperature_to_string(messages->tsaccellboard1temperature, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1VOLTAGEINFO:
            return bms_tsaccellboard1voltageinfo_to_string(messages->tsaccellboard1voltageinfo, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2VERSION:
            return bms_tsaccellboard2version_to_string(messages->tsaccellboard2version, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2VERSIONINFO:
            return bms_tsaccellboard2versioninfo_to_string(messages->tsaccellboard2versioninfo, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2LIBCANVERSION:
            return bms_tsaccellboard2libcanversion_to_string(messages->tsaccellboard2libcanversion, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2LIBCANVERSIONINFO:
            return bms_tsaccellboard2libcanversioninfo_to_string(messages->tsaccellboard2libcanversioninfo, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2BALANCINGTEMPERATURE:
            return bms_tsaccellboard2balancingtemperature_to_string(messages->tsaccellboard2balancingtemperature, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2BALANCING:
            return bms_tsaccellboard2balancing_to_string(messages->tsaccellboard2balancing, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2ERROR:
            return bms_tsaccellboard2error_to_string(messages->tsaccellboard2error, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2FSM:
            return bms_tsaccellboard2fsm_to_string(messages->tsaccellboard2fsm, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2VOLTAGE:
            return bms_tsaccellboard2voltage_to_string(messages->tsaccellboard2voltage, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2TEMPERATUREINFO:
            return bms_tsaccellboard2temperatureinfo_to_string(messages->tsaccellboard2temperatureinfo, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2TEMPERATURE:
            return bms_tsaccellboard2temperature_to_string(messages->tsaccellboard2temperature, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2VOLTAGEINFO:
            return bms_tsaccellboard2voltageinfo_to_string(messages->tsaccellboard2voltageinfo, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3VERSION:
            return bms_tsaccellboard3version_to_string(messages->tsaccellboard3version, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3VERSIONINFO:
            return bms_tsaccellboard3versioninfo_to_string(messages->tsaccellboard3versioninfo, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3LIBCANVERSION:
            return bms_tsaccellboard3libcanversion_to_string(messages->tsaccellboard3libcanversion, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3LIBCANVERSIONINFO:
            return bms_tsaccellboard3libcanversioninfo_to_string(messages->tsaccellboard3libcanversioninfo, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3BALANCINGTEMPERATURE:
            return bms_tsaccellboard3balancingtemperature_to_string(messages->tsaccellboard3balancingtemperature, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3BALANCING:
            return bms_tsaccellboard3balancing_to_string(messages->tsaccellboard3balancing, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3ERROR:
            return bms_tsaccellboard3error_to_string(messages->tsaccellboard3error, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3FSM:
            return bms_tsaccellboard3fsm_to_string(messages->tsaccellboard3fsm, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3VOLTAGE:
            return bms_tsaccellboard3voltage_to_string(messages->tsaccellboard3voltage, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3TEMPERATUREINFO:
            return bms_tsaccellboard3temperatureinfo_to_string(messages->tsaccellboard3temperatureinfo, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3TEMPERATURE:
            return bms_tsaccellboard3temperature_to_string(messages->tsaccellboard3temperature, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3VOLTAGEINFO:
            return bms_tsaccellboard3voltageinfo_to_string(messages->tsaccellboard3voltageinfo, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4VERSION:
            return bms_tsaccellboard4version_to_string(messages->tsaccellboard4version, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4VERSIONINFO:
            return bms_tsaccellboard4versioninfo_to_string(messages->tsaccellboard4versioninfo, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4LIBCANVERSION:
            return bms_tsaccellboard4libcanversion_to_string(messages->tsaccellboard4libcanversion, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4LIBCANVERSIONINFO:
            return bms_tsaccellboard4libcanversioninfo_to_string(messages->tsaccellboard4libcanversioninfo, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4BALANCINGTEMPERATURE:
            return bms_tsaccellboard4balancingtemperature_to_string(messages->tsaccellboard4balancingtemperature, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4BALANCING:
            return bms_tsaccellboard4balancing_to_string(messages->tsaccellboard4balancing, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4ERROR:
            return bms_tsaccellboard4error_to_string(messages->tsaccellboard4error, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4FSM:
            return bms_tsaccellboard4fsm_to_string(messages->tsaccellboard4fsm, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4VOLTAGE:
            return bms_tsaccellboard4voltage_to_string(messages->tsaccellboard4voltage, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4TEMPERATUREINFO:
            return bms_tsaccellboard4temperatureinfo_to_string(messages->tsaccellboard4temperatureinfo, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4TEMPERATURE:
            return bms_tsaccellboard4temperature_to_string(messages->tsaccellboard4temperature, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4VOLTAGEINFO:
            return bms_tsaccellboard4voltageinfo_to_string(messages->tsaccellboard4voltageinfo, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5VERSION:
            return bms_tsaccellboard5version_to_string(messages->tsaccellboard5version, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5VERSIONINFO:
            return bms_tsaccellboard5versioninfo_to_string(messages->tsaccellboard5versioninfo, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5LIBCANVERSION:
            return bms_tsaccellboard5libcanversion_to_string(messages->tsaccellboard5libcanversion, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5LIBCANVERSIONINFO:
            return bms_tsaccellboard5libcanversioninfo_to_string(messages->tsaccellboard5libcanversioninfo, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5BALANCINGTEMPERATURE:
            return bms_tsaccellboard5balancingtemperature_to_string(messages->tsaccellboard5balancingtemperature, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5BALANCING:
            return bms_tsaccellboard5balancing_to_string(messages->tsaccellboard5balancing, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5ERROR:
            return bms_tsaccellboard5error_to_string(messages->tsaccellboard5error, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5FSM:
            return bms_tsaccellboard5fsm_to_string(messages->tsaccellboard5fsm, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5VOLTAGE:
            return bms_tsaccellboard5voltage_to_string(messages->tsaccellboard5voltage, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5TEMPERATUREINFO:
            return bms_tsaccellboard5temperatureinfo_to_string(messages->tsaccellboard5temperatureinfo, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5TEMPERATURE:
            return bms_tsaccellboard5temperature_to_string(messages->tsaccellboard5temperature, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5VOLTAGEINFO:
            return bms_tsaccellboard5voltageinfo_to_string(messages->tsaccellboard5voltageinfo, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6VERSION:
            return bms_tsaccellboard6version_to_string(messages->tsaccellboard6version, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6VERSIONINFO:
            return bms_tsaccellboard6versioninfo_to_string(messages->tsaccellboard6versioninfo, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6LIBCANVERSION:
            return bms_tsaccellboard6libcanversion_to_string(messages->tsaccellboard6libcanversion, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6LIBCANVERSIONINFO:
            return bms_tsaccellboard6libcanversioninfo_to_string(messages->tsaccellboard6libcanversioninfo, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6BALANCINGTEMPERATURE:
            return bms_tsaccellboard6balancingtemperature_to_string(messages->tsaccellboard6balancingtemperature, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6BALANCING:
            return bms_tsaccellboard6balancing_to_string(messages->tsaccellboard6balancing, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6ERROR:
            return bms_tsaccellboard6error_to_string(messages->tsaccellboard6error, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6FSM:
            return bms_tsaccellboard6fsm_to_string(messages->tsaccellboard6fsm, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6VOLTAGE:
            return bms_tsaccellboard6voltage_to_string(messages->tsaccellboard6voltage, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6TEMPERATUREINFO:
            return bms_tsaccellboard6temperatureinfo_to_string(messages->tsaccellboard6temperatureinfo, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6TEMPERATURE:
            return bms_tsaccellboard6temperature_to_string(messages->tsaccellboard6temperature, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6VOLTAGEINFO:
            return bms_tsaccellboard6voltageinfo_to_string(messages->tsaccellboard6voltageinfo, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGECOMMAND:
            return bms_ivtmessagecommand_to_string(messages->ivtmessagecommand, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGEDEBUG:
            return bms_ivtmessagedebug_to_string(messages->ivtmessagedebug, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESPONSE:
            return bms_ivtmessageresponse_to_string(messages->ivtmessageresponse, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTI:
            return bms_ivtmessageresulti_to_string(messages->ivtmessageresulti, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTU1:
            return bms_ivtmessageresultu1_to_string(messages->ivtmessageresultu1, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTU2:
            return bms_ivtmessageresultu2_to_string(messages->ivtmessageresultu2, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTU3:
            return bms_ivtmessageresultu3_to_string(messages->ivtmessageresultu3, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTT:
            return bms_ivtmessageresultt_to_string(messages->ivtmessageresultt, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTW:
            return bms_ivtmessageresultw_to_string(messages->ivtmessageresultw, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTAS:
            return bms_ivtmessageresultas_to_string(messages->ivtmessageresultas, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTWH:
            return bms_ivtmessageresultwh_to_string(messages->ivtmessageresultwh, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDBALANCINGSET:
            return bms_tsacmainboardbalancingset_to_string(messages->tsacmainboardbalancingset, buffer);
        default:
            break;
    }
    return -1;
}

int bms_to_string_file_from_id(enum CanBmsMessageFrameId message_id, union CanBmsMessage *messages, FILE *buffer) {
    switch (message_id) {
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1VERSION:
            return bms_tsaccellboard1version_to_string_file(messages->tsaccellboard1version, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1VERSIONINFO:
            return bms_tsaccellboard1versioninfo_to_string_file(messages->tsaccellboard1versioninfo, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1LIBCANVERSION:
            return bms_tsaccellboard1libcanversion_to_string_file(messages->tsaccellboard1libcanversion, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1LIBCANVERSIONINFO:
            return bms_tsaccellboard1libcanversioninfo_to_string_file(messages->tsaccellboard1libcanversioninfo, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1BALANCINGTEMPERATURE:
            return bms_tsaccellboard1balancingtemperature_to_string_file(messages->tsaccellboard1balancingtemperature, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1BALANCING:
            return bms_tsaccellboard1balancing_to_string_file(messages->tsaccellboard1balancing, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1ERROR:
            return bms_tsaccellboard1error_to_string_file(messages->tsaccellboard1error, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1FSM:
            return bms_tsaccellboard1fsm_to_string_file(messages->tsaccellboard1fsm, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1VOLTAGE:
            return bms_tsaccellboard1voltage_to_string_file(messages->tsaccellboard1voltage, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1TEMPERATUREINFO:
            return bms_tsaccellboard1temperatureinfo_to_string_file(messages->tsaccellboard1temperatureinfo, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1TEMPERATURE:
            return bms_tsaccellboard1temperature_to_string_file(messages->tsaccellboard1temperature, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1VOLTAGEINFO:
            return bms_tsaccellboard1voltageinfo_to_string_file(messages->tsaccellboard1voltageinfo, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2VERSION:
            return bms_tsaccellboard2version_to_string_file(messages->tsaccellboard2version, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2VERSIONINFO:
            return bms_tsaccellboard2versioninfo_to_string_file(messages->tsaccellboard2versioninfo, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2LIBCANVERSION:
            return bms_tsaccellboard2libcanversion_to_string_file(messages->tsaccellboard2libcanversion, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2LIBCANVERSIONINFO:
            return bms_tsaccellboard2libcanversioninfo_to_string_file(messages->tsaccellboard2libcanversioninfo, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2BALANCINGTEMPERATURE:
            return bms_tsaccellboard2balancingtemperature_to_string_file(messages->tsaccellboard2balancingtemperature, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2BALANCING:
            return bms_tsaccellboard2balancing_to_string_file(messages->tsaccellboard2balancing, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2ERROR:
            return bms_tsaccellboard2error_to_string_file(messages->tsaccellboard2error, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2FSM:
            return bms_tsaccellboard2fsm_to_string_file(messages->tsaccellboard2fsm, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2VOLTAGE:
            return bms_tsaccellboard2voltage_to_string_file(messages->tsaccellboard2voltage, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2TEMPERATUREINFO:
            return bms_tsaccellboard2temperatureinfo_to_string_file(messages->tsaccellboard2temperatureinfo, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2TEMPERATURE:
            return bms_tsaccellboard2temperature_to_string_file(messages->tsaccellboard2temperature, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2VOLTAGEINFO:
            return bms_tsaccellboard2voltageinfo_to_string_file(messages->tsaccellboard2voltageinfo, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3VERSION:
            return bms_tsaccellboard3version_to_string_file(messages->tsaccellboard3version, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3VERSIONINFO:
            return bms_tsaccellboard3versioninfo_to_string_file(messages->tsaccellboard3versioninfo, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3LIBCANVERSION:
            return bms_tsaccellboard3libcanversion_to_string_file(messages->tsaccellboard3libcanversion, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3LIBCANVERSIONINFO:
            return bms_tsaccellboard3libcanversioninfo_to_string_file(messages->tsaccellboard3libcanversioninfo, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3BALANCINGTEMPERATURE:
            return bms_tsaccellboard3balancingtemperature_to_string_file(messages->tsaccellboard3balancingtemperature, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3BALANCING:
            return bms_tsaccellboard3balancing_to_string_file(messages->tsaccellboard3balancing, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3ERROR:
            return bms_tsaccellboard3error_to_string_file(messages->tsaccellboard3error, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3FSM:
            return bms_tsaccellboard3fsm_to_string_file(messages->tsaccellboard3fsm, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3VOLTAGE:
            return bms_tsaccellboard3voltage_to_string_file(messages->tsaccellboard3voltage, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3TEMPERATUREINFO:
            return bms_tsaccellboard3temperatureinfo_to_string_file(messages->tsaccellboard3temperatureinfo, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3TEMPERATURE:
            return bms_tsaccellboard3temperature_to_string_file(messages->tsaccellboard3temperature, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3VOLTAGEINFO:
            return bms_tsaccellboard3voltageinfo_to_string_file(messages->tsaccellboard3voltageinfo, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4VERSION:
            return bms_tsaccellboard4version_to_string_file(messages->tsaccellboard4version, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4VERSIONINFO:
            return bms_tsaccellboard4versioninfo_to_string_file(messages->tsaccellboard4versioninfo, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4LIBCANVERSION:
            return bms_tsaccellboard4libcanversion_to_string_file(messages->tsaccellboard4libcanversion, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4LIBCANVERSIONINFO:
            return bms_tsaccellboard4libcanversioninfo_to_string_file(messages->tsaccellboard4libcanversioninfo, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4BALANCINGTEMPERATURE:
            return bms_tsaccellboard4balancingtemperature_to_string_file(messages->tsaccellboard4balancingtemperature, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4BALANCING:
            return bms_tsaccellboard4balancing_to_string_file(messages->tsaccellboard4balancing, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4ERROR:
            return bms_tsaccellboard4error_to_string_file(messages->tsaccellboard4error, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4FSM:
            return bms_tsaccellboard4fsm_to_string_file(messages->tsaccellboard4fsm, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4VOLTAGE:
            return bms_tsaccellboard4voltage_to_string_file(messages->tsaccellboard4voltage, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4TEMPERATUREINFO:
            return bms_tsaccellboard4temperatureinfo_to_string_file(messages->tsaccellboard4temperatureinfo, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4TEMPERATURE:
            return bms_tsaccellboard4temperature_to_string_file(messages->tsaccellboard4temperature, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4VOLTAGEINFO:
            return bms_tsaccellboard4voltageinfo_to_string_file(messages->tsaccellboard4voltageinfo, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5VERSION:
            return bms_tsaccellboard5version_to_string_file(messages->tsaccellboard5version, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5VERSIONINFO:
            return bms_tsaccellboard5versioninfo_to_string_file(messages->tsaccellboard5versioninfo, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5LIBCANVERSION:
            return bms_tsaccellboard5libcanversion_to_string_file(messages->tsaccellboard5libcanversion, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5LIBCANVERSIONINFO:
            return bms_tsaccellboard5libcanversioninfo_to_string_file(messages->tsaccellboard5libcanversioninfo, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5BALANCINGTEMPERATURE:
            return bms_tsaccellboard5balancingtemperature_to_string_file(messages->tsaccellboard5balancingtemperature, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5BALANCING:
            return bms_tsaccellboard5balancing_to_string_file(messages->tsaccellboard5balancing, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5ERROR:
            return bms_tsaccellboard5error_to_string_file(messages->tsaccellboard5error, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5FSM:
            return bms_tsaccellboard5fsm_to_string_file(messages->tsaccellboard5fsm, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5VOLTAGE:
            return bms_tsaccellboard5voltage_to_string_file(messages->tsaccellboard5voltage, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5TEMPERATUREINFO:
            return bms_tsaccellboard5temperatureinfo_to_string_file(messages->tsaccellboard5temperatureinfo, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5TEMPERATURE:
            return bms_tsaccellboard5temperature_to_string_file(messages->tsaccellboard5temperature, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5VOLTAGEINFO:
            return bms_tsaccellboard5voltageinfo_to_string_file(messages->tsaccellboard5voltageinfo, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6VERSION:
            return bms_tsaccellboard6version_to_string_file(messages->tsaccellboard6version, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6VERSIONINFO:
            return bms_tsaccellboard6versioninfo_to_string_file(messages->tsaccellboard6versioninfo, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6LIBCANVERSION:
            return bms_tsaccellboard6libcanversion_to_string_file(messages->tsaccellboard6libcanversion, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6LIBCANVERSIONINFO:
            return bms_tsaccellboard6libcanversioninfo_to_string_file(messages->tsaccellboard6libcanversioninfo, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6BALANCINGTEMPERATURE:
            return bms_tsaccellboard6balancingtemperature_to_string_file(messages->tsaccellboard6balancingtemperature, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6BALANCING:
            return bms_tsaccellboard6balancing_to_string_file(messages->tsaccellboard6balancing, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6ERROR:
            return bms_tsaccellboard6error_to_string_file(messages->tsaccellboard6error, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6FSM:
            return bms_tsaccellboard6fsm_to_string_file(messages->tsaccellboard6fsm, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6VOLTAGE:
            return bms_tsaccellboard6voltage_to_string_file(messages->tsaccellboard6voltage, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6TEMPERATUREINFO:
            return bms_tsaccellboard6temperatureinfo_to_string_file(messages->tsaccellboard6temperatureinfo, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6TEMPERATURE:
            return bms_tsaccellboard6temperature_to_string_file(messages->tsaccellboard6temperature, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6VOLTAGEINFO:
            return bms_tsaccellboard6voltageinfo_to_string_file(messages->tsaccellboard6voltageinfo, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGECOMMAND:
            return bms_ivtmessagecommand_to_string_file(messages->ivtmessagecommand, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGEDEBUG:
            return bms_ivtmessagedebug_to_string_file(messages->ivtmessagedebug, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESPONSE:
            return bms_ivtmessageresponse_to_string_file(messages->ivtmessageresponse, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTI:
            return bms_ivtmessageresulti_to_string_file(messages->ivtmessageresulti, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTU1:
            return bms_ivtmessageresultu1_to_string_file(messages->ivtmessageresultu1, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTU2:
            return bms_ivtmessageresultu2_to_string_file(messages->ivtmessageresultu2, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTU3:
            return bms_ivtmessageresultu3_to_string_file(messages->ivtmessageresultu3, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTT:
            return bms_ivtmessageresultt_to_string_file(messages->ivtmessageresultt, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTW:
            return bms_ivtmessageresultw_to_string_file(messages->ivtmessageresultw, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTAS:
            return bms_ivtmessageresultas_to_string_file(messages->ivtmessageresultas, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTWH:
            return bms_ivtmessageresultwh_to_string_file(messages->ivtmessageresultwh, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDBALANCINGSET:
            return bms_tsacmainboardbalancingset_to_string_file(messages->tsacmainboardbalancingset, buffer);
        default:
            break;
    }
    return -1;
}

int bms_fields_file_from_id(enum CanBmsMessageFrameId message_id, FILE *buffer) {
    switch (message_id) {
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1VERSION:
            return bms_tsaccellboard1version_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1VERSIONINFO:
            return bms_tsaccellboard1versioninfo_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1LIBCANVERSION:
            return bms_tsaccellboard1libcanversion_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1LIBCANVERSIONINFO:
            return bms_tsaccellboard1libcanversioninfo_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1BALANCINGTEMPERATURE:
            return bms_tsaccellboard1balancingtemperature_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1BALANCING:
            return bms_tsaccellboard1balancing_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1ERROR:
            return bms_tsaccellboard1error_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1FSM:
            return bms_tsaccellboard1fsm_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1VOLTAGE:
            return bms_tsaccellboard1voltage_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1TEMPERATUREINFO:
            return bms_tsaccellboard1temperatureinfo_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1TEMPERATURE:
            return bms_tsaccellboard1temperature_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1VOLTAGEINFO:
            return bms_tsaccellboard1voltageinfo_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2VERSION:
            return bms_tsaccellboard2version_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2VERSIONINFO:
            return bms_tsaccellboard2versioninfo_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2LIBCANVERSION:
            return bms_tsaccellboard2libcanversion_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2LIBCANVERSIONINFO:
            return bms_tsaccellboard2libcanversioninfo_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2BALANCINGTEMPERATURE:
            return bms_tsaccellboard2balancingtemperature_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2BALANCING:
            return bms_tsaccellboard2balancing_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2ERROR:
            return bms_tsaccellboard2error_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2FSM:
            return bms_tsaccellboard2fsm_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2VOLTAGE:
            return bms_tsaccellboard2voltage_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2TEMPERATUREINFO:
            return bms_tsaccellboard2temperatureinfo_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2TEMPERATURE:
            return bms_tsaccellboard2temperature_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2VOLTAGEINFO:
            return bms_tsaccellboard2voltageinfo_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3VERSION:
            return bms_tsaccellboard3version_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3VERSIONINFO:
            return bms_tsaccellboard3versioninfo_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3LIBCANVERSION:
            return bms_tsaccellboard3libcanversion_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3LIBCANVERSIONINFO:
            return bms_tsaccellboard3libcanversioninfo_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3BALANCINGTEMPERATURE:
            return bms_tsaccellboard3balancingtemperature_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3BALANCING:
            return bms_tsaccellboard3balancing_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3ERROR:
            return bms_tsaccellboard3error_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3FSM:
            return bms_tsaccellboard3fsm_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3VOLTAGE:
            return bms_tsaccellboard3voltage_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3TEMPERATUREINFO:
            return bms_tsaccellboard3temperatureinfo_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3TEMPERATURE:
            return bms_tsaccellboard3temperature_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3VOLTAGEINFO:
            return bms_tsaccellboard3voltageinfo_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4VERSION:
            return bms_tsaccellboard4version_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4VERSIONINFO:
            return bms_tsaccellboard4versioninfo_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4LIBCANVERSION:
            return bms_tsaccellboard4libcanversion_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4LIBCANVERSIONINFO:
            return bms_tsaccellboard4libcanversioninfo_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4BALANCINGTEMPERATURE:
            return bms_tsaccellboard4balancingtemperature_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4BALANCING:
            return bms_tsaccellboard4balancing_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4ERROR:
            return bms_tsaccellboard4error_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4FSM:
            return bms_tsaccellboard4fsm_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4VOLTAGE:
            return bms_tsaccellboard4voltage_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4TEMPERATUREINFO:
            return bms_tsaccellboard4temperatureinfo_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4TEMPERATURE:
            return bms_tsaccellboard4temperature_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4VOLTAGEINFO:
            return bms_tsaccellboard4voltageinfo_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5VERSION:
            return bms_tsaccellboard5version_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5VERSIONINFO:
            return bms_tsaccellboard5versioninfo_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5LIBCANVERSION:
            return bms_tsaccellboard5libcanversion_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5LIBCANVERSIONINFO:
            return bms_tsaccellboard5libcanversioninfo_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5BALANCINGTEMPERATURE:
            return bms_tsaccellboard5balancingtemperature_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5BALANCING:
            return bms_tsaccellboard5balancing_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5ERROR:
            return bms_tsaccellboard5error_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5FSM:
            return bms_tsaccellboard5fsm_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5VOLTAGE:
            return bms_tsaccellboard5voltage_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5TEMPERATUREINFO:
            return bms_tsaccellboard5temperatureinfo_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5TEMPERATURE:
            return bms_tsaccellboard5temperature_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5VOLTAGEINFO:
            return bms_tsaccellboard5voltageinfo_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6VERSION:
            return bms_tsaccellboard6version_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6VERSIONINFO:
            return bms_tsaccellboard6versioninfo_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6LIBCANVERSION:
            return bms_tsaccellboard6libcanversion_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6LIBCANVERSIONINFO:
            return bms_tsaccellboard6libcanversioninfo_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6BALANCINGTEMPERATURE:
            return bms_tsaccellboard6balancingtemperature_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6BALANCING:
            return bms_tsaccellboard6balancing_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6ERROR:
            return bms_tsaccellboard6error_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6FSM:
            return bms_tsaccellboard6fsm_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6VOLTAGE:
            return bms_tsaccellboard6voltage_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6TEMPERATUREINFO:
            return bms_tsaccellboard6temperatureinfo_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6TEMPERATURE:
            return bms_tsaccellboard6temperature_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6VOLTAGEINFO:
            return bms_tsaccellboard6voltageinfo_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGECOMMAND:
            return bms_ivtmessagecommand_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGEDEBUG:
            return bms_ivtmessagedebug_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESPONSE:
            return bms_ivtmessageresponse_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTI:
            return bms_ivtmessageresulti_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTU1:
            return bms_ivtmessageresultu1_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTU2:
            return bms_ivtmessageresultu2_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTU3:
            return bms_ivtmessageresultu3_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTT:
            return bms_ivtmessageresultt_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTW:
            return bms_ivtmessageresultw_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTAS:
            return bms_ivtmessageresultas_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTWH:
            return bms_ivtmessageresultwh_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDBALANCINGSET:
            return bms_tsacmainboardbalancingset_fields_file(buffer);
        default:
            break;
    }
    return -1;
}

int bms_fields_from_id(enum CanBmsMessageFrameId message_id, char *buffer) {
    switch (message_id) {
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1VERSION:
            return bms_tsaccellboard1version_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1VERSIONINFO:
            return bms_tsaccellboard1versioninfo_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1LIBCANVERSION:
            return bms_tsaccellboard1libcanversion_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1LIBCANVERSIONINFO:
            return bms_tsaccellboard1libcanversioninfo_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1BALANCINGTEMPERATURE:
            return bms_tsaccellboard1balancingtemperature_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1BALANCING:
            return bms_tsaccellboard1balancing_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1ERROR:
            return bms_tsaccellboard1error_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1FSM:
            return bms_tsaccellboard1fsm_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1VOLTAGE:
            return bms_tsaccellboard1voltage_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1TEMPERATUREINFO:
            return bms_tsaccellboard1temperatureinfo_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1TEMPERATURE:
            return bms_tsaccellboard1temperature_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1VOLTAGEINFO:
            return bms_tsaccellboard1voltageinfo_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2VERSION:
            return bms_tsaccellboard2version_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2VERSIONINFO:
            return bms_tsaccellboard2versioninfo_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2LIBCANVERSION:
            return bms_tsaccellboard2libcanversion_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2LIBCANVERSIONINFO:
            return bms_tsaccellboard2libcanversioninfo_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2BALANCINGTEMPERATURE:
            return bms_tsaccellboard2balancingtemperature_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2BALANCING:
            return bms_tsaccellboard2balancing_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2ERROR:
            return bms_tsaccellboard2error_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2FSM:
            return bms_tsaccellboard2fsm_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2VOLTAGE:
            return bms_tsaccellboard2voltage_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2TEMPERATUREINFO:
            return bms_tsaccellboard2temperatureinfo_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2TEMPERATURE:
            return bms_tsaccellboard2temperature_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2VOLTAGEINFO:
            return bms_tsaccellboard2voltageinfo_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3VERSION:
            return bms_tsaccellboard3version_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3VERSIONINFO:
            return bms_tsaccellboard3versioninfo_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3LIBCANVERSION:
            return bms_tsaccellboard3libcanversion_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3LIBCANVERSIONINFO:
            return bms_tsaccellboard3libcanversioninfo_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3BALANCINGTEMPERATURE:
            return bms_tsaccellboard3balancingtemperature_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3BALANCING:
            return bms_tsaccellboard3balancing_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3ERROR:
            return bms_tsaccellboard3error_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3FSM:
            return bms_tsaccellboard3fsm_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3VOLTAGE:
            return bms_tsaccellboard3voltage_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3TEMPERATUREINFO:
            return bms_tsaccellboard3temperatureinfo_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3TEMPERATURE:
            return bms_tsaccellboard3temperature_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3VOLTAGEINFO:
            return bms_tsaccellboard3voltageinfo_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4VERSION:
            return bms_tsaccellboard4version_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4VERSIONINFO:
            return bms_tsaccellboard4versioninfo_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4LIBCANVERSION:
            return bms_tsaccellboard4libcanversion_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4LIBCANVERSIONINFO:
            return bms_tsaccellboard4libcanversioninfo_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4BALANCINGTEMPERATURE:
            return bms_tsaccellboard4balancingtemperature_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4BALANCING:
            return bms_tsaccellboard4balancing_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4ERROR:
            return bms_tsaccellboard4error_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4FSM:
            return bms_tsaccellboard4fsm_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4VOLTAGE:
            return bms_tsaccellboard4voltage_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4TEMPERATUREINFO:
            return bms_tsaccellboard4temperatureinfo_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4TEMPERATURE:
            return bms_tsaccellboard4temperature_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4VOLTAGEINFO:
            return bms_tsaccellboard4voltageinfo_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5VERSION:
            return bms_tsaccellboard5version_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5VERSIONINFO:
            return bms_tsaccellboard5versioninfo_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5LIBCANVERSION:
            return bms_tsaccellboard5libcanversion_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5LIBCANVERSIONINFO:
            return bms_tsaccellboard5libcanversioninfo_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5BALANCINGTEMPERATURE:
            return bms_tsaccellboard5balancingtemperature_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5BALANCING:
            return bms_tsaccellboard5balancing_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5ERROR:
            return bms_tsaccellboard5error_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5FSM:
            return bms_tsaccellboard5fsm_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5VOLTAGE:
            return bms_tsaccellboard5voltage_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5TEMPERATUREINFO:
            return bms_tsaccellboard5temperatureinfo_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5TEMPERATURE:
            return bms_tsaccellboard5temperature_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5VOLTAGEINFO:
            return bms_tsaccellboard5voltageinfo_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6VERSION:
            return bms_tsaccellboard6version_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6VERSIONINFO:
            return bms_tsaccellboard6versioninfo_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6LIBCANVERSION:
            return bms_tsaccellboard6libcanversion_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6LIBCANVERSIONINFO:
            return bms_tsaccellboard6libcanversioninfo_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6BALANCINGTEMPERATURE:
            return bms_tsaccellboard6balancingtemperature_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6BALANCING:
            return bms_tsaccellboard6balancing_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6ERROR:
            return bms_tsaccellboard6error_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6FSM:
            return bms_tsaccellboard6fsm_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6VOLTAGE:
            return bms_tsaccellboard6voltage_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6TEMPERATUREINFO:
            return bms_tsaccellboard6temperatureinfo_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6TEMPERATURE:
            return bms_tsaccellboard6temperature_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6VOLTAGEINFO:
            return bms_tsaccellboard6voltageinfo_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGECOMMAND:
            return bms_ivtmessagecommand_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGEDEBUG:
            return bms_ivtmessagedebug_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESPONSE:
            return bms_ivtmessageresponse_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTI:
            return bms_ivtmessageresulti_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTU1:
            return bms_ivtmessageresultu1_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTU2:
            return bms_ivtmessageresultu2_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTU3:
            return bms_ivtmessageresultu3_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTT:
            return bms_ivtmessageresultt_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTW:
            return bms_ivtmessageresultw_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTAS:
            return bms_ivtmessageresultas_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTWH:
            return bms_ivtmessageresultwh_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDBALANCINGSET:
            return bms_tsacmainboardbalancingset_fields(buffer);
        default:
            break;
    }
    return -1;
}

int bms_message_name_from_id(enum CanBmsMessageFrameId message_id, char *buffer) {
    switch (message_id) {
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1VERSION:
            return sprintf(buffer, "%s", "tsaccellboard1version");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1VERSIONINFO:
            return sprintf(buffer, "%s", "tsaccellboard1versioninfo");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1LIBCANVERSION:
            return sprintf(buffer, "%s", "tsaccellboard1libcanversion");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1LIBCANVERSIONINFO:
            return sprintf(buffer, "%s", "tsaccellboard1libcanversioninfo");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1BALANCINGTEMPERATURE:
            return sprintf(buffer, "%s", "tsaccellboard1balancingtemperature");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1BALANCING:
            return sprintf(buffer, "%s", "tsaccellboard1balancing");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1ERROR:
            return sprintf(buffer, "%s", "tsaccellboard1error");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1FSM:
            return sprintf(buffer, "%s", "tsaccellboard1fsm");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1VOLTAGE:
            return sprintf(buffer, "%s", "tsaccellboard1voltage");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1TEMPERATUREINFO:
            return sprintf(buffer, "%s", "tsaccellboard1temperatureinfo");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1TEMPERATURE:
            return sprintf(buffer, "%s", "tsaccellboard1temperature");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1VOLTAGEINFO:
            return sprintf(buffer, "%s", "tsaccellboard1voltageinfo");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2VERSION:
            return sprintf(buffer, "%s", "tsaccellboard2version");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2VERSIONINFO:
            return sprintf(buffer, "%s", "tsaccellboard2versioninfo");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2LIBCANVERSION:
            return sprintf(buffer, "%s", "tsaccellboard2libcanversion");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2LIBCANVERSIONINFO:
            return sprintf(buffer, "%s", "tsaccellboard2libcanversioninfo");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2BALANCINGTEMPERATURE:
            return sprintf(buffer, "%s", "tsaccellboard2balancingtemperature");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2BALANCING:
            return sprintf(buffer, "%s", "tsaccellboard2balancing");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2ERROR:
            return sprintf(buffer, "%s", "tsaccellboard2error");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2FSM:
            return sprintf(buffer, "%s", "tsaccellboard2fsm");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2VOLTAGE:
            return sprintf(buffer, "%s", "tsaccellboard2voltage");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2TEMPERATUREINFO:
            return sprintf(buffer, "%s", "tsaccellboard2temperatureinfo");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2TEMPERATURE:
            return sprintf(buffer, "%s", "tsaccellboard2temperature");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2VOLTAGEINFO:
            return sprintf(buffer, "%s", "tsaccellboard2voltageinfo");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3VERSION:
            return sprintf(buffer, "%s", "tsaccellboard3version");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3VERSIONINFO:
            return sprintf(buffer, "%s", "tsaccellboard3versioninfo");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3LIBCANVERSION:
            return sprintf(buffer, "%s", "tsaccellboard3libcanversion");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3LIBCANVERSIONINFO:
            return sprintf(buffer, "%s", "tsaccellboard3libcanversioninfo");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3BALANCINGTEMPERATURE:
            return sprintf(buffer, "%s", "tsaccellboard3balancingtemperature");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3BALANCING:
            return sprintf(buffer, "%s", "tsaccellboard3balancing");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3ERROR:
            return sprintf(buffer, "%s", "tsaccellboard3error");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3FSM:
            return sprintf(buffer, "%s", "tsaccellboard3fsm");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3VOLTAGE:
            return sprintf(buffer, "%s", "tsaccellboard3voltage");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3TEMPERATUREINFO:
            return sprintf(buffer, "%s", "tsaccellboard3temperatureinfo");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3TEMPERATURE:
            return sprintf(buffer, "%s", "tsaccellboard3temperature");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3VOLTAGEINFO:
            return sprintf(buffer, "%s", "tsaccellboard3voltageinfo");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4VERSION:
            return sprintf(buffer, "%s", "tsaccellboard4version");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4VERSIONINFO:
            return sprintf(buffer, "%s", "tsaccellboard4versioninfo");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4LIBCANVERSION:
            return sprintf(buffer, "%s", "tsaccellboard4libcanversion");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4LIBCANVERSIONINFO:
            return sprintf(buffer, "%s", "tsaccellboard4libcanversioninfo");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4BALANCINGTEMPERATURE:
            return sprintf(buffer, "%s", "tsaccellboard4balancingtemperature");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4BALANCING:
            return sprintf(buffer, "%s", "tsaccellboard4balancing");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4ERROR:
            return sprintf(buffer, "%s", "tsaccellboard4error");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4FSM:
            return sprintf(buffer, "%s", "tsaccellboard4fsm");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4VOLTAGE:
            return sprintf(buffer, "%s", "tsaccellboard4voltage");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4TEMPERATUREINFO:
            return sprintf(buffer, "%s", "tsaccellboard4temperatureinfo");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4TEMPERATURE:
            return sprintf(buffer, "%s", "tsaccellboard4temperature");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4VOLTAGEINFO:
            return sprintf(buffer, "%s", "tsaccellboard4voltageinfo");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5VERSION:
            return sprintf(buffer, "%s", "tsaccellboard5version");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5VERSIONINFO:
            return sprintf(buffer, "%s", "tsaccellboard5versioninfo");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5LIBCANVERSION:
            return sprintf(buffer, "%s", "tsaccellboard5libcanversion");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5LIBCANVERSIONINFO:
            return sprintf(buffer, "%s", "tsaccellboard5libcanversioninfo");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5BALANCINGTEMPERATURE:
            return sprintf(buffer, "%s", "tsaccellboard5balancingtemperature");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5BALANCING:
            return sprintf(buffer, "%s", "tsaccellboard5balancing");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5ERROR:
            return sprintf(buffer, "%s", "tsaccellboard5error");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5FSM:
            return sprintf(buffer, "%s", "tsaccellboard5fsm");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5VOLTAGE:
            return sprintf(buffer, "%s", "tsaccellboard5voltage");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5TEMPERATUREINFO:
            return sprintf(buffer, "%s", "tsaccellboard5temperatureinfo");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5TEMPERATURE:
            return sprintf(buffer, "%s", "tsaccellboard5temperature");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5VOLTAGEINFO:
            return sprintf(buffer, "%s", "tsaccellboard5voltageinfo");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6VERSION:
            return sprintf(buffer, "%s", "tsaccellboard6version");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6VERSIONINFO:
            return sprintf(buffer, "%s", "tsaccellboard6versioninfo");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6LIBCANVERSION:
            return sprintf(buffer, "%s", "tsaccellboard6libcanversion");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6LIBCANVERSIONINFO:
            return sprintf(buffer, "%s", "tsaccellboard6libcanversioninfo");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6BALANCINGTEMPERATURE:
            return sprintf(buffer, "%s", "tsaccellboard6balancingtemperature");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6BALANCING:
            return sprintf(buffer, "%s", "tsaccellboard6balancing");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6ERROR:
            return sprintf(buffer, "%s", "tsaccellboard6error");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6FSM:
            return sprintf(buffer, "%s", "tsaccellboard6fsm");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6VOLTAGE:
            return sprintf(buffer, "%s", "tsaccellboard6voltage");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6TEMPERATUREINFO:
            return sprintf(buffer, "%s", "tsaccellboard6temperatureinfo");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6TEMPERATURE:
            return sprintf(buffer, "%s", "tsaccellboard6temperature");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6VOLTAGEINFO:
            return sprintf(buffer, "%s", "tsaccellboard6voltageinfo");
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGECOMMAND:
            return sprintf(buffer, "%s", "ivtmessagecommand");
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGEDEBUG:
            return sprintf(buffer, "%s", "ivtmessagedebug");
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESPONSE:
            return sprintf(buffer, "%s", "ivtmessageresponse");
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTI:
            return sprintf(buffer, "%s", "ivtmessageresulti");
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTU1:
            return sprintf(buffer, "%s", "ivtmessageresultu1");
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTU2:
            return sprintf(buffer, "%s", "ivtmessageresultu2");
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTU3:
            return sprintf(buffer, "%s", "ivtmessageresultu3");
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTT:
            return sprintf(buffer, "%s", "ivtmessageresultt");
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTW:
            return sprintf(buffer, "%s", "ivtmessageresultw");
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTAS:
            return sprintf(buffer, "%s", "ivtmessageresultas");
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTWH:
            return sprintf(buffer, "%s", "ivtmessageresultwh");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1FLASHINGTX:
            return sprintf(buffer, "%s", "tsaccellboard1flashingtx");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1FLASHINGRX:
            return sprintf(buffer, "%s", "tsaccellboard1flashingrx");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2FLASHINGTX:
            return sprintf(buffer, "%s", "tsaccellboard2flashingtx");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2FLASHINGRX:
            return sprintf(buffer, "%s", "tsaccellboard2flashingrx");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3FLASHINGTX:
            return sprintf(buffer, "%s", "tsaccellboard3flashingtx");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3FLASHINGRX:
            return sprintf(buffer, "%s", "tsaccellboard3flashingrx");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4FLASHINGTX:
            return sprintf(buffer, "%s", "tsaccellboard4flashingtx");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4FLASHINGRX:
            return sprintf(buffer, "%s", "tsaccellboard4flashingrx");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5FLASHINGTX:
            return sprintf(buffer, "%s", "tsaccellboard5flashingtx");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5FLASHINGRX:
            return sprintf(buffer, "%s", "tsaccellboard5flashingrx");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6FLASHINGTX:
            return sprintf(buffer, "%s", "tsaccellboard6flashingtx");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6FLASHINGRX:
            return sprintf(buffer, "%s", "tsaccellboard6flashingrx");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDBALANCINGSET:
            return sprintf(buffer, "%s", "tsacmainboardbalancingset");
        default:
            break;
    }
    return 0;
}