#include "primary/primary-utils.hpp"

int primary_fields_string_from_id(enum CanPrimaryMessageFrameId id, char **v, size_t fields_size, size_t string_size) {
    switch (id) {

        case CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRY_VERSION:
            if (fields_size < 2)
                return 1;

            snprintf(v[0], string_size, TELEMETRY_VERSION_BUILDTIME_S);
            snprintf(v[1], string_size, TELEMETRY_VERSION_CANLIBBUILDTIME_S);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRY_STATUS:
            if (fields_size < 1)
                return 1;

            snprintf(v[0], string_size, TELEMETRY_STATUS_NAME);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECU_VERSION:
            if (fields_size < 2)
                return 1;

            snprintf(v[0], string_size, ECU_VERSION_BUILDTIME_S);
            snprintf(v[1], string_size, ECU_VERSION_CANLIBBUILDTIME_S);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECU_STATUS:
            if (fields_size < 1)
                return 1;

            snprintf(v[0], string_size, ECU_STATUS_NAME);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECU_SET_HV_BMS_STATUS:
            if (fields_size < 1)
                return 1;

            snprintf(v[0], string_size, ECU_SET_HV_BMS_STATUS_TARGETSTATUS);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALS_VERSION:
            if (fields_size < 2)
                return 1;

            snprintf(v[0], string_size, PEDALS_VERSION_BUILDTIME_S);
            snprintf(v[1], string_size, PEDALS_VERSION_CANLIBBUILDTIME_S);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALS_STATUS:
            if (fields_size < 1)
                return 1;

            snprintf(v[0], string_size, PEDALS_STATUS_NAME);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALS_APPS:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, PEDALS_APPS_TRAVELFIRST_PCT);
            snprintf(v[1], string_size, PEDALS_APPS_TRAVELSECOND_PCT);
            snprintf(v[2], string_size, PEDALS_APPS_TRAVELTHIRD_PCT);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALS_THROTTLE:
            if (fields_size < 2)
                return 1;

            snprintf(v[0], string_size, PEDALS_THROTTLE_TRAVEL_PCT);
            snprintf(v[1], string_size, PEDALS_THROTTLE_STATUS);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALS_BRAKE:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, PEDALS_BRAKE_TRAVEL_PCT);
            snprintf(v[1], string_size, PEDALS_BRAKE_PRESSUREFRONT_BAR);
            snprintf(v[2], string_size, PEDALS_BRAKE_PRESSUREREAR_BAR);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_STATUS:
            if (fields_size < 1)
                return 1;

            snprintf(v[0], string_size, HV_BMS_STATUS_NAME);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_VERSION:
            if (fields_size < 2)
                return 1;

            snprintf(v[0], string_size, HV_BMS_VERSION_BUILDTIME_S);
            snprintf(v[1], string_size, HV_BMS_VERSION_CANLIBBUILDTIME_S);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_VERSION:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, HV_BMS_CELLBOARD_VERSION_ID);
            snprintf(v[1], string_size, HV_BMS_CELLBOARD_VERSION_BUILDTIME_S);
            snprintf(v[2], string_size, HV_BMS_CELLBOARD_VERSION_CANLIBBUILDTIME_S);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_FLASH:
            if (fields_size < 2)
                return 1;

            snprintf(v[0], string_size, HV_BMS_FLASH_FORWARD_BOOL);
            snprintf(v[1], string_size, HV_BMS_FLASH_CELLBOARDID);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_BALANCING_STATUS:
            if (fields_size < 29)
                return 1;

            snprintf(v[0], string_size, HV_BMS_BALANCING_STATUS_CELLBOARDID);
            snprintf(v[1], string_size, HV_BMS_BALANCING_STATUS_BALANCING_BOOL);
            snprintf(v[2], string_size, HV_BMS_BALANCING_STATUS_ERRORCANCOMM);
            snprintf(v[3], string_size, HV_BMS_BALANCING_STATUS_ERRORLTCCOMM);
            snprintf(v[4], string_size, HV_BMS_BALANCING_STATUS_ERROROPENWIRE);
            snprintf(v[5], string_size, HV_BMS_BALANCING_STATUS_ERRORTEMPCOMM0);
            snprintf(v[6], string_size, HV_BMS_BALANCING_STATUS_ERRORTEMPCOMM1);
            snprintf(v[7], string_size, HV_BMS_BALANCING_STATUS_ERRORTEMPCOMM2);
            snprintf(v[8], string_size, HV_BMS_BALANCING_STATUS_ERRORTEMPCOMM3);
            snprintf(v[9], string_size, HV_BMS_BALANCING_STATUS_ERRORTEMPCOMM4);
            snprintf(v[10], string_size, HV_BMS_BALANCING_STATUS_ERRORTEMPCOMM5);
            snprintf(v[11], string_size, HV_BMS_BALANCING_STATUS_BALANCINGCELL0);
            snprintf(v[12], string_size, HV_BMS_BALANCING_STATUS_BALANCINGCELL1);
            snprintf(v[13], string_size, HV_BMS_BALANCING_STATUS_BALANCINGCELL2);
            snprintf(v[14], string_size, HV_BMS_BALANCING_STATUS_BALANCINGCELL3);
            snprintf(v[15], string_size, HV_BMS_BALANCING_STATUS_BALANCINGCELL4);
            snprintf(v[16], string_size, HV_BMS_BALANCING_STATUS_BALANCINGCELL5);
            snprintf(v[17], string_size, HV_BMS_BALANCING_STATUS_BALANCINGCELL6);
            snprintf(v[18], string_size, HV_BMS_BALANCING_STATUS_BALANCINGCELL7);
            snprintf(v[19], string_size, HV_BMS_BALANCING_STATUS_BALANCINGCELL8);
            snprintf(v[20], string_size, HV_BMS_BALANCING_STATUS_BALANCINGCELL9);
            snprintf(v[21], string_size, HV_BMS_BALANCING_STATUS_BALANCINGCELL10);
            snprintf(v[22], string_size, HV_BMS_BALANCING_STATUS_BALANCINGCELL11);
            snprintf(v[23], string_size, HV_BMS_BALANCING_STATUS_BALANCINGCELL12);
            snprintf(v[24], string_size, HV_BMS_BALANCING_STATUS_BALANCINGCELL13);
            snprintf(v[25], string_size, HV_BMS_BALANCING_STATUS_BALANCINGCELL14);
            snprintf(v[26], string_size, HV_BMS_BALANCING_STATUS_BALANCINGCELL15);
            snprintf(v[27], string_size, HV_BMS_BALANCING_STATUS_BALANCINGCELL16);
            snprintf(v[28], string_size, HV_BMS_BALANCING_STATUS_BALANCINGCELL17);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_TS_VOLTAGE:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, HV_BMS_TS_VOLTAGE_PACK_V);
            snprintf(v[1], string_size, HV_BMS_TS_VOLTAGE_CELLSUM_V);
            snprintf(v[2], string_size, HV_BMS_TS_VOLTAGE_BUS_V);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_VOLTAGES:
            if (fields_size < 5)
                return 1;

            snprintf(v[0], string_size, HV_BMS_CELLBOARD_VOLTAGES_CELLBOARDID);
            snprintf(v[1], string_size, HV_BMS_CELLBOARD_VOLTAGES_STARTINDEX);
            snprintf(v[2], string_size, HV_BMS_CELLBOARD_VOLTAGES_FIRST_V);
            snprintf(v[3], string_size, HV_BMS_CELLBOARD_VOLTAGES_SECOND_V);
            snprintf(v[4], string_size, HV_BMS_CELLBOARD_VOLTAGES_THIRD_V);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_VOLTAGES_INFO:
            if (fields_size < 4)
                return 1;

            snprintf(v[0], string_size, HV_BMS_CELLBOARD_VOLTAGES_INFO_MAX_V);
            snprintf(v[1], string_size, HV_BMS_CELLBOARD_VOLTAGES_INFO_MIN_V);
            snprintf(v[2], string_size, HV_BMS_CELLBOARD_VOLTAGES_INFO_DELTA_V);
            snprintf(v[3], string_size, HV_BMS_CELLBOARD_VOLTAGES_INFO_AVERAGE_V);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_TEMPERATURES:
            if (fields_size < 6)
                return 1;

            snprintf(v[0], string_size, HV_BMS_CELLBOARD_TEMPERATURES_CELLBOARDID);
            snprintf(v[1], string_size, HV_BMS_CELLBOARD_TEMPERATURES_STARTINDEX);
            snprintf(v[2], string_size, HV_BMS_CELLBOARD_TEMPERATURES_FIRST_C);
            snprintf(v[3], string_size, HV_BMS_CELLBOARD_TEMPERATURES_SECOND_C);
            snprintf(v[4], string_size, HV_BMS_CELLBOARD_TEMPERATURES_THIRD_C);
            snprintf(v[5], string_size, HV_BMS_CELLBOARD_TEMPERATURES_FOURTH_C);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_TEMPERATURES_INFO:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, HV_BMS_CELLBOARD_TEMPERATURES_INFO_MAX_C);
            snprintf(v[1], string_size, HV_BMS_CELLBOARD_TEMPERATURES_INFO_MIN_C);
            snprintf(v[2], string_size, HV_BMS_CELLBOARD_TEMPERATURES_INFO_AVERAGE_C);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CURRENT:
            if (fields_size < 1)
                return 1;

            snprintf(v[0], string_size, HV_BMS_CURRENT_CURRENT_A);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_POWER:
            if (fields_size < 1)
                return 1;

            snprintf(v[0], string_size, HV_BMS_POWER_POWER_KW);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_IMD:
            if (fields_size < 6)
                return 1;

            snprintf(v[0], string_size, HV_BMS_IMD_STATUS);
            snprintf(v[1], string_size, HV_BMS_IMD_FREQUENCY_HZ);
            snprintf(v[2], string_size, HV_BMS_IMD_DUTYCYCLE_PCT);
            snprintf(v[3], string_size, HV_BMS_IMD_DETAILS);
            snprintf(v[4], string_size, HV_BMS_IMD_FAULT_BOOL);
            snprintf(v[5], string_size, HV_BMS_IMD_PERIOD_MS);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_FEEDBACK_STATUS:
            if (fields_size < 20)
                return 1;

            snprintf(v[0], string_size, HV_BMS_FEEDBACK_STATUS_IMPLAUSIBILITY);
            snprintf(v[1], string_size, HV_BMS_FEEDBACK_STATUS_IMDCOCKPIT);
            snprintf(v[2], string_size, HV_BMS_FEEDBACK_STATUS_TSALGREENFAULTLATCHED);
            snprintf(v[3], string_size, HV_BMS_FEEDBACK_STATUS_BMSCOCKPIT);
            snprintf(v[4], string_size, HV_BMS_FEEDBACK_STATUS_EXTLATCHED);
            snprintf(v[5], string_size, HV_BMS_FEEDBACK_STATUS_TSALGREEN);
            snprintf(v[6], string_size, HV_BMS_FEEDBACK_STATUS_TSOVER60V);
            snprintf(v[7], string_size, HV_BMS_FEEDBACK_STATUS_AIRNSTATUS);
            snprintf(v[8], string_size, HV_BMS_FEEDBACK_STATUS_AIRPSTATUS);
            snprintf(v[9], string_size, HV_BMS_FEEDBACK_STATUS_AIRPGATE);
            snprintf(v[10], string_size, HV_BMS_FEEDBACK_STATUS_AIRNGATE);
            snprintf(v[11], string_size, HV_BMS_FEEDBACK_STATUS_PRECHARGESTATUS);
            snprintf(v[12], string_size, HV_BMS_FEEDBACK_STATUS_TSPOVER60V);
            snprintf(v[13], string_size, HV_BMS_FEEDBACK_STATUS_IMDFAULT);
            snprintf(v[14], string_size, HV_BMS_FEEDBACK_STATUS_CHECKMUX);
            snprintf(v[15], string_size, HV_BMS_FEEDBACK_STATUS_SDEND);
            snprintf(v[16], string_size, HV_BMS_FEEDBACK_STATUS_SDOUT);
            snprintf(v[17], string_size, HV_BMS_FEEDBACK_STATUS_SDIN);
            snprintf(v[18], string_size, HV_BMS_FEEDBACK_STATUS_SDBMS);
            snprintf(v[19], string_size, HV_BMS_FEEDBACK_STATUS_SDIMD);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_FEEDBACK_TS_VOLTAGE:
            if (fields_size < 7)
                return 1;

            snprintf(v[0], string_size, HV_BMS_FEEDBACK_TS_VOLTAGE_AIRNSTATUS_V);
            snprintf(v[1], string_size, HV_BMS_FEEDBACK_TS_VOLTAGE_AIRNGATE_V);
            snprintf(v[2], string_size, HV_BMS_FEEDBACK_TS_VOLTAGE_PRECHARGESTATUS_V);
            snprintf(v[3], string_size, HV_BMS_FEEDBACK_TS_VOLTAGE_AIRPSTATUS_V);
            snprintf(v[4], string_size, HV_BMS_FEEDBACK_TS_VOLTAGE_AIRPGATE_V);
            snprintf(v[5], string_size, HV_BMS_FEEDBACK_TS_VOLTAGE_TSOVER60V_V);
            snprintf(v[6], string_size, HV_BMS_FEEDBACK_TS_VOLTAGE_TSPOVER60V_V);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_FEEDBACK_SD_VOLTAGE:
            if (fields_size < 5)
                return 1;

            snprintf(v[0], string_size, HV_BMS_FEEDBACK_SD_VOLTAGE_SDEND_V);
            snprintf(v[1], string_size, HV_BMS_FEEDBACK_SD_VOLTAGE_SDOUT_V);
            snprintf(v[2], string_size, HV_BMS_FEEDBACK_SD_VOLTAGE_SDIN_V);
            snprintf(v[3], string_size, HV_BMS_FEEDBACK_SD_VOLTAGE_SDBMS_V);
            snprintf(v[4], string_size, HV_BMS_FEEDBACK_SD_VOLTAGE_SDIMD_V);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_FEEDBACK_MISC_VOLTAGE:
            if (fields_size < 8)
                return 1;

            snprintf(v[0], string_size, HV_BMS_FEEDBACK_MISC_VOLTAGE_IMPLAUSIBILITY_V);
            snprintf(v[1], string_size, HV_BMS_FEEDBACK_MISC_VOLTAGE_IMDCOCKPIT_V);
            snprintf(v[2], string_size, HV_BMS_FEEDBACK_MISC_VOLTAGE_TSALGREENFAULTLATCHED_V);
            snprintf(v[3], string_size, HV_BMS_FEEDBACK_MISC_VOLTAGE_BMSCOCKPIT_V);
            snprintf(v[4], string_size, HV_BMS_FEEDBACK_MISC_VOLTAGE_EXTLATCHED_V);
            snprintf(v[5], string_size, HV_BMS_FEEDBACK_MISC_VOLTAGE_TSALGREEN_V);
            snprintf(v[6], string_size, HV_BMS_FEEDBACK_MISC_VOLTAGE_IMDFAULT_V);
            snprintf(v[7], string_size, HV_BMS_FEEDBACK_MISC_VOLTAGE_CHECKMUX_V);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_ERRORS:
            if (fields_size < 15)
                return 1;

            snprintf(v[0], string_size, HV_BMS_ERRORS_CELLUNDERVOLTAGE);
            snprintf(v[1], string_size, HV_BMS_ERRORS_CELLOVERVOLTAGE);
            snprintf(v[2], string_size, HV_BMS_ERRORS_CELLUNDERTEMPERATURE);
            snprintf(v[3], string_size, HV_BMS_ERRORS_CELLOVERTEMPERATURE);
            snprintf(v[4], string_size, HV_BMS_ERRORS_OVERCURRENT);
            snprintf(v[5], string_size, HV_BMS_ERRORS_CANCOMMUNICATION);
            snprintf(v[6], string_size, HV_BMS_ERRORS_TSVOLTAGEMISMATCH);
            snprintf(v[7], string_size, HV_BMS_ERRORS_CELLBOARDCOMMUNICATION);
            snprintf(v[8], string_size, HV_BMS_ERRORS_CELLBOARDINTERNAL);
            snprintf(v[9], string_size, HV_BMS_ERRORS_CONNECTORDISCONNECTED);
            snprintf(v[10], string_size, HV_BMS_ERRORS_FANSDISCONNECTED);
            snprintf(v[11], string_size, HV_BMS_ERRORS_FEEDBACK);
            snprintf(v[12], string_size, HV_BMS_ERRORS_FEEDBACKCIRCUITRY);
            snprintf(v[13], string_size, HV_BMS_ERRORS_EEPROMCOMMUNICATION);
            snprintf(v[14], string_size, HV_BMS_ERRORS_EEPROMWRITE);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERING_WHEEL_VERSION:
            if (fields_size < 2)
                return 1;

            snprintf(v[0], string_size, STEERING_WHEEL_VERSION_BUILDTIME_S);
            snprintf(v[1], string_size, STEERING_WHEEL_VERSION_CANLIBBUILDTIME_S);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERING_WHEEL_SET_ECU_STATUS:
            if (fields_size < 1)
                return 1;

            snprintf(v[0], string_size, STEERING_WHEEL_SET_ECU_STATUS_TARGETSTATUS);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERING_WHEEL_SET_HV_BMS_BALANCING_STATUS:
            if (fields_size < 2)
                return 1;

            snprintf(v[0], string_size, STEERING_WHEEL_SET_HV_BMS_BALANCING_STATUS_TARGETSTATUS);
            snprintf(v[1], string_size, STEERING_WHEEL_SET_HV_BMS_BALANCING_STATUS_THRESHOLD);
            return 0;
        default:
            break;
    }
    return 0;
}
int primary_enum_fields(int enum_id, char **v, size_t fields_size, size_t string_size) {
    switch (enum_id) {

        case 0:
            if (5 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_PRIMARY_TELEMETRY_STATUS_NAME_INIT");
            snprintf(v[1], string_size, "CAN_PRIMARY_TELEMETRY_STATUS_NAME_IDLE");
            snprintf(v[2], string_size, "CAN_PRIMARY_TELEMETRY_STATUS_NAME_SETUP_RUN");
            snprintf(v[3], string_size, "CAN_PRIMARY_TELEMETRY_STATUS_NAME_RUN");
            snprintf(v[4], string_size, "CAN_PRIMARY_TELEMETRY_STATUS_NAME_ERROR");
            return 0;

        case 1:
            if (14 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_PRIMARY_ECU_STATUS_NAME_INIT");
            snprintf(v[1], string_size, "CAN_PRIMARY_ECU_STATUS_NAME_ENABLE_INV_UPDATES");
            snprintf(v[2], string_size, "CAN_PRIMARY_ECU_STATUS_NAME_CHECK_INV_SETTINGS");
            snprintf(v[3], string_size, "CAN_PRIMARY_ECU_STATUS_NAME_IDLE");
            snprintf(v[4], string_size, "CAN_PRIMARY_ECU_STATUS_NAME_FATAL_ERROR");
            snprintf(v[5], string_size, "CAN_PRIMARY_ECU_STATUS_NAME_START_TS_PRECHARGE");
            snprintf(v[6], string_size, "CAN_PRIMARY_ECU_STATUS_NAME_WAIT_TS_PRECHARGE");
            snprintf(v[7], string_size, "CAN_PRIMARY_ECU_STATUS_NAME_START_TS_DISCHARGE");
            snprintf(v[8], string_size, "CAN_PRIMARY_ECU_STATUS_NAME_WAIT_DRIVER");
            snprintf(v[9], string_size, "CAN_PRIMARY_ECU_STATUS_NAME_ENABLE_INV_DRIVE");
            snprintf(v[10], string_size, "CAN_PRIMARY_ECU_STATUS_NAME_DRIVE");
            snprintf(v[11], string_size, "CAN_PRIMARY_ECU_STATUS_NAME_DISABLE_INV_DRIVE");
            snprintf(v[12], string_size, "CAN_PRIMARY_ECU_STATUS_NAME_RE_ENABLE_INV_DRIVE");
            snprintf(v[13], string_size, "CAN_PRIMARY_ECU_STATUS_NAME_WAIT_TS_DISCHARGE");
            return 0;

        case 2:
            if (4 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_PRIMARY_PEDALS_STATUS_NAME_INIT");
            snprintf(v[1], string_size, "CAN_PRIMARY_PEDALS_STATUS_NAME_IDLE");
            snprintf(v[2], string_size, "CAN_PRIMARY_PEDALS_STATUS_NAME_ERROR");
            snprintf(v[3], string_size, "CAN_PRIMARY_PEDALS_STATUS_NAME_FLASH");
            return 0;

        case 3:
            if (4 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_PRIMARY_PEDALS_THROTTLE_STATUS_OK");
            snprintf(v[1], string_size, "CAN_PRIMARY_PEDALS_THROTTLE_STATUS_IMPLAUSIBILITY_RECOVERABLE");
            snprintf(v[2], string_size, "CAN_PRIMARY_PEDALS_THROTTLE_STATUS_IMPLAUSIBILITY_ERROR");
            snprintf(v[3], string_size, "CAN_PRIMARY_PEDALS_THROTTLE_STATUS_CALLBACK_ERROR");
            return 0;

        case 4:
            if (7 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_PRIMARY_HV_BMS_STATUS_NAME_INIT");
            snprintf(v[1], string_size, "CAN_PRIMARY_HV_BMS_STATUS_NAME_IDLE");
            snprintf(v[2], string_size, "CAN_PRIMARY_HV_BMS_STATUS_NAME_FATAL");
            snprintf(v[3], string_size, "CAN_PRIMARY_HV_BMS_STATUS_NAME_WAIT_AIRN_CLOSE");
            snprintf(v[4], string_size, "CAN_PRIMARY_HV_BMS_STATUS_NAME_WAIT_PRECHARGE");
            snprintf(v[5], string_size, "CAN_PRIMARY_HV_BMS_STATUS_NAME_WAIT_AIRP_CLOSE");
            snprintf(v[6], string_size, "CAN_PRIMARY_HV_BMS_STATUS_NAME_TS_ON");
            return 0;

        case 5:
            if (6 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_PRIMARY_HV_BMS_CELLBOARD_VERSION_ID_CELLBOARD_0");
            snprintf(v[1], string_size, "CAN_PRIMARY_HV_BMS_CELLBOARD_VERSION_ID_CELLBOARD_1");
            snprintf(v[2], string_size, "CAN_PRIMARY_HV_BMS_CELLBOARD_VERSION_ID_CELLBOARD_2");
            snprintf(v[3], string_size, "CAN_PRIMARY_HV_BMS_CELLBOARD_VERSION_ID_CELLBOARD_3");
            snprintf(v[4], string_size, "CAN_PRIMARY_HV_BMS_CELLBOARD_VERSION_ID_CELLBOARD_4");
            snprintf(v[5], string_size, "CAN_PRIMARY_HV_BMS_CELLBOARD_VERSION_ID_CELLBOARD_5");
            return 0;

        case 6:
            if (6 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_PRIMARY_HV_BMS_FLASH_CELLBOARDID_CELLBOARD_0");
            snprintf(v[1], string_size, "CAN_PRIMARY_HV_BMS_FLASH_CELLBOARDID_CELLBOARD_1");
            snprintf(v[2], string_size, "CAN_PRIMARY_HV_BMS_FLASH_CELLBOARDID_CELLBOARD_2");
            snprintf(v[3], string_size, "CAN_PRIMARY_HV_BMS_FLASH_CELLBOARDID_CELLBOARD_3");
            snprintf(v[4], string_size, "CAN_PRIMARY_HV_BMS_FLASH_CELLBOARDID_CELLBOARD_4");
            snprintf(v[5], string_size, "CAN_PRIMARY_HV_BMS_FLASH_CELLBOARDID_CELLBOARD_5");
            return 0;

        case 7:
            if (6 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_PRIMARY_HV_BMS_BALANCING_STATUS_CELLBOARDID_CELLBOARD_0");
            snprintf(v[1], string_size, "CAN_PRIMARY_HV_BMS_BALANCING_STATUS_CELLBOARDID_CELLBOARD_1");
            snprintf(v[2], string_size, "CAN_PRIMARY_HV_BMS_BALANCING_STATUS_CELLBOARDID_CELLBOARD_2");
            snprintf(v[3], string_size, "CAN_PRIMARY_HV_BMS_BALANCING_STATUS_CELLBOARDID_CELLBOARD_3");
            snprintf(v[4], string_size, "CAN_PRIMARY_HV_BMS_BALANCING_STATUS_CELLBOARDID_CELLBOARD_4");
            snprintf(v[5], string_size, "CAN_PRIMARY_HV_BMS_BALANCING_STATUS_CELLBOARDID_CELLBOARD_5");
            return 0;

        case 8:
            if (6 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_PRIMARY_HV_BMS_CELLBOARD_VOLTAGES_CELLBOARDID_CELLBOARD_0");
            snprintf(v[1], string_size, "CAN_PRIMARY_HV_BMS_CELLBOARD_VOLTAGES_CELLBOARDID_CELLBOARD_1");
            snprintf(v[2], string_size, "CAN_PRIMARY_HV_BMS_CELLBOARD_VOLTAGES_CELLBOARDID_CELLBOARD_2");
            snprintf(v[3], string_size, "CAN_PRIMARY_HV_BMS_CELLBOARD_VOLTAGES_CELLBOARDID_CELLBOARD_3");
            snprintf(v[4], string_size, "CAN_PRIMARY_HV_BMS_CELLBOARD_VOLTAGES_CELLBOARDID_CELLBOARD_4");
            snprintf(v[5], string_size, "CAN_PRIMARY_HV_BMS_CELLBOARD_VOLTAGES_CELLBOARDID_CELLBOARD_5");
            return 0;

        case 9:
            if (6 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_PRIMARY_HV_BMS_CELLBOARD_TEMPERATURES_CELLBOARDID_CELLBOARD_0");
            snprintf(v[1], string_size, "CAN_PRIMARY_HV_BMS_CELLBOARD_TEMPERATURES_CELLBOARDID_CELLBOARD_1");
            snprintf(v[2], string_size, "CAN_PRIMARY_HV_BMS_CELLBOARD_TEMPERATURES_CELLBOARDID_CELLBOARD_2");
            snprintf(v[3], string_size, "CAN_PRIMARY_HV_BMS_CELLBOARD_TEMPERATURES_CELLBOARDID_CELLBOARD_3");
            snprintf(v[4], string_size, "CAN_PRIMARY_HV_BMS_CELLBOARD_TEMPERATURES_CELLBOARDID_CELLBOARD_4");
            snprintf(v[5], string_size, "CAN_PRIMARY_HV_BMS_CELLBOARD_TEMPERATURES_CELLBOARDID_CELLBOARD_5");
            return 0;

        case 10:
            if (6 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_PRIMARY_HV_BMS_IMD_STATUS_SHORT_CIRCUIT");
            snprintf(v[1], string_size, "CAN_PRIMARY_HV_BMS_IMD_STATUS_NORMAL");
            snprintf(v[2], string_size, "CAN_PRIMARY_HV_BMS_IMD_STATUS_UNDER_VOLTAGE");
            snprintf(v[3], string_size, "CAN_PRIMARY_HV_BMS_IMD_STATUS_START_MEASURE");
            snprintf(v[4], string_size, "CAN_PRIMARY_HV_BMS_IMD_STATUS_DEVICE_ERROR");
            snprintf(v[5], string_size, "CAN_PRIMARY_HV_BMS_IMD_STATUS_EARTH_FAULT");
            return 0;

        case 11:
            if (3 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_IMPLAUSIBILITY_LOW");
            snprintf(v[1], string_size, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_IMPLAUSIBILITY_ERROR");
            snprintf(v[2], string_size, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_IMPLAUSIBILITY_HIGH");
            return 0;
        case 12:
            if (3 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_IMDCOCKPIT_LOW");
            snprintf(v[1], string_size, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_IMDCOCKPIT_ERROR");
            snprintf(v[2], string_size, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_IMDCOCKPIT_HIGH");
            return 0;
        case 13:
            if (3 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_TSALGREENFAULTLATCHED_LOW");
            snprintf(v[1], string_size, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_TSALGREENFAULTLATCHED_ERROR");
            snprintf(v[2], string_size, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_TSALGREENFAULTLATCHED_HIGH");
            return 0;
        case 14:
            if (3 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_BMSCOCKPIT_LOW");
            snprintf(v[1], string_size, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_BMSCOCKPIT_ERROR");
            snprintf(v[2], string_size, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_BMSCOCKPIT_HIGH");
            return 0;
        case 15:
            if (3 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_EXTLATCHED_LOW");
            snprintf(v[1], string_size, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_EXTLATCHED_ERROR");
            snprintf(v[2], string_size, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_EXTLATCHED_HIGH");
            return 0;
        case 16:
            if (3 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_TSALGREEN_LOW");
            snprintf(v[1], string_size, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_TSALGREEN_ERROR");
            snprintf(v[2], string_size, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_TSALGREEN_HIGH");
            return 0;
        case 17:
            if (3 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_TSOVER60V_LOW");
            snprintf(v[1], string_size, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_TSOVER60V_ERROR");
            snprintf(v[2], string_size, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_TSOVER60V_HIGH");
            return 0;
        case 18:
            if (3 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_AIRNSTATUS_LOW");
            snprintf(v[1], string_size, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_AIRNSTATUS_ERROR");
            snprintf(v[2], string_size, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_AIRNSTATUS_HIGH");
            return 0;
        case 19:
            if (3 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_AIRPSTATUS_LOW");
            snprintf(v[1], string_size, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_AIRPSTATUS_ERROR");
            snprintf(v[2], string_size, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_AIRPSTATUS_HIGH");
            return 0;
        case 20:
            if (3 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_AIRPGATE_LOW");
            snprintf(v[1], string_size, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_AIRPGATE_ERROR");
            snprintf(v[2], string_size, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_AIRPGATE_HIGH");
            return 0;
        case 21:
            if (3 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_AIRNGATE_LOW");
            snprintf(v[1], string_size, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_AIRNGATE_ERROR");
            snprintf(v[2], string_size, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_AIRNGATE_HIGH");
            return 0;
        case 22:
            if (3 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_PRECHARGESTATUS_LOW");
            snprintf(v[1], string_size, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_PRECHARGESTATUS_ERROR");
            snprintf(v[2], string_size, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_PRECHARGESTATUS_HIGH");
            return 0;
        case 23:
            if (3 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_TSPOVER60V_LOW");
            snprintf(v[1], string_size, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_TSPOVER60V_ERROR");
            snprintf(v[2], string_size, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_TSPOVER60V_HIGH");
            return 0;
        case 24:
            if (3 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_IMDFAULT_LOW");
            snprintf(v[1], string_size, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_IMDFAULT_ERROR");
            snprintf(v[2], string_size, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_IMDFAULT_HIGH");
            return 0;
        case 25:
            if (3 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_CHECKMUX_LOW");
            snprintf(v[1], string_size, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_CHECKMUX_ERROR");
            snprintf(v[2], string_size, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_CHECKMUX_HIGH");
            return 0;
        case 26:
            if (3 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_SDEND_LOW");
            snprintf(v[1], string_size, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_SDEND_ERROR");
            snprintf(v[2], string_size, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_SDEND_HIGH");
            return 0;
        case 27:
            if (3 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_SDOUT_LOW");
            snprintf(v[1], string_size, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_SDOUT_ERROR");
            snprintf(v[2], string_size, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_SDOUT_HIGH");
            return 0;
        case 28:
            if (3 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_SDIN_LOW");
            snprintf(v[1], string_size, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_SDIN_ERROR");
            snprintf(v[2], string_size, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_SDIN_HIGH");
            return 0;
        case 29:
            if (3 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_SDBMS_LOW");
            snprintf(v[1], string_size, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_SDBMS_ERROR");
            snprintf(v[2], string_size, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_SDBMS_HIGH");
            return 0;
        case 30:
            if (3 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_SDIMD_LOW");
            snprintf(v[1], string_size, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_SDIMD_ERROR");
            snprintf(v[2], string_size, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_SDIMD_HIGH");
            return 0;

        case 31:
            if (3 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_PRIMARY_STEERING_WHEEL_SET_ECU_STATUS_TARGETSTATUS_IDLE");
            snprintf(v[1], string_size, "CAN_PRIMARY_STEERING_WHEEL_SET_ECU_STATUS_TARGETSTATUS_READY");
            snprintf(v[2], string_size, "CAN_PRIMARY_STEERING_WHEEL_SET_ECU_STATUS_TARGETSTATUS_DRIVE");
            return 0;

        default:
            break;
    }
    return 0;
}

int primary_serialize_from_string(enum CanPrimaryMessageFrameId id, char *s, uint8_t *data, size_t *size) {
    switch (id) {
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRY_VERSION: {
            union CanPrimaryMessages tmp;
            uint32_t r_buildtime_s;
            uint32_t r_canlibbuildtime_s;

            sscanf(s,
                   "%" SCNu32 ","
                   "%" SCNu32 ",",
                   &r_buildtime_s,
                   &r_canlibbuildtime_s);

            tmp.telemetry_version.buildtime_s =
                (uint32_t)r_buildtime_s;
            tmp.telemetry_version.canlibbuildtime_s =
                (uint32_t)r_canlibbuildtime_s;
            *size = (size_t)can_primary_byte_size_telemetry_version;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TELEMETRY_VERSION, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRY_STATUS: {
            union CanPrimaryMessages tmp;
            uint8_t r_name;

            sscanf(s,
                   "%" SCNu8 ",",
                   &r_name);

            tmp.telemetry_status.name =
                (uint8_t)r_name;
            *size = (size_t)can_primary_byte_size_telemetry_status;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TELEMETRY_STATUS, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECU_VERSION: {
            union CanPrimaryMessages tmp;
            uint32_t r_buildtime_s;
            uint32_t r_canlibbuildtime_s;

            sscanf(s,
                   "%" SCNu32 ","
                   "%" SCNu32 ",",
                   &r_buildtime_s,
                   &r_canlibbuildtime_s);

            tmp.ecu_version.buildtime_s =
                (uint32_t)r_buildtime_s;
            tmp.ecu_version.canlibbuildtime_s =
                (uint32_t)r_canlibbuildtime_s;
            *size = (size_t)can_primary_byte_size_ecu_version;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_ECU_VERSION, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECU_STATUS: {
            union CanPrimaryMessages tmp;
            uint8_t r_name;

            sscanf(s,
                   "%" SCNu8 ",",
                   &r_name);

            tmp.ecu_status.name =
                (uint8_t)r_name;
            *size = (size_t)can_primary_byte_size_ecu_status;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_ECU_STATUS, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECU_SET_HV_BMS_STATUS: {
            union CanPrimaryMessages tmp;
            uint8_t r_targetstatus;

            sscanf(s,
                   "%" SCNu8 ",",
                   &r_targetstatus);

            tmp.ecu_set_hv_bms_status.targetstatus =
                (uint8_t)r_targetstatus;
            *size = (size_t)can_primary_byte_size_ecu_set_hv_bms_status;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_ECU_SET_HV_BMS_STATUS, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALS_VERSION: {
            union CanPrimaryMessages tmp;
            uint32_t r_buildtime_s;
            uint32_t r_canlibbuildtime_s;

            sscanf(s,
                   "%" SCNu32 ","
                   "%" SCNu32 ",",
                   &r_buildtime_s,
                   &r_canlibbuildtime_s);

            tmp.pedals_version.buildtime_s =
                (uint32_t)r_buildtime_s;
            tmp.pedals_version.canlibbuildtime_s =
                (uint32_t)r_canlibbuildtime_s;
            *size = (size_t)can_primary_byte_size_pedals_version;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_PEDALS_VERSION, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALS_STATUS: {
            union CanPrimaryMessages tmp;
            uint8_t r_name;

            sscanf(s,
                   "%" SCNu8 ",",
                   &r_name);

            tmp.pedals_status.name =
                (uint8_t)r_name;
            *size = (size_t)can_primary_byte_size_pedals_status;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_PEDALS_STATUS, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALS_APPS: {
            union CanPrimaryMessages tmp;
            float r_travelfirst_pct;
            float r_travelsecond_pct;
            float r_travelthird_pct;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_travelfirst_pct,
                   &r_travelsecond_pct,
                   &r_travelthird_pct);

            tmp.pedals_apps.travelfirst_pct =
                (float)r_travelfirst_pct;
            tmp.pedals_apps.travelsecond_pct =
                (float)r_travelsecond_pct;
            tmp.pedals_apps.travelthird_pct =
                (float)r_travelthird_pct;
            *size = (size_t)can_primary_byte_size_pedals_apps;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_PEDALS_APPS, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALS_THROTTLE: {
            union CanPrimaryMessages tmp;
            float r_travel_pct;
            uint8_t r_status;

            sscanf(s,
                   "%f,"
                   "%" SCNu8 ",",
                   &r_travel_pct,
                   &r_status);

            tmp.pedals_throttle.travel_pct =
                (float)r_travel_pct;
            tmp.pedals_throttle.status =
                (uint8_t)r_status;
            *size = (size_t)can_primary_byte_size_pedals_throttle;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_PEDALS_THROTTLE, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALS_BRAKE: {
            union CanPrimaryMessages tmp;
            float r_travel_pct;
            float r_pressurefront_bar;
            float r_pressurerear_bar;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_travel_pct,
                   &r_pressurefront_bar,
                   &r_pressurerear_bar);

            tmp.pedals_brake.travel_pct =
                (float)r_travel_pct;
            tmp.pedals_brake.pressurefront_bar =
                (float)r_pressurefront_bar;
            tmp.pedals_brake.pressurerear_bar =
                (float)r_pressurerear_bar;
            *size = (size_t)can_primary_byte_size_pedals_brake;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_PEDALS_BRAKE, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_STATUS: {
            union CanPrimaryMessages tmp;
            uint8_t r_name;

            sscanf(s,
                   "%" SCNu8 ",",
                   &r_name);

            tmp.hv_bms_status.name =
                (uint8_t)r_name;
            *size = (size_t)can_primary_byte_size_hv_bms_status;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_HV_BMS_STATUS, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_VERSION: {
            union CanPrimaryMessages tmp;
            uint32_t r_buildtime_s;
            uint32_t r_canlibbuildtime_s;

            sscanf(s,
                   "%" SCNu32 ","
                   "%" SCNu32 ",",
                   &r_buildtime_s,
                   &r_canlibbuildtime_s);

            tmp.hv_bms_version.buildtime_s =
                (uint32_t)r_buildtime_s;
            tmp.hv_bms_version.canlibbuildtime_s =
                (uint32_t)r_canlibbuildtime_s;
            *size = (size_t)can_primary_byte_size_hv_bms_version;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_HV_BMS_VERSION, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_VERSION: {
            union CanPrimaryMessages tmp;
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

            tmp.hv_bms_cellboard_version.id =
                (uint8_t)r_id;
            tmp.hv_bms_cellboard_version.buildtime_s =
                (uint32_t)r_buildtime_s;
            tmp.hv_bms_cellboard_version.canlibbuildtime_s =
                (uint32_t)r_canlibbuildtime_s;
            *size = (size_t)can_primary_byte_size_hv_bms_cellboard_version;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_HV_BMS_CELLBOARD_VERSION, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_FLASH: {
            union CanPrimaryMessages tmp;
            uint8_t r_forward_bool;
            uint8_t r_cellboardid;

            sscanf(s,
                   "%" SCNu8 ","
                   "%" SCNu8 ",",
                   &r_forward_bool,
                   &r_cellboardid);

            tmp.hv_bms_flash.forward_bool =
                (uint8_t)r_forward_bool;
            tmp.hv_bms_flash.cellboardid =
                (uint8_t)r_cellboardid;
            *size = (size_t)can_primary_byte_size_hv_bms_flash;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_HV_BMS_FLASH, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_BALANCING_STATUS: {
            union CanPrimaryMessages tmp;
            uint8_t r_cellboardid;
            uint8_t r_balancing_bool;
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
                   &r_cellboardid,
                   &r_balancing_bool,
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

            tmp.hv_bms_balancing_status.cellboardid =
                (uint8_t)r_cellboardid;
            tmp.hv_bms_balancing_status.balancing_bool =
                (uint8_t)r_balancing_bool;
            tmp.hv_bms_balancing_status.errorcancomm =
                (uint8_t)r_errorcancomm;
            tmp.hv_bms_balancing_status.errorltccomm =
                (uint8_t)r_errorltccomm;
            tmp.hv_bms_balancing_status.erroropenwire =
                (uint8_t)r_erroropenwire;
            tmp.hv_bms_balancing_status.errortempcomm0 =
                (uint8_t)r_errortempcomm0;
            tmp.hv_bms_balancing_status.errortempcomm1 =
                (uint8_t)r_errortempcomm1;
            tmp.hv_bms_balancing_status.errortempcomm2 =
                (uint8_t)r_errortempcomm2;
            tmp.hv_bms_balancing_status.errortempcomm3 =
                (uint8_t)r_errortempcomm3;
            tmp.hv_bms_balancing_status.errortempcomm4 =
                (uint8_t)r_errortempcomm4;
            tmp.hv_bms_balancing_status.errortempcomm5 =
                (uint8_t)r_errortempcomm5;
            tmp.hv_bms_balancing_status.balancingcell0 =
                (uint8_t)r_balancingcell0;
            tmp.hv_bms_balancing_status.balancingcell1 =
                (uint8_t)r_balancingcell1;
            tmp.hv_bms_balancing_status.balancingcell2 =
                (uint8_t)r_balancingcell2;
            tmp.hv_bms_balancing_status.balancingcell3 =
                (uint8_t)r_balancingcell3;
            tmp.hv_bms_balancing_status.balancingcell4 =
                (uint8_t)r_balancingcell4;
            tmp.hv_bms_balancing_status.balancingcell5 =
                (uint8_t)r_balancingcell5;
            tmp.hv_bms_balancing_status.balancingcell6 =
                (uint8_t)r_balancingcell6;
            tmp.hv_bms_balancing_status.balancingcell7 =
                (uint8_t)r_balancingcell7;
            tmp.hv_bms_balancing_status.balancingcell8 =
                (uint8_t)r_balancingcell8;
            tmp.hv_bms_balancing_status.balancingcell9 =
                (uint8_t)r_balancingcell9;
            tmp.hv_bms_balancing_status.balancingcell10 =
                (uint8_t)r_balancingcell10;
            tmp.hv_bms_balancing_status.balancingcell11 =
                (uint8_t)r_balancingcell11;
            tmp.hv_bms_balancing_status.balancingcell12 =
                (uint8_t)r_balancingcell12;
            tmp.hv_bms_balancing_status.balancingcell13 =
                (uint8_t)r_balancingcell13;
            tmp.hv_bms_balancing_status.balancingcell14 =
                (uint8_t)r_balancingcell14;
            tmp.hv_bms_balancing_status.balancingcell15 =
                (uint8_t)r_balancingcell15;
            tmp.hv_bms_balancing_status.balancingcell16 =
                (uint8_t)r_balancingcell16;
            tmp.hv_bms_balancing_status.balancingcell17 =
                (uint8_t)r_balancingcell17;
            *size = (size_t)can_primary_byte_size_hv_bms_balancing_status;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_HV_BMS_BALANCING_STATUS, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_TS_VOLTAGE: {
            union CanPrimaryMessages tmp;
            float r_pack_v;
            float r_cellsum_v;
            float r_bus_v;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_pack_v,
                   &r_cellsum_v,
                   &r_bus_v);

            tmp.hv_bms_ts_voltage.pack_v =
                (float)r_pack_v;
            tmp.hv_bms_ts_voltage.cellsum_v =
                (float)r_cellsum_v;
            tmp.hv_bms_ts_voltage.bus_v =
                (float)r_bus_v;
            *size = (size_t)can_primary_byte_size_hv_bms_ts_voltage;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_HV_BMS_TS_VOLTAGE, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_VOLTAGES: {
            union CanPrimaryMessages tmp;
            uint8_t r_cellboardid;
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
                   &r_cellboardid,
                   &r_startindex,
                   &r_first_v,
                   &r_second_v,
                   &r_third_v);

            tmp.hv_bms_cellboard_voltages.cellboardid =
                (uint8_t)r_cellboardid;
            tmp.hv_bms_cellboard_voltages.startindex =
                (uint8_t)r_startindex;
            tmp.hv_bms_cellboard_voltages.first_v =
                (float)r_first_v;
            tmp.hv_bms_cellboard_voltages.second_v =
                (float)r_second_v;
            tmp.hv_bms_cellboard_voltages.third_v =
                (float)r_third_v;
            *size = (size_t)can_primary_byte_size_hv_bms_cellboard_voltages;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_HV_BMS_CELLBOARD_VOLTAGES, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_VOLTAGES_INFO: {
            union CanPrimaryMessages tmp;
            float r_max_v;
            float r_min_v;
            float r_delta_v;
            float r_average_v;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_max_v,
                   &r_min_v,
                   &r_delta_v,
                   &r_average_v);

            tmp.hv_bms_cellboard_voltages_info.max_v =
                (float)r_max_v;
            tmp.hv_bms_cellboard_voltages_info.min_v =
                (float)r_min_v;
            tmp.hv_bms_cellboard_voltages_info.delta_v =
                (float)r_delta_v;
            tmp.hv_bms_cellboard_voltages_info.average_v =
                (float)r_average_v;
            *size = (size_t)can_primary_byte_size_hv_bms_cellboard_voltages_info;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_HV_BMS_CELLBOARD_VOLTAGES_INFO, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_TEMPERATURES: {
            union CanPrimaryMessages tmp;
            uint8_t r_cellboardid;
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
                   &r_cellboardid,
                   &r_startindex,
                   &r_first_c,
                   &r_second_c,
                   &r_third_c,
                   &r_fourth_c);

            tmp.hv_bms_cellboard_temperatures.cellboardid =
                (uint8_t)r_cellboardid;
            tmp.hv_bms_cellboard_temperatures.startindex =
                (uint8_t)r_startindex;
            tmp.hv_bms_cellboard_temperatures.first_c =
                (float)r_first_c;
            tmp.hv_bms_cellboard_temperatures.second_c =
                (float)r_second_c;
            tmp.hv_bms_cellboard_temperatures.third_c =
                (float)r_third_c;
            tmp.hv_bms_cellboard_temperatures.fourth_c =
                (float)r_fourth_c;
            *size = (size_t)can_primary_byte_size_hv_bms_cellboard_temperatures;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_HV_BMS_CELLBOARD_TEMPERATURES, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_TEMPERATURES_INFO: {
            union CanPrimaryMessages tmp;
            float r_max_c;
            float r_min_c;
            float r_average_c;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_max_c,
                   &r_min_c,
                   &r_average_c);

            tmp.hv_bms_cellboard_temperatures_info.max_c =
                (float)r_max_c;
            tmp.hv_bms_cellboard_temperatures_info.min_c =
                (float)r_min_c;
            tmp.hv_bms_cellboard_temperatures_info.average_c =
                (float)r_average_c;
            *size = (size_t)can_primary_byte_size_hv_bms_cellboard_temperatures_info;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_HV_BMS_CELLBOARD_TEMPERATURES_INFO, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CURRENT: {
            union CanPrimaryMessages tmp;
            float r_current_a;

            sscanf(s,
                   "%f,",
                   &r_current_a);

            tmp.hv_bms_current.current_a =
                (float)r_current_a;
            *size = (size_t)can_primary_byte_size_hv_bms_current;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_HV_BMS_CURRENT, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_POWER: {
            union CanPrimaryMessages tmp;
            float r_power_kw;

            sscanf(s,
                   "%f,",
                   &r_power_kw);

            tmp.hv_bms_power.power_kw =
                (float)r_power_kw;
            *size = (size_t)can_primary_byte_size_hv_bms_power;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_HV_BMS_POWER, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_IMD: {
            union CanPrimaryMessages tmp;
            uint8_t r_status;
            float r_frequency_hz;
            float r_dutycycle_pct;
            uint16_t r_details;
            uint8_t r_fault_bool;
            uint8_t r_period_ms;

            sscanf(s,
                   "%" SCNu8 ","
                   "%f,"
                   "%f,"
                   "%" SCNu16 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ",",
                   &r_status,
                   &r_frequency_hz,
                   &r_dutycycle_pct,
                   &r_details,
                   &r_fault_bool,
                   &r_period_ms);

            tmp.hv_bms_imd.status =
                (uint8_t)r_status;
            tmp.hv_bms_imd.frequency_hz =
                (float)r_frequency_hz;
            tmp.hv_bms_imd.dutycycle_pct =
                (float)r_dutycycle_pct;
            tmp.hv_bms_imd.details =
                (uint16_t)r_details;
            tmp.hv_bms_imd.fault_bool =
                (uint8_t)r_fault_bool;
            tmp.hv_bms_imd.period_ms =
                (uint8_t)r_period_ms;
            *size = (size_t)can_primary_byte_size_hv_bms_imd;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_HV_BMS_IMD, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_FEEDBACK_STATUS: {
            union CanPrimaryMessages tmp;
            uint8_t r_implausibility;
            uint8_t r_imdcockpit;
            uint8_t r_tsalgreenfaultlatched;
            uint8_t r_bmscockpit;
            uint8_t r_extlatched;
            uint8_t r_tsalgreen;
            uint8_t r_tsover60v;
            uint8_t r_airnstatus;
            uint8_t r_airpstatus;
            uint8_t r_airpgate;
            uint8_t r_airngate;
            uint8_t r_prechargestatus;
            uint8_t r_tspover60v;
            uint8_t r_imdfault;
            uint8_t r_checkmux;
            uint8_t r_sdend;
            uint8_t r_sdout;
            uint8_t r_sdin;
            uint8_t r_sdbms;
            uint8_t r_sdimd;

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
                   "%" SCNu8 ",",
                   &r_implausibility,
                   &r_imdcockpit,
                   &r_tsalgreenfaultlatched,
                   &r_bmscockpit,
                   &r_extlatched,
                   &r_tsalgreen,
                   &r_tsover60v,
                   &r_airnstatus,
                   &r_airpstatus,
                   &r_airpgate,
                   &r_airngate,
                   &r_prechargestatus,
                   &r_tspover60v,
                   &r_imdfault,
                   &r_checkmux,
                   &r_sdend,
                   &r_sdout,
                   &r_sdin,
                   &r_sdbms,
                   &r_sdimd);

            tmp.hv_bms_feedback_status.implausibility =
                (uint8_t)r_implausibility;
            tmp.hv_bms_feedback_status.imdcockpit =
                (uint8_t)r_imdcockpit;
            tmp.hv_bms_feedback_status.tsalgreenfaultlatched =
                (uint8_t)r_tsalgreenfaultlatched;
            tmp.hv_bms_feedback_status.bmscockpit =
                (uint8_t)r_bmscockpit;
            tmp.hv_bms_feedback_status.extlatched =
                (uint8_t)r_extlatched;
            tmp.hv_bms_feedback_status.tsalgreen =
                (uint8_t)r_tsalgreen;
            tmp.hv_bms_feedback_status.tsover60v =
                (uint8_t)r_tsover60v;
            tmp.hv_bms_feedback_status.airnstatus =
                (uint8_t)r_airnstatus;
            tmp.hv_bms_feedback_status.airpstatus =
                (uint8_t)r_airpstatus;
            tmp.hv_bms_feedback_status.airpgate =
                (uint8_t)r_airpgate;
            tmp.hv_bms_feedback_status.airngate =
                (uint8_t)r_airngate;
            tmp.hv_bms_feedback_status.prechargestatus =
                (uint8_t)r_prechargestatus;
            tmp.hv_bms_feedback_status.tspover60v =
                (uint8_t)r_tspover60v;
            tmp.hv_bms_feedback_status.imdfault =
                (uint8_t)r_imdfault;
            tmp.hv_bms_feedback_status.checkmux =
                (uint8_t)r_checkmux;
            tmp.hv_bms_feedback_status.sdend =
                (uint8_t)r_sdend;
            tmp.hv_bms_feedback_status.sdout =
                (uint8_t)r_sdout;
            tmp.hv_bms_feedback_status.sdin =
                (uint8_t)r_sdin;
            tmp.hv_bms_feedback_status.sdbms =
                (uint8_t)r_sdbms;
            tmp.hv_bms_feedback_status.sdimd =
                (uint8_t)r_sdimd;
            *size = (size_t)can_primary_byte_size_hv_bms_feedback_status;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_HV_BMS_FEEDBACK_STATUS, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_FEEDBACK_TS_VOLTAGE: {
            union CanPrimaryMessages tmp;
            float r_airnstatus_v;
            float r_airngate_v;
            float r_prechargestatus_v;
            float r_airpstatus_v;
            float r_airpgate_v;
            float r_tsover60v_v;
            float r_tspover60v_v;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_airnstatus_v,
                   &r_airngate_v,
                   &r_prechargestatus_v,
                   &r_airpstatus_v,
                   &r_airpgate_v,
                   &r_tsover60v_v,
                   &r_tspover60v_v);

            tmp.hv_bms_feedback_ts_voltage.airnstatus_v =
                (float)r_airnstatus_v;
            tmp.hv_bms_feedback_ts_voltage.airngate_v =
                (float)r_airngate_v;
            tmp.hv_bms_feedback_ts_voltage.prechargestatus_v =
                (float)r_prechargestatus_v;
            tmp.hv_bms_feedback_ts_voltage.airpstatus_v =
                (float)r_airpstatus_v;
            tmp.hv_bms_feedback_ts_voltage.airpgate_v =
                (float)r_airpgate_v;
            tmp.hv_bms_feedback_ts_voltage.tsover60v_v =
                (float)r_tsover60v_v;
            tmp.hv_bms_feedback_ts_voltage.tspover60v_v =
                (float)r_tspover60v_v;
            *size = (size_t)can_primary_byte_size_hv_bms_feedback_ts_voltage;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_HV_BMS_FEEDBACK_TS_VOLTAGE, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_FEEDBACK_SD_VOLTAGE: {
            union CanPrimaryMessages tmp;
            float r_sdend_v;
            float r_sdout_v;
            float r_sdin_v;
            float r_sdbms_v;
            float r_sdimd_v;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_sdend_v,
                   &r_sdout_v,
                   &r_sdin_v,
                   &r_sdbms_v,
                   &r_sdimd_v);

            tmp.hv_bms_feedback_sd_voltage.sdend_v =
                (float)r_sdend_v;
            tmp.hv_bms_feedback_sd_voltage.sdout_v =
                (float)r_sdout_v;
            tmp.hv_bms_feedback_sd_voltage.sdin_v =
                (float)r_sdin_v;
            tmp.hv_bms_feedback_sd_voltage.sdbms_v =
                (float)r_sdbms_v;
            tmp.hv_bms_feedback_sd_voltage.sdimd_v =
                (float)r_sdimd_v;
            *size = (size_t)can_primary_byte_size_hv_bms_feedback_sd_voltage;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_HV_BMS_FEEDBACK_SD_VOLTAGE, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_FEEDBACK_MISC_VOLTAGE: {
            union CanPrimaryMessages tmp;
            float r_implausibility_v;
            float r_imdcockpit_v;
            float r_tsalgreenfaultlatched_v;
            float r_bmscockpit_v;
            float r_extlatched_v;
            float r_tsalgreen_v;
            float r_imdfault_v;
            float r_checkmux_v;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_implausibility_v,
                   &r_imdcockpit_v,
                   &r_tsalgreenfaultlatched_v,
                   &r_bmscockpit_v,
                   &r_extlatched_v,
                   &r_tsalgreen_v,
                   &r_imdfault_v,
                   &r_checkmux_v);

            tmp.hv_bms_feedback_misc_voltage.implausibility_v =
                (float)r_implausibility_v;
            tmp.hv_bms_feedback_misc_voltage.imdcockpit_v =
                (float)r_imdcockpit_v;
            tmp.hv_bms_feedback_misc_voltage.tsalgreenfaultlatched_v =
                (float)r_tsalgreenfaultlatched_v;
            tmp.hv_bms_feedback_misc_voltage.bmscockpit_v =
                (float)r_bmscockpit_v;
            tmp.hv_bms_feedback_misc_voltage.extlatched_v =
                (float)r_extlatched_v;
            tmp.hv_bms_feedback_misc_voltage.tsalgreen_v =
                (float)r_tsalgreen_v;
            tmp.hv_bms_feedback_misc_voltage.imdfault_v =
                (float)r_imdfault_v;
            tmp.hv_bms_feedback_misc_voltage.checkmux_v =
                (float)r_checkmux_v;
            *size = (size_t)can_primary_byte_size_hv_bms_feedback_misc_voltage;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_HV_BMS_FEEDBACK_MISC_VOLTAGE, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_ERRORS: {
            union CanPrimaryMessages tmp;
            uint8_t r_cellundervoltage;
            uint8_t r_cellovervoltage;
            uint8_t r_cellundertemperature;
            uint8_t r_cellovertemperature;
            uint8_t r_overcurrent;
            uint8_t r_cancommunication;
            uint8_t r_tsvoltagemismatch;
            uint8_t r_cellboardcommunication;
            uint8_t r_cellboardinternal;
            uint8_t r_connectordisconnected;
            uint8_t r_fansdisconnected;
            uint8_t r_feedback;
            uint8_t r_feedbackcircuitry;
            uint8_t r_eepromcommunication;
            uint8_t r_eepromwrite;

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
                   "%" SCNu8 ",",
                   &r_cellundervoltage,
                   &r_cellovervoltage,
                   &r_cellundertemperature,
                   &r_cellovertemperature,
                   &r_overcurrent,
                   &r_cancommunication,
                   &r_tsvoltagemismatch,
                   &r_cellboardcommunication,
                   &r_cellboardinternal,
                   &r_connectordisconnected,
                   &r_fansdisconnected,
                   &r_feedback,
                   &r_feedbackcircuitry,
                   &r_eepromcommunication,
                   &r_eepromwrite);

            tmp.hv_bms_errors.cellundervoltage =
                (uint8_t)r_cellundervoltage;
            tmp.hv_bms_errors.cellovervoltage =
                (uint8_t)r_cellovervoltage;
            tmp.hv_bms_errors.cellundertemperature =
                (uint8_t)r_cellundertemperature;
            tmp.hv_bms_errors.cellovertemperature =
                (uint8_t)r_cellovertemperature;
            tmp.hv_bms_errors.overcurrent =
                (uint8_t)r_overcurrent;
            tmp.hv_bms_errors.cancommunication =
                (uint8_t)r_cancommunication;
            tmp.hv_bms_errors.tsvoltagemismatch =
                (uint8_t)r_tsvoltagemismatch;
            tmp.hv_bms_errors.cellboardcommunication =
                (uint8_t)r_cellboardcommunication;
            tmp.hv_bms_errors.cellboardinternal =
                (uint8_t)r_cellboardinternal;
            tmp.hv_bms_errors.connectordisconnected =
                (uint8_t)r_connectordisconnected;
            tmp.hv_bms_errors.fansdisconnected =
                (uint8_t)r_fansdisconnected;
            tmp.hv_bms_errors.feedback =
                (uint8_t)r_feedback;
            tmp.hv_bms_errors.feedbackcircuitry =
                (uint8_t)r_feedbackcircuitry;
            tmp.hv_bms_errors.eepromcommunication =
                (uint8_t)r_eepromcommunication;
            tmp.hv_bms_errors.eepromwrite =
                (uint8_t)r_eepromwrite;
            *size = (size_t)can_primary_byte_size_hv_bms_errors;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_HV_BMS_ERRORS, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERING_WHEEL_VERSION: {
            union CanPrimaryMessages tmp;
            uint32_t r_buildtime_s;
            uint32_t r_canlibbuildtime_s;

            sscanf(s,
                   "%" SCNu32 ","
                   "%" SCNu32 ",",
                   &r_buildtime_s,
                   &r_canlibbuildtime_s);

            tmp.steering_wheel_version.buildtime_s =
                (uint32_t)r_buildtime_s;
            tmp.steering_wheel_version.canlibbuildtime_s =
                (uint32_t)r_canlibbuildtime_s;
            *size = (size_t)can_primary_byte_size_steering_wheel_version;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_STEERING_WHEEL_VERSION, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERING_WHEEL_SET_ECU_STATUS: {
            union CanPrimaryMessages tmp;
            uint8_t r_targetstatus;

            sscanf(s,
                   "%" SCNu8 ",",
                   &r_targetstatus);

            tmp.steering_wheel_set_ecu_status.targetstatus =
                (uint8_t)r_targetstatus;
            *size = (size_t)can_primary_byte_size_steering_wheel_set_ecu_status;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_STEERING_WHEEL_SET_ECU_STATUS, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERING_WHEEL_SET_HV_BMS_BALANCING_STATUS: {
            union CanPrimaryMessages tmp;
            uint8_t r_targetstatus;
            uint16_t r_threshold;

            sscanf(s,
                   "%" SCNu8 ","
                   "%" SCNu16 ",",
                   &r_targetstatus,
                   &r_threshold);

            tmp.steering_wheel_set_hv_bms_balancing_status.targetstatus =
                (uint8_t)r_targetstatus;
            tmp.steering_wheel_set_hv_bms_balancing_status.threshold =
                (uint16_t)r_threshold;
            *size = (size_t)can_primary_byte_size_steering_wheel_set_hv_bms_balancing_status;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_STEERING_WHEEL_SET_HV_BMS_BALANCING_STATUS, &tmp, data);
        }
        default:
            break;
    }

    return 0;
}

int primary_n_fields_from_id(enum CanPrimaryMessageFrameId id) {
    switch (id) {
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRY_VERSION:
            return 2;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRY_STATUS:
            return 1;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECU_VERSION:
            return 2;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECU_STATUS:
            return 1;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECU_SET_HV_BMS_STATUS:
            return 1;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALS_VERSION:
            return 2;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALS_STATUS:
            return 1;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALS_APPS:
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALS_THROTTLE:
            return 2;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALS_BRAKE:
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_STATUS:
            return 1;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_VERSION:
            return 2;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_VERSION:
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_FLASH:
            return 2;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_MAINBOARD_TX:
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_MAINBOARD_RX:
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_OPENBLT_TX_0:
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_OPENBLT_RX_0:
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_OPENBLT_TX_1:
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_OPENBLT_RX_1:
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_OPENBLT_TX_2:
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_OPENBLT_RX_2:
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_OPENBLT_TX_3:
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_OPENBLT_RX_3:
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_OPENBLT_TX_4:
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_OPENBLT_RX_4:
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_OPENBLT_TX_5:
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_OPENBLT_RX_5:
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_BALANCING_STATUS:
            return 29;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_TS_VOLTAGE:
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_VOLTAGES:
            return 5;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_VOLTAGES_INFO:
            return 4;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_TEMPERATURES:
            return 6;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_TEMPERATURES_INFO:
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CURRENT:
            return 1;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_POWER:
            return 1;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_IMD:
            return 6;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_FEEDBACK_STATUS:
            return 20;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_FEEDBACK_TS_VOLTAGE:
            return 7;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_FEEDBACK_SD_VOLTAGE:
            return 5;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_FEEDBACK_MISC_VOLTAGE:
            return 8;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_ERRORS:
            return 15;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERING_WHEEL_FLASH:
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERING_WHEEL_OPENBLT_TX:
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERING_WHEEL_OPENBLT_RX:
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERING_WHEEL_VERSION:
            return 2;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERING_WHEEL_SET_ECU_STATUS:
            return 1;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERING_WHEEL_SET_HV_BMS_BALANCING_STATUS:
            return 2;
        default:
            break;
    }

    return 0;
}
int primary_fields_types_from_id(enum CanPrimaryMessageFrameId id, int *fields_types, int fields_types_size) {
    switch (id) {
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRY_VERSION:
            if (fields_types_size < 2)
                return 0;
            fields_types[0] = e_primary_uint32_t;
            fields_types[1] = e_primary_uint32_t;
            return 2;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRY_STATUS:
            if (fields_types_size < 1)
                return 0;
            fields_types[0] = e_primary_telemetry_status_name;
            return 1;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECU_VERSION:
            if (fields_types_size < 2)
                return 0;
            fields_types[0] = e_primary_uint32_t;
            fields_types[1] = e_primary_uint32_t;
            return 2;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECU_STATUS:
            if (fields_types_size < 1)
                return 0;
            fields_types[0] = e_primary_ecu_status_name;
            return 1;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECU_SET_HV_BMS_STATUS:
            if (fields_types_size < 1)
                return 0;
            fields_types[0] = e_primary_uint8_t;
            return 1;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALS_VERSION:
            if (fields_types_size < 2)
                return 0;
            fields_types[0] = e_primary_uint32_t;
            fields_types[1] = e_primary_uint32_t;
            return 2;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALS_STATUS:
            if (fields_types_size < 1)
                return 0;
            fields_types[0] = e_primary_pedals_status_name;
            return 1;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALS_APPS:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_primary_float;
            fields_types[1] = e_primary_float;
            fields_types[2] = e_primary_float;
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALS_THROTTLE:
            if (fields_types_size < 2)
                return 0;
            fields_types[0] = e_primary_float;
            fields_types[1] = e_primary_pedals_throttle_status;
            return 2;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALS_BRAKE:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_primary_float;
            fields_types[1] = e_primary_float;
            fields_types[2] = e_primary_float;
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_STATUS:
            if (fields_types_size < 1)
                return 0;
            fields_types[0] = e_primary_hv_bms_status_name;
            return 1;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_VERSION:
            if (fields_types_size < 2)
                return 0;
            fields_types[0] = e_primary_uint32_t;
            fields_types[1] = e_primary_uint32_t;
            return 2;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_VERSION:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_primary_hv_bms_cellboard_version_id;
            fields_types[1] = e_primary_uint32_t;
            fields_types[2] = e_primary_uint32_t;
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_FLASH:
            if (fields_types_size < 2)
                return 0;
            fields_types[0] = e_primary_uint8_t;
            fields_types[1] = e_primary_hv_bms_flash_cellboardid;
            return 2;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_BALANCING_STATUS:
            if (fields_types_size < 29)
                return 0;
            fields_types[0] = e_primary_hv_bms_balancing_status_cellboardid;
            fields_types[1] = e_primary_uint8_t;
            fields_types[2] = e_primary_uint8_t;
            fields_types[3] = e_primary_uint8_t;
            fields_types[4] = e_primary_uint8_t;
            fields_types[5] = e_primary_uint8_t;
            fields_types[6] = e_primary_uint8_t;
            fields_types[7] = e_primary_uint8_t;
            fields_types[8] = e_primary_uint8_t;
            fields_types[9] = e_primary_uint8_t;
            fields_types[10] = e_primary_uint8_t;
            fields_types[11] = e_primary_uint8_t;
            fields_types[12] = e_primary_uint8_t;
            fields_types[13] = e_primary_uint8_t;
            fields_types[14] = e_primary_uint8_t;
            fields_types[15] = e_primary_uint8_t;
            fields_types[16] = e_primary_uint8_t;
            fields_types[17] = e_primary_uint8_t;
            fields_types[18] = e_primary_uint8_t;
            fields_types[19] = e_primary_uint8_t;
            fields_types[20] = e_primary_uint8_t;
            fields_types[21] = e_primary_uint8_t;
            fields_types[22] = e_primary_uint8_t;
            fields_types[23] = e_primary_uint8_t;
            fields_types[24] = e_primary_uint8_t;
            fields_types[25] = e_primary_uint8_t;
            fields_types[26] = e_primary_uint8_t;
            fields_types[27] = e_primary_uint8_t;
            fields_types[28] = e_primary_uint8_t;
            return 29;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_TS_VOLTAGE:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_primary_float;
            fields_types[1] = e_primary_float;
            fields_types[2] = e_primary_float;
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_VOLTAGES:
            if (fields_types_size < 5)
                return 0;
            fields_types[0] = e_primary_hv_bms_cellboard_voltages_cellboardid;
            fields_types[1] = e_primary_uint8_t;
            fields_types[2] = e_primary_float;
            fields_types[3] = e_primary_float;
            fields_types[4] = e_primary_float;
            return 5;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_VOLTAGES_INFO:
            if (fields_types_size < 4)
                return 0;
            fields_types[0] = e_primary_float;
            fields_types[1] = e_primary_float;
            fields_types[2] = e_primary_float;
            fields_types[3] = e_primary_float;
            return 4;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_TEMPERATURES:
            if (fields_types_size < 6)
                return 0;
            fields_types[0] = e_primary_hv_bms_cellboard_temperatures_cellboardid;
            fields_types[1] = e_primary_uint8_t;
            fields_types[2] = e_primary_float;
            fields_types[3] = e_primary_float;
            fields_types[4] = e_primary_float;
            fields_types[5] = e_primary_float;
            return 6;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_TEMPERATURES_INFO:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_primary_float;
            fields_types[1] = e_primary_float;
            fields_types[2] = e_primary_float;
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CURRENT:
            if (fields_types_size < 1)
                return 0;
            fields_types[0] = e_primary_float;
            return 1;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_POWER:
            if (fields_types_size < 1)
                return 0;
            fields_types[0] = e_primary_float;
            return 1;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_IMD:
            if (fields_types_size < 6)
                return 0;
            fields_types[0] = e_primary_hv_bms_imd_status;
            fields_types[1] = e_primary_float;
            fields_types[2] = e_primary_float;
            fields_types[3] = e_primary_uint16_t;
            fields_types[4] = e_primary_uint8_t;
            fields_types[5] = e_primary_uint8_t;
            return 6;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_FEEDBACK_STATUS:
            if (fields_types_size < 20)
                return 0;
            fields_types[0] = e_primary_hv_bms_feedback_status_implausibility;
            fields_types[1] = e_primary_hv_bms_feedback_status_imdcockpit;
            fields_types[2] = e_primary_hv_bms_feedback_status_tsalgreenfaultlatched;
            fields_types[3] = e_primary_hv_bms_feedback_status_bmscockpit;
            fields_types[4] = e_primary_hv_bms_feedback_status_extlatched;
            fields_types[5] = e_primary_hv_bms_feedback_status_tsalgreen;
            fields_types[6] = e_primary_hv_bms_feedback_status_tsover60v;
            fields_types[7] = e_primary_hv_bms_feedback_status_airnstatus;
            fields_types[8] = e_primary_hv_bms_feedback_status_airpstatus;
            fields_types[9] = e_primary_hv_bms_feedback_status_airpgate;
            fields_types[10] = e_primary_hv_bms_feedback_status_airngate;
            fields_types[11] = e_primary_hv_bms_feedback_status_prechargestatus;
            fields_types[12] = e_primary_hv_bms_feedback_status_tspover60v;
            fields_types[13] = e_primary_hv_bms_feedback_status_imdfault;
            fields_types[14] = e_primary_hv_bms_feedback_status_checkmux;
            fields_types[15] = e_primary_hv_bms_feedback_status_sdend;
            fields_types[16] = e_primary_hv_bms_feedback_status_sdout;
            fields_types[17] = e_primary_hv_bms_feedback_status_sdin;
            fields_types[18] = e_primary_hv_bms_feedback_status_sdbms;
            fields_types[19] = e_primary_hv_bms_feedback_status_sdimd;
            return 20;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_FEEDBACK_TS_VOLTAGE:
            if (fields_types_size < 7)
                return 0;
            fields_types[0] = e_primary_float;
            fields_types[1] = e_primary_float;
            fields_types[2] = e_primary_float;
            fields_types[3] = e_primary_float;
            fields_types[4] = e_primary_float;
            fields_types[5] = e_primary_float;
            fields_types[6] = e_primary_float;
            return 7;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_FEEDBACK_SD_VOLTAGE:
            if (fields_types_size < 5)
                return 0;
            fields_types[0] = e_primary_float;
            fields_types[1] = e_primary_float;
            fields_types[2] = e_primary_float;
            fields_types[3] = e_primary_float;
            fields_types[4] = e_primary_float;
            return 5;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_FEEDBACK_MISC_VOLTAGE:
            if (fields_types_size < 8)
                return 0;
            fields_types[0] = e_primary_float;
            fields_types[1] = e_primary_float;
            fields_types[2] = e_primary_float;
            fields_types[3] = e_primary_float;
            fields_types[4] = e_primary_float;
            fields_types[5] = e_primary_float;
            fields_types[6] = e_primary_float;
            fields_types[7] = e_primary_float;
            return 8;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_ERRORS:
            if (fields_types_size < 15)
                return 0;
            fields_types[0] = e_primary_uint8_t;
            fields_types[1] = e_primary_uint8_t;
            fields_types[2] = e_primary_uint8_t;
            fields_types[3] = e_primary_uint8_t;
            fields_types[4] = e_primary_uint8_t;
            fields_types[5] = e_primary_uint8_t;
            fields_types[6] = e_primary_uint8_t;
            fields_types[7] = e_primary_uint8_t;
            fields_types[8] = e_primary_uint8_t;
            fields_types[9] = e_primary_uint8_t;
            fields_types[10] = e_primary_uint8_t;
            fields_types[11] = e_primary_uint8_t;
            fields_types[12] = e_primary_uint8_t;
            fields_types[13] = e_primary_uint8_t;
            fields_types[14] = e_primary_uint8_t;
            return 15;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERING_WHEEL_VERSION:
            if (fields_types_size < 2)
                return 0;
            fields_types[0] = e_primary_uint32_t;
            fields_types[1] = e_primary_uint32_t;
            return 2;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERING_WHEEL_SET_ECU_STATUS:
            if (fields_types_size < 1)
                return 0;
            fields_types[0] = e_primary_steering_wheel_set_ecu_status_targetstatus;
            return 1;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERING_WHEEL_SET_HV_BMS_BALANCING_STATUS:
            if (fields_types_size < 2)
                return 0;
            fields_types[0] = e_primary_uint8_t;
            fields_types[1] = e_primary_uint16_t;
            return 2;
        default:
            break;
    }
    return 0;
}

int primary_telemetry_status_name_enum_to_string(enum CanPrimaryTelemetryStatusName value, char *buffer) {
    switch (value) {
        case CAN_PRIMARY_TELEMETRY_STATUS_NAME_INIT:
            return sprintf(buffer, "CAN_PRIMARY_TELEMETRY_STATUS_NAME_INIT");
        case CAN_PRIMARY_TELEMETRY_STATUS_NAME_IDLE:
            return sprintf(buffer, "CAN_PRIMARY_TELEMETRY_STATUS_NAME_IDLE");
        case CAN_PRIMARY_TELEMETRY_STATUS_NAME_SETUP_RUN:
            return sprintf(buffer, "CAN_PRIMARY_TELEMETRY_STATUS_NAME_SETUP_RUN");
        case CAN_PRIMARY_TELEMETRY_STATUS_NAME_RUN:
            return sprintf(buffer, "CAN_PRIMARY_TELEMETRY_STATUS_NAME_RUN");
        case CAN_PRIMARY_TELEMETRY_STATUS_NAME_ERROR:
            return sprintf(buffer, "CAN_PRIMARY_TELEMETRY_STATUS_NAME_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}

int primary_ecu_status_name_enum_to_string(enum CanPrimaryEcuStatusName value, char *buffer) {
    switch (value) {
        case CAN_PRIMARY_ECU_STATUS_NAME_INIT:
            return sprintf(buffer, "CAN_PRIMARY_ECU_STATUS_NAME_INIT");
        case CAN_PRIMARY_ECU_STATUS_NAME_ENABLE_INV_UPDATES:
            return sprintf(buffer, "CAN_PRIMARY_ECU_STATUS_NAME_ENABLE_INV_UPDATES");
        case CAN_PRIMARY_ECU_STATUS_NAME_CHECK_INV_SETTINGS:
            return sprintf(buffer, "CAN_PRIMARY_ECU_STATUS_NAME_CHECK_INV_SETTINGS");
        case CAN_PRIMARY_ECU_STATUS_NAME_IDLE:
            return sprintf(buffer, "CAN_PRIMARY_ECU_STATUS_NAME_IDLE");
        case CAN_PRIMARY_ECU_STATUS_NAME_FATAL_ERROR:
            return sprintf(buffer, "CAN_PRIMARY_ECU_STATUS_NAME_FATAL_ERROR");
        case CAN_PRIMARY_ECU_STATUS_NAME_START_TS_PRECHARGE:
            return sprintf(buffer, "CAN_PRIMARY_ECU_STATUS_NAME_START_TS_PRECHARGE");
        case CAN_PRIMARY_ECU_STATUS_NAME_WAIT_TS_PRECHARGE:
            return sprintf(buffer, "CAN_PRIMARY_ECU_STATUS_NAME_WAIT_TS_PRECHARGE");
        case CAN_PRIMARY_ECU_STATUS_NAME_START_TS_DISCHARGE:
            return sprintf(buffer, "CAN_PRIMARY_ECU_STATUS_NAME_START_TS_DISCHARGE");
        case CAN_PRIMARY_ECU_STATUS_NAME_WAIT_DRIVER:
            return sprintf(buffer, "CAN_PRIMARY_ECU_STATUS_NAME_WAIT_DRIVER");
        case CAN_PRIMARY_ECU_STATUS_NAME_ENABLE_INV_DRIVE:
            return sprintf(buffer, "CAN_PRIMARY_ECU_STATUS_NAME_ENABLE_INV_DRIVE");
        case CAN_PRIMARY_ECU_STATUS_NAME_DRIVE:
            return sprintf(buffer, "CAN_PRIMARY_ECU_STATUS_NAME_DRIVE");
        case CAN_PRIMARY_ECU_STATUS_NAME_DISABLE_INV_DRIVE:
            return sprintf(buffer, "CAN_PRIMARY_ECU_STATUS_NAME_DISABLE_INV_DRIVE");
        case CAN_PRIMARY_ECU_STATUS_NAME_RE_ENABLE_INV_DRIVE:
            return sprintf(buffer, "CAN_PRIMARY_ECU_STATUS_NAME_RE_ENABLE_INV_DRIVE");
        case CAN_PRIMARY_ECU_STATUS_NAME_WAIT_TS_DISCHARGE:
            return sprintf(buffer, "CAN_PRIMARY_ECU_STATUS_NAME_WAIT_TS_DISCHARGE");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}

int primary_pedals_status_name_enum_to_string(enum CanPrimaryPedalsStatusName value, char *buffer) {
    switch (value) {
        case CAN_PRIMARY_PEDALS_STATUS_NAME_INIT:
            return sprintf(buffer, "CAN_PRIMARY_PEDALS_STATUS_NAME_INIT");
        case CAN_PRIMARY_PEDALS_STATUS_NAME_IDLE:
            return sprintf(buffer, "CAN_PRIMARY_PEDALS_STATUS_NAME_IDLE");
        case CAN_PRIMARY_PEDALS_STATUS_NAME_ERROR:
            return sprintf(buffer, "CAN_PRIMARY_PEDALS_STATUS_NAME_ERROR");
        case CAN_PRIMARY_PEDALS_STATUS_NAME_FLASH:
            return sprintf(buffer, "CAN_PRIMARY_PEDALS_STATUS_NAME_FLASH");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}

int primary_pedals_throttle_status_enum_to_string(enum CanPrimaryPedalsThrottleStatus value, char *buffer) {
    switch (value) {
        case CAN_PRIMARY_PEDALS_THROTTLE_STATUS_OK:
            return sprintf(buffer, "CAN_PRIMARY_PEDALS_THROTTLE_STATUS_OK");
        case CAN_PRIMARY_PEDALS_THROTTLE_STATUS_IMPLAUSIBILITY_RECOVERABLE:
            return sprintf(buffer, "CAN_PRIMARY_PEDALS_THROTTLE_STATUS_IMPLAUSIBILITY_RECOVERABLE");
        case CAN_PRIMARY_PEDALS_THROTTLE_STATUS_IMPLAUSIBILITY_ERROR:
            return sprintf(buffer, "CAN_PRIMARY_PEDALS_THROTTLE_STATUS_IMPLAUSIBILITY_ERROR");
        case CAN_PRIMARY_PEDALS_THROTTLE_STATUS_CALLBACK_ERROR:
            return sprintf(buffer, "CAN_PRIMARY_PEDALS_THROTTLE_STATUS_CALLBACK_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}

int primary_hv_bms_status_name_enum_to_string(enum CanPrimaryHvBmsStatusName value, char *buffer) {
    switch (value) {
        case CAN_PRIMARY_HV_BMS_STATUS_NAME_INIT:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_STATUS_NAME_INIT");
        case CAN_PRIMARY_HV_BMS_STATUS_NAME_IDLE:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_STATUS_NAME_IDLE");
        case CAN_PRIMARY_HV_BMS_STATUS_NAME_FATAL:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_STATUS_NAME_FATAL");
        case CAN_PRIMARY_HV_BMS_STATUS_NAME_WAIT_AIRN_CLOSE:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_STATUS_NAME_WAIT_AIRN_CLOSE");
        case CAN_PRIMARY_HV_BMS_STATUS_NAME_WAIT_PRECHARGE:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_STATUS_NAME_WAIT_PRECHARGE");
        case CAN_PRIMARY_HV_BMS_STATUS_NAME_WAIT_AIRP_CLOSE:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_STATUS_NAME_WAIT_AIRP_CLOSE");
        case CAN_PRIMARY_HV_BMS_STATUS_NAME_TS_ON:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_STATUS_NAME_TS_ON");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}

int primary_hv_bms_cellboard_version_id_enum_to_string(enum CanPrimaryHvBmsCellboardVersionId value, char *buffer) {
    switch (value) {
        case CAN_PRIMARY_HV_BMS_CELLBOARD_VERSION_ID_CELLBOARD_0:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_CELLBOARD_VERSION_ID_CELLBOARD_0");
        case CAN_PRIMARY_HV_BMS_CELLBOARD_VERSION_ID_CELLBOARD_1:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_CELLBOARD_VERSION_ID_CELLBOARD_1");
        case CAN_PRIMARY_HV_BMS_CELLBOARD_VERSION_ID_CELLBOARD_2:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_CELLBOARD_VERSION_ID_CELLBOARD_2");
        case CAN_PRIMARY_HV_BMS_CELLBOARD_VERSION_ID_CELLBOARD_3:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_CELLBOARD_VERSION_ID_CELLBOARD_3");
        case CAN_PRIMARY_HV_BMS_CELLBOARD_VERSION_ID_CELLBOARD_4:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_CELLBOARD_VERSION_ID_CELLBOARD_4");
        case CAN_PRIMARY_HV_BMS_CELLBOARD_VERSION_ID_CELLBOARD_5:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_CELLBOARD_VERSION_ID_CELLBOARD_5");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}

int primary_hv_bms_flash_cellboardid_enum_to_string(enum CanPrimaryHvBmsFlashCellboardid value, char *buffer) {
    switch (value) {
        case CAN_PRIMARY_HV_BMS_FLASH_CELLBOARDID_CELLBOARD_0:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_FLASH_CELLBOARDID_CELLBOARD_0");
        case CAN_PRIMARY_HV_BMS_FLASH_CELLBOARDID_CELLBOARD_1:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_FLASH_CELLBOARDID_CELLBOARD_1");
        case CAN_PRIMARY_HV_BMS_FLASH_CELLBOARDID_CELLBOARD_2:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_FLASH_CELLBOARDID_CELLBOARD_2");
        case CAN_PRIMARY_HV_BMS_FLASH_CELLBOARDID_CELLBOARD_3:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_FLASH_CELLBOARDID_CELLBOARD_3");
        case CAN_PRIMARY_HV_BMS_FLASH_CELLBOARDID_CELLBOARD_4:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_FLASH_CELLBOARDID_CELLBOARD_4");
        case CAN_PRIMARY_HV_BMS_FLASH_CELLBOARDID_CELLBOARD_5:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_FLASH_CELLBOARDID_CELLBOARD_5");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}

int primary_hv_bms_balancing_status_cellboardid_enum_to_string(enum CanPrimaryHvBmsBalancingStatusCellboardid value, char *buffer) {
    switch (value) {
        case CAN_PRIMARY_HV_BMS_BALANCING_STATUS_CELLBOARDID_CELLBOARD_0:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_BALANCING_STATUS_CELLBOARDID_CELLBOARD_0");
        case CAN_PRIMARY_HV_BMS_BALANCING_STATUS_CELLBOARDID_CELLBOARD_1:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_BALANCING_STATUS_CELLBOARDID_CELLBOARD_1");
        case CAN_PRIMARY_HV_BMS_BALANCING_STATUS_CELLBOARDID_CELLBOARD_2:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_BALANCING_STATUS_CELLBOARDID_CELLBOARD_2");
        case CAN_PRIMARY_HV_BMS_BALANCING_STATUS_CELLBOARDID_CELLBOARD_3:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_BALANCING_STATUS_CELLBOARDID_CELLBOARD_3");
        case CAN_PRIMARY_HV_BMS_BALANCING_STATUS_CELLBOARDID_CELLBOARD_4:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_BALANCING_STATUS_CELLBOARDID_CELLBOARD_4");
        case CAN_PRIMARY_HV_BMS_BALANCING_STATUS_CELLBOARDID_CELLBOARD_5:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_BALANCING_STATUS_CELLBOARDID_CELLBOARD_5");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}

int primary_hv_bms_cellboard_voltages_cellboardid_enum_to_string(enum CanPrimaryHvBmsCellboardVoltagesCellboardid value, char *buffer) {
    switch (value) {
        case CAN_PRIMARY_HV_BMS_CELLBOARD_VOLTAGES_CELLBOARDID_CELLBOARD_0:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_CELLBOARD_VOLTAGES_CELLBOARDID_CELLBOARD_0");
        case CAN_PRIMARY_HV_BMS_CELLBOARD_VOLTAGES_CELLBOARDID_CELLBOARD_1:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_CELLBOARD_VOLTAGES_CELLBOARDID_CELLBOARD_1");
        case CAN_PRIMARY_HV_BMS_CELLBOARD_VOLTAGES_CELLBOARDID_CELLBOARD_2:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_CELLBOARD_VOLTAGES_CELLBOARDID_CELLBOARD_2");
        case CAN_PRIMARY_HV_BMS_CELLBOARD_VOLTAGES_CELLBOARDID_CELLBOARD_3:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_CELLBOARD_VOLTAGES_CELLBOARDID_CELLBOARD_3");
        case CAN_PRIMARY_HV_BMS_CELLBOARD_VOLTAGES_CELLBOARDID_CELLBOARD_4:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_CELLBOARD_VOLTAGES_CELLBOARDID_CELLBOARD_4");
        case CAN_PRIMARY_HV_BMS_CELLBOARD_VOLTAGES_CELLBOARDID_CELLBOARD_5:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_CELLBOARD_VOLTAGES_CELLBOARDID_CELLBOARD_5");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}

int primary_hv_bms_cellboard_temperatures_cellboardid_enum_to_string(enum CanPrimaryHvBmsCellboardTemperaturesCellboardid value, char *buffer) {
    switch (value) {
        case CAN_PRIMARY_HV_BMS_CELLBOARD_TEMPERATURES_CELLBOARDID_CELLBOARD_0:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_CELLBOARD_TEMPERATURES_CELLBOARDID_CELLBOARD_0");
        case CAN_PRIMARY_HV_BMS_CELLBOARD_TEMPERATURES_CELLBOARDID_CELLBOARD_1:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_CELLBOARD_TEMPERATURES_CELLBOARDID_CELLBOARD_1");
        case CAN_PRIMARY_HV_BMS_CELLBOARD_TEMPERATURES_CELLBOARDID_CELLBOARD_2:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_CELLBOARD_TEMPERATURES_CELLBOARDID_CELLBOARD_2");
        case CAN_PRIMARY_HV_BMS_CELLBOARD_TEMPERATURES_CELLBOARDID_CELLBOARD_3:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_CELLBOARD_TEMPERATURES_CELLBOARDID_CELLBOARD_3");
        case CAN_PRIMARY_HV_BMS_CELLBOARD_TEMPERATURES_CELLBOARDID_CELLBOARD_4:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_CELLBOARD_TEMPERATURES_CELLBOARDID_CELLBOARD_4");
        case CAN_PRIMARY_HV_BMS_CELLBOARD_TEMPERATURES_CELLBOARDID_CELLBOARD_5:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_CELLBOARD_TEMPERATURES_CELLBOARDID_CELLBOARD_5");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}

int primary_hv_bms_imd_status_enum_to_string(enum CanPrimaryHvBmsImdStatus value, char *buffer) {
    switch (value) {
        case CAN_PRIMARY_HV_BMS_IMD_STATUS_SHORT_CIRCUIT:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_IMD_STATUS_SHORT_CIRCUIT");
        case CAN_PRIMARY_HV_BMS_IMD_STATUS_NORMAL:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_IMD_STATUS_NORMAL");
        case CAN_PRIMARY_HV_BMS_IMD_STATUS_UNDER_VOLTAGE:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_IMD_STATUS_UNDER_VOLTAGE");
        case CAN_PRIMARY_HV_BMS_IMD_STATUS_START_MEASURE:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_IMD_STATUS_START_MEASURE");
        case CAN_PRIMARY_HV_BMS_IMD_STATUS_DEVICE_ERROR:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_IMD_STATUS_DEVICE_ERROR");
        case CAN_PRIMARY_HV_BMS_IMD_STATUS_EARTH_FAULT:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_IMD_STATUS_EARTH_FAULT");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}

int primary_hv_bms_feedback_status_implausibility_enum_to_string(enum CanPrimaryHvBmsFeedbackStatusImplausibility value, char *buffer) {
    switch (value) {
        case CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_IMPLAUSIBILITY_LOW:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_IMPLAUSIBILITY_LOW");
        case CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_IMPLAUSIBILITY_ERROR:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_IMPLAUSIBILITY_ERROR");
        case CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_IMPLAUSIBILITY_HIGH:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_IMPLAUSIBILITY_HIGH");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int primary_hv_bms_feedback_status_imdcockpit_enum_to_string(enum CanPrimaryHvBmsFeedbackStatusImdcockpit value, char *buffer) {
    switch (value) {
        case CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_IMDCOCKPIT_LOW:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_IMDCOCKPIT_LOW");
        case CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_IMDCOCKPIT_ERROR:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_IMDCOCKPIT_ERROR");
        case CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_IMDCOCKPIT_HIGH:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_IMDCOCKPIT_HIGH");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int primary_hv_bms_feedback_status_tsalgreenfaultlatched_enum_to_string(enum CanPrimaryHvBmsFeedbackStatusTsalgreenfaultlatched value, char *buffer) {
    switch (value) {
        case CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_TSALGREENFAULTLATCHED_LOW:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_TSALGREENFAULTLATCHED_LOW");
        case CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_TSALGREENFAULTLATCHED_ERROR:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_TSALGREENFAULTLATCHED_ERROR");
        case CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_TSALGREENFAULTLATCHED_HIGH:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_TSALGREENFAULTLATCHED_HIGH");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int primary_hv_bms_feedback_status_bmscockpit_enum_to_string(enum CanPrimaryHvBmsFeedbackStatusBmscockpit value, char *buffer) {
    switch (value) {
        case CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_BMSCOCKPIT_LOW:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_BMSCOCKPIT_LOW");
        case CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_BMSCOCKPIT_ERROR:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_BMSCOCKPIT_ERROR");
        case CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_BMSCOCKPIT_HIGH:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_BMSCOCKPIT_HIGH");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int primary_hv_bms_feedback_status_extlatched_enum_to_string(enum CanPrimaryHvBmsFeedbackStatusExtlatched value, char *buffer) {
    switch (value) {
        case CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_EXTLATCHED_LOW:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_EXTLATCHED_LOW");
        case CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_EXTLATCHED_ERROR:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_EXTLATCHED_ERROR");
        case CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_EXTLATCHED_HIGH:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_EXTLATCHED_HIGH");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int primary_hv_bms_feedback_status_tsalgreen_enum_to_string(enum CanPrimaryHvBmsFeedbackStatusTsalgreen value, char *buffer) {
    switch (value) {
        case CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_TSALGREEN_LOW:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_TSALGREEN_LOW");
        case CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_TSALGREEN_ERROR:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_TSALGREEN_ERROR");
        case CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_TSALGREEN_HIGH:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_TSALGREEN_HIGH");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int primary_hv_bms_feedback_status_tsover60v_enum_to_string(enum CanPrimaryHvBmsFeedbackStatusTsover60v value, char *buffer) {
    switch (value) {
        case CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_TSOVER60V_LOW:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_TSOVER60V_LOW");
        case CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_TSOVER60V_ERROR:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_TSOVER60V_ERROR");
        case CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_TSOVER60V_HIGH:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_TSOVER60V_HIGH");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int primary_hv_bms_feedback_status_airnstatus_enum_to_string(enum CanPrimaryHvBmsFeedbackStatusAirnstatus value, char *buffer) {
    switch (value) {
        case CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_AIRNSTATUS_LOW:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_AIRNSTATUS_LOW");
        case CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_AIRNSTATUS_ERROR:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_AIRNSTATUS_ERROR");
        case CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_AIRNSTATUS_HIGH:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_AIRNSTATUS_HIGH");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int primary_hv_bms_feedback_status_airpstatus_enum_to_string(enum CanPrimaryHvBmsFeedbackStatusAirpstatus value, char *buffer) {
    switch (value) {
        case CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_AIRPSTATUS_LOW:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_AIRPSTATUS_LOW");
        case CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_AIRPSTATUS_ERROR:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_AIRPSTATUS_ERROR");
        case CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_AIRPSTATUS_HIGH:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_AIRPSTATUS_HIGH");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int primary_hv_bms_feedback_status_airpgate_enum_to_string(enum CanPrimaryHvBmsFeedbackStatusAirpgate value, char *buffer) {
    switch (value) {
        case CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_AIRPGATE_LOW:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_AIRPGATE_LOW");
        case CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_AIRPGATE_ERROR:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_AIRPGATE_ERROR");
        case CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_AIRPGATE_HIGH:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_AIRPGATE_HIGH");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int primary_hv_bms_feedback_status_airngate_enum_to_string(enum CanPrimaryHvBmsFeedbackStatusAirngate value, char *buffer) {
    switch (value) {
        case CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_AIRNGATE_LOW:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_AIRNGATE_LOW");
        case CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_AIRNGATE_ERROR:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_AIRNGATE_ERROR");
        case CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_AIRNGATE_HIGH:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_AIRNGATE_HIGH");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int primary_hv_bms_feedback_status_prechargestatus_enum_to_string(enum CanPrimaryHvBmsFeedbackStatusPrechargestatus value, char *buffer) {
    switch (value) {
        case CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_PRECHARGESTATUS_LOW:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_PRECHARGESTATUS_LOW");
        case CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_PRECHARGESTATUS_ERROR:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_PRECHARGESTATUS_ERROR");
        case CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_PRECHARGESTATUS_HIGH:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_PRECHARGESTATUS_HIGH");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int primary_hv_bms_feedback_status_tspover60v_enum_to_string(enum CanPrimaryHvBmsFeedbackStatusTspover60v value, char *buffer) {
    switch (value) {
        case CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_TSPOVER60V_LOW:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_TSPOVER60V_LOW");
        case CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_TSPOVER60V_ERROR:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_TSPOVER60V_ERROR");
        case CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_TSPOVER60V_HIGH:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_TSPOVER60V_HIGH");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int primary_hv_bms_feedback_status_imdfault_enum_to_string(enum CanPrimaryHvBmsFeedbackStatusImdfault value, char *buffer) {
    switch (value) {
        case CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_IMDFAULT_LOW:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_IMDFAULT_LOW");
        case CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_IMDFAULT_ERROR:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_IMDFAULT_ERROR");
        case CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_IMDFAULT_HIGH:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_IMDFAULT_HIGH");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int primary_hv_bms_feedback_status_checkmux_enum_to_string(enum CanPrimaryHvBmsFeedbackStatusCheckmux value, char *buffer) {
    switch (value) {
        case CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_CHECKMUX_LOW:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_CHECKMUX_LOW");
        case CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_CHECKMUX_ERROR:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_CHECKMUX_ERROR");
        case CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_CHECKMUX_HIGH:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_CHECKMUX_HIGH");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int primary_hv_bms_feedback_status_sdend_enum_to_string(enum CanPrimaryHvBmsFeedbackStatusSdend value, char *buffer) {
    switch (value) {
        case CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_SDEND_LOW:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_SDEND_LOW");
        case CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_SDEND_ERROR:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_SDEND_ERROR");
        case CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_SDEND_HIGH:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_SDEND_HIGH");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int primary_hv_bms_feedback_status_sdout_enum_to_string(enum CanPrimaryHvBmsFeedbackStatusSdout value, char *buffer) {
    switch (value) {
        case CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_SDOUT_LOW:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_SDOUT_LOW");
        case CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_SDOUT_ERROR:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_SDOUT_ERROR");
        case CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_SDOUT_HIGH:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_SDOUT_HIGH");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int primary_hv_bms_feedback_status_sdin_enum_to_string(enum CanPrimaryHvBmsFeedbackStatusSdin value, char *buffer) {
    switch (value) {
        case CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_SDIN_LOW:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_SDIN_LOW");
        case CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_SDIN_ERROR:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_SDIN_ERROR");
        case CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_SDIN_HIGH:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_SDIN_HIGH");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int primary_hv_bms_feedback_status_sdbms_enum_to_string(enum CanPrimaryHvBmsFeedbackStatusSdbms value, char *buffer) {
    switch (value) {
        case CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_SDBMS_LOW:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_SDBMS_LOW");
        case CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_SDBMS_ERROR:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_SDBMS_ERROR");
        case CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_SDBMS_HIGH:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_SDBMS_HIGH");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int primary_hv_bms_feedback_status_sdimd_enum_to_string(enum CanPrimaryHvBmsFeedbackStatusSdimd value, char *buffer) {
    switch (value) {
        case CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_SDIMD_LOW:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_SDIMD_LOW");
        case CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_SDIMD_ERROR:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_SDIMD_ERROR");
        case CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_SDIMD_HIGH:
            return sprintf(buffer, "CAN_PRIMARY_HV_BMS_FEEDBACK_STATUS_SDIMD_HIGH");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}

int primary_steering_wheel_set_ecu_status_targetstatus_enum_to_string(enum CanPrimarySteeringWheelSetEcuStatusTargetstatus value, char *buffer) {
    switch (value) {
        case CAN_PRIMARY_STEERING_WHEEL_SET_ECU_STATUS_TARGETSTATUS_IDLE:
            return sprintf(buffer, "CAN_PRIMARY_STEERING_WHEEL_SET_ECU_STATUS_TARGETSTATUS_IDLE");
        case CAN_PRIMARY_STEERING_WHEEL_SET_ECU_STATUS_TARGETSTATUS_READY:
            return sprintf(buffer, "CAN_PRIMARY_STEERING_WHEEL_SET_ECU_STATUS_TARGETSTATUS_READY");
        case CAN_PRIMARY_STEERING_WHEEL_SET_ECU_STATUS_TARGETSTATUS_DRIVE:
            return sprintf(buffer, "CAN_PRIMARY_STEERING_WHEEL_SET_ECU_STATUS_TARGETSTATUS_DRIVE");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}

std::vector<std::string> primary_enum_fields_from_message(const std::string &msg_name) {
    std::vector<std::string> ret;

    if (msg_name == TELEMETRY_STATUS) {
        ret.push_back("name");
    }

    if (msg_name == ECU_STATUS) {
        ret.push_back("name");
    }

    if (msg_name == PEDALS_STATUS) {
        ret.push_back("name");
    }

    if (msg_name == PEDALS_THROTTLE) {
        ret.push_back("status");
    }

    if (msg_name == HV_BMS_STATUS) {
        ret.push_back("name");
    }

    if (msg_name == HV_BMS_CELLBOARD_VERSION) {
        ret.push_back("id");
    }

    if (msg_name == HV_BMS_FLASH) {
        ret.push_back("forward_bool");
        ret.push_back("cellboardid");
    }

    if (msg_name == HV_BMS_BALANCING_STATUS) {
        ret.push_back("cellboardid");
        ret.push_back("balancing_bool");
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

    if (msg_name == HV_BMS_CELLBOARD_VOLTAGES) {
        ret.push_back("cellboardid");
    }

    if (msg_name == HV_BMS_CELLBOARD_TEMPERATURES) {
        ret.push_back("cellboardid");
    }

    if (msg_name == HV_BMS_IMD) {
        ret.push_back("status");
        ret.push_back("fault_bool");
    }

    if (msg_name == HV_BMS_FEEDBACK_STATUS) {
        ret.push_back("implausibility");
        ret.push_back("imdcockpit");
        ret.push_back("tsalgreenfaultlatched");
        ret.push_back("bmscockpit");
        ret.push_back("extlatched");
        ret.push_back("tsalgreen");
        ret.push_back("tsover60v");
        ret.push_back("airnstatus");
        ret.push_back("airpstatus");
        ret.push_back("airpgate");
        ret.push_back("airngate");
        ret.push_back("prechargestatus");
        ret.push_back("tspover60v");
        ret.push_back("imdfault");
        ret.push_back("checkmux");
        ret.push_back("sdend");
        ret.push_back("sdout");
        ret.push_back("sdin");
        ret.push_back("sdbms");
        ret.push_back("sdimd");
    }

    if (msg_name == STEERING_WHEEL_SET_ECU_STATUS) {
        ret.push_back("targetstatus");
    }

    return ret;
}
std::vector<std::string> primary_enum_names_from_fields(const std::string &msg_name, const std::string &sgn_name) {
    std::vector<std::string> ret;

    if (msg_name == TELEMETRY_STATUS) {
        if (sgn_name == TELEMETRY_STATUS_NAME) {
            ret.push_back("INIT");
            ret.push_back("IDLE");
            ret.push_back("SETUP_RUN");
            ret.push_back("RUN");
            ret.push_back("ERROR");
            return ret;
        }
    }
    if (msg_name == ECU_STATUS) {
        if (sgn_name == ECU_STATUS_NAME) {
            ret.push_back("INIT");
            ret.push_back("ENABLE_INV_UPDATES");
            ret.push_back("CHECK_INV_SETTINGS");
            ret.push_back("IDLE");
            ret.push_back("FATAL_ERROR");
            ret.push_back("START_TS_PRECHARGE");
            ret.push_back("WAIT_TS_PRECHARGE");
            ret.push_back("START_TS_DISCHARGE");
            ret.push_back("WAIT_DRIVER");
            ret.push_back("ENABLE_INV_DRIVE");
            ret.push_back("DRIVE");
            ret.push_back("DISABLE_INV_DRIVE");
            ret.push_back("RE_ENABLE_INV_DRIVE");
            ret.push_back("WAIT_TS_DISCHARGE");
            return ret;
        }
    }
    if (msg_name == PEDALS_STATUS) {
        if (sgn_name == PEDALS_STATUS_NAME) {
            ret.push_back("INIT");
            ret.push_back("IDLE");
            ret.push_back("ERROR");
            ret.push_back("FLASH");
            return ret;
        }
    }
    if (msg_name == PEDALS_THROTTLE) {
        if (sgn_name == PEDALS_THROTTLE_STATUS) {
            ret.push_back("OK");
            ret.push_back("IMPLAUSIBILITY_RECOVERABLE");
            ret.push_back("IMPLAUSIBILITY_ERROR");
            ret.push_back("CALLBACK_ERROR");
            return ret;
        }
    }
    if (msg_name == HV_BMS_STATUS) {
        if (sgn_name == HV_BMS_STATUS_NAME) {
            ret.push_back("INIT");
            ret.push_back("IDLE");
            ret.push_back("FATAL");
            ret.push_back("WAIT_AIRN_CLOSE");
            ret.push_back("WAIT_PRECHARGE");
            ret.push_back("WAIT_AIRP_CLOSE");
            ret.push_back("TS_ON");
            return ret;
        }
    }
    if (msg_name == HV_BMS_CELLBOARD_VERSION) {
        if (sgn_name == HV_BMS_CELLBOARD_VERSION_ID) {
            ret.push_back("CELLBOARD_0");
            ret.push_back("CELLBOARD_1");
            ret.push_back("CELLBOARD_2");
            ret.push_back("CELLBOARD_3");
            ret.push_back("CELLBOARD_4");
            ret.push_back("CELLBOARD_5");
            return ret;
        }
    }
    if (msg_name == HV_BMS_FLASH) {
        if (sgn_name == HV_BMS_FLASH_CELLBOARDID) {
            ret.push_back("CELLBOARD_0");
            ret.push_back("CELLBOARD_1");
            ret.push_back("CELLBOARD_2");
            ret.push_back("CELLBOARD_3");
            ret.push_back("CELLBOARD_4");
            ret.push_back("CELLBOARD_5");
            return ret;
        }
    }
    if (msg_name == HV_BMS_BALANCING_STATUS) {
        if (sgn_name == HV_BMS_BALANCING_STATUS_CELLBOARDID) {
            ret.push_back("CELLBOARD_0");
            ret.push_back("CELLBOARD_1");
            ret.push_back("CELLBOARD_2");
            ret.push_back("CELLBOARD_3");
            ret.push_back("CELLBOARD_4");
            ret.push_back("CELLBOARD_5");
            return ret;
        }
    }
    if (msg_name == HV_BMS_CELLBOARD_VOLTAGES) {
        if (sgn_name == HV_BMS_CELLBOARD_VOLTAGES_CELLBOARDID) {
            ret.push_back("CELLBOARD_0");
            ret.push_back("CELLBOARD_1");
            ret.push_back("CELLBOARD_2");
            ret.push_back("CELLBOARD_3");
            ret.push_back("CELLBOARD_4");
            ret.push_back("CELLBOARD_5");
            return ret;
        }
    }
    if (msg_name == HV_BMS_CELLBOARD_TEMPERATURES) {
        if (sgn_name == HV_BMS_CELLBOARD_TEMPERATURES_CELLBOARDID) {
            ret.push_back("CELLBOARD_0");
            ret.push_back("CELLBOARD_1");
            ret.push_back("CELLBOARD_2");
            ret.push_back("CELLBOARD_3");
            ret.push_back("CELLBOARD_4");
            ret.push_back("CELLBOARD_5");
            return ret;
        }
    }
    if (msg_name == HV_BMS_IMD) {
        if (sgn_name == HV_BMS_IMD_STATUS) {
            ret.push_back("SHORT_CIRCUIT");
            ret.push_back("NORMAL");
            ret.push_back("UNDER_VOLTAGE");
            ret.push_back("START_MEASURE");
            ret.push_back("DEVICE_ERROR");
            ret.push_back("EARTH_FAULT");
            return ret;
        }
    }
    if (msg_name == HV_BMS_FEEDBACK_STATUS) {
        if (sgn_name == HV_BMS_FEEDBACK_STATUS_IMPLAUSIBILITY) {
            ret.push_back("LOW");
            ret.push_back("ERROR");
            ret.push_back("HIGH");
            return ret;
        }
        if (sgn_name == HV_BMS_FEEDBACK_STATUS_IMDCOCKPIT) {
            ret.push_back("LOW");
            ret.push_back("ERROR");
            ret.push_back("HIGH");
            return ret;
        }
        if (sgn_name == HV_BMS_FEEDBACK_STATUS_TSALGREENFAULTLATCHED) {
            ret.push_back("LOW");
            ret.push_back("ERROR");
            ret.push_back("HIGH");
            return ret;
        }
        if (sgn_name == HV_BMS_FEEDBACK_STATUS_BMSCOCKPIT) {
            ret.push_back("LOW");
            ret.push_back("ERROR");
            ret.push_back("HIGH");
            return ret;
        }
        if (sgn_name == HV_BMS_FEEDBACK_STATUS_EXTLATCHED) {
            ret.push_back("LOW");
            ret.push_back("ERROR");
            ret.push_back("HIGH");
            return ret;
        }
        if (sgn_name == HV_BMS_FEEDBACK_STATUS_TSALGREEN) {
            ret.push_back("LOW");
            ret.push_back("ERROR");
            ret.push_back("HIGH");
            return ret;
        }
        if (sgn_name == HV_BMS_FEEDBACK_STATUS_TSOVER60V) {
            ret.push_back("LOW");
            ret.push_back("ERROR");
            ret.push_back("HIGH");
            return ret;
        }
        if (sgn_name == HV_BMS_FEEDBACK_STATUS_AIRNSTATUS) {
            ret.push_back("LOW");
            ret.push_back("ERROR");
            ret.push_back("HIGH");
            return ret;
        }
        if (sgn_name == HV_BMS_FEEDBACK_STATUS_AIRPSTATUS) {
            ret.push_back("LOW");
            ret.push_back("ERROR");
            ret.push_back("HIGH");
            return ret;
        }
        if (sgn_name == HV_BMS_FEEDBACK_STATUS_AIRPGATE) {
            ret.push_back("LOW");
            ret.push_back("ERROR");
            ret.push_back("HIGH");
            return ret;
        }
        if (sgn_name == HV_BMS_FEEDBACK_STATUS_AIRNGATE) {
            ret.push_back("LOW");
            ret.push_back("ERROR");
            ret.push_back("HIGH");
            return ret;
        }
        if (sgn_name == HV_BMS_FEEDBACK_STATUS_PRECHARGESTATUS) {
            ret.push_back("LOW");
            ret.push_back("ERROR");
            ret.push_back("HIGH");
            return ret;
        }
        if (sgn_name == HV_BMS_FEEDBACK_STATUS_TSPOVER60V) {
            ret.push_back("LOW");
            ret.push_back("ERROR");
            ret.push_back("HIGH");
            return ret;
        }
        if (sgn_name == HV_BMS_FEEDBACK_STATUS_IMDFAULT) {
            ret.push_back("LOW");
            ret.push_back("ERROR");
            ret.push_back("HIGH");
            return ret;
        }
        if (sgn_name == HV_BMS_FEEDBACK_STATUS_CHECKMUX) {
            ret.push_back("LOW");
            ret.push_back("ERROR");
            ret.push_back("HIGH");
            return ret;
        }
        if (sgn_name == HV_BMS_FEEDBACK_STATUS_SDEND) {
            ret.push_back("LOW");
            ret.push_back("ERROR");
            ret.push_back("HIGH");
            return ret;
        }
        if (sgn_name == HV_BMS_FEEDBACK_STATUS_SDOUT) {
            ret.push_back("LOW");
            ret.push_back("ERROR");
            ret.push_back("HIGH");
            return ret;
        }
        if (sgn_name == HV_BMS_FEEDBACK_STATUS_SDIN) {
            ret.push_back("LOW");
            ret.push_back("ERROR");
            ret.push_back("HIGH");
            return ret;
        }
        if (sgn_name == HV_BMS_FEEDBACK_STATUS_SDBMS) {
            ret.push_back("LOW");
            ret.push_back("ERROR");
            ret.push_back("HIGH");
            return ret;
        }
        if (sgn_name == HV_BMS_FEEDBACK_STATUS_SDIMD) {
            ret.push_back("LOW");
            ret.push_back("ERROR");
            ret.push_back("HIGH");
            return ret;
        }
    }
    if (msg_name == STEERING_WHEEL_SET_ECU_STATUS) {
        if (sgn_name == STEERING_WHEEL_SET_ECU_STATUS_TARGETSTATUS) {
            ret.push_back("IDLE");
            ret.push_back("READY");
            ret.push_back("DRIVE");
            return ret;
        }
    }

    return ret;
}

int primary_telemetry_version_to_string(struct CanPrimaryTelemetryVersion message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu32 ""
        ","
        "%" PRIu32 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.buildtime_s,
        message.canlibbuildtime_s

    );
}

int primary_telemetry_version_to_string_file(struct CanPrimaryTelemetryVersion message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu32 ""
        ","
        "%" PRIu32 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.buildtime_s,
        message.canlibbuildtime_s

    );
}

int primary_telemetry_version_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "buildtime_s"
        ","
        "canlibbuildtime_s"

    );
}

int primary_telemetry_version_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "buildtime_s"
        ","
        "canlibbuildtime_s"

    );
}

int primary_telemetry_status_to_string(struct CanPrimaryTelemetryStatus message, char *buffer) {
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

        message.name

    );
}

int primary_telemetry_status_to_string_file(struct CanPrimaryTelemetryStatus message, FILE *buffer) {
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

        message.name

    );
}

int primary_telemetry_status_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "name"

    );
}

int primary_telemetry_status_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "name"

    );
}

int primary_ecu_version_to_string(struct CanPrimaryEcuVersion message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu32 ""
        ","
        "%" PRIu32 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.buildtime_s,
        message.canlibbuildtime_s

    );
}

int primary_ecu_version_to_string_file(struct CanPrimaryEcuVersion message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu32 ""
        ","
        "%" PRIu32 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.buildtime_s,
        message.canlibbuildtime_s

    );
}

int primary_ecu_version_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "buildtime_s"
        ","
        "canlibbuildtime_s"

    );
}

int primary_ecu_version_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "buildtime_s"
        ","
        "canlibbuildtime_s"

    );
}

int primary_ecu_status_to_string(struct CanPrimaryEcuStatus message, char *buffer) {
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

        message.name

    );
}

int primary_ecu_status_to_string_file(struct CanPrimaryEcuStatus message, FILE *buffer) {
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

        message.name

    );
}

int primary_ecu_status_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "name"

    );
}

int primary_ecu_status_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "name"

    );
}

int primary_ecu_set_hv_bms_status_to_string(struct CanPrimaryEcuSetHvBmsStatus message, char *buffer) {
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

        message.targetstatus

    );
}

int primary_ecu_set_hv_bms_status_to_string_file(struct CanPrimaryEcuSetHvBmsStatus message, FILE *buffer) {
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

        message.targetstatus

    );
}

int primary_ecu_set_hv_bms_status_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "targetstatus"

    );
}

int primary_ecu_set_hv_bms_status_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "targetstatus"

    );
}

int primary_pedals_version_to_string(struct CanPrimaryPedalsVersion message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu32 ""
        ","
        "%" PRIu32 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.buildtime_s,
        message.canlibbuildtime_s

    );
}

int primary_pedals_version_to_string_file(struct CanPrimaryPedalsVersion message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu32 ""
        ","
        "%" PRIu32 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.buildtime_s,
        message.canlibbuildtime_s

    );
}

int primary_pedals_version_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "buildtime_s"
        ","
        "canlibbuildtime_s"

    );
}

int primary_pedals_version_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "buildtime_s"
        ","
        "canlibbuildtime_s"

    );
}

int primary_pedals_status_to_string(struct CanPrimaryPedalsStatus message, char *buffer) {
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

        message.name

    );
}

int primary_pedals_status_to_string_file(struct CanPrimaryPedalsStatus message, FILE *buffer) {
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

        message.name

    );
}

int primary_pedals_status_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "name"

    );
}

int primary_pedals_status_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "name"

    );
}

int primary_pedals_apps_to_string(struct CanPrimaryPedalsApps message, char *buffer) {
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
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.travelfirst_pct,
        message.travelsecond_pct,
        message.travelthird_pct

    );
}

int primary_pedals_apps_to_string_file(struct CanPrimaryPedalsApps message, FILE *buffer) {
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
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.travelfirst_pct,
        message.travelsecond_pct,
        message.travelthird_pct

    );
}

int primary_pedals_apps_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "travelfirst_pct"
        ","
        "travelsecond_pct"
        ","
        "travelthird_pct"

    );
}

int primary_pedals_apps_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "travelfirst_pct"
        ","
        "travelsecond_pct"
        ","
        "travelthird_pct"

    );
}

int primary_pedals_throttle_to_string(struct CanPrimaryPedalsThrottle message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu8 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.travel_pct,
        message.status

    );
}

int primary_pedals_throttle_to_string_file(struct CanPrimaryPedalsThrottle message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu8 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.travel_pct,
        message.status

    );
}

int primary_pedals_throttle_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "travel_pct"
        ","
        "status"

    );
}

int primary_pedals_throttle_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "travel_pct"
        ","
        "status"

    );
}

int primary_pedals_brake_to_string(struct CanPrimaryPedalsBrake message, char *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.travel_pct,
        message.pressurefront_bar,
        message.pressurerear_bar

    );
}

int primary_pedals_brake_to_string_file(struct CanPrimaryPedalsBrake message, FILE *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.travel_pct,
        message.pressurefront_bar,
        message.pressurerear_bar

    );
}

int primary_pedals_brake_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "travel_pct"
        ","
        "pressurefront_bar"
        ","
        "pressurerear_bar"

    );
}

int primary_pedals_brake_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "travel_pct"
        ","
        "pressurefront_bar"
        ","
        "pressurerear_bar"

    );
}

int primary_hv_bms_status_to_string(struct CanPrimaryHvBmsStatus message, char *buffer) {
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

        message.name

    );
}

int primary_hv_bms_status_to_string_file(struct CanPrimaryHvBmsStatus message, FILE *buffer) {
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

        message.name

    );
}

int primary_hv_bms_status_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "name"

    );
}

int primary_hv_bms_status_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "name"

    );
}

int primary_hv_bms_version_to_string(struct CanPrimaryHvBmsVersion message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu32 ""
        ","
        "%" PRIu32 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.buildtime_s,
        message.canlibbuildtime_s

    );
}

int primary_hv_bms_version_to_string_file(struct CanPrimaryHvBmsVersion message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu32 ""
        ","
        "%" PRIu32 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.buildtime_s,
        message.canlibbuildtime_s

    );
}

int primary_hv_bms_version_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "buildtime_s"
        ","
        "canlibbuildtime_s"

    );
}

int primary_hv_bms_version_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "buildtime_s"
        ","
        "canlibbuildtime_s"

    );
}

int primary_hv_bms_cellboard_version_to_string(struct CanPrimaryHvBmsCellboardVersion message, char *buffer) {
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

int primary_hv_bms_cellboard_version_to_string_file(struct CanPrimaryHvBmsCellboardVersion message, FILE *buffer) {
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

int primary_hv_bms_cellboard_version_fields(char *buffer) {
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

int primary_hv_bms_cellboard_version_fields_file(FILE *buffer) {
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

int primary_hv_bms_flash_to_string(struct CanPrimaryHvBmsFlash message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu8 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.forward_bool,
        message.cellboardid

    );
}

int primary_hv_bms_flash_to_string_file(struct CanPrimaryHvBmsFlash message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu8 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.forward_bool,
        message.cellboardid

    );
}

int primary_hv_bms_flash_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "forward_bool"
        ","
        "cellboardid"

    );
}

int primary_hv_bms_flash_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "forward_bool"
        ","
        "cellboardid"

    );
}

int primary_hv_bms_balancing_status_to_string(struct CanPrimaryHvBmsBalancingStatus message, char *buffer) {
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

        message.cellboardid,
        message.balancing_bool,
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

int primary_hv_bms_balancing_status_to_string_file(struct CanPrimaryHvBmsBalancingStatus message, FILE *buffer) {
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

        message.cellboardid,
        message.balancing_bool,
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

int primary_hv_bms_balancing_status_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cellboardid"
        ","
        "balancing_bool"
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

int primary_hv_bms_balancing_status_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cellboardid"
        ","
        "balancing_bool"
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

int primary_hv_bms_ts_voltage_to_string(struct CanPrimaryHvBmsTsVoltage message, char *buffer) {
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

        message.pack_v,
        message.cellsum_v,
        message.bus_v

    );
}

int primary_hv_bms_ts_voltage_to_string_file(struct CanPrimaryHvBmsTsVoltage message, FILE *buffer) {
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

        message.pack_v,
        message.cellsum_v,
        message.bus_v

    );
}

int primary_hv_bms_ts_voltage_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "pack_v"
        ","
        "cellsum_v"
        ","
        "bus_v"

    );
}

int primary_hv_bms_ts_voltage_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "pack_v"
        ","
        "cellsum_v"
        ","
        "bus_v"

    );
}

int primary_hv_bms_cellboard_voltages_to_string(struct CanPrimaryHvBmsCellboardVoltages message, char *buffer) {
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

        message.cellboardid,
        message.startindex,
        message.first_v,
        message.second_v,
        message.third_v

    );
}

int primary_hv_bms_cellboard_voltages_to_string_file(struct CanPrimaryHvBmsCellboardVoltages message, FILE *buffer) {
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

        message.cellboardid,
        message.startindex,
        message.first_v,
        message.second_v,
        message.third_v

    );
}

int primary_hv_bms_cellboard_voltages_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cellboardid"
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

int primary_hv_bms_cellboard_voltages_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cellboardid"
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

int primary_hv_bms_cellboard_voltages_info_to_string(struct CanPrimaryHvBmsCellboardVoltagesInfo message, char *buffer) {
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
        "%" PRIu16 ""
        ","
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.max_v,
        message.min_v,
        message.delta_v,
        message.average_v

    );
}

int primary_hv_bms_cellboard_voltages_info_to_string_file(struct CanPrimaryHvBmsCellboardVoltagesInfo message, FILE *buffer) {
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
        "%" PRIu16 ""
        ","
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.max_v,
        message.min_v,
        message.delta_v,
        message.average_v

    );
}

int primary_hv_bms_cellboard_voltages_info_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "max_v"
        ","
        "min_v"
        ","
        "delta_v"
        ","
        "average_v"

    );
}

int primary_hv_bms_cellboard_voltages_info_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "max_v"
        ","
        "min_v"
        ","
        "delta_v"
        ","
        "average_v"

    );
}

int primary_hv_bms_cellboard_temperatures_to_string(struct CanPrimaryHvBmsCellboardTemperatures message, char *buffer) {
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

        message.cellboardid,
        message.startindex,
        message.first_c,
        message.second_c,
        message.third_c,
        message.fourth_c

    );
}

int primary_hv_bms_cellboard_temperatures_to_string_file(struct CanPrimaryHvBmsCellboardTemperatures message, FILE *buffer) {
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

        message.cellboardid,
        message.startindex,
        message.first_c,
        message.second_c,
        message.third_c,
        message.fourth_c

    );
}

int primary_hv_bms_cellboard_temperatures_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cellboardid"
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

int primary_hv_bms_cellboard_temperatures_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cellboardid"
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

int primary_hv_bms_cellboard_temperatures_info_to_string(struct CanPrimaryHvBmsCellboardTemperaturesInfo message, char *buffer) {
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

        message.max_c,
        message.min_c,
        message.average_c

    );
}

int primary_hv_bms_cellboard_temperatures_info_to_string_file(struct CanPrimaryHvBmsCellboardTemperaturesInfo message, FILE *buffer) {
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

        message.max_c,
        message.min_c,
        message.average_c

    );
}

int primary_hv_bms_cellboard_temperatures_info_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "max_c"
        ","
        "min_c"
        ","
        "average_c"

    );
}

int primary_hv_bms_cellboard_temperatures_info_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "max_c"
        ","
        "min_c"
        ","
        "average_c"

    );
}

int primary_hv_bms_current_to_string(struct CanPrimaryHvBmsCurrent message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu32 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.current_a

    );
}

int primary_hv_bms_current_to_string_file(struct CanPrimaryHvBmsCurrent message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu32 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.current_a

    );
}

int primary_hv_bms_current_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "current_a"

    );
}

int primary_hv_bms_current_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "current_a"

    );
}

int primary_hv_bms_power_to_string(struct CanPrimaryHvBmsPower message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu32 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.power_kw

    );
}

int primary_hv_bms_power_to_string_file(struct CanPrimaryHvBmsPower message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu32 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.power_kw

    );
}

int primary_hv_bms_power_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "power_kw"

    );
}

int primary_hv_bms_power_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "power_kw"

    );
}

int primary_hv_bms_imd_to_string(struct CanPrimaryHvBmsImd message, char *buffer) {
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
        "%" PRIu16 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.status,
        message.frequency_hz,
        message.dutycycle_pct,
        message.details,
        message.fault_bool,
        message.period_ms

    );
}

int primary_hv_bms_imd_to_string_file(struct CanPrimaryHvBmsImd message, FILE *buffer) {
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
        "%" PRIu16 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.status,
        message.frequency_hz,
        message.dutycycle_pct,
        message.details,
        message.fault_bool,
        message.period_ms

    );
}

int primary_hv_bms_imd_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "status"
        ","
        "frequency_hz"
        ","
        "dutycycle_pct"
        ","
        "details"
        ","
        "fault_bool"
        ","
        "period_ms"

    );
}

int primary_hv_bms_imd_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "status"
        ","
        "frequency_hz"
        ","
        "dutycycle_pct"
        ","
        "details"
        ","
        "fault_bool"
        ","
        "period_ms"

    );
}

int primary_hv_bms_feedback_status_to_string(struct CanPrimaryHvBmsFeedbackStatus message, char *buffer) {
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
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.implausibility,
        message.imdcockpit,
        message.tsalgreenfaultlatched,
        message.bmscockpit,
        message.extlatched,
        message.tsalgreen,
        message.tsover60v,
        message.airnstatus,
        message.airpstatus,
        message.airpgate,
        message.airngate,
        message.prechargestatus,
        message.tspover60v,
        message.imdfault,
        message.checkmux,
        message.sdend,
        message.sdout,
        message.sdin,
        message.sdbms,
        message.sdimd

    );
}

int primary_hv_bms_feedback_status_to_string_file(struct CanPrimaryHvBmsFeedbackStatus message, FILE *buffer) {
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
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.implausibility,
        message.imdcockpit,
        message.tsalgreenfaultlatched,
        message.bmscockpit,
        message.extlatched,
        message.tsalgreen,
        message.tsover60v,
        message.airnstatus,
        message.airpstatus,
        message.airpgate,
        message.airngate,
        message.prechargestatus,
        message.tspover60v,
        message.imdfault,
        message.checkmux,
        message.sdend,
        message.sdout,
        message.sdin,
        message.sdbms,
        message.sdimd

    );
}

int primary_hv_bms_feedback_status_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "implausibility"
        ","
        "imdcockpit"
        ","
        "tsalgreenfaultlatched"
        ","
        "bmscockpit"
        ","
        "extlatched"
        ","
        "tsalgreen"
        ","
        "tsover60v"
        ","
        "airnstatus"
        ","
        "airpstatus"
        ","
        "airpgate"
        ","
        "airngate"
        ","
        "prechargestatus"
        ","
        "tspover60v"
        ","
        "imdfault"
        ","
        "checkmux"
        ","
        "sdend"
        ","
        "sdout"
        ","
        "sdin"
        ","
        "sdbms"
        ","
        "sdimd"

    );
}

int primary_hv_bms_feedback_status_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "implausibility"
        ","
        "imdcockpit"
        ","
        "tsalgreenfaultlatched"
        ","
        "bmscockpit"
        ","
        "extlatched"
        ","
        "tsalgreen"
        ","
        "tsover60v"
        ","
        "airnstatus"
        ","
        "airpstatus"
        ","
        "airpgate"
        ","
        "airngate"
        ","
        "prechargestatus"
        ","
        "tspover60v"
        ","
        "imdfault"
        ","
        "checkmux"
        ","
        "sdend"
        ","
        "sdout"
        ","
        "sdin"
        ","
        "sdbms"
        ","
        "sdimd"

    );
}

int primary_hv_bms_feedback_ts_voltage_to_string(struct CanPrimaryHvBmsFeedbackTsVoltage message, char *buffer) {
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
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.airnstatus_v,
        message.airngate_v,
        message.prechargestatus_v,
        message.airpstatus_v,
        message.airpgate_v,
        message.tsover60v_v,
        message.tspover60v_v

    );
}

int primary_hv_bms_feedback_ts_voltage_to_string_file(struct CanPrimaryHvBmsFeedbackTsVoltage message, FILE *buffer) {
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
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.airnstatus_v,
        message.airngate_v,
        message.prechargestatus_v,
        message.airpstatus_v,
        message.airpgate_v,
        message.tsover60v_v,
        message.tspover60v_v

    );
}

int primary_hv_bms_feedback_ts_voltage_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "airnstatus_v"
        ","
        "airngate_v"
        ","
        "prechargestatus_v"
        ","
        "airpstatus_v"
        ","
        "airpgate_v"
        ","
        "tsover60v_v"
        ","
        "tspover60v_v"

    );
}

int primary_hv_bms_feedback_ts_voltage_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "airnstatus_v"
        ","
        "airngate_v"
        ","
        "prechargestatus_v"
        ","
        "airpstatus_v"
        ","
        "airpgate_v"
        ","
        "tsover60v_v"
        ","
        "tspover60v_v"

    );
}

int primary_hv_bms_feedback_sd_voltage_to_string(struct CanPrimaryHvBmsFeedbackSdVoltage message, char *buffer) {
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
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.sdend_v,
        message.sdout_v,
        message.sdin_v,
        message.sdbms_v,
        message.sdimd_v

    );
}

int primary_hv_bms_feedback_sd_voltage_to_string_file(struct CanPrimaryHvBmsFeedbackSdVoltage message, FILE *buffer) {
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
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.sdend_v,
        message.sdout_v,
        message.sdin_v,
        message.sdbms_v,
        message.sdimd_v

    );
}

int primary_hv_bms_feedback_sd_voltage_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "sdend_v"
        ","
        "sdout_v"
        ","
        "sdin_v"
        ","
        "sdbms_v"
        ","
        "sdimd_v"

    );
}

int primary_hv_bms_feedback_sd_voltage_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "sdend_v"
        ","
        "sdout_v"
        ","
        "sdin_v"
        ","
        "sdbms_v"
        ","
        "sdimd_v"

    );
}

int primary_hv_bms_feedback_misc_voltage_to_string(struct CanPrimaryHvBmsFeedbackMiscVoltage message, char *buffer) {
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
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.implausibility_v,
        message.imdcockpit_v,
        message.tsalgreenfaultlatched_v,
        message.bmscockpit_v,
        message.extlatched_v,
        message.tsalgreen_v,
        message.imdfault_v,
        message.checkmux_v

    );
}

int primary_hv_bms_feedback_misc_voltage_to_string_file(struct CanPrimaryHvBmsFeedbackMiscVoltage message, FILE *buffer) {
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
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.implausibility_v,
        message.imdcockpit_v,
        message.tsalgreenfaultlatched_v,
        message.bmscockpit_v,
        message.extlatched_v,
        message.tsalgreen_v,
        message.imdfault_v,
        message.checkmux_v

    );
}

int primary_hv_bms_feedback_misc_voltage_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "implausibility_v"
        ","
        "imdcockpit_v"
        ","
        "tsalgreenfaultlatched_v"
        ","
        "bmscockpit_v"
        ","
        "extlatched_v"
        ","
        "tsalgreen_v"
        ","
        "imdfault_v"
        ","
        "checkmux_v"

    );
}

int primary_hv_bms_feedback_misc_voltage_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "implausibility_v"
        ","
        "imdcockpit_v"
        ","
        "tsalgreenfaultlatched_v"
        ","
        "bmscockpit_v"
        ","
        "extlatched_v"
        ","
        "tsalgreen_v"
        ","
        "imdfault_v"
        ","
        "checkmux_v"

    );
}

int primary_hv_bms_errors_to_string(struct CanPrimaryHvBmsErrors message, char *buffer) {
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
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.cellundervoltage,
        message.cellovervoltage,
        message.cellundertemperature,
        message.cellovertemperature,
        message.overcurrent,
        message.cancommunication,
        message.tsvoltagemismatch,
        message.cellboardcommunication,
        message.cellboardinternal,
        message.connectordisconnected,
        message.fansdisconnected,
        message.feedback,
        message.feedbackcircuitry,
        message.eepromcommunication,
        message.eepromwrite

    );
}

int primary_hv_bms_errors_to_string_file(struct CanPrimaryHvBmsErrors message, FILE *buffer) {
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
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.cellundervoltage,
        message.cellovervoltage,
        message.cellundertemperature,
        message.cellovertemperature,
        message.overcurrent,
        message.cancommunication,
        message.tsvoltagemismatch,
        message.cellboardcommunication,
        message.cellboardinternal,
        message.connectordisconnected,
        message.fansdisconnected,
        message.feedback,
        message.feedbackcircuitry,
        message.eepromcommunication,
        message.eepromwrite

    );
}

int primary_hv_bms_errors_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cellundervoltage"
        ","
        "cellovervoltage"
        ","
        "cellundertemperature"
        ","
        "cellovertemperature"
        ","
        "overcurrent"
        ","
        "cancommunication"
        ","
        "tsvoltagemismatch"
        ","
        "cellboardcommunication"
        ","
        "cellboardinternal"
        ","
        "connectordisconnected"
        ","
        "fansdisconnected"
        ","
        "feedback"
        ","
        "feedbackcircuitry"
        ","
        "eepromcommunication"
        ","
        "eepromwrite"

    );
}

int primary_hv_bms_errors_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cellundervoltage"
        ","
        "cellovervoltage"
        ","
        "cellundertemperature"
        ","
        "cellovertemperature"
        ","
        "overcurrent"
        ","
        "cancommunication"
        ","
        "tsvoltagemismatch"
        ","
        "cellboardcommunication"
        ","
        "cellboardinternal"
        ","
        "connectordisconnected"
        ","
        "fansdisconnected"
        ","
        "feedback"
        ","
        "feedbackcircuitry"
        ","
        "eepromcommunication"
        ","
        "eepromwrite"

    );
}

int primary_steering_wheel_version_to_string(struct CanPrimarySteeringWheelVersion message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu32 ""
        ","
        "%" PRIu32 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.buildtime_s,
        message.canlibbuildtime_s

    );
}

int primary_steering_wheel_version_to_string_file(struct CanPrimarySteeringWheelVersion message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu32 ""
        ","
        "%" PRIu32 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.buildtime_s,
        message.canlibbuildtime_s

    );
}

int primary_steering_wheel_version_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "buildtime_s"
        ","
        "canlibbuildtime_s"

    );
}

int primary_steering_wheel_version_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "buildtime_s"
        ","
        "canlibbuildtime_s"

    );
}

int primary_steering_wheel_set_ecu_status_to_string(struct CanPrimarySteeringWheelSetEcuStatus message, char *buffer) {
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

        message.targetstatus

    );
}

int primary_steering_wheel_set_ecu_status_to_string_file(struct CanPrimarySteeringWheelSetEcuStatus message, FILE *buffer) {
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

        message.targetstatus

    );
}

int primary_steering_wheel_set_ecu_status_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "targetstatus"

    );
}

int primary_steering_wheel_set_ecu_status_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "targetstatus"

    );
}

int primary_steering_wheel_set_hv_bms_balancing_status_to_string(struct CanPrimarySteeringWheelSetHvBmsBalancingStatus message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu8 ""
        ","
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.targetstatus,
        message.threshold

    );
}

int primary_steering_wheel_set_hv_bms_balancing_status_to_string_file(struct CanPrimarySteeringWheelSetHvBmsBalancingStatus message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu8 ""
        ","
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.targetstatus,
        message.threshold

    );
}

int primary_steering_wheel_set_hv_bms_balancing_status_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "targetstatus"
        ","
        "threshold"

    );
}

int primary_steering_wheel_set_hv_bms_balancing_status_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "targetstatus"
        ","
        "threshold"

    );
}

int primary_to_string_from_id(enum CanPrimaryMessageFrameId message_id, union CanPrimaryMessages *messages, char *buffer) {
    switch (message_id) {
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRY_VERSION:
            return primary_telemetry_version_to_string(messages->telemetry_version, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRY_STATUS:
            return primary_telemetry_status_to_string(messages->telemetry_status, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECU_VERSION:
            return primary_ecu_version_to_string(messages->ecu_version, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECU_STATUS:
            return primary_ecu_status_to_string(messages->ecu_status, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECU_SET_HV_BMS_STATUS:
            return primary_ecu_set_hv_bms_status_to_string(messages->ecu_set_hv_bms_status, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALS_VERSION:
            return primary_pedals_version_to_string(messages->pedals_version, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALS_STATUS:
            return primary_pedals_status_to_string(messages->pedals_status, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALS_APPS:
            return primary_pedals_apps_to_string(messages->pedals_apps, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALS_THROTTLE:
            return primary_pedals_throttle_to_string(messages->pedals_throttle, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALS_BRAKE:
            return primary_pedals_brake_to_string(messages->pedals_brake, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_STATUS:
            return primary_hv_bms_status_to_string(messages->hv_bms_status, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_VERSION:
            return primary_hv_bms_version_to_string(messages->hv_bms_version, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_VERSION:
            return primary_hv_bms_cellboard_version_to_string(messages->hv_bms_cellboard_version, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_FLASH:
            return primary_hv_bms_flash_to_string(messages->hv_bms_flash, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_BALANCING_STATUS:
            return primary_hv_bms_balancing_status_to_string(messages->hv_bms_balancing_status, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_TS_VOLTAGE:
            return primary_hv_bms_ts_voltage_to_string(messages->hv_bms_ts_voltage, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_VOLTAGES:
            return primary_hv_bms_cellboard_voltages_to_string(messages->hv_bms_cellboard_voltages, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_VOLTAGES_INFO:
            return primary_hv_bms_cellboard_voltages_info_to_string(messages->hv_bms_cellboard_voltages_info, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_TEMPERATURES:
            return primary_hv_bms_cellboard_temperatures_to_string(messages->hv_bms_cellboard_temperatures, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_TEMPERATURES_INFO:
            return primary_hv_bms_cellboard_temperatures_info_to_string(messages->hv_bms_cellboard_temperatures_info, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CURRENT:
            return primary_hv_bms_current_to_string(messages->hv_bms_current, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_POWER:
            return primary_hv_bms_power_to_string(messages->hv_bms_power, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_IMD:
            return primary_hv_bms_imd_to_string(messages->hv_bms_imd, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_FEEDBACK_STATUS:
            return primary_hv_bms_feedback_status_to_string(messages->hv_bms_feedback_status, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_FEEDBACK_TS_VOLTAGE:
            return primary_hv_bms_feedback_ts_voltage_to_string(messages->hv_bms_feedback_ts_voltage, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_FEEDBACK_SD_VOLTAGE:
            return primary_hv_bms_feedback_sd_voltage_to_string(messages->hv_bms_feedback_sd_voltage, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_FEEDBACK_MISC_VOLTAGE:
            return primary_hv_bms_feedback_misc_voltage_to_string(messages->hv_bms_feedback_misc_voltage, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_ERRORS:
            return primary_hv_bms_errors_to_string(messages->hv_bms_errors, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERING_WHEEL_VERSION:
            return primary_steering_wheel_version_to_string(messages->steering_wheel_version, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERING_WHEEL_SET_ECU_STATUS:
            return primary_steering_wheel_set_ecu_status_to_string(messages->steering_wheel_set_ecu_status, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERING_WHEEL_SET_HV_BMS_BALANCING_STATUS:
            return primary_steering_wheel_set_hv_bms_balancing_status_to_string(messages->steering_wheel_set_hv_bms_balancing_status, buffer);
        default:
            break;
    }
    return -1;
}

int primary_to_string_file_from_id(enum CanPrimaryMessageFrameId message_id, union CanPrimaryMessages *messages, FILE *buffer) {
    switch (message_id) {
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRY_VERSION:
            return primary_telemetry_version_to_string_file(messages->telemetry_version, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRY_STATUS:
            return primary_telemetry_status_to_string_file(messages->telemetry_status, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECU_VERSION:
            return primary_ecu_version_to_string_file(messages->ecu_version, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECU_STATUS:
            return primary_ecu_status_to_string_file(messages->ecu_status, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECU_SET_HV_BMS_STATUS:
            return primary_ecu_set_hv_bms_status_to_string_file(messages->ecu_set_hv_bms_status, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALS_VERSION:
            return primary_pedals_version_to_string_file(messages->pedals_version, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALS_STATUS:
            return primary_pedals_status_to_string_file(messages->pedals_status, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALS_APPS:
            return primary_pedals_apps_to_string_file(messages->pedals_apps, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALS_THROTTLE:
            return primary_pedals_throttle_to_string_file(messages->pedals_throttle, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALS_BRAKE:
            return primary_pedals_brake_to_string_file(messages->pedals_brake, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_STATUS:
            return primary_hv_bms_status_to_string_file(messages->hv_bms_status, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_VERSION:
            return primary_hv_bms_version_to_string_file(messages->hv_bms_version, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_VERSION:
            return primary_hv_bms_cellboard_version_to_string_file(messages->hv_bms_cellboard_version, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_FLASH:
            return primary_hv_bms_flash_to_string_file(messages->hv_bms_flash, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_BALANCING_STATUS:
            return primary_hv_bms_balancing_status_to_string_file(messages->hv_bms_balancing_status, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_TS_VOLTAGE:
            return primary_hv_bms_ts_voltage_to_string_file(messages->hv_bms_ts_voltage, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_VOLTAGES:
            return primary_hv_bms_cellboard_voltages_to_string_file(messages->hv_bms_cellboard_voltages, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_VOLTAGES_INFO:
            return primary_hv_bms_cellboard_voltages_info_to_string_file(messages->hv_bms_cellboard_voltages_info, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_TEMPERATURES:
            return primary_hv_bms_cellboard_temperatures_to_string_file(messages->hv_bms_cellboard_temperatures, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_TEMPERATURES_INFO:
            return primary_hv_bms_cellboard_temperatures_info_to_string_file(messages->hv_bms_cellboard_temperatures_info, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CURRENT:
            return primary_hv_bms_current_to_string_file(messages->hv_bms_current, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_POWER:
            return primary_hv_bms_power_to_string_file(messages->hv_bms_power, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_IMD:
            return primary_hv_bms_imd_to_string_file(messages->hv_bms_imd, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_FEEDBACK_STATUS:
            return primary_hv_bms_feedback_status_to_string_file(messages->hv_bms_feedback_status, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_FEEDBACK_TS_VOLTAGE:
            return primary_hv_bms_feedback_ts_voltage_to_string_file(messages->hv_bms_feedback_ts_voltage, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_FEEDBACK_SD_VOLTAGE:
            return primary_hv_bms_feedback_sd_voltage_to_string_file(messages->hv_bms_feedback_sd_voltage, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_FEEDBACK_MISC_VOLTAGE:
            return primary_hv_bms_feedback_misc_voltage_to_string_file(messages->hv_bms_feedback_misc_voltage, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_ERRORS:
            return primary_hv_bms_errors_to_string_file(messages->hv_bms_errors, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERING_WHEEL_VERSION:
            return primary_steering_wheel_version_to_string_file(messages->steering_wheel_version, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERING_WHEEL_SET_ECU_STATUS:
            return primary_steering_wheel_set_ecu_status_to_string_file(messages->steering_wheel_set_ecu_status, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERING_WHEEL_SET_HV_BMS_BALANCING_STATUS:
            return primary_steering_wheel_set_hv_bms_balancing_status_to_string_file(messages->steering_wheel_set_hv_bms_balancing_status, buffer);
        default:
            break;
    }
    return -1;
}

int primary_fields_file_from_id(enum CanPrimaryMessageFrameId message_id, FILE *buffer) {
    switch (message_id) {
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRY_VERSION:
            return primary_telemetry_version_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRY_STATUS:
            return primary_telemetry_status_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECU_VERSION:
            return primary_ecu_version_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECU_STATUS:
            return primary_ecu_status_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECU_SET_HV_BMS_STATUS:
            return primary_ecu_set_hv_bms_status_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALS_VERSION:
            return primary_pedals_version_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALS_STATUS:
            return primary_pedals_status_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALS_APPS:
            return primary_pedals_apps_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALS_THROTTLE:
            return primary_pedals_throttle_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALS_BRAKE:
            return primary_pedals_brake_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_STATUS:
            return primary_hv_bms_status_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_VERSION:
            return primary_hv_bms_version_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_VERSION:
            return primary_hv_bms_cellboard_version_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_FLASH:
            return primary_hv_bms_flash_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_BALANCING_STATUS:
            return primary_hv_bms_balancing_status_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_TS_VOLTAGE:
            return primary_hv_bms_ts_voltage_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_VOLTAGES:
            return primary_hv_bms_cellboard_voltages_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_VOLTAGES_INFO:
            return primary_hv_bms_cellboard_voltages_info_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_TEMPERATURES:
            return primary_hv_bms_cellboard_temperatures_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_TEMPERATURES_INFO:
            return primary_hv_bms_cellboard_temperatures_info_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CURRENT:
            return primary_hv_bms_current_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_POWER:
            return primary_hv_bms_power_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_IMD:
            return primary_hv_bms_imd_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_FEEDBACK_STATUS:
            return primary_hv_bms_feedback_status_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_FEEDBACK_TS_VOLTAGE:
            return primary_hv_bms_feedback_ts_voltage_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_FEEDBACK_SD_VOLTAGE:
            return primary_hv_bms_feedback_sd_voltage_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_FEEDBACK_MISC_VOLTAGE:
            return primary_hv_bms_feedback_misc_voltage_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_ERRORS:
            return primary_hv_bms_errors_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERING_WHEEL_VERSION:
            return primary_steering_wheel_version_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERING_WHEEL_SET_ECU_STATUS:
            return primary_steering_wheel_set_ecu_status_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERING_WHEEL_SET_HV_BMS_BALANCING_STATUS:
            return primary_steering_wheel_set_hv_bms_balancing_status_fields_file(buffer);
        default:
            break;
    }
    return -1;
}

int primary_fields_from_id(enum CanPrimaryMessageFrameId message_id, char *buffer) {
    switch (message_id) {
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRY_VERSION:
            return primary_telemetry_version_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRY_STATUS:
            return primary_telemetry_status_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECU_VERSION:
            return primary_ecu_version_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECU_STATUS:
            return primary_ecu_status_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECU_SET_HV_BMS_STATUS:
            return primary_ecu_set_hv_bms_status_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALS_VERSION:
            return primary_pedals_version_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALS_STATUS:
            return primary_pedals_status_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALS_APPS:
            return primary_pedals_apps_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALS_THROTTLE:
            return primary_pedals_throttle_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALS_BRAKE:
            return primary_pedals_brake_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_STATUS:
            return primary_hv_bms_status_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_VERSION:
            return primary_hv_bms_version_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_VERSION:
            return primary_hv_bms_cellboard_version_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_FLASH:
            return primary_hv_bms_flash_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_BALANCING_STATUS:
            return primary_hv_bms_balancing_status_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_TS_VOLTAGE:
            return primary_hv_bms_ts_voltage_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_VOLTAGES:
            return primary_hv_bms_cellboard_voltages_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_VOLTAGES_INFO:
            return primary_hv_bms_cellboard_voltages_info_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_TEMPERATURES:
            return primary_hv_bms_cellboard_temperatures_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_TEMPERATURES_INFO:
            return primary_hv_bms_cellboard_temperatures_info_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CURRENT:
            return primary_hv_bms_current_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_POWER:
            return primary_hv_bms_power_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_IMD:
            return primary_hv_bms_imd_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_FEEDBACK_STATUS:
            return primary_hv_bms_feedback_status_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_FEEDBACK_TS_VOLTAGE:
            return primary_hv_bms_feedback_ts_voltage_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_FEEDBACK_SD_VOLTAGE:
            return primary_hv_bms_feedback_sd_voltage_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_FEEDBACK_MISC_VOLTAGE:
            return primary_hv_bms_feedback_misc_voltage_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_ERRORS:
            return primary_hv_bms_errors_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERING_WHEEL_VERSION:
            return primary_steering_wheel_version_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERING_WHEEL_SET_ECU_STATUS:
            return primary_steering_wheel_set_ecu_status_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERING_WHEEL_SET_HV_BMS_BALANCING_STATUS:
            return primary_steering_wheel_set_hv_bms_balancing_status_fields(buffer);
        default:
            break;
    }
    return -1;
}

int primary_message_name_from_id(enum CanPrimaryMessageFrameId message_id, char *buffer) {
    switch (message_id) {
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRY_VERSION:
            return sprintf(buffer, "%s", "telemetry_version");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRY_STATUS:
            return sprintf(buffer, "%s", "telemetry_status");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECU_VERSION:
            return sprintf(buffer, "%s", "ecu_version");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECU_STATUS:
            return sprintf(buffer, "%s", "ecu_status");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECU_SET_HV_BMS_STATUS:
            return sprintf(buffer, "%s", "ecu_set_hv_bms_status");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALS_VERSION:
            return sprintf(buffer, "%s", "pedals_version");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALS_STATUS:
            return sprintf(buffer, "%s", "pedals_status");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALS_APPS:
            return sprintf(buffer, "%s", "pedals_apps");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALS_THROTTLE:
            return sprintf(buffer, "%s", "pedals_throttle");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALS_BRAKE:
            return sprintf(buffer, "%s", "pedals_brake");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_STATUS:
            return sprintf(buffer, "%s", "hv_bms_status");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_VERSION:
            return sprintf(buffer, "%s", "hv_bms_version");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_VERSION:
            return sprintf(buffer, "%s", "hv_bms_cellboard_version");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_FLASH:
            return sprintf(buffer, "%s", "hv_bms_flash");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_MAINBOARD_TX:
            return sprintf(buffer, "%s", "hv_bms_mainboard_tx");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_MAINBOARD_RX:
            return sprintf(buffer, "%s", "hv_bms_mainboard_rx");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_OPENBLT_TX_0:
            return sprintf(buffer, "%s", "hv_bms_cellboard_openblt_tx_0");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_OPENBLT_RX_0:
            return sprintf(buffer, "%s", "hv_bms_cellboard_openblt_rx_0");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_OPENBLT_TX_1:
            return sprintf(buffer, "%s", "hv_bms_cellboard_openblt_tx_1");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_OPENBLT_RX_1:
            return sprintf(buffer, "%s", "hv_bms_cellboard_openblt_rx_1");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_OPENBLT_TX_2:
            return sprintf(buffer, "%s", "hv_bms_cellboard_openblt_tx_2");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_OPENBLT_RX_2:
            return sprintf(buffer, "%s", "hv_bms_cellboard_openblt_rx_2");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_OPENBLT_TX_3:
            return sprintf(buffer, "%s", "hv_bms_cellboard_openblt_tx_3");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_OPENBLT_RX_3:
            return sprintf(buffer, "%s", "hv_bms_cellboard_openblt_rx_3");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_OPENBLT_TX_4:
            return sprintf(buffer, "%s", "hv_bms_cellboard_openblt_tx_4");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_OPENBLT_RX_4:
            return sprintf(buffer, "%s", "hv_bms_cellboard_openblt_rx_4");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_OPENBLT_TX_5:
            return sprintf(buffer, "%s", "hv_bms_cellboard_openblt_tx_5");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_OPENBLT_RX_5:
            return sprintf(buffer, "%s", "hv_bms_cellboard_openblt_rx_5");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_BALANCING_STATUS:
            return sprintf(buffer, "%s", "hv_bms_balancing_status");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_TS_VOLTAGE:
            return sprintf(buffer, "%s", "hv_bms_ts_voltage");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_VOLTAGES:
            return sprintf(buffer, "%s", "hv_bms_cellboard_voltages");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_VOLTAGES_INFO:
            return sprintf(buffer, "%s", "hv_bms_cellboard_voltages_info");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_TEMPERATURES:
            return sprintf(buffer, "%s", "hv_bms_cellboard_temperatures");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_TEMPERATURES_INFO:
            return sprintf(buffer, "%s", "hv_bms_cellboard_temperatures_info");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CURRENT:
            return sprintf(buffer, "%s", "hv_bms_current");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_POWER:
            return sprintf(buffer, "%s", "hv_bms_power");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_IMD:
            return sprintf(buffer, "%s", "hv_bms_imd");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_FEEDBACK_STATUS:
            return sprintf(buffer, "%s", "hv_bms_feedback_status");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_FEEDBACK_TS_VOLTAGE:
            return sprintf(buffer, "%s", "hv_bms_feedback_ts_voltage");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_FEEDBACK_SD_VOLTAGE:
            return sprintf(buffer, "%s", "hv_bms_feedback_sd_voltage");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_FEEDBACK_MISC_VOLTAGE:
            return sprintf(buffer, "%s", "hv_bms_feedback_misc_voltage");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_ERRORS:
            return sprintf(buffer, "%s", "hv_bms_errors");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERING_WHEEL_FLASH:
            return sprintf(buffer, "%s", "steering_wheel_flash");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERING_WHEEL_OPENBLT_TX:
            return sprintf(buffer, "%s", "steering_wheel_openblt_tx");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERING_WHEEL_OPENBLT_RX:
            return sprintf(buffer, "%s", "steering_wheel_openblt_rx");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERING_WHEEL_VERSION:
            return sprintf(buffer, "%s", "steering_wheel_version");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERING_WHEEL_SET_ECU_STATUS:
            return sprintf(buffer, "%s", "steering_wheel_set_ecu_status");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERING_WHEEL_SET_HV_BMS_BALANCING_STATUS:
            return sprintf(buffer, "%s", "steering_wheel_set_hv_bms_balancing_status");
        default:
            break;
    }
    return 0;
}