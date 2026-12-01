#include "inverters/inverters-utils.hpp"

int inverters_fields_string_from_id(enum CanInvertersMessageFrameId id, char **v, size_t fields_size, size_t string_size) {
    switch (id) {

        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSERROR:
            if (fields_size < 50)
                return 1;

            snprintf(v[0], string_size, EPHORUSERROR_CONTROL_DISABLED);
            snprintf(v[1], string_size, EPHORUSERROR_LV_SUPPLY);
            snprintf(v[2], string_size, EPHORUSERROR_INVERTER12_DC_UNDERVOLTAGE);
            snprintf(v[3], string_size, EPHORUSERROR_INVERTER34_DC_UNDERVOLTAGE);
            snprintf(v[4], string_size, EPHORUSERROR_INVERTER12_DC_OVERVOLTAGE);
            snprintf(v[5], string_size, EPHORUSERROR_INVERTER34_DC_OVERVOLTAGE);
            snprintf(v[6], string_size, EPHORUSERROR_INVERTER1_TIMEOUT_COMM);
            snprintf(v[7], string_size, EPHORUSERROR_INVERTER2_TIMEOUT_COMM);
            snprintf(v[8], string_size, EPHORUSERROR_INVERTER3_TIMEOUT_COMM);
            snprintf(v[9], string_size, EPHORUSERROR_INVERTER4_TIMEOUT_COMM);
            snprintf(v[10], string_size, EPHORUSERROR_INVERTER1_DISABLE_UNDER_LOAD);
            snprintf(v[11], string_size, EPHORUSERROR_INVERTER2_DISABLE_UNDER_LOAD);
            snprintf(v[12], string_size, EPHORUSERROR_INVERTER3_DISABLE_UNDER_LOAD);
            snprintf(v[13], string_size, EPHORUSERROR_INVERTER4_DISABLE_UNDER_LOAD);
            snprintf(v[14], string_size, EPHORUSERROR_INVERTER1_POSITION_SENSOR);
            snprintf(v[15], string_size, EPHORUSERROR_INVERTER2_POSITION_SENSOR);
            snprintf(v[16], string_size, EPHORUSERROR_INVERTER3_POSITION_SENSOR);
            snprintf(v[17], string_size, EPHORUSERROR_INVERTER4_POSITION_SENSOR);
            snprintf(v[18], string_size, EPHORUSERROR_INVERTER1_MOTORTEMPERATURE);
            snprintf(v[19], string_size, EPHORUSERROR_INVERTER2_MOTORTEMPERATURE);
            snprintf(v[20], string_size, EPHORUSERROR_INVERTER3_MOTORTEMPERATURE);
            snprintf(v[21], string_size, EPHORUSERROR_INVERTER4_MOTORTEMPERATURE);
            snprintf(v[22], string_size, EPHORUSERROR_INVERTER1_OVERTEMPERATURE);
            snprintf(v[23], string_size, EPHORUSERROR_INVERTER2_OVERTEMPERATURE);
            snprintf(v[24], string_size, EPHORUSERROR_INVERTER3_OVERTEMPERATURE);
            snprintf(v[25], string_size, EPHORUSERROR_INVERTER4_OVERTEMPERATURE);
            snprintf(v[26], string_size, EPHORUSERROR_INVERTER1_OVERSPEED);
            snprintf(v[27], string_size, EPHORUSERROR_INVERTER2_OVERSPEED);
            snprintf(v[28], string_size, EPHORUSERROR_INVERTER3_OVERSPEED);
            snprintf(v[29], string_size, EPHORUSERROR_INVERTER4_OVERSPEED);
            snprintf(v[30], string_size, EPHORUSERROR_INVERTER1_CONTROL_ERROR);
            snprintf(v[31], string_size, EPHORUSERROR_INVERTER2_CONTROL_ERROR);
            snprintf(v[32], string_size, EPHORUSERROR_INVERTER3_CONTROL_ERROR);
            snprintf(v[33], string_size, EPHORUSERROR_INVERTER4_CONTROL_ERROR);
            snprintf(v[34], string_size, EPHORUSERROR_INVERTER1_OVERCURRENT);
            snprintf(v[35], string_size, EPHORUSERROR_INVERTER2_OVERCURRENT);
            snprintf(v[36], string_size, EPHORUSERROR_INVERTER3_OVERCURRENT);
            snprintf(v[37], string_size, EPHORUSERROR_INVERTER4_OVERCURRENT);
            snprintf(v[38], string_size, EPHORUSERROR_INVERTER1_SHORT_CIRCUIT);
            snprintf(v[39], string_size, EPHORUSERROR_INVERTER2_SHORT_CIRCUIT);
            snprintf(v[40], string_size, EPHORUSERROR_INVERTER3_SHORT_CIRCUIT);
            snprintf(v[41], string_size, EPHORUSERROR_INVERTER4_SHORT_CIRCUIT);
            snprintf(v[42], string_size, EPHORUSERROR_INVERTER1_SUM_PHASE_CURRENTS);
            snprintf(v[43], string_size, EPHORUSERROR_INVERTER2_SUM_PHASE_CURRENTS);
            snprintf(v[44], string_size, EPHORUSERROR_INVERTER3_SUM_PHASE_CURRENTS);
            snprintf(v[45], string_size, EPHORUSERROR_INVERTER4_SUM_PHASE_CURRENTS);
            snprintf(v[46], string_size, EPHORUSERROR_INVERTER1_INTERNAL_FAULT);
            snprintf(v[47], string_size, EPHORUSERROR_INVERTER2_INTERNAL_FAULT);
            snprintf(v[48], string_size, EPHORUSERROR_INVERTER3_INTERNAL_FAULT);
            snprintf(v[49], string_size, EPHORUSERROR_INVERTER4_INTERNAL_FAULT);
            return 0;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER4TELEMETRYB:
            if (fields_size < 5)
                return 1;

            snprintf(v[0], string_size, EPHORUSINVERTER4TELEMETRYB_ID_SETPOINT);
            snprintf(v[1], string_size, EPHORUSINVERTER4TELEMETRYB_ID_ACTUAL);
            snprintf(v[2], string_size, EPHORUSINVERTER4TELEMETRYB_IQ_SETPOINT);
            snprintf(v[3], string_size, EPHORUSINVERTER4TELEMETRYB_IQ_ACTUAL);
            snprintf(v[4], string_size, EPHORUSINVERTER4TELEMETRYB_SPEED_ACTUAL);
            return 0;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER3TELEMETRYB:
            if (fields_size < 5)
                return 1;

            snprintf(v[0], string_size, EPHORUSINVERTER3TELEMETRYB_ID_SETPOINT);
            snprintf(v[1], string_size, EPHORUSINVERTER3TELEMETRYB_ID_ACTUAL);
            snprintf(v[2], string_size, EPHORUSINVERTER3TELEMETRYB_IQ_SETPOINT);
            snprintf(v[3], string_size, EPHORUSINVERTER3TELEMETRYB_IQ_ACTUAL);
            snprintf(v[4], string_size, EPHORUSINVERTER3TELEMETRYB_SPEED_ACTUAL);
            return 0;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER2TELEMETRYB:
            if (fields_size < 5)
                return 1;

            snprintf(v[0], string_size, EPHORUSINVERTER2TELEMETRYB_ID_SETPOINT);
            snprintf(v[1], string_size, EPHORUSINVERTER2TELEMETRYB_ID_ACTUAL);
            snprintf(v[2], string_size, EPHORUSINVERTER2TELEMETRYB_IQ_SETPOINT);
            snprintf(v[3], string_size, EPHORUSINVERTER2TELEMETRYB_IQ_ACTUAL);
            snprintf(v[4], string_size, EPHORUSINVERTER2TELEMETRYB_SPEED_ACTUAL);
            return 0;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER4TELEMETRYA:
            if (fields_size < 8)
                return 1;

            snprintf(v[0], string_size, EPHORUSINVERTER4TELEMETRYA_INVERTER_STATE);
            snprintf(v[1], string_size, EPHORUSINVERTER4TELEMETRYA_INVERTER_READY);
            snprintf(v[2], string_size, EPHORUSINVERTER4TELEMETRYA_DERATING_INDICATION);
            snprintf(v[3], string_size, EPHORUSINVERTER4TELEMETRYA_DERATING_CURRENT);
            snprintf(v[4], string_size, EPHORUSINVERTER4TELEMETRYA_TORQUE_ACTUAL);
            snprintf(v[5], string_size, EPHORUSINVERTER4TELEMETRYA_TORQUE_SETPOINT);
            snprintf(v[6], string_size, EPHORUSINVERTER4TELEMETRYA_TEMPERATURE_MOTOR);
            snprintf(v[7], string_size, EPHORUSINVERTER4TELEMETRYA_TEMPERATURE_POWER_SWITCHES);
            return 0;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER3TELEMETRYA:
            if (fields_size < 8)
                return 1;

            snprintf(v[0], string_size, EPHORUSINVERTER3TELEMETRYA_INVERTER_STATE);
            snprintf(v[1], string_size, EPHORUSINVERTER3TELEMETRYA_INVERTER_READY);
            snprintf(v[2], string_size, EPHORUSINVERTER3TELEMETRYA_DERATING_INDICATION);
            snprintf(v[3], string_size, EPHORUSINVERTER3TELEMETRYA_DERATING_CURRENT);
            snprintf(v[4], string_size, EPHORUSINVERTER3TELEMETRYA_TORQUE_ACTUAL);
            snprintf(v[5], string_size, EPHORUSINVERTER3TELEMETRYA_TORQUE_SETPOINT);
            snprintf(v[6], string_size, EPHORUSINVERTER3TELEMETRYA_TEMPERATURE_MOTOR);
            snprintf(v[7], string_size, EPHORUSINVERTER3TELEMETRYA_TEMPERATURE_POWER_SWITCHES);
            return 0;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER2TELEMETRYA:
            if (fields_size < 8)
                return 1;

            snprintf(v[0], string_size, EPHORUSINVERTER2TELEMETRYA_INVERTER_STATE);
            snprintf(v[1], string_size, EPHORUSINVERTER2TELEMETRYA_INVERTER_READY);
            snprintf(v[2], string_size, EPHORUSINVERTER2TELEMETRYA_DERATING_INDICATION);
            snprintf(v[3], string_size, EPHORUSINVERTER2TELEMETRYA_DERATING_CURRENT);
            snprintf(v[4], string_size, EPHORUSINVERTER2TELEMETRYA_TORQUE_ACTUAL);
            snprintf(v[5], string_size, EPHORUSINVERTER2TELEMETRYA_TORQUE_SETPOINT);
            snprintf(v[6], string_size, EPHORUSINVERTER2TELEMETRYA_TEMPERATURE_MOTOR);
            snprintf(v[7], string_size, EPHORUSINVERTER2TELEMETRYA_TEMPERATURE_POWER_SWITCHES);
            return 0;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSTELEMETRY:
            if (fields_size < 7)
                return 1;

            snprintf(v[0], string_size, EPHORUSTELEMETRY_DC_LINK_VOLTAGE12_ACTUAL);
            snprintf(v[1], string_size, EPHORUSTELEMETRY_DC_LINK_VOLTAGE34_ACTUAL);
            snprintf(v[2], string_size, EPHORUSTELEMETRY_SWITCHING_FREQUENCY);
            snprintf(v[3], string_size, EPHORUSTELEMETRY_DC_LINK_GOOD12);
            snprintf(v[4], string_size, EPHORUSTELEMETRY_DC_LINK_GOOD34);
            snprintf(v[5], string_size, EPHORUSTELEMETRY_MIRROR_CONTROL_ENABLE);
            snprintf(v[6], string_size, EPHORUSTELEMETRY_MIRROR_CONTROL_DISABLE);
            return 0;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER1TELEMETRYB:
            if (fields_size < 5)
                return 1;

            snprintf(v[0], string_size, EPHORUSINVERTER1TELEMETRYB_ID_SETPOINT);
            snprintf(v[1], string_size, EPHORUSINVERTER1TELEMETRYB_ID_ACTUAL);
            snprintf(v[2], string_size, EPHORUSINVERTER1TELEMETRYB_IQ_SETPOINT);
            snprintf(v[3], string_size, EPHORUSINVERTER1TELEMETRYB_IQ_ACTUAL);
            snprintf(v[4], string_size, EPHORUSINVERTER1TELEMETRYB_SPEED_ACTUAL);
            return 0;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER1TELEMETRYA:
            if (fields_size < 8)
                return 1;

            snprintf(v[0], string_size, EPHORUSINVERTER1TELEMETRYA_INVERTER_STATE);
            snprintf(v[1], string_size, EPHORUSINVERTER1TELEMETRYA_INVERTER_READY);
            snprintf(v[2], string_size, EPHORUSINVERTER1TELEMETRYA_DERATING_INDICATION);
            snprintf(v[3], string_size, EPHORUSINVERTER1TELEMETRYA_DERATING_CURRENT);
            snprintf(v[4], string_size, EPHORUSINVERTER1TELEMETRYA_TORQUE_ACTUAL);
            snprintf(v[5], string_size, EPHORUSINVERTER1TELEMETRYA_TORQUE_SETPOINT);
            snprintf(v[6], string_size, EPHORUSINVERTER1TELEMETRYA_TEMPERATURE_MOTOR);
            snprintf(v[7], string_size, EPHORUSINVERTER1TELEMETRYA_TEMPERATURE_POWER_SWITCHES);
            return 0;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER4SETPOINTS:
            if (fields_size < 8)
                return 1;

            snprintf(v[0], string_size, EPHORUSINVERTER4SETPOINTS_ENABLE_INVERTER);
            snprintf(v[1], string_size, EPHORUSINVERTER4SETPOINTS_RESET_ERROR);
            snprintf(v[2], string_size, EPHORUSINVERTER4SETPOINTS_ASC_ALLOWED);
            snprintf(v[3], string_size, EPHORUSINVERTER4SETPOINTS_CURRENT_CONTROL);
            snprintf(v[4], string_size, EPHORUSINVERTER4SETPOINTS_ACK_ERR);
            snprintf(v[5], string_size, EPHORUSINVERTER4SETPOINTS_SPEED_SETPOINT);
            snprintf(v[6], string_size, EPHORUSINVERTER4SETPOINTS_TORQUE_LIMIT_POSITIVE);
            snprintf(v[7], string_size, EPHORUSINVERTER4SETPOINTS_TORQUE_LIMIT_NEGATIVE);
            return 0;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER3SETPOINTS:
            if (fields_size < 8)
                return 1;

            snprintf(v[0], string_size, EPHORUSINVERTER3SETPOINTS_ENABLE_INVERTER);
            snprintf(v[1], string_size, EPHORUSINVERTER3SETPOINTS_RESET_ERROR);
            snprintf(v[2], string_size, EPHORUSINVERTER3SETPOINTS_ASC_ALLOWED);
            snprintf(v[3], string_size, EPHORUSINVERTER3SETPOINTS_CURRENT_CONTROL);
            snprintf(v[4], string_size, EPHORUSINVERTER3SETPOINTS_ACK_ERR);
            snprintf(v[5], string_size, EPHORUSINVERTER3SETPOINTS_SPEED_SETPOINT);
            snprintf(v[6], string_size, EPHORUSINVERTER3SETPOINTS_TORQUE_LIMIT_POSITIVE);
            snprintf(v[7], string_size, EPHORUSINVERTER3SETPOINTS_TORQUE_LIMIT_NEGATIVE);
            return 0;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER2SETPOINTS:
            if (fields_size < 8)
                return 1;

            snprintf(v[0], string_size, EPHORUSINVERTER2SETPOINTS_ENABLE_INVERTER);
            snprintf(v[1], string_size, EPHORUSINVERTER2SETPOINTS_RESET_ERROR);
            snprintf(v[2], string_size, EPHORUSINVERTER2SETPOINTS_ASC_ALLOWED);
            snprintf(v[3], string_size, EPHORUSINVERTER2SETPOINTS_CURRENT_CONTROL);
            snprintf(v[4], string_size, EPHORUSINVERTER2SETPOINTS_ACK_ERR);
            snprintf(v[5], string_size, EPHORUSINVERTER2SETPOINTS_SPEED_SETPOINT);
            snprintf(v[6], string_size, EPHORUSINVERTER2SETPOINTS_TORQUE_LIMIT_POSITIVE);
            snprintf(v[7], string_size, EPHORUSINVERTER2SETPOINTS_TORQUE_LIMIT_NEGATIVE);
            return 0;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER1SETPOINTS:
            if (fields_size < 8)
                return 1;

            snprintf(v[0], string_size, EPHORUSINVERTER1SETPOINTS_ENABLE_INVERTER);
            snprintf(v[1], string_size, EPHORUSINVERTER1SETPOINTS_RESET_ERROR);
            snprintf(v[2], string_size, EPHORUSINVERTER1SETPOINTS_ASC_ALLOWED);
            snprintf(v[3], string_size, EPHORUSINVERTER1SETPOINTS_CURRENT_CONTROL);
            snprintf(v[4], string_size, EPHORUSINVERTER1SETPOINTS_ACK_ERR);
            snprintf(v[5], string_size, EPHORUSINVERTER1SETPOINTS_SPEED_SETPOINT);
            snprintf(v[6], string_size, EPHORUSINVERTER1SETPOINTS_TORQUE_LIMIT_POSITIVE);
            snprintf(v[7], string_size, EPHORUSINVERTER1SETPOINTS_TORQUE_LIMIT_NEGATIVE);
            return 0;
        default:
            break;
    }
    return 0;
}
int inverters_enum_fields(int enum_id, char **v, size_t fields_size, size_t string_size) {
    switch (enum_id) {
        case 0:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_CONTROL_DISABLED_ENABLE_LOW_OR_DISABLE_HIGH");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_CONTROL_DISABLED_NO_ERROR");
            return 0;
        case 1:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_LV_SUPPLY_SUPPLY_INSUFFICIENT");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_LV_SUPPLY_NO_ERROR");
            return 0;
        case 2:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER12_DC_UNDERVOLTAGE_UNDERVOLTAGE_OCCURED");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER12_DC_UNDERVOLTAGE_NO_ERROR");
            return 0;
        case 3:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER34_DC_UNDERVOLTAGE_UNDERVOLTAGE_OCCURED");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER34_DC_UNDERVOLTAGE_NO_ERROR");
            return 0;
        case 4:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER12_DC_OVERVOLTAGE_OVERVOLTAGE_OCCURED_700V");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER12_DC_OVERVOLTAGE_NO_ERROR");
            return 0;
        case 5:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER34_DC_OVERVOLTAGE_OVERVOLTAGE_OCCURED_700V");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER34_DC_OVERVOLTAGE_NO_ERROR");
            return 0;
        case 6:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER1_TIMEOUT_COMM_TIMEOUT_OF_COMMUNICATION");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER1_TIMEOUT_COMM_NO_ERROR");
            return 0;
        case 7:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER2_TIMEOUT_COMM_TIMEOUT_OF_COMMUNICATION");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER2_TIMEOUT_COMM_NO_ERROR");
            return 0;
        case 8:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER3_TIMEOUT_COMM_TIMEOUT_OF_COMMUNICATION");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER3_TIMEOUT_COMM_NO_ERROR");
            return 0;
        case 9:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER4_TIMEOUT_COMM_TIMEOUT_OF_COMMUNICATION");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER4_TIMEOUT_COMM_NO_ERROR");
            return 0;
        case 10:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER1_DISABLE_UNDER_LOAD_RECEIVED_ENABLE_LOW_UNDER_LOAD");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER1_DISABLE_UNDER_LOAD_NO_ERROR");
            return 0;
        case 11:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER2_DISABLE_UNDER_LOAD_RECEIVED_ENABLE_LOW_UNDER_LOAD");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER2_DISABLE_UNDER_LOAD_NO_ERROR");
            return 0;
        case 12:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER3_DISABLE_UNDER_LOAD_RECEIVED_ENABLE_LOW_UNDER_LOAD");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER3_DISABLE_UNDER_LOAD_NO_ERROR");
            return 0;
        case 13:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER4_DISABLE_UNDER_LOAD_RECEIVED_ENABLE_LOW_UNDER_LOAD");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER4_DISABLE_UNDER_LOAD_NO_ERROR");
            return 0;
        case 14:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER1_POSITION_SENSOR_ERROR_POSITION_SENSOR");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER1_POSITION_SENSOR_NO_ERROR");
            return 0;
        case 15:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER2_POSITION_SENSOR_ERROR_POSITION_SENSOR");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER2_POSITION_SENSOR_NO_ERROR");
            return 0;
        case 16:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER3_POSITION_SENSOR_ERROR_POSITION_SENSOR");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER3_POSITION_SENSOR_NO_ERROR");
            return 0;
        case 17:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER4_POSITION_SENSOR_ERROR_POSITION_SENSOR");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER4_POSITION_SENSOR_NO_ERROR");
            return 0;
        case 18:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER1_MOTORTEMPERATURE_MOTOR_TEMP_MEASUREMENT_FAULTY");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER1_MOTORTEMPERATURE_NO_ERROR");
            return 0;
        case 19:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER2_MOTORTEMPERATURE_MOTOR_TEMP_MEASUREMENT_FAULTY");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER2_MOTORTEMPERATURE_NO_ERROR");
            return 0;
        case 20:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER3_MOTORTEMPERATURE_MOTOR_TEMP_MEASUREMENT_FAULTY");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER3_MOTORTEMPERATURE_NO_ERROR");
            return 0;
        case 21:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER4_MOTORTEMPERATURE_MOTOR_TEMP_MEASUREMENT_FAULTY");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER4_MOTORTEMPERATURE_NO_ERROR");
            return 0;
        case 22:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER1_OVERTEMPERATURE_OVERTEMPERATURE_MOTOR_INVERTER");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER1_OVERTEMPERATURE_NO_ERROR");
            return 0;
        case 23:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER2_OVERTEMPERATURE_OVERTEMPERATURE_MOTOR_INVERTER");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER2_OVERTEMPERATURE_NO_ERROR");
            return 0;
        case 24:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER3_OVERTEMPERATURE_OVERTEMPERATURE_MOTOR_INVERTER");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER3_OVERTEMPERATURE_NO_ERROR");
            return 0;
        case 25:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER4_OVERTEMPERATURE_OVERTEMPERATURE_MOTOR_INVERTER");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER4_OVERTEMPERATURE_NO_ERROR");
            return 0;
        case 26:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER1_OVERSPEED_SPEED_LIMIT_HAS_BEEN_EXCEEDED");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER1_OVERSPEED_NO_ERROR");
            return 0;
        case 27:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER2_OVERSPEED_SPEED_LIMIT_HAS_BEEN_EXCEEDED");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER2_OVERSPEED_NO_ERROR");
            return 0;
        case 28:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER3_OVERSPEED_SPEED_LIMIT_HAS_BEEN_EXCEEDED");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER3_OVERSPEED_NO_ERROR");
            return 0;
        case 29:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER4_OVERSPEED_SPEED_LIMIT_HAS_BEEN_EXCEEDED");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER4_OVERSPEED_NO_ERROR");
            return 0;
        case 30:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER1_CONTROL_ERROR_CONTROL_ERROR_CURRENT_CONTROLLER");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER1_CONTROL_ERROR_NO_ERROR");
            return 0;
        case 31:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER2_CONTROL_ERROR_CONTROL_ERROR_CURRENT_CONTROLLER");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER2_CONTROL_ERROR_NO_ERROR");
            return 0;
        case 32:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER3_CONTROL_ERROR_CONTROL_ERROR_CURRENT_CONTROLLER");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER3_CONTROL_ERROR_NO_ERROR");
            return 0;
        case 33:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER4_CONTROL_ERROR_CONTROL_ERROR_CURRENT_CONTROLLER");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER4_CONTROL_ERROR_NO_ERROR");
            return 0;
        case 34:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER1_OVERCURRENT_OVERCURRENT_OCCURED_IN_A_PHASE");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER1_OVERCURRENT_NO_ERROR");
            return 0;
        case 35:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER2_OVERCURRENT_OVERCURRENT_OCCURED_IN_A_PHASE");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER2_OVERCURRENT_NO_ERROR");
            return 0;
        case 36:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER3_OVERCURRENT_OVERCURRENT_OCCURED_IN_A_PHASE");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER3_OVERCURRENT_NO_ERROR");
            return 0;
        case 37:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER4_OVERCURRENT_OVERCURRENT_OCCURED_IN_A_PHASE");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER4_OVERCURRENT_NO_ERROR");
            return 0;
        case 38:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER1_SHORT_CIRCUIT_DESAT_PROTECTION_HAS_TRIGGERED");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER1_SHORT_CIRCUIT_NO_ERROR");
            return 0;
        case 39:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER2_SHORT_CIRCUIT_DESAT_PROTECTION_HAS_TRIGGERED");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER2_SHORT_CIRCUIT_NO_ERROR");
            return 0;
        case 40:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER3_SHORT_CIRCUIT_DESAT_PROTECTION_HAS_TRIGGERED");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER3_SHORT_CIRCUIT_NO_ERROR");
            return 0;
        case 41:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER4_SHORT_CIRCUIT_DESAT_PROTECTION_HAS_TRIGGERED");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER4_SHORT_CIRCUIT_NO_ERROR");
            return 0;
        case 42:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER1_SUM_PHASE_CURRENTS_SUM_PHASE_CURRENTS_IMPLAUSIBLE");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER1_SUM_PHASE_CURRENTS_NO_ERROR");
            return 0;
        case 43:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER2_SUM_PHASE_CURRENTS_SUM_PHASE_CURRENTS_IMPLAUSIBLE");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER2_SUM_PHASE_CURRENTS_NO_ERROR");
            return 0;
        case 44:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER3_SUM_PHASE_CURRENTS_SUM_PHASE_CURRENTS_IMPLAUSIBLE");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER3_SUM_PHASE_CURRENTS_NO_ERROR");
            return 0;
        case 45:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER4_SUM_PHASE_CURRENTS_SUM_PHASE_CURRENTS_IMPLAUSIBLE");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER4_SUM_PHASE_CURRENTS_NO_ERROR");
            return 0;
        case 46:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER1_INTERNAL_FAULT_INTERNAL_INVERTER_FAULT");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER1_INTERNAL_FAULT_NO_ERROR");
            return 0;
        case 47:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER2_INTERNAL_FAULT_INTERNAL_INVERTER_FAULT");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER2_INTERNAL_FAULT_NO_ERROR");
            return 0;
        case 48:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER3_INTERNAL_FAULT_INTERNAL_INVERTER_FAULT");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER3_INTERNAL_FAULT_NO_ERROR");
            return 0;
        case 49:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER4_INTERNAL_FAULT_INTERNAL_INVERTER_FAULT");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER4_INTERNAL_FAULT_NO_ERROR");
            return 0;
        case 50:
            if (4 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSINVERTER4TELEMETRYA_INVERTER_STATE_CONFIG_VALUES_MISSING");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSINVERTER4TELEMETRYA_INVERTER_STATE_ERROR");
            snprintf(v[2], string_size, "CAN_INVERTERS_EPHORUSINVERTER4TELEMETRYA_INVERTER_STATE_DRIVE");
            snprintf(v[3], string_size, "CAN_INVERTERS_EPHORUSINVERTER4TELEMETRYA_INVERTER_STATE_IDLE");
            return 0;
        case 51:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSINVERTER4TELEMETRYA_INVERTER_READY_READY");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSINVERTER4TELEMETRYA_INVERTER_READY_NOTREADY");
            return 0;
        case 52:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSINVERTER4TELEMETRYA_DERATING_INDICATION_ISMAX_IS_LIMITTED");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSINVERTER4TELEMETRYA_DERATING_INDICATION_ISMAX_IS_NOT_LIMITTED");
            return 0;
        case 53:
            if (4 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSINVERTER3TELEMETRYA_INVERTER_STATE_CONFIG_VALUES_MISSING");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSINVERTER3TELEMETRYA_INVERTER_STATE_ERROR");
            snprintf(v[2], string_size, "CAN_INVERTERS_EPHORUSINVERTER3TELEMETRYA_INVERTER_STATE_DRIVE");
            snprintf(v[3], string_size, "CAN_INVERTERS_EPHORUSINVERTER3TELEMETRYA_INVERTER_STATE_IDLE");
            return 0;
        case 54:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSINVERTER3TELEMETRYA_INVERTER_READY_READY");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSINVERTER3TELEMETRYA_INVERTER_READY_NOTREADY");
            return 0;
        case 55:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSINVERTER3TELEMETRYA_DERATING_INDICATION_ISMAX_IS_LIMITTED");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSINVERTER3TELEMETRYA_DERATING_INDICATION_ISMAX_IS_NOT_LIMITTED");
            return 0;
        case 56:
            if (4 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSINVERTER2TELEMETRYA_INVERTER_STATE_CONFIG_VALUES_MISSING");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSINVERTER2TELEMETRYA_INVERTER_STATE_ERROR");
            snprintf(v[2], string_size, "CAN_INVERTERS_EPHORUSINVERTER2TELEMETRYA_INVERTER_STATE_DRIVE");
            snprintf(v[3], string_size, "CAN_INVERTERS_EPHORUSINVERTER2TELEMETRYA_INVERTER_STATE_IDLE");
            return 0;
        case 57:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSINVERTER2TELEMETRYA_INVERTER_READY_READY");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSINVERTER2TELEMETRYA_INVERTER_READY_NOTREADY");
            return 0;
        case 58:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSINVERTER2TELEMETRYA_DERATING_INDICATION_ISMAX_IS_LIMITTED");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSINVERTER2TELEMETRYA_DERATING_INDICATION_ISMAX_IS_NOT_LIMITTED");
            return 0;
        case 59:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSTELEMETRY_DC_LINK_GOOD12_DCLINK_VOLTAGE_GOOD_FOR_INV1_2");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSTELEMETRY_DC_LINK_GOOD12_DCLINK_VOLTAGE_LOW_FOR_INV1_2");
            return 0;
        case 60:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSTELEMETRY_DC_LINK_GOOD34_DCLINK_VOLTAGE_GOOD_FOR_INV3_4");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSTELEMETRY_DC_LINK_GOOD34_DCLINK_VOLTAGE_LOW_FOR_INV3_4");
            return 0;
        case 61:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSTELEMETRY_MIRROR_CONTROL_ENABLE_CONDITION_FULFILLED");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSTELEMETRY_MIRROR_CONTROL_ENABLE_CONTROL_DISABLED");
            return 0;
        case 62:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSTELEMETRY_MIRROR_CONTROL_DISABLE_CONTROL_DISABLED");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSTELEMETRY_MIRROR_CONTROL_DISABLE_CONDITION_FULFILLED");
            return 0;
        case 63:
            if (4 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSINVERTER1TELEMETRYA_INVERTER_STATE_CONFIG_VALUES_MISSING");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSINVERTER1TELEMETRYA_INVERTER_STATE_ERROR");
            snprintf(v[2], string_size, "CAN_INVERTERS_EPHORUSINVERTER1TELEMETRYA_INVERTER_STATE_DRIVE");
            snprintf(v[3], string_size, "CAN_INVERTERS_EPHORUSINVERTER1TELEMETRYA_INVERTER_STATE_IDLE");
            return 0;
        case 64:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSINVERTER1TELEMETRYA_INVERTER_READY_READY");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSINVERTER1TELEMETRYA_INVERTER_READY_NOTREADY");
            return 0;
        case 65:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSINVERTER1TELEMETRYA_DERATING_INDICATION_ISMAX_IS_LIMITTED");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSINVERTER1TELEMETRYA_DERATING_INDICATION_ISMAX_IS_NOT_LIMITTED");
            return 0;
        case 66:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSINVERTER4SETPOINTS_ENABLE_INVERTER_ENABLE_CONTROL");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSINVERTER4SETPOINTS_ENABLE_INVERTER_DISABLE_CONTROL");
            return 0;
        case 67:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSINVERTER4SETPOINTS_RESET_ERROR_RESET_ERROR");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSINVERTER4SETPOINTS_RESET_ERROR_");
            return 0;
        case 68:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSINVERTER4SETPOINTS_ASC_ALLOWED_ALLOWED");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSINVERTER4SETPOINTS_ASC_ALLOWED_NOT_ALLOWED");
            return 0;
        case 69:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSINVERTER4SETPOINTS_CURRENT_CONTROL_CURRENT_CONTROL");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSINVERTER4SETPOINTS_CURRENT_CONTROL_SPEED_OR_TORQUE_CONTROL");
            return 0;
        case 70:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSINVERTER4SETPOINTS_ACK_ERR_RESET_ERRORBITS_ON_RISING_EDGE");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSINVERTER4SETPOINTS_ACK_ERR_ERRORBITS_REMAIN_LATCHED");
            return 0;
        case 71:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSINVERTER3SETPOINTS_ENABLE_INVERTER_ENABLE_CONTROL");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSINVERTER3SETPOINTS_ENABLE_INVERTER_DISABLE_CONTROL");
            return 0;
        case 72:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSINVERTER3SETPOINTS_RESET_ERROR_RESET_ERROR");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSINVERTER3SETPOINTS_RESET_ERROR_");
            return 0;
        case 73:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSINVERTER3SETPOINTS_ASC_ALLOWED_ALLOWED");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSINVERTER3SETPOINTS_ASC_ALLOWED_NOT_ALLOWED");
            return 0;
        case 74:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSINVERTER3SETPOINTS_CURRENT_CONTROL_CURRENT_CONTROL");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSINVERTER3SETPOINTS_CURRENT_CONTROL_SPEED_OR_TORQUE_CONTROL");
            return 0;
        case 75:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSINVERTER3SETPOINTS_ACK_ERR_RESET_ERRORBITS_ON_RISING_EDGE");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSINVERTER3SETPOINTS_ACK_ERR_ERRORBITS_REMAIN_LATCHED");
            return 0;
        case 76:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSINVERTER2SETPOINTS_ENABLE_INVERTER_ENABLE_CONTROL");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSINVERTER2SETPOINTS_ENABLE_INVERTER_DISABLE_CONTROL");
            return 0;
        case 77:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSINVERTER2SETPOINTS_RESET_ERROR_RESET_ERROR");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSINVERTER2SETPOINTS_RESET_ERROR_");
            return 0;
        case 78:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSINVERTER2SETPOINTS_ASC_ALLOWED_ALLOWED");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSINVERTER2SETPOINTS_ASC_ALLOWED_NOT_ALLOWED");
            return 0;
        case 79:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSINVERTER2SETPOINTS_CURRENT_CONTROL_CURRENT_CONTROL");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSINVERTER2SETPOINTS_CURRENT_CONTROL_SPEED_OR_TORQUE_CONTROL");
            return 0;
        case 80:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSINVERTER2SETPOINTS_ACK_ERR_RESET_ERRORBITS_ON_RISING_EDGE");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSINVERTER2SETPOINTS_ACK_ERR_ERRORBITS_REMAIN_LATCHED");
            return 0;
        case 81:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSINVERTER1SETPOINTS_ENABLE_INVERTER_ENABLE_CONTROL");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSINVERTER1SETPOINTS_ENABLE_INVERTER_DISABLE_CONTROL");
            return 0;
        case 82:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSINVERTER1SETPOINTS_RESET_ERROR_RESET_ERROR");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSINVERTER1SETPOINTS_RESET_ERROR_");
            return 0;
        case 83:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSINVERTER1SETPOINTS_ASC_ALLOWED_ALLOWED");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSINVERTER1SETPOINTS_ASC_ALLOWED_NOT_ALLOWED");
            return 0;
        case 84:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSINVERTER1SETPOINTS_CURRENT_CONTROL_CURRENT_CONTROL");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSINVERTER1SETPOINTS_CURRENT_CONTROL_SPEED_OR_TORQUE_CONTROL");
            return 0;
        case 85:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSINVERTER1SETPOINTS_ACK_ERR_RESET_ERRORBITS_ON_RISING_EDGE");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSINVERTER1SETPOINTS_ACK_ERR_ERRORBITS_REMAIN_LATCHED");
            return 0;
        default:
            break;
    }
    return 0;
}

int inverters_serialize_from_string(enum CanInvertersMessageFrameId id, char *s, uint8_t *data, size_t *size) {
    switch (id) {
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSERROR: {
            union CanInvertersMessage tmp;
            uint8_t r_control_disabled;
            uint8_t r_lv_supply;
            uint8_t r_inverter12_dc_undervoltage;
            uint8_t r_inverter34_dc_undervoltage;
            uint8_t r_inverter12_dc_overvoltage;
            uint8_t r_inverter34_dc_overvoltage;
            uint8_t r_inverter1_timeout_comm;
            uint8_t r_inverter2_timeout_comm;
            uint8_t r_inverter3_timeout_comm;
            uint8_t r_inverter4_timeout_comm;
            uint8_t r_inverter1_disable_under_load;
            uint8_t r_inverter2_disable_under_load;
            uint8_t r_inverter3_disable_under_load;
            uint8_t r_inverter4_disable_under_load;
            uint8_t r_inverter1_position_sensor;
            uint8_t r_inverter2_position_sensor;
            uint8_t r_inverter3_position_sensor;
            uint8_t r_inverter4_position_sensor;
            uint8_t r_inverter1_motortemperature;
            uint8_t r_inverter2_motortemperature;
            uint8_t r_inverter3_motortemperature;
            uint8_t r_inverter4_motortemperature;
            uint8_t r_inverter1_overtemperature;
            uint8_t r_inverter2_overtemperature;
            uint8_t r_inverter3_overtemperature;
            uint8_t r_inverter4_overtemperature;
            uint8_t r_inverter1_overspeed;
            uint8_t r_inverter2_overspeed;
            uint8_t r_inverter3_overspeed;
            uint8_t r_inverter4_overspeed;
            uint8_t r_inverter1_control_error;
            uint8_t r_inverter2_control_error;
            uint8_t r_inverter3_control_error;
            uint8_t r_inverter4_control_error;
            uint8_t r_inverter1_overcurrent;
            uint8_t r_inverter2_overcurrent;
            uint8_t r_inverter3_overcurrent;
            uint8_t r_inverter4_overcurrent;
            uint8_t r_inverter1_short_circuit;
            uint8_t r_inverter2_short_circuit;
            uint8_t r_inverter3_short_circuit;
            uint8_t r_inverter4_short_circuit;
            uint8_t r_inverter1_sum_phase_currents;
            uint8_t r_inverter2_sum_phase_currents;
            uint8_t r_inverter3_sum_phase_currents;
            uint8_t r_inverter4_sum_phase_currents;
            uint8_t r_inverter1_internal_fault;
            uint8_t r_inverter2_internal_fault;
            uint8_t r_inverter3_internal_fault;
            uint8_t r_inverter4_internal_fault;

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
                   &r_control_disabled,
                   &r_lv_supply,
                   &r_inverter12_dc_undervoltage,
                   &r_inverter34_dc_undervoltage,
                   &r_inverter12_dc_overvoltage,
                   &r_inverter34_dc_overvoltage,
                   &r_inverter1_timeout_comm,
                   &r_inverter2_timeout_comm,
                   &r_inverter3_timeout_comm,
                   &r_inverter4_timeout_comm,
                   &r_inverter1_disable_under_load,
                   &r_inverter2_disable_under_load,
                   &r_inverter3_disable_under_load,
                   &r_inverter4_disable_under_load,
                   &r_inverter1_position_sensor,
                   &r_inverter2_position_sensor,
                   &r_inverter3_position_sensor,
                   &r_inverter4_position_sensor,
                   &r_inverter1_motortemperature,
                   &r_inverter2_motortemperature,
                   &r_inverter3_motortemperature,
                   &r_inverter4_motortemperature,
                   &r_inverter1_overtemperature,
                   &r_inverter2_overtemperature,
                   &r_inverter3_overtemperature,
                   &r_inverter4_overtemperature,
                   &r_inverter1_overspeed,
                   &r_inverter2_overspeed,
                   &r_inverter3_overspeed,
                   &r_inverter4_overspeed,
                   &r_inverter1_control_error,
                   &r_inverter2_control_error,
                   &r_inverter3_control_error,
                   &r_inverter4_control_error,
                   &r_inverter1_overcurrent,
                   &r_inverter2_overcurrent,
                   &r_inverter3_overcurrent,
                   &r_inverter4_overcurrent,
                   &r_inverter1_short_circuit,
                   &r_inverter2_short_circuit,
                   &r_inverter3_short_circuit,
                   &r_inverter4_short_circuit,
                   &r_inverter1_sum_phase_currents,
                   &r_inverter2_sum_phase_currents,
                   &r_inverter3_sum_phase_currents,
                   &r_inverter4_sum_phase_currents,
                   &r_inverter1_internal_fault,
                   &r_inverter2_internal_fault,
                   &r_inverter3_internal_fault,
                   &r_inverter4_internal_fault);

            tmp.ephoruserror.control_disabled =
                (enum CanInvertersEphoruserrorControlDisabled)r_control_disabled;
            tmp.ephoruserror.lv_supply =
                (enum CanInvertersEphoruserrorLvSupply)r_lv_supply;
            tmp.ephoruserror.inverter12_dc_undervoltage =
                (enum CanInvertersEphoruserrorInverter12DcUndervoltage)r_inverter12_dc_undervoltage;
            tmp.ephoruserror.inverter34_dc_undervoltage =
                (enum CanInvertersEphoruserrorInverter34DcUndervoltage)r_inverter34_dc_undervoltage;
            tmp.ephoruserror.inverter12_dc_overvoltage =
                (enum CanInvertersEphoruserrorInverter12DcOvervoltage)r_inverter12_dc_overvoltage;
            tmp.ephoruserror.inverter34_dc_overvoltage =
                (enum CanInvertersEphoruserrorInverter34DcOvervoltage)r_inverter34_dc_overvoltage;
            tmp.ephoruserror.inverter1_timeout_comm =
                (enum CanInvertersEphoruserrorInverter1TimeoutComm)r_inverter1_timeout_comm;
            tmp.ephoruserror.inverter2_timeout_comm =
                (enum CanInvertersEphoruserrorInverter2TimeoutComm)r_inverter2_timeout_comm;
            tmp.ephoruserror.inverter3_timeout_comm =
                (enum CanInvertersEphoruserrorInverter3TimeoutComm)r_inverter3_timeout_comm;
            tmp.ephoruserror.inverter4_timeout_comm =
                (enum CanInvertersEphoruserrorInverter4TimeoutComm)r_inverter4_timeout_comm;
            tmp.ephoruserror.inverter1_disable_under_load =
                (enum CanInvertersEphoruserrorInverter1DisableUnderLoad)r_inverter1_disable_under_load;
            tmp.ephoruserror.inverter2_disable_under_load =
                (enum CanInvertersEphoruserrorInverter2DisableUnderLoad)r_inverter2_disable_under_load;
            tmp.ephoruserror.inverter3_disable_under_load =
                (enum CanInvertersEphoruserrorInverter3DisableUnderLoad)r_inverter3_disable_under_load;
            tmp.ephoruserror.inverter4_disable_under_load =
                (enum CanInvertersEphoruserrorInverter4DisableUnderLoad)r_inverter4_disable_under_load;
            tmp.ephoruserror.inverter1_position_sensor =
                (enum CanInvertersEphoruserrorInverter1PositionSensor)r_inverter1_position_sensor;
            tmp.ephoruserror.inverter2_position_sensor =
                (enum CanInvertersEphoruserrorInverter2PositionSensor)r_inverter2_position_sensor;
            tmp.ephoruserror.inverter3_position_sensor =
                (enum CanInvertersEphoruserrorInverter3PositionSensor)r_inverter3_position_sensor;
            tmp.ephoruserror.inverter4_position_sensor =
                (enum CanInvertersEphoruserrorInverter4PositionSensor)r_inverter4_position_sensor;
            tmp.ephoruserror.inverter1_motortemperature =
                (enum CanInvertersEphoruserrorInverter1Motortemperature)r_inverter1_motortemperature;
            tmp.ephoruserror.inverter2_motortemperature =
                (enum CanInvertersEphoruserrorInverter2Motortemperature)r_inverter2_motortemperature;
            tmp.ephoruserror.inverter3_motortemperature =
                (enum CanInvertersEphoruserrorInverter3Motortemperature)r_inverter3_motortemperature;
            tmp.ephoruserror.inverter4_motortemperature =
                (enum CanInvertersEphoruserrorInverter4Motortemperature)r_inverter4_motortemperature;
            tmp.ephoruserror.inverter1_overtemperature =
                (enum CanInvertersEphoruserrorInverter1Overtemperature)r_inverter1_overtemperature;
            tmp.ephoruserror.inverter2_overtemperature =
                (enum CanInvertersEphoruserrorInverter2Overtemperature)r_inverter2_overtemperature;
            tmp.ephoruserror.inverter3_overtemperature =
                (enum CanInvertersEphoruserrorInverter3Overtemperature)r_inverter3_overtemperature;
            tmp.ephoruserror.inverter4_overtemperature =
                (enum CanInvertersEphoruserrorInverter4Overtemperature)r_inverter4_overtemperature;
            tmp.ephoruserror.inverter1_overspeed =
                (enum CanInvertersEphoruserrorInverter1Overspeed)r_inverter1_overspeed;
            tmp.ephoruserror.inverter2_overspeed =
                (enum CanInvertersEphoruserrorInverter2Overspeed)r_inverter2_overspeed;
            tmp.ephoruserror.inverter3_overspeed =
                (enum CanInvertersEphoruserrorInverter3Overspeed)r_inverter3_overspeed;
            tmp.ephoruserror.inverter4_overspeed =
                (enum CanInvertersEphoruserrorInverter4Overspeed)r_inverter4_overspeed;
            tmp.ephoruserror.inverter1_control_error =
                (enum CanInvertersEphoruserrorInverter1ControlError)r_inverter1_control_error;
            tmp.ephoruserror.inverter2_control_error =
                (enum CanInvertersEphoruserrorInverter2ControlError)r_inverter2_control_error;
            tmp.ephoruserror.inverter3_control_error =
                (enum CanInvertersEphoruserrorInverter3ControlError)r_inverter3_control_error;
            tmp.ephoruserror.inverter4_control_error =
                (enum CanInvertersEphoruserrorInverter4ControlError)r_inverter4_control_error;
            tmp.ephoruserror.inverter1_overcurrent =
                (enum CanInvertersEphoruserrorInverter1Overcurrent)r_inverter1_overcurrent;
            tmp.ephoruserror.inverter2_overcurrent =
                (enum CanInvertersEphoruserrorInverter2Overcurrent)r_inverter2_overcurrent;
            tmp.ephoruserror.inverter3_overcurrent =
                (enum CanInvertersEphoruserrorInverter3Overcurrent)r_inverter3_overcurrent;
            tmp.ephoruserror.inverter4_overcurrent =
                (enum CanInvertersEphoruserrorInverter4Overcurrent)r_inverter4_overcurrent;
            tmp.ephoruserror.inverter1_short_circuit =
                (enum CanInvertersEphoruserrorInverter1ShortCircuit)r_inverter1_short_circuit;
            tmp.ephoruserror.inverter2_short_circuit =
                (enum CanInvertersEphoruserrorInverter2ShortCircuit)r_inverter2_short_circuit;
            tmp.ephoruserror.inverter3_short_circuit =
                (enum CanInvertersEphoruserrorInverter3ShortCircuit)r_inverter3_short_circuit;
            tmp.ephoruserror.inverter4_short_circuit =
                (enum CanInvertersEphoruserrorInverter4ShortCircuit)r_inverter4_short_circuit;
            tmp.ephoruserror.inverter1_sum_phase_currents =
                (enum CanInvertersEphoruserrorInverter1SumPhaseCurrents)r_inverter1_sum_phase_currents;
            tmp.ephoruserror.inverter2_sum_phase_currents =
                (enum CanInvertersEphoruserrorInverter2SumPhaseCurrents)r_inverter2_sum_phase_currents;
            tmp.ephoruserror.inverter3_sum_phase_currents =
                (enum CanInvertersEphoruserrorInverter3SumPhaseCurrents)r_inverter3_sum_phase_currents;
            tmp.ephoruserror.inverter4_sum_phase_currents =
                (enum CanInvertersEphoruserrorInverter4SumPhaseCurrents)r_inverter4_sum_phase_currents;
            tmp.ephoruserror.inverter1_internal_fault =
                (enum CanInvertersEphoruserrorInverter1InternalFault)r_inverter1_internal_fault;
            tmp.ephoruserror.inverter2_internal_fault =
                (enum CanInvertersEphoruserrorInverter2InternalFault)r_inverter2_internal_fault;
            tmp.ephoruserror.inverter3_internal_fault =
                (enum CanInvertersEphoruserrorInverter3InternalFault)r_inverter3_internal_fault;
            tmp.ephoruserror.inverter4_internal_fault =
                (enum CanInvertersEphoruserrorInverter4InternalFault)r_inverter4_internal_fault;
            *size = (size_t)can_inverters_byte_size_ephoruserror;
            return can_inverters_api_serialize_from_index(CAN_INVERTERS_MESSAGE_INDEX_EPHORUSERROR, &tmp, data);
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER4TELEMETRYB: {
            union CanInvertersMessage tmp;
            float r_id_setpoint;
            float r_id_actual;
            float r_iq_setpoint;
            float r_iq_actual;
            int16_t r_speed_actual;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%" SCNi16 ",",
                   &r_id_setpoint,
                   &r_id_actual,
                   &r_iq_setpoint,
                   &r_iq_actual,
                   &r_speed_actual);

            tmp.ephorusinverter4telemetryb.id_setpoint =
                (float)r_id_setpoint;
            tmp.ephorusinverter4telemetryb.id_actual =
                (float)r_id_actual;
            tmp.ephorusinverter4telemetryb.iq_setpoint =
                (float)r_iq_setpoint;
            tmp.ephorusinverter4telemetryb.iq_actual =
                (float)r_iq_actual;
            tmp.ephorusinverter4telemetryb.speed_actual =
                (int16_t)r_speed_actual;
            *size = (size_t)can_inverters_byte_size_ephorusinverter4telemetryb;
            return can_inverters_api_serialize_from_index(CAN_INVERTERS_MESSAGE_INDEX_EPHORUSINVERTER4TELEMETRYB, &tmp, data);
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER3TELEMETRYB: {
            union CanInvertersMessage tmp;
            float r_id_setpoint;
            float r_id_actual;
            float r_iq_setpoint;
            float r_iq_actual;
            int16_t r_speed_actual;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%" SCNi16 ",",
                   &r_id_setpoint,
                   &r_id_actual,
                   &r_iq_setpoint,
                   &r_iq_actual,
                   &r_speed_actual);

            tmp.ephorusinverter3telemetryb.id_setpoint =
                (float)r_id_setpoint;
            tmp.ephorusinverter3telemetryb.id_actual =
                (float)r_id_actual;
            tmp.ephorusinverter3telemetryb.iq_setpoint =
                (float)r_iq_setpoint;
            tmp.ephorusinverter3telemetryb.iq_actual =
                (float)r_iq_actual;
            tmp.ephorusinverter3telemetryb.speed_actual =
                (int16_t)r_speed_actual;
            *size = (size_t)can_inverters_byte_size_ephorusinverter3telemetryb;
            return can_inverters_api_serialize_from_index(CAN_INVERTERS_MESSAGE_INDEX_EPHORUSINVERTER3TELEMETRYB, &tmp, data);
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER2TELEMETRYB: {
            union CanInvertersMessage tmp;
            float r_id_setpoint;
            float r_id_actual;
            float r_iq_setpoint;
            float r_iq_actual;
            int16_t r_speed_actual;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%" SCNi16 ",",
                   &r_id_setpoint,
                   &r_id_actual,
                   &r_iq_setpoint,
                   &r_iq_actual,
                   &r_speed_actual);

            tmp.ephorusinverter2telemetryb.id_setpoint =
                (float)r_id_setpoint;
            tmp.ephorusinverter2telemetryb.id_actual =
                (float)r_id_actual;
            tmp.ephorusinverter2telemetryb.iq_setpoint =
                (float)r_iq_setpoint;
            tmp.ephorusinverter2telemetryb.iq_actual =
                (float)r_iq_actual;
            tmp.ephorusinverter2telemetryb.speed_actual =
                (int16_t)r_speed_actual;
            *size = (size_t)can_inverters_byte_size_ephorusinverter2telemetryb;
            return can_inverters_api_serialize_from_index(CAN_INVERTERS_MESSAGE_INDEX_EPHORUSINVERTER2TELEMETRYB, &tmp, data);
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER4TELEMETRYA: {
            union CanInvertersMessage tmp;
            uint8_t r_inverter_state;
            uint8_t r_inverter_ready;
            uint8_t r_derating_indication;
            float r_derating_current;
            float r_torque_actual;
            float r_torque_setpoint;
            float r_temperature_motor;
            float r_temperature_power_switches;

            sscanf(s,
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_inverter_state,
                   &r_inverter_ready,
                   &r_derating_indication,
                   &r_derating_current,
                   &r_torque_actual,
                   &r_torque_setpoint,
                   &r_temperature_motor,
                   &r_temperature_power_switches);

            tmp.ephorusinverter4telemetrya.inverter_state =
                (enum CanInvertersEphorusinverter4telemetryaInverterState)r_inverter_state;
            tmp.ephorusinverter4telemetrya.inverter_ready =
                (enum CanInvertersEphorusinverter4telemetryaInverterReady)r_inverter_ready;
            tmp.ephorusinverter4telemetrya.derating_indication =
                (enum CanInvertersEphorusinverter4telemetryaDeratingIndication)r_derating_indication;
            tmp.ephorusinverter4telemetrya.derating_current =
                (float)r_derating_current;
            tmp.ephorusinverter4telemetrya.torque_actual =
                (float)r_torque_actual;
            tmp.ephorusinverter4telemetrya.torque_setpoint =
                (float)r_torque_setpoint;
            tmp.ephorusinverter4telemetrya.temperature_motor =
                (float)r_temperature_motor;
            tmp.ephorusinverter4telemetrya.temperature_power_switches =
                (float)r_temperature_power_switches;
            *size = (size_t)can_inverters_byte_size_ephorusinverter4telemetrya;
            return can_inverters_api_serialize_from_index(CAN_INVERTERS_MESSAGE_INDEX_EPHORUSINVERTER4TELEMETRYA, &tmp, data);
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER3TELEMETRYA: {
            union CanInvertersMessage tmp;
            uint8_t r_inverter_state;
            uint8_t r_inverter_ready;
            uint8_t r_derating_indication;
            float r_derating_current;
            float r_torque_actual;
            float r_torque_setpoint;
            float r_temperature_motor;
            float r_temperature_power_switches;

            sscanf(s,
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_inverter_state,
                   &r_inverter_ready,
                   &r_derating_indication,
                   &r_derating_current,
                   &r_torque_actual,
                   &r_torque_setpoint,
                   &r_temperature_motor,
                   &r_temperature_power_switches);

            tmp.ephorusinverter3telemetrya.inverter_state =
                (enum CanInvertersEphorusinverter3telemetryaInverterState)r_inverter_state;
            tmp.ephorusinverter3telemetrya.inverter_ready =
                (enum CanInvertersEphorusinverter3telemetryaInverterReady)r_inverter_ready;
            tmp.ephorusinverter3telemetrya.derating_indication =
                (enum CanInvertersEphorusinverter3telemetryaDeratingIndication)r_derating_indication;
            tmp.ephorusinverter3telemetrya.derating_current =
                (float)r_derating_current;
            tmp.ephorusinverter3telemetrya.torque_actual =
                (float)r_torque_actual;
            tmp.ephorusinverter3telemetrya.torque_setpoint =
                (float)r_torque_setpoint;
            tmp.ephorusinverter3telemetrya.temperature_motor =
                (float)r_temperature_motor;
            tmp.ephorusinverter3telemetrya.temperature_power_switches =
                (float)r_temperature_power_switches;
            *size = (size_t)can_inverters_byte_size_ephorusinverter3telemetrya;
            return can_inverters_api_serialize_from_index(CAN_INVERTERS_MESSAGE_INDEX_EPHORUSINVERTER3TELEMETRYA, &tmp, data);
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER2TELEMETRYA: {
            union CanInvertersMessage tmp;
            uint8_t r_inverter_state;
            uint8_t r_inverter_ready;
            uint8_t r_derating_indication;
            float r_derating_current;
            float r_torque_actual;
            float r_torque_setpoint;
            float r_temperature_motor;
            float r_temperature_power_switches;

            sscanf(s,
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_inverter_state,
                   &r_inverter_ready,
                   &r_derating_indication,
                   &r_derating_current,
                   &r_torque_actual,
                   &r_torque_setpoint,
                   &r_temperature_motor,
                   &r_temperature_power_switches);

            tmp.ephorusinverter2telemetrya.inverter_state =
                (enum CanInvertersEphorusinverter2telemetryaInverterState)r_inverter_state;
            tmp.ephorusinverter2telemetrya.inverter_ready =
                (enum CanInvertersEphorusinverter2telemetryaInverterReady)r_inverter_ready;
            tmp.ephorusinverter2telemetrya.derating_indication =
                (enum CanInvertersEphorusinverter2telemetryaDeratingIndication)r_derating_indication;
            tmp.ephorusinverter2telemetrya.derating_current =
                (float)r_derating_current;
            tmp.ephorusinverter2telemetrya.torque_actual =
                (float)r_torque_actual;
            tmp.ephorusinverter2telemetrya.torque_setpoint =
                (float)r_torque_setpoint;
            tmp.ephorusinverter2telemetrya.temperature_motor =
                (float)r_temperature_motor;
            tmp.ephorusinverter2telemetrya.temperature_power_switches =
                (float)r_temperature_power_switches;
            *size = (size_t)can_inverters_byte_size_ephorusinverter2telemetrya;
            return can_inverters_api_serialize_from_index(CAN_INVERTERS_MESSAGE_INDEX_EPHORUSINVERTER2TELEMETRYA, &tmp, data);
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSTELEMETRY: {
            union CanInvertersMessage tmp;
            float r_dc_link_voltage12_actual;
            float r_dc_link_voltage34_actual;
            float r_switching_frequency;
            uint8_t r_dc_link_good12;
            uint8_t r_dc_link_good34;
            uint8_t r_mirror_control_enable;
            uint8_t r_mirror_control_disable;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ",",
                   &r_dc_link_voltage12_actual,
                   &r_dc_link_voltage34_actual,
                   &r_switching_frequency,
                   &r_dc_link_good12,
                   &r_dc_link_good34,
                   &r_mirror_control_enable,
                   &r_mirror_control_disable);

            tmp.ephorustelemetry.dc_link_voltage12_actual =
                (float)r_dc_link_voltage12_actual;
            tmp.ephorustelemetry.dc_link_voltage34_actual =
                (float)r_dc_link_voltage34_actual;
            tmp.ephorustelemetry.switching_frequency =
                (float)r_switching_frequency;
            tmp.ephorustelemetry.dc_link_good12 =
                (enum CanInvertersEphorustelemetryDcLinkGood12)r_dc_link_good12;
            tmp.ephorustelemetry.dc_link_good34 =
                (enum CanInvertersEphorustelemetryDcLinkGood34)r_dc_link_good34;
            tmp.ephorustelemetry.mirror_control_enable =
                (enum CanInvertersEphorustelemetryMirrorControlEnable)r_mirror_control_enable;
            tmp.ephorustelemetry.mirror_control_disable =
                (enum CanInvertersEphorustelemetryMirrorControlDisable)r_mirror_control_disable;
            *size = (size_t)can_inverters_byte_size_ephorustelemetry;
            return can_inverters_api_serialize_from_index(CAN_INVERTERS_MESSAGE_INDEX_EPHORUSTELEMETRY, &tmp, data);
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER1TELEMETRYB: {
            union CanInvertersMessage tmp;
            float r_id_setpoint;
            float r_id_actual;
            float r_iq_setpoint;
            float r_iq_actual;
            int16_t r_speed_actual;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%" SCNi16 ",",
                   &r_id_setpoint,
                   &r_id_actual,
                   &r_iq_setpoint,
                   &r_iq_actual,
                   &r_speed_actual);

            tmp.ephorusinverter1telemetryb.id_setpoint =
                (float)r_id_setpoint;
            tmp.ephorusinverter1telemetryb.id_actual =
                (float)r_id_actual;
            tmp.ephorusinverter1telemetryb.iq_setpoint =
                (float)r_iq_setpoint;
            tmp.ephorusinverter1telemetryb.iq_actual =
                (float)r_iq_actual;
            tmp.ephorusinverter1telemetryb.speed_actual =
                (int16_t)r_speed_actual;
            *size = (size_t)can_inverters_byte_size_ephorusinverter1telemetryb;
            return can_inverters_api_serialize_from_index(CAN_INVERTERS_MESSAGE_INDEX_EPHORUSINVERTER1TELEMETRYB, &tmp, data);
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER1TELEMETRYA: {
            union CanInvertersMessage tmp;
            uint8_t r_inverter_state;
            uint8_t r_inverter_ready;
            uint8_t r_derating_indication;
            float r_derating_current;
            float r_torque_actual;
            float r_torque_setpoint;
            float r_temperature_motor;
            float r_temperature_power_switches;

            sscanf(s,
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_inverter_state,
                   &r_inverter_ready,
                   &r_derating_indication,
                   &r_derating_current,
                   &r_torque_actual,
                   &r_torque_setpoint,
                   &r_temperature_motor,
                   &r_temperature_power_switches);

            tmp.ephorusinverter1telemetrya.inverter_state =
                (enum CanInvertersEphorusinverter1telemetryaInverterState)r_inverter_state;
            tmp.ephorusinverter1telemetrya.inverter_ready =
                (enum CanInvertersEphorusinverter1telemetryaInverterReady)r_inverter_ready;
            tmp.ephorusinverter1telemetrya.derating_indication =
                (enum CanInvertersEphorusinverter1telemetryaDeratingIndication)r_derating_indication;
            tmp.ephorusinverter1telemetrya.derating_current =
                (float)r_derating_current;
            tmp.ephorusinverter1telemetrya.torque_actual =
                (float)r_torque_actual;
            tmp.ephorusinverter1telemetrya.torque_setpoint =
                (float)r_torque_setpoint;
            tmp.ephorusinverter1telemetrya.temperature_motor =
                (float)r_temperature_motor;
            tmp.ephorusinverter1telemetrya.temperature_power_switches =
                (float)r_temperature_power_switches;
            *size = (size_t)can_inverters_byte_size_ephorusinverter1telemetrya;
            return can_inverters_api_serialize_from_index(CAN_INVERTERS_MESSAGE_INDEX_EPHORUSINVERTER1TELEMETRYA, &tmp, data);
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER4SETPOINTS: {
            union CanInvertersMessage tmp;
            uint8_t r_enable_inverter;
            uint8_t r_reset_error;
            uint8_t r_asc_allowed;
            uint8_t r_current_control;
            uint8_t r_ack_err;
            int16_t r_speed_setpoint;
            float r_torque_limit_positive;
            float r_torque_limit_negative;

            sscanf(s,
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNi16 ","
                   "%f,"
                   "%f,",
                   &r_enable_inverter,
                   &r_reset_error,
                   &r_asc_allowed,
                   &r_current_control,
                   &r_ack_err,
                   &r_speed_setpoint,
                   &r_torque_limit_positive,
                   &r_torque_limit_negative);

            tmp.ephorusinverter4setpoints.enable_inverter =
                (enum CanInvertersEphorusinverter4setpointsEnableInverter)r_enable_inverter;
            tmp.ephorusinverter4setpoints.reset_error =
                (enum CanInvertersEphorusinverter4setpointsResetError)r_reset_error;
            tmp.ephorusinverter4setpoints.asc_allowed =
                (enum CanInvertersEphorusinverter4setpointsAscAllowed)r_asc_allowed;
            tmp.ephorusinverter4setpoints.current_control =
                (enum CanInvertersEphorusinverter4setpointsCurrentControl)r_current_control;
            tmp.ephorusinverter4setpoints.ack_err =
                (enum CanInvertersEphorusinverter4setpointsAckErr)r_ack_err;
            tmp.ephorusinverter4setpoints.speed_setpoint =
                (int16_t)r_speed_setpoint;
            tmp.ephorusinverter4setpoints.torque_limit_positive =
                (float)r_torque_limit_positive;
            tmp.ephorusinverter4setpoints.torque_limit_negative =
                (float)r_torque_limit_negative;
            *size = (size_t)can_inverters_byte_size_ephorusinverter4setpoints;
            return can_inverters_api_serialize_from_index(CAN_INVERTERS_MESSAGE_INDEX_EPHORUSINVERTER4SETPOINTS, &tmp, data);
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER3SETPOINTS: {
            union CanInvertersMessage tmp;
            uint8_t r_enable_inverter;
            uint8_t r_reset_error;
            uint8_t r_asc_allowed;
            uint8_t r_current_control;
            uint8_t r_ack_err;
            int16_t r_speed_setpoint;
            float r_torque_limit_positive;
            float r_torque_limit_negative;

            sscanf(s,
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNi16 ","
                   "%f,"
                   "%f,",
                   &r_enable_inverter,
                   &r_reset_error,
                   &r_asc_allowed,
                   &r_current_control,
                   &r_ack_err,
                   &r_speed_setpoint,
                   &r_torque_limit_positive,
                   &r_torque_limit_negative);

            tmp.ephorusinverter3setpoints.enable_inverter =
                (enum CanInvertersEphorusinverter3setpointsEnableInverter)r_enable_inverter;
            tmp.ephorusinverter3setpoints.reset_error =
                (enum CanInvertersEphorusinverter3setpointsResetError)r_reset_error;
            tmp.ephorusinverter3setpoints.asc_allowed =
                (enum CanInvertersEphorusinverter3setpointsAscAllowed)r_asc_allowed;
            tmp.ephorusinverter3setpoints.current_control =
                (enum CanInvertersEphorusinverter3setpointsCurrentControl)r_current_control;
            tmp.ephorusinverter3setpoints.ack_err =
                (enum CanInvertersEphorusinverter3setpointsAckErr)r_ack_err;
            tmp.ephorusinverter3setpoints.speed_setpoint =
                (int16_t)r_speed_setpoint;
            tmp.ephorusinverter3setpoints.torque_limit_positive =
                (float)r_torque_limit_positive;
            tmp.ephorusinverter3setpoints.torque_limit_negative =
                (float)r_torque_limit_negative;
            *size = (size_t)can_inverters_byte_size_ephorusinverter3setpoints;
            return can_inverters_api_serialize_from_index(CAN_INVERTERS_MESSAGE_INDEX_EPHORUSINVERTER3SETPOINTS, &tmp, data);
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER2SETPOINTS: {
            union CanInvertersMessage tmp;
            uint8_t r_enable_inverter;
            uint8_t r_reset_error;
            uint8_t r_asc_allowed;
            uint8_t r_current_control;
            uint8_t r_ack_err;
            int16_t r_speed_setpoint;
            float r_torque_limit_positive;
            float r_torque_limit_negative;

            sscanf(s,
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNi16 ","
                   "%f,"
                   "%f,",
                   &r_enable_inverter,
                   &r_reset_error,
                   &r_asc_allowed,
                   &r_current_control,
                   &r_ack_err,
                   &r_speed_setpoint,
                   &r_torque_limit_positive,
                   &r_torque_limit_negative);

            tmp.ephorusinverter2setpoints.enable_inverter =
                (enum CanInvertersEphorusinverter2setpointsEnableInverter)r_enable_inverter;
            tmp.ephorusinverter2setpoints.reset_error =
                (enum CanInvertersEphorusinverter2setpointsResetError)r_reset_error;
            tmp.ephorusinverter2setpoints.asc_allowed =
                (enum CanInvertersEphorusinverter2setpointsAscAllowed)r_asc_allowed;
            tmp.ephorusinverter2setpoints.current_control =
                (enum CanInvertersEphorusinverter2setpointsCurrentControl)r_current_control;
            tmp.ephorusinverter2setpoints.ack_err =
                (enum CanInvertersEphorusinverter2setpointsAckErr)r_ack_err;
            tmp.ephorusinverter2setpoints.speed_setpoint =
                (int16_t)r_speed_setpoint;
            tmp.ephorusinverter2setpoints.torque_limit_positive =
                (float)r_torque_limit_positive;
            tmp.ephorusinverter2setpoints.torque_limit_negative =
                (float)r_torque_limit_negative;
            *size = (size_t)can_inverters_byte_size_ephorusinverter2setpoints;
            return can_inverters_api_serialize_from_index(CAN_INVERTERS_MESSAGE_INDEX_EPHORUSINVERTER2SETPOINTS, &tmp, data);
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER1SETPOINTS: {
            union CanInvertersMessage tmp;
            uint8_t r_enable_inverter;
            uint8_t r_reset_error;
            uint8_t r_asc_allowed;
            uint8_t r_current_control;
            uint8_t r_ack_err;
            int16_t r_speed_setpoint;
            float r_torque_limit_positive;
            float r_torque_limit_negative;

            sscanf(s,
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNi16 ","
                   "%f,"
                   "%f,",
                   &r_enable_inverter,
                   &r_reset_error,
                   &r_asc_allowed,
                   &r_current_control,
                   &r_ack_err,
                   &r_speed_setpoint,
                   &r_torque_limit_positive,
                   &r_torque_limit_negative);

            tmp.ephorusinverter1setpoints.enable_inverter =
                (enum CanInvertersEphorusinverter1setpointsEnableInverter)r_enable_inverter;
            tmp.ephorusinverter1setpoints.reset_error =
                (enum CanInvertersEphorusinverter1setpointsResetError)r_reset_error;
            tmp.ephorusinverter1setpoints.asc_allowed =
                (enum CanInvertersEphorusinverter1setpointsAscAllowed)r_asc_allowed;
            tmp.ephorusinverter1setpoints.current_control =
                (enum CanInvertersEphorusinverter1setpointsCurrentControl)r_current_control;
            tmp.ephorusinverter1setpoints.ack_err =
                (enum CanInvertersEphorusinverter1setpointsAckErr)r_ack_err;
            tmp.ephorusinverter1setpoints.speed_setpoint =
                (int16_t)r_speed_setpoint;
            tmp.ephorusinverter1setpoints.torque_limit_positive =
                (float)r_torque_limit_positive;
            tmp.ephorusinverter1setpoints.torque_limit_negative =
                (float)r_torque_limit_negative;
            *size = (size_t)can_inverters_byte_size_ephorusinverter1setpoints;
            return can_inverters_api_serialize_from_index(CAN_INVERTERS_MESSAGE_INDEX_EPHORUSINVERTER1SETPOINTS, &tmp, data);
        }
        default:
            break;
    }

    return 0;
}

int inverters_n_fields_from_id(enum CanInvertersMessageFrameId id) {
    switch (id) {
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSERROR:
            return 50;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER4TELEMETRYB:
            return 5;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER3TELEMETRYB:
            return 5;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER2TELEMETRYB:
            return 5;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER4TELEMETRYA:
            return 8;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER3TELEMETRYA:
            return 8;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER2TELEMETRYA:
            return 8;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSTELEMETRY:
            return 7;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER1TELEMETRYB:
            return 5;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER1TELEMETRYA:
            return 8;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER4SETPOINTS:
            return 8;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER3SETPOINTS:
            return 8;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER2SETPOINTS:
            return 8;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER1SETPOINTS:
            return 8;
        default:
            break;
    }

    return 0;
}
int inverters_fields_types_from_id(enum CanInvertersMessageFrameId id, int *fields_types, int fields_types_size) {
    switch (id) {
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSERROR:
            if (fields_types_size < 50)
                return 0;
            fields_types[0] = e_inverters_ephoruserror_control_disabled;
            fields_types[1] = e_inverters_ephoruserror_lv_supply;
            fields_types[2] = e_inverters_ephoruserror_inverter12_dc_undervoltage;
            fields_types[3] = e_inverters_ephoruserror_inverter34_dc_undervoltage;
            fields_types[4] = e_inverters_ephoruserror_inverter12_dc_overvoltage;
            fields_types[5] = e_inverters_ephoruserror_inverter34_dc_overvoltage;
            fields_types[6] = e_inverters_ephoruserror_inverter1_timeout_comm;
            fields_types[7] = e_inverters_ephoruserror_inverter2_timeout_comm;
            fields_types[8] = e_inverters_ephoruserror_inverter3_timeout_comm;
            fields_types[9] = e_inverters_ephoruserror_inverter4_timeout_comm;
            fields_types[10] = e_inverters_ephoruserror_inverter1_disable_under_load;
            fields_types[11] = e_inverters_ephoruserror_inverter2_disable_under_load;
            fields_types[12] = e_inverters_ephoruserror_inverter3_disable_under_load;
            fields_types[13] = e_inverters_ephoruserror_inverter4_disable_under_load;
            fields_types[14] = e_inverters_ephoruserror_inverter1_position_sensor;
            fields_types[15] = e_inverters_ephoruserror_inverter2_position_sensor;
            fields_types[16] = e_inverters_ephoruserror_inverter3_position_sensor;
            fields_types[17] = e_inverters_ephoruserror_inverter4_position_sensor;
            fields_types[18] = e_inverters_ephoruserror_inverter1_motortemperature;
            fields_types[19] = e_inverters_ephoruserror_inverter2_motortemperature;
            fields_types[20] = e_inverters_ephoruserror_inverter3_motortemperature;
            fields_types[21] = e_inverters_ephoruserror_inverter4_motortemperature;
            fields_types[22] = e_inverters_ephoruserror_inverter1_overtemperature;
            fields_types[23] = e_inverters_ephoruserror_inverter2_overtemperature;
            fields_types[24] = e_inverters_ephoruserror_inverter3_overtemperature;
            fields_types[25] = e_inverters_ephoruserror_inverter4_overtemperature;
            fields_types[26] = e_inverters_ephoruserror_inverter1_overspeed;
            fields_types[27] = e_inverters_ephoruserror_inverter2_overspeed;
            fields_types[28] = e_inverters_ephoruserror_inverter3_overspeed;
            fields_types[29] = e_inverters_ephoruserror_inverter4_overspeed;
            fields_types[30] = e_inverters_ephoruserror_inverter1_control_error;
            fields_types[31] = e_inverters_ephoruserror_inverter2_control_error;
            fields_types[32] = e_inverters_ephoruserror_inverter3_control_error;
            fields_types[33] = e_inverters_ephoruserror_inverter4_control_error;
            fields_types[34] = e_inverters_ephoruserror_inverter1_overcurrent;
            fields_types[35] = e_inverters_ephoruserror_inverter2_overcurrent;
            fields_types[36] = e_inverters_ephoruserror_inverter3_overcurrent;
            fields_types[37] = e_inverters_ephoruserror_inverter4_overcurrent;
            fields_types[38] = e_inverters_ephoruserror_inverter1_short_circuit;
            fields_types[39] = e_inverters_ephoruserror_inverter2_short_circuit;
            fields_types[40] = e_inverters_ephoruserror_inverter3_short_circuit;
            fields_types[41] = e_inverters_ephoruserror_inverter4_short_circuit;
            fields_types[42] = e_inverters_ephoruserror_inverter1_sum_phase_currents;
            fields_types[43] = e_inverters_ephoruserror_inverter2_sum_phase_currents;
            fields_types[44] = e_inverters_ephoruserror_inverter3_sum_phase_currents;
            fields_types[45] = e_inverters_ephoruserror_inverter4_sum_phase_currents;
            fields_types[46] = e_inverters_ephoruserror_inverter1_internal_fault;
            fields_types[47] = e_inverters_ephoruserror_inverter2_internal_fault;
            fields_types[48] = e_inverters_ephoruserror_inverter3_internal_fault;
            fields_types[49] = e_inverters_ephoruserror_inverter4_internal_fault;
            return 50;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER4TELEMETRYB:
            if (fields_types_size < 5)
                return 0;
            fields_types[0] = e_inverters_float;
            fields_types[1] = e_inverters_float;
            fields_types[2] = e_inverters_float;
            fields_types[3] = e_inverters_float;
            fields_types[4] = e_inverters_int16_t;
            return 5;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER3TELEMETRYB:
            if (fields_types_size < 5)
                return 0;
            fields_types[0] = e_inverters_float;
            fields_types[1] = e_inverters_float;
            fields_types[2] = e_inverters_float;
            fields_types[3] = e_inverters_float;
            fields_types[4] = e_inverters_int16_t;
            return 5;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER2TELEMETRYB:
            if (fields_types_size < 5)
                return 0;
            fields_types[0] = e_inverters_float;
            fields_types[1] = e_inverters_float;
            fields_types[2] = e_inverters_float;
            fields_types[3] = e_inverters_float;
            fields_types[4] = e_inverters_int16_t;
            return 5;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER4TELEMETRYA:
            if (fields_types_size < 8)
                return 0;
            fields_types[0] = e_inverters_ephorusinverter4telemetrya_inverter_state;
            fields_types[1] = e_inverters_ephorusinverter4telemetrya_inverter_ready;
            fields_types[2] = e_inverters_ephorusinverter4telemetrya_derating_indication;
            fields_types[3] = e_inverters_float;
            fields_types[4] = e_inverters_float;
            fields_types[5] = e_inverters_float;
            fields_types[6] = e_inverters_float;
            fields_types[7] = e_inverters_float;
            return 8;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER3TELEMETRYA:
            if (fields_types_size < 8)
                return 0;
            fields_types[0] = e_inverters_ephorusinverter3telemetrya_inverter_state;
            fields_types[1] = e_inverters_ephorusinverter3telemetrya_inverter_ready;
            fields_types[2] = e_inverters_ephorusinverter3telemetrya_derating_indication;
            fields_types[3] = e_inverters_float;
            fields_types[4] = e_inverters_float;
            fields_types[5] = e_inverters_float;
            fields_types[6] = e_inverters_float;
            fields_types[7] = e_inverters_float;
            return 8;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER2TELEMETRYA:
            if (fields_types_size < 8)
                return 0;
            fields_types[0] = e_inverters_ephorusinverter2telemetrya_inverter_state;
            fields_types[1] = e_inverters_ephorusinverter2telemetrya_inverter_ready;
            fields_types[2] = e_inverters_ephorusinverter2telemetrya_derating_indication;
            fields_types[3] = e_inverters_float;
            fields_types[4] = e_inverters_float;
            fields_types[5] = e_inverters_float;
            fields_types[6] = e_inverters_float;
            fields_types[7] = e_inverters_float;
            return 8;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSTELEMETRY:
            if (fields_types_size < 7)
                return 0;
            fields_types[0] = e_inverters_float;
            fields_types[1] = e_inverters_float;
            fields_types[2] = e_inverters_float;
            fields_types[3] = e_inverters_ephorustelemetry_dc_link_good12;
            fields_types[4] = e_inverters_ephorustelemetry_dc_link_good34;
            fields_types[5] = e_inverters_ephorustelemetry_mirror_control_enable;
            fields_types[6] = e_inverters_ephorustelemetry_mirror_control_disable;
            return 7;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER1TELEMETRYB:
            if (fields_types_size < 5)
                return 0;
            fields_types[0] = e_inverters_float;
            fields_types[1] = e_inverters_float;
            fields_types[2] = e_inverters_float;
            fields_types[3] = e_inverters_float;
            fields_types[4] = e_inverters_int16_t;
            return 5;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER1TELEMETRYA:
            if (fields_types_size < 8)
                return 0;
            fields_types[0] = e_inverters_ephorusinverter1telemetrya_inverter_state;
            fields_types[1] = e_inverters_ephorusinverter1telemetrya_inverter_ready;
            fields_types[2] = e_inverters_ephorusinverter1telemetrya_derating_indication;
            fields_types[3] = e_inverters_float;
            fields_types[4] = e_inverters_float;
            fields_types[5] = e_inverters_float;
            fields_types[6] = e_inverters_float;
            fields_types[7] = e_inverters_float;
            return 8;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER4SETPOINTS:
            if (fields_types_size < 8)
                return 0;
            fields_types[0] = e_inverters_ephorusinverter4setpoints_enable_inverter;
            fields_types[1] = e_inverters_ephorusinverter4setpoints_reset_error;
            fields_types[2] = e_inverters_ephorusinverter4setpoints_asc_allowed;
            fields_types[3] = e_inverters_ephorusinverter4setpoints_current_control;
            fields_types[4] = e_inverters_ephorusinverter4setpoints_ack_err;
            fields_types[5] = e_inverters_int16_t;
            fields_types[6] = e_inverters_float;
            fields_types[7] = e_inverters_float;
            return 8;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER3SETPOINTS:
            if (fields_types_size < 8)
                return 0;
            fields_types[0] = e_inverters_ephorusinverter3setpoints_enable_inverter;
            fields_types[1] = e_inverters_ephorusinverter3setpoints_reset_error;
            fields_types[2] = e_inverters_ephorusinverter3setpoints_asc_allowed;
            fields_types[3] = e_inverters_ephorusinverter3setpoints_current_control;
            fields_types[4] = e_inverters_ephorusinverter3setpoints_ack_err;
            fields_types[5] = e_inverters_int16_t;
            fields_types[6] = e_inverters_float;
            fields_types[7] = e_inverters_float;
            return 8;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER2SETPOINTS:
            if (fields_types_size < 8)
                return 0;
            fields_types[0] = e_inverters_ephorusinverter2setpoints_enable_inverter;
            fields_types[1] = e_inverters_ephorusinverter2setpoints_reset_error;
            fields_types[2] = e_inverters_ephorusinverter2setpoints_asc_allowed;
            fields_types[3] = e_inverters_ephorusinverter2setpoints_current_control;
            fields_types[4] = e_inverters_ephorusinverter2setpoints_ack_err;
            fields_types[5] = e_inverters_int16_t;
            fields_types[6] = e_inverters_float;
            fields_types[7] = e_inverters_float;
            return 8;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER1SETPOINTS:
            if (fields_types_size < 8)
                return 0;
            fields_types[0] = e_inverters_ephorusinverter1setpoints_enable_inverter;
            fields_types[1] = e_inverters_ephorusinverter1setpoints_reset_error;
            fields_types[2] = e_inverters_ephorusinverter1setpoints_asc_allowed;
            fields_types[3] = e_inverters_ephorusinverter1setpoints_current_control;
            fields_types[4] = e_inverters_ephorusinverter1setpoints_ack_err;
            fields_types[5] = e_inverters_int16_t;
            fields_types[6] = e_inverters_float;
            fields_types[7] = e_inverters_float;
            return 8;
        default:
            break;
    }
    return 0;
}
int inverters_ephoruserror_control_disabled_enum_to_string(enum CanInvertersEphoruserrorControlDisabled value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_CONTROL_DISABLED_ENABLE_LOW_OR_DISABLE_HIGH:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_CONTROL_DISABLED_ENABLE_LOW_OR_DISABLE_HIGH");
        case CAN_INVERTERS_EPHORUSERROR_CONTROL_DISABLED_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_CONTROL_DISABLED_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_lv_supply_enum_to_string(enum CanInvertersEphoruserrorLvSupply value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_LV_SUPPLY_SUPPLY_INSUFFICIENT:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_LV_SUPPLY_SUPPLY_INSUFFICIENT");
        case CAN_INVERTERS_EPHORUSERROR_LV_SUPPLY_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_LV_SUPPLY_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter12_dc_undervoltage_enum_to_string(enum CanInvertersEphoruserrorInverter12DcUndervoltage value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER12_DC_UNDERVOLTAGE_UNDERVOLTAGE_OCCURED:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER12_DC_UNDERVOLTAGE_UNDERVOLTAGE_OCCURED");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER12_DC_UNDERVOLTAGE_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER12_DC_UNDERVOLTAGE_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter34_dc_undervoltage_enum_to_string(enum CanInvertersEphoruserrorInverter34DcUndervoltage value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER34_DC_UNDERVOLTAGE_UNDERVOLTAGE_OCCURED:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER34_DC_UNDERVOLTAGE_UNDERVOLTAGE_OCCURED");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER34_DC_UNDERVOLTAGE_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER34_DC_UNDERVOLTAGE_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter12_dc_overvoltage_enum_to_string(enum CanInvertersEphoruserrorInverter12DcOvervoltage value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER12_DC_OVERVOLTAGE_OVERVOLTAGE_OCCURED_700V:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER12_DC_OVERVOLTAGE_OVERVOLTAGE_OCCURED_700V");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER12_DC_OVERVOLTAGE_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER12_DC_OVERVOLTAGE_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter34_dc_overvoltage_enum_to_string(enum CanInvertersEphoruserrorInverter34DcOvervoltage value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER34_DC_OVERVOLTAGE_OVERVOLTAGE_OCCURED_700V:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER34_DC_OVERVOLTAGE_OVERVOLTAGE_OCCURED_700V");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER34_DC_OVERVOLTAGE_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER34_DC_OVERVOLTAGE_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter1_timeout_comm_enum_to_string(enum CanInvertersEphoruserrorInverter1TimeoutComm value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER1_TIMEOUT_COMM_TIMEOUT_OF_COMMUNICATION:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER1_TIMEOUT_COMM_TIMEOUT_OF_COMMUNICATION");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER1_TIMEOUT_COMM_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER1_TIMEOUT_COMM_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter2_timeout_comm_enum_to_string(enum CanInvertersEphoruserrorInverter2TimeoutComm value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER2_TIMEOUT_COMM_TIMEOUT_OF_COMMUNICATION:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER2_TIMEOUT_COMM_TIMEOUT_OF_COMMUNICATION");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER2_TIMEOUT_COMM_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER2_TIMEOUT_COMM_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter3_timeout_comm_enum_to_string(enum CanInvertersEphoruserrorInverter3TimeoutComm value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER3_TIMEOUT_COMM_TIMEOUT_OF_COMMUNICATION:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER3_TIMEOUT_COMM_TIMEOUT_OF_COMMUNICATION");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER3_TIMEOUT_COMM_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER3_TIMEOUT_COMM_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter4_timeout_comm_enum_to_string(enum CanInvertersEphoruserrorInverter4TimeoutComm value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER4_TIMEOUT_COMM_TIMEOUT_OF_COMMUNICATION:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER4_TIMEOUT_COMM_TIMEOUT_OF_COMMUNICATION");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER4_TIMEOUT_COMM_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER4_TIMEOUT_COMM_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter1_disable_under_load_enum_to_string(enum CanInvertersEphoruserrorInverter1DisableUnderLoad value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER1_DISABLE_UNDER_LOAD_RECEIVED_ENABLE_LOW_UNDER_LOAD:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER1_DISABLE_UNDER_LOAD_RECEIVED_ENABLE_LOW_UNDER_LOAD");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER1_DISABLE_UNDER_LOAD_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER1_DISABLE_UNDER_LOAD_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter2_disable_under_load_enum_to_string(enum CanInvertersEphoruserrorInverter2DisableUnderLoad value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER2_DISABLE_UNDER_LOAD_RECEIVED_ENABLE_LOW_UNDER_LOAD:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER2_DISABLE_UNDER_LOAD_RECEIVED_ENABLE_LOW_UNDER_LOAD");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER2_DISABLE_UNDER_LOAD_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER2_DISABLE_UNDER_LOAD_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter3_disable_under_load_enum_to_string(enum CanInvertersEphoruserrorInverter3DisableUnderLoad value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER3_DISABLE_UNDER_LOAD_RECEIVED_ENABLE_LOW_UNDER_LOAD:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER3_DISABLE_UNDER_LOAD_RECEIVED_ENABLE_LOW_UNDER_LOAD");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER3_DISABLE_UNDER_LOAD_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER3_DISABLE_UNDER_LOAD_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter4_disable_under_load_enum_to_string(enum CanInvertersEphoruserrorInverter4DisableUnderLoad value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER4_DISABLE_UNDER_LOAD_RECEIVED_ENABLE_LOW_UNDER_LOAD:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER4_DISABLE_UNDER_LOAD_RECEIVED_ENABLE_LOW_UNDER_LOAD");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER4_DISABLE_UNDER_LOAD_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER4_DISABLE_UNDER_LOAD_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter1_position_sensor_enum_to_string(enum CanInvertersEphoruserrorInverter1PositionSensor value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER1_POSITION_SENSOR_ERROR_POSITION_SENSOR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER1_POSITION_SENSOR_ERROR_POSITION_SENSOR");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER1_POSITION_SENSOR_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER1_POSITION_SENSOR_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter2_position_sensor_enum_to_string(enum CanInvertersEphoruserrorInverter2PositionSensor value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER2_POSITION_SENSOR_ERROR_POSITION_SENSOR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER2_POSITION_SENSOR_ERROR_POSITION_SENSOR");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER2_POSITION_SENSOR_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER2_POSITION_SENSOR_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter3_position_sensor_enum_to_string(enum CanInvertersEphoruserrorInverter3PositionSensor value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER3_POSITION_SENSOR_ERROR_POSITION_SENSOR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER3_POSITION_SENSOR_ERROR_POSITION_SENSOR");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER3_POSITION_SENSOR_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER3_POSITION_SENSOR_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter4_position_sensor_enum_to_string(enum CanInvertersEphoruserrorInverter4PositionSensor value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER4_POSITION_SENSOR_ERROR_POSITION_SENSOR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER4_POSITION_SENSOR_ERROR_POSITION_SENSOR");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER4_POSITION_SENSOR_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER4_POSITION_SENSOR_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter1_motortemperature_enum_to_string(enum CanInvertersEphoruserrorInverter1Motortemperature value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER1_MOTORTEMPERATURE_MOTOR_TEMP_MEASUREMENT_FAULTY:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER1_MOTORTEMPERATURE_MOTOR_TEMP_MEASUREMENT_FAULTY");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER1_MOTORTEMPERATURE_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER1_MOTORTEMPERATURE_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter2_motortemperature_enum_to_string(enum CanInvertersEphoruserrorInverter2Motortemperature value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER2_MOTORTEMPERATURE_MOTOR_TEMP_MEASUREMENT_FAULTY:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER2_MOTORTEMPERATURE_MOTOR_TEMP_MEASUREMENT_FAULTY");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER2_MOTORTEMPERATURE_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER2_MOTORTEMPERATURE_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter3_motortemperature_enum_to_string(enum CanInvertersEphoruserrorInverter3Motortemperature value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER3_MOTORTEMPERATURE_MOTOR_TEMP_MEASUREMENT_FAULTY:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER3_MOTORTEMPERATURE_MOTOR_TEMP_MEASUREMENT_FAULTY");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER3_MOTORTEMPERATURE_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER3_MOTORTEMPERATURE_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter4_motortemperature_enum_to_string(enum CanInvertersEphoruserrorInverter4Motortemperature value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER4_MOTORTEMPERATURE_MOTOR_TEMP_MEASUREMENT_FAULTY:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER4_MOTORTEMPERATURE_MOTOR_TEMP_MEASUREMENT_FAULTY");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER4_MOTORTEMPERATURE_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER4_MOTORTEMPERATURE_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter1_overtemperature_enum_to_string(enum CanInvertersEphoruserrorInverter1Overtemperature value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER1_OVERTEMPERATURE_OVERTEMPERATURE_MOTOR_INVERTER:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER1_OVERTEMPERATURE_OVERTEMPERATURE_MOTOR_INVERTER");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER1_OVERTEMPERATURE_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER1_OVERTEMPERATURE_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter2_overtemperature_enum_to_string(enum CanInvertersEphoruserrorInverter2Overtemperature value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER2_OVERTEMPERATURE_OVERTEMPERATURE_MOTOR_INVERTER:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER2_OVERTEMPERATURE_OVERTEMPERATURE_MOTOR_INVERTER");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER2_OVERTEMPERATURE_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER2_OVERTEMPERATURE_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter3_overtemperature_enum_to_string(enum CanInvertersEphoruserrorInverter3Overtemperature value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER3_OVERTEMPERATURE_OVERTEMPERATURE_MOTOR_INVERTER:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER3_OVERTEMPERATURE_OVERTEMPERATURE_MOTOR_INVERTER");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER3_OVERTEMPERATURE_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER3_OVERTEMPERATURE_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter4_overtemperature_enum_to_string(enum CanInvertersEphoruserrorInverter4Overtemperature value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER4_OVERTEMPERATURE_OVERTEMPERATURE_MOTOR_INVERTER:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER4_OVERTEMPERATURE_OVERTEMPERATURE_MOTOR_INVERTER");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER4_OVERTEMPERATURE_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER4_OVERTEMPERATURE_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter1_overspeed_enum_to_string(enum CanInvertersEphoruserrorInverter1Overspeed value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER1_OVERSPEED_SPEED_LIMIT_HAS_BEEN_EXCEEDED:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER1_OVERSPEED_SPEED_LIMIT_HAS_BEEN_EXCEEDED");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER1_OVERSPEED_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER1_OVERSPEED_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter2_overspeed_enum_to_string(enum CanInvertersEphoruserrorInverter2Overspeed value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER2_OVERSPEED_SPEED_LIMIT_HAS_BEEN_EXCEEDED:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER2_OVERSPEED_SPEED_LIMIT_HAS_BEEN_EXCEEDED");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER2_OVERSPEED_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER2_OVERSPEED_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter3_overspeed_enum_to_string(enum CanInvertersEphoruserrorInverter3Overspeed value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER3_OVERSPEED_SPEED_LIMIT_HAS_BEEN_EXCEEDED:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER3_OVERSPEED_SPEED_LIMIT_HAS_BEEN_EXCEEDED");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER3_OVERSPEED_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER3_OVERSPEED_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter4_overspeed_enum_to_string(enum CanInvertersEphoruserrorInverter4Overspeed value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER4_OVERSPEED_SPEED_LIMIT_HAS_BEEN_EXCEEDED:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER4_OVERSPEED_SPEED_LIMIT_HAS_BEEN_EXCEEDED");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER4_OVERSPEED_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER4_OVERSPEED_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter1_control_error_enum_to_string(enum CanInvertersEphoruserrorInverter1ControlError value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER1_CONTROL_ERROR_CONTROL_ERROR_CURRENT_CONTROLLER:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER1_CONTROL_ERROR_CONTROL_ERROR_CURRENT_CONTROLLER");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER1_CONTROL_ERROR_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER1_CONTROL_ERROR_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter2_control_error_enum_to_string(enum CanInvertersEphoruserrorInverter2ControlError value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER2_CONTROL_ERROR_CONTROL_ERROR_CURRENT_CONTROLLER:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER2_CONTROL_ERROR_CONTROL_ERROR_CURRENT_CONTROLLER");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER2_CONTROL_ERROR_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER2_CONTROL_ERROR_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter3_control_error_enum_to_string(enum CanInvertersEphoruserrorInverter3ControlError value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER3_CONTROL_ERROR_CONTROL_ERROR_CURRENT_CONTROLLER:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER3_CONTROL_ERROR_CONTROL_ERROR_CURRENT_CONTROLLER");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER3_CONTROL_ERROR_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER3_CONTROL_ERROR_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter4_control_error_enum_to_string(enum CanInvertersEphoruserrorInverter4ControlError value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER4_CONTROL_ERROR_CONTROL_ERROR_CURRENT_CONTROLLER:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER4_CONTROL_ERROR_CONTROL_ERROR_CURRENT_CONTROLLER");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER4_CONTROL_ERROR_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER4_CONTROL_ERROR_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter1_overcurrent_enum_to_string(enum CanInvertersEphoruserrorInverter1Overcurrent value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER1_OVERCURRENT_OVERCURRENT_OCCURED_IN_A_PHASE:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER1_OVERCURRENT_OVERCURRENT_OCCURED_IN_A_PHASE");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER1_OVERCURRENT_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER1_OVERCURRENT_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter2_overcurrent_enum_to_string(enum CanInvertersEphoruserrorInverter2Overcurrent value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER2_OVERCURRENT_OVERCURRENT_OCCURED_IN_A_PHASE:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER2_OVERCURRENT_OVERCURRENT_OCCURED_IN_A_PHASE");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER2_OVERCURRENT_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER2_OVERCURRENT_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter3_overcurrent_enum_to_string(enum CanInvertersEphoruserrorInverter3Overcurrent value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER3_OVERCURRENT_OVERCURRENT_OCCURED_IN_A_PHASE:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER3_OVERCURRENT_OVERCURRENT_OCCURED_IN_A_PHASE");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER3_OVERCURRENT_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER3_OVERCURRENT_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter4_overcurrent_enum_to_string(enum CanInvertersEphoruserrorInverter4Overcurrent value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER4_OVERCURRENT_OVERCURRENT_OCCURED_IN_A_PHASE:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER4_OVERCURRENT_OVERCURRENT_OCCURED_IN_A_PHASE");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER4_OVERCURRENT_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER4_OVERCURRENT_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter1_short_circuit_enum_to_string(enum CanInvertersEphoruserrorInverter1ShortCircuit value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER1_SHORT_CIRCUIT_DESAT_PROTECTION_HAS_TRIGGERED:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER1_SHORT_CIRCUIT_DESAT_PROTECTION_HAS_TRIGGERED");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER1_SHORT_CIRCUIT_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER1_SHORT_CIRCUIT_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter2_short_circuit_enum_to_string(enum CanInvertersEphoruserrorInverter2ShortCircuit value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER2_SHORT_CIRCUIT_DESAT_PROTECTION_HAS_TRIGGERED:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER2_SHORT_CIRCUIT_DESAT_PROTECTION_HAS_TRIGGERED");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER2_SHORT_CIRCUIT_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER2_SHORT_CIRCUIT_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter3_short_circuit_enum_to_string(enum CanInvertersEphoruserrorInverter3ShortCircuit value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER3_SHORT_CIRCUIT_DESAT_PROTECTION_HAS_TRIGGERED:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER3_SHORT_CIRCUIT_DESAT_PROTECTION_HAS_TRIGGERED");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER3_SHORT_CIRCUIT_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER3_SHORT_CIRCUIT_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter4_short_circuit_enum_to_string(enum CanInvertersEphoruserrorInverter4ShortCircuit value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER4_SHORT_CIRCUIT_DESAT_PROTECTION_HAS_TRIGGERED:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER4_SHORT_CIRCUIT_DESAT_PROTECTION_HAS_TRIGGERED");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER4_SHORT_CIRCUIT_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER4_SHORT_CIRCUIT_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter1_sum_phase_currents_enum_to_string(enum CanInvertersEphoruserrorInverter1SumPhaseCurrents value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER1_SUM_PHASE_CURRENTS_SUM_PHASE_CURRENTS_IMPLAUSIBLE:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER1_SUM_PHASE_CURRENTS_SUM_PHASE_CURRENTS_IMPLAUSIBLE");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER1_SUM_PHASE_CURRENTS_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER1_SUM_PHASE_CURRENTS_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter2_sum_phase_currents_enum_to_string(enum CanInvertersEphoruserrorInverter2SumPhaseCurrents value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER2_SUM_PHASE_CURRENTS_SUM_PHASE_CURRENTS_IMPLAUSIBLE:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER2_SUM_PHASE_CURRENTS_SUM_PHASE_CURRENTS_IMPLAUSIBLE");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER2_SUM_PHASE_CURRENTS_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER2_SUM_PHASE_CURRENTS_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter3_sum_phase_currents_enum_to_string(enum CanInvertersEphoruserrorInverter3SumPhaseCurrents value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER3_SUM_PHASE_CURRENTS_SUM_PHASE_CURRENTS_IMPLAUSIBLE:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER3_SUM_PHASE_CURRENTS_SUM_PHASE_CURRENTS_IMPLAUSIBLE");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER3_SUM_PHASE_CURRENTS_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER3_SUM_PHASE_CURRENTS_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter4_sum_phase_currents_enum_to_string(enum CanInvertersEphoruserrorInverter4SumPhaseCurrents value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER4_SUM_PHASE_CURRENTS_SUM_PHASE_CURRENTS_IMPLAUSIBLE:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER4_SUM_PHASE_CURRENTS_SUM_PHASE_CURRENTS_IMPLAUSIBLE");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER4_SUM_PHASE_CURRENTS_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER4_SUM_PHASE_CURRENTS_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter1_internal_fault_enum_to_string(enum CanInvertersEphoruserrorInverter1InternalFault value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER1_INTERNAL_FAULT_INTERNAL_INVERTER_FAULT:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER1_INTERNAL_FAULT_INTERNAL_INVERTER_FAULT");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER1_INTERNAL_FAULT_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER1_INTERNAL_FAULT_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter2_internal_fault_enum_to_string(enum CanInvertersEphoruserrorInverter2InternalFault value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER2_INTERNAL_FAULT_INTERNAL_INVERTER_FAULT:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER2_INTERNAL_FAULT_INTERNAL_INVERTER_FAULT");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER2_INTERNAL_FAULT_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER2_INTERNAL_FAULT_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter3_internal_fault_enum_to_string(enum CanInvertersEphoruserrorInverter3InternalFault value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER3_INTERNAL_FAULT_INTERNAL_INVERTER_FAULT:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER3_INTERNAL_FAULT_INTERNAL_INVERTER_FAULT");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER3_INTERNAL_FAULT_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER3_INTERNAL_FAULT_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter4_internal_fault_enum_to_string(enum CanInvertersEphoruserrorInverter4InternalFault value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER4_INTERNAL_FAULT_INTERNAL_INVERTER_FAULT:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER4_INTERNAL_FAULT_INTERNAL_INVERTER_FAULT");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER4_INTERNAL_FAULT_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER4_INTERNAL_FAULT_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}

int inverters_ephorusinverter4telemetrya_inverter_state_enum_to_string(enum CanInvertersEphorusinverter4telemetryaInverterState value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSINVERTER4TELEMETRYA_INVERTER_STATE_CONFIG_VALUES_MISSING:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER4TELEMETRYA_INVERTER_STATE_CONFIG_VALUES_MISSING");
        case CAN_INVERTERS_EPHORUSINVERTER4TELEMETRYA_INVERTER_STATE_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER4TELEMETRYA_INVERTER_STATE_ERROR");
        case CAN_INVERTERS_EPHORUSINVERTER4TELEMETRYA_INVERTER_STATE_DRIVE:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER4TELEMETRYA_INVERTER_STATE_DRIVE");
        case CAN_INVERTERS_EPHORUSINVERTER4TELEMETRYA_INVERTER_STATE_IDLE:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER4TELEMETRYA_INVERTER_STATE_IDLE");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephorusinverter4telemetrya_inverter_ready_enum_to_string(enum CanInvertersEphorusinverter4telemetryaInverterReady value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSINVERTER4TELEMETRYA_INVERTER_READY_READY:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER4TELEMETRYA_INVERTER_READY_READY");
        case CAN_INVERTERS_EPHORUSINVERTER4TELEMETRYA_INVERTER_READY_NOTREADY:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER4TELEMETRYA_INVERTER_READY_NOTREADY");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephorusinverter4telemetrya_derating_indication_enum_to_string(enum CanInvertersEphorusinverter4telemetryaDeratingIndication value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSINVERTER4TELEMETRYA_DERATING_INDICATION_ISMAX_IS_LIMITTED:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER4TELEMETRYA_DERATING_INDICATION_ISMAX_IS_LIMITTED");
        case CAN_INVERTERS_EPHORUSINVERTER4TELEMETRYA_DERATING_INDICATION_ISMAX_IS_NOT_LIMITTED:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER4TELEMETRYA_DERATING_INDICATION_ISMAX_IS_NOT_LIMITTED");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephorusinverter3telemetrya_inverter_state_enum_to_string(enum CanInvertersEphorusinverter3telemetryaInverterState value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSINVERTER3TELEMETRYA_INVERTER_STATE_CONFIG_VALUES_MISSING:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER3TELEMETRYA_INVERTER_STATE_CONFIG_VALUES_MISSING");
        case CAN_INVERTERS_EPHORUSINVERTER3TELEMETRYA_INVERTER_STATE_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER3TELEMETRYA_INVERTER_STATE_ERROR");
        case CAN_INVERTERS_EPHORUSINVERTER3TELEMETRYA_INVERTER_STATE_DRIVE:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER3TELEMETRYA_INVERTER_STATE_DRIVE");
        case CAN_INVERTERS_EPHORUSINVERTER3TELEMETRYA_INVERTER_STATE_IDLE:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER3TELEMETRYA_INVERTER_STATE_IDLE");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephorusinverter3telemetrya_inverter_ready_enum_to_string(enum CanInvertersEphorusinverter3telemetryaInverterReady value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSINVERTER3TELEMETRYA_INVERTER_READY_READY:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER3TELEMETRYA_INVERTER_READY_READY");
        case CAN_INVERTERS_EPHORUSINVERTER3TELEMETRYA_INVERTER_READY_NOTREADY:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER3TELEMETRYA_INVERTER_READY_NOTREADY");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephorusinverter3telemetrya_derating_indication_enum_to_string(enum CanInvertersEphorusinverter3telemetryaDeratingIndication value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSINVERTER3TELEMETRYA_DERATING_INDICATION_ISMAX_IS_LIMITTED:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER3TELEMETRYA_DERATING_INDICATION_ISMAX_IS_LIMITTED");
        case CAN_INVERTERS_EPHORUSINVERTER3TELEMETRYA_DERATING_INDICATION_ISMAX_IS_NOT_LIMITTED:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER3TELEMETRYA_DERATING_INDICATION_ISMAX_IS_NOT_LIMITTED");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephorusinverter2telemetrya_inverter_state_enum_to_string(enum CanInvertersEphorusinverter2telemetryaInverterState value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSINVERTER2TELEMETRYA_INVERTER_STATE_CONFIG_VALUES_MISSING:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER2TELEMETRYA_INVERTER_STATE_CONFIG_VALUES_MISSING");
        case CAN_INVERTERS_EPHORUSINVERTER2TELEMETRYA_INVERTER_STATE_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER2TELEMETRYA_INVERTER_STATE_ERROR");
        case CAN_INVERTERS_EPHORUSINVERTER2TELEMETRYA_INVERTER_STATE_DRIVE:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER2TELEMETRYA_INVERTER_STATE_DRIVE");
        case CAN_INVERTERS_EPHORUSINVERTER2TELEMETRYA_INVERTER_STATE_IDLE:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER2TELEMETRYA_INVERTER_STATE_IDLE");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephorusinverter2telemetrya_inverter_ready_enum_to_string(enum CanInvertersEphorusinverter2telemetryaInverterReady value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSINVERTER2TELEMETRYA_INVERTER_READY_READY:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER2TELEMETRYA_INVERTER_READY_READY");
        case CAN_INVERTERS_EPHORUSINVERTER2TELEMETRYA_INVERTER_READY_NOTREADY:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER2TELEMETRYA_INVERTER_READY_NOTREADY");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephorusinverter2telemetrya_derating_indication_enum_to_string(enum CanInvertersEphorusinverter2telemetryaDeratingIndication value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSINVERTER2TELEMETRYA_DERATING_INDICATION_ISMAX_IS_LIMITTED:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER2TELEMETRYA_DERATING_INDICATION_ISMAX_IS_LIMITTED");
        case CAN_INVERTERS_EPHORUSINVERTER2TELEMETRYA_DERATING_INDICATION_ISMAX_IS_NOT_LIMITTED:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER2TELEMETRYA_DERATING_INDICATION_ISMAX_IS_NOT_LIMITTED");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephorustelemetry_dc_link_good12_enum_to_string(enum CanInvertersEphorustelemetryDcLinkGood12 value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSTELEMETRY_DC_LINK_GOOD12_DCLINK_VOLTAGE_GOOD_FOR_INV1_2:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSTELEMETRY_DC_LINK_GOOD12_DCLINK_VOLTAGE_GOOD_FOR_INV1_2");
        case CAN_INVERTERS_EPHORUSTELEMETRY_DC_LINK_GOOD12_DCLINK_VOLTAGE_LOW_FOR_INV1_2:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSTELEMETRY_DC_LINK_GOOD12_DCLINK_VOLTAGE_LOW_FOR_INV1_2");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephorustelemetry_dc_link_good34_enum_to_string(enum CanInvertersEphorustelemetryDcLinkGood34 value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSTELEMETRY_DC_LINK_GOOD34_DCLINK_VOLTAGE_GOOD_FOR_INV3_4:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSTELEMETRY_DC_LINK_GOOD34_DCLINK_VOLTAGE_GOOD_FOR_INV3_4");
        case CAN_INVERTERS_EPHORUSTELEMETRY_DC_LINK_GOOD34_DCLINK_VOLTAGE_LOW_FOR_INV3_4:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSTELEMETRY_DC_LINK_GOOD34_DCLINK_VOLTAGE_LOW_FOR_INV3_4");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephorustelemetry_mirror_control_enable_enum_to_string(enum CanInvertersEphorustelemetryMirrorControlEnable value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSTELEMETRY_MIRROR_CONTROL_ENABLE_CONDITION_FULFILLED:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSTELEMETRY_MIRROR_CONTROL_ENABLE_CONDITION_FULFILLED");
        case CAN_INVERTERS_EPHORUSTELEMETRY_MIRROR_CONTROL_ENABLE_CONTROL_DISABLED:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSTELEMETRY_MIRROR_CONTROL_ENABLE_CONTROL_DISABLED");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephorustelemetry_mirror_control_disable_enum_to_string(enum CanInvertersEphorustelemetryMirrorControlDisable value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSTELEMETRY_MIRROR_CONTROL_DISABLE_CONTROL_DISABLED:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSTELEMETRY_MIRROR_CONTROL_DISABLE_CONTROL_DISABLED");
        case CAN_INVERTERS_EPHORUSTELEMETRY_MIRROR_CONTROL_DISABLE_CONDITION_FULFILLED:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSTELEMETRY_MIRROR_CONTROL_DISABLE_CONDITION_FULFILLED");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}

int inverters_ephorusinverter1telemetrya_inverter_state_enum_to_string(enum CanInvertersEphorusinverter1telemetryaInverterState value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSINVERTER1TELEMETRYA_INVERTER_STATE_CONFIG_VALUES_MISSING:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER1TELEMETRYA_INVERTER_STATE_CONFIG_VALUES_MISSING");
        case CAN_INVERTERS_EPHORUSINVERTER1TELEMETRYA_INVERTER_STATE_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER1TELEMETRYA_INVERTER_STATE_ERROR");
        case CAN_INVERTERS_EPHORUSINVERTER1TELEMETRYA_INVERTER_STATE_DRIVE:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER1TELEMETRYA_INVERTER_STATE_DRIVE");
        case CAN_INVERTERS_EPHORUSINVERTER1TELEMETRYA_INVERTER_STATE_IDLE:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER1TELEMETRYA_INVERTER_STATE_IDLE");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephorusinverter1telemetrya_inverter_ready_enum_to_string(enum CanInvertersEphorusinverter1telemetryaInverterReady value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSINVERTER1TELEMETRYA_INVERTER_READY_READY:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER1TELEMETRYA_INVERTER_READY_READY");
        case CAN_INVERTERS_EPHORUSINVERTER1TELEMETRYA_INVERTER_READY_NOTREADY:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER1TELEMETRYA_INVERTER_READY_NOTREADY");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephorusinverter1telemetrya_derating_indication_enum_to_string(enum CanInvertersEphorusinverter1telemetryaDeratingIndication value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSINVERTER1TELEMETRYA_DERATING_INDICATION_ISMAX_IS_LIMITTED:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER1TELEMETRYA_DERATING_INDICATION_ISMAX_IS_LIMITTED");
        case CAN_INVERTERS_EPHORUSINVERTER1TELEMETRYA_DERATING_INDICATION_ISMAX_IS_NOT_LIMITTED:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER1TELEMETRYA_DERATING_INDICATION_ISMAX_IS_NOT_LIMITTED");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephorusinverter4setpoints_enable_inverter_enum_to_string(enum CanInvertersEphorusinverter4setpointsEnableInverter value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSINVERTER4SETPOINTS_ENABLE_INVERTER_ENABLE_CONTROL:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER4SETPOINTS_ENABLE_INVERTER_ENABLE_CONTROL");
        case CAN_INVERTERS_EPHORUSINVERTER4SETPOINTS_ENABLE_INVERTER_DISABLE_CONTROL:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER4SETPOINTS_ENABLE_INVERTER_DISABLE_CONTROL");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephorusinverter4setpoints_reset_error_enum_to_string(enum CanInvertersEphorusinverter4setpointsResetError value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSINVERTER4SETPOINTS_RESET_ERROR_RESET_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER4SETPOINTS_RESET_ERROR_RESET_ERROR");
        case CAN_INVERTERS_EPHORUSINVERTER4SETPOINTS_RESET_ERROR_:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER4SETPOINTS_RESET_ERROR_");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephorusinverter4setpoints_asc_allowed_enum_to_string(enum CanInvertersEphorusinverter4setpointsAscAllowed value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSINVERTER4SETPOINTS_ASC_ALLOWED_ALLOWED:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER4SETPOINTS_ASC_ALLOWED_ALLOWED");
        case CAN_INVERTERS_EPHORUSINVERTER4SETPOINTS_ASC_ALLOWED_NOT_ALLOWED:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER4SETPOINTS_ASC_ALLOWED_NOT_ALLOWED");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephorusinverter4setpoints_current_control_enum_to_string(enum CanInvertersEphorusinverter4setpointsCurrentControl value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSINVERTER4SETPOINTS_CURRENT_CONTROL_CURRENT_CONTROL:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER4SETPOINTS_CURRENT_CONTROL_CURRENT_CONTROL");
        case CAN_INVERTERS_EPHORUSINVERTER4SETPOINTS_CURRENT_CONTROL_SPEED_OR_TORQUE_CONTROL:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER4SETPOINTS_CURRENT_CONTROL_SPEED_OR_TORQUE_CONTROL");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephorusinverter4setpoints_ack_err_enum_to_string(enum CanInvertersEphorusinverter4setpointsAckErr value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSINVERTER4SETPOINTS_ACK_ERR_RESET_ERRORBITS_ON_RISING_EDGE:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER4SETPOINTS_ACK_ERR_RESET_ERRORBITS_ON_RISING_EDGE");
        case CAN_INVERTERS_EPHORUSINVERTER4SETPOINTS_ACK_ERR_ERRORBITS_REMAIN_LATCHED:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER4SETPOINTS_ACK_ERR_ERRORBITS_REMAIN_LATCHED");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephorusinverter3setpoints_enable_inverter_enum_to_string(enum CanInvertersEphorusinverter3setpointsEnableInverter value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSINVERTER3SETPOINTS_ENABLE_INVERTER_ENABLE_CONTROL:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER3SETPOINTS_ENABLE_INVERTER_ENABLE_CONTROL");
        case CAN_INVERTERS_EPHORUSINVERTER3SETPOINTS_ENABLE_INVERTER_DISABLE_CONTROL:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER3SETPOINTS_ENABLE_INVERTER_DISABLE_CONTROL");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephorusinverter3setpoints_reset_error_enum_to_string(enum CanInvertersEphorusinverter3setpointsResetError value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSINVERTER3SETPOINTS_RESET_ERROR_RESET_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER3SETPOINTS_RESET_ERROR_RESET_ERROR");
        case CAN_INVERTERS_EPHORUSINVERTER3SETPOINTS_RESET_ERROR_:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER3SETPOINTS_RESET_ERROR_");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephorusinverter3setpoints_asc_allowed_enum_to_string(enum CanInvertersEphorusinverter3setpointsAscAllowed value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSINVERTER3SETPOINTS_ASC_ALLOWED_ALLOWED:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER3SETPOINTS_ASC_ALLOWED_ALLOWED");
        case CAN_INVERTERS_EPHORUSINVERTER3SETPOINTS_ASC_ALLOWED_NOT_ALLOWED:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER3SETPOINTS_ASC_ALLOWED_NOT_ALLOWED");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephorusinverter3setpoints_current_control_enum_to_string(enum CanInvertersEphorusinverter3setpointsCurrentControl value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSINVERTER3SETPOINTS_CURRENT_CONTROL_CURRENT_CONTROL:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER3SETPOINTS_CURRENT_CONTROL_CURRENT_CONTROL");
        case CAN_INVERTERS_EPHORUSINVERTER3SETPOINTS_CURRENT_CONTROL_SPEED_OR_TORQUE_CONTROL:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER3SETPOINTS_CURRENT_CONTROL_SPEED_OR_TORQUE_CONTROL");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephorusinverter3setpoints_ack_err_enum_to_string(enum CanInvertersEphorusinverter3setpointsAckErr value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSINVERTER3SETPOINTS_ACK_ERR_RESET_ERRORBITS_ON_RISING_EDGE:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER3SETPOINTS_ACK_ERR_RESET_ERRORBITS_ON_RISING_EDGE");
        case CAN_INVERTERS_EPHORUSINVERTER3SETPOINTS_ACK_ERR_ERRORBITS_REMAIN_LATCHED:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER3SETPOINTS_ACK_ERR_ERRORBITS_REMAIN_LATCHED");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephorusinverter2setpoints_enable_inverter_enum_to_string(enum CanInvertersEphorusinverter2setpointsEnableInverter value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSINVERTER2SETPOINTS_ENABLE_INVERTER_ENABLE_CONTROL:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER2SETPOINTS_ENABLE_INVERTER_ENABLE_CONTROL");
        case CAN_INVERTERS_EPHORUSINVERTER2SETPOINTS_ENABLE_INVERTER_DISABLE_CONTROL:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER2SETPOINTS_ENABLE_INVERTER_DISABLE_CONTROL");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephorusinverter2setpoints_reset_error_enum_to_string(enum CanInvertersEphorusinverter2setpointsResetError value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSINVERTER2SETPOINTS_RESET_ERROR_RESET_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER2SETPOINTS_RESET_ERROR_RESET_ERROR");
        case CAN_INVERTERS_EPHORUSINVERTER2SETPOINTS_RESET_ERROR_:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER2SETPOINTS_RESET_ERROR_");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephorusinverter2setpoints_asc_allowed_enum_to_string(enum CanInvertersEphorusinverter2setpointsAscAllowed value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSINVERTER2SETPOINTS_ASC_ALLOWED_ALLOWED:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER2SETPOINTS_ASC_ALLOWED_ALLOWED");
        case CAN_INVERTERS_EPHORUSINVERTER2SETPOINTS_ASC_ALLOWED_NOT_ALLOWED:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER2SETPOINTS_ASC_ALLOWED_NOT_ALLOWED");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephorusinverter2setpoints_current_control_enum_to_string(enum CanInvertersEphorusinverter2setpointsCurrentControl value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSINVERTER2SETPOINTS_CURRENT_CONTROL_CURRENT_CONTROL:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER2SETPOINTS_CURRENT_CONTROL_CURRENT_CONTROL");
        case CAN_INVERTERS_EPHORUSINVERTER2SETPOINTS_CURRENT_CONTROL_SPEED_OR_TORQUE_CONTROL:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER2SETPOINTS_CURRENT_CONTROL_SPEED_OR_TORQUE_CONTROL");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephorusinverter2setpoints_ack_err_enum_to_string(enum CanInvertersEphorusinverter2setpointsAckErr value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSINVERTER2SETPOINTS_ACK_ERR_RESET_ERRORBITS_ON_RISING_EDGE:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER2SETPOINTS_ACK_ERR_RESET_ERRORBITS_ON_RISING_EDGE");
        case CAN_INVERTERS_EPHORUSINVERTER2SETPOINTS_ACK_ERR_ERRORBITS_REMAIN_LATCHED:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER2SETPOINTS_ACK_ERR_ERRORBITS_REMAIN_LATCHED");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephorusinverter1setpoints_enable_inverter_enum_to_string(enum CanInvertersEphorusinverter1setpointsEnableInverter value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSINVERTER1SETPOINTS_ENABLE_INVERTER_ENABLE_CONTROL:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER1SETPOINTS_ENABLE_INVERTER_ENABLE_CONTROL");
        case CAN_INVERTERS_EPHORUSINVERTER1SETPOINTS_ENABLE_INVERTER_DISABLE_CONTROL:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER1SETPOINTS_ENABLE_INVERTER_DISABLE_CONTROL");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephorusinverter1setpoints_reset_error_enum_to_string(enum CanInvertersEphorusinverter1setpointsResetError value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSINVERTER1SETPOINTS_RESET_ERROR_RESET_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER1SETPOINTS_RESET_ERROR_RESET_ERROR");
        case CAN_INVERTERS_EPHORUSINVERTER1SETPOINTS_RESET_ERROR_:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER1SETPOINTS_RESET_ERROR_");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephorusinverter1setpoints_asc_allowed_enum_to_string(enum CanInvertersEphorusinverter1setpointsAscAllowed value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSINVERTER1SETPOINTS_ASC_ALLOWED_ALLOWED:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER1SETPOINTS_ASC_ALLOWED_ALLOWED");
        case CAN_INVERTERS_EPHORUSINVERTER1SETPOINTS_ASC_ALLOWED_NOT_ALLOWED:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER1SETPOINTS_ASC_ALLOWED_NOT_ALLOWED");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephorusinverter1setpoints_current_control_enum_to_string(enum CanInvertersEphorusinverter1setpointsCurrentControl value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSINVERTER1SETPOINTS_CURRENT_CONTROL_CURRENT_CONTROL:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER1SETPOINTS_CURRENT_CONTROL_CURRENT_CONTROL");
        case CAN_INVERTERS_EPHORUSINVERTER1SETPOINTS_CURRENT_CONTROL_SPEED_OR_TORQUE_CONTROL:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER1SETPOINTS_CURRENT_CONTROL_SPEED_OR_TORQUE_CONTROL");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephorusinverter1setpoints_ack_err_enum_to_string(enum CanInvertersEphorusinverter1setpointsAckErr value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSINVERTER1SETPOINTS_ACK_ERR_RESET_ERRORBITS_ON_RISING_EDGE:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER1SETPOINTS_ACK_ERR_RESET_ERRORBITS_ON_RISING_EDGE");
        case CAN_INVERTERS_EPHORUSINVERTER1SETPOINTS_ACK_ERR_ERRORBITS_REMAIN_LATCHED:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER1SETPOINTS_ACK_ERR_ERRORBITS_REMAIN_LATCHED");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}

std::vector<std::string> inverters_enum_fields_from_message(const std::string &msg_name) {
    std::vector<std::string> ret;

    if (msg_name == EPHORUSERROR) {
        ret.push_back("control_disabled");
        ret.push_back("lv_supply");
        ret.push_back("inverter12_dc_undervoltage");
        ret.push_back("inverter34_dc_undervoltage");
        ret.push_back("inverter12_dc_overvoltage");
        ret.push_back("inverter34_dc_overvoltage");
        ret.push_back("inverter1_timeout_comm");
        ret.push_back("inverter2_timeout_comm");
        ret.push_back("inverter3_timeout_comm");
        ret.push_back("inverter4_timeout_comm");
        ret.push_back("inverter1_disable_under_load");
        ret.push_back("inverter2_disable_under_load");
        ret.push_back("inverter3_disable_under_load");
        ret.push_back("inverter4_disable_under_load");
        ret.push_back("inverter1_position_sensor");
        ret.push_back("inverter2_position_sensor");
        ret.push_back("inverter3_position_sensor");
        ret.push_back("inverter4_position_sensor");
        ret.push_back("inverter1_motortemperature");
        ret.push_back("inverter2_motortemperature");
        ret.push_back("inverter3_motortemperature");
        ret.push_back("inverter4_motortemperature");
        ret.push_back("inverter1_overtemperature");
        ret.push_back("inverter2_overtemperature");
        ret.push_back("inverter3_overtemperature");
        ret.push_back("inverter4_overtemperature");
        ret.push_back("inverter1_overspeed");
        ret.push_back("inverter2_overspeed");
        ret.push_back("inverter3_overspeed");
        ret.push_back("inverter4_overspeed");
        ret.push_back("inverter1_control_error");
        ret.push_back("inverter2_control_error");
        ret.push_back("inverter3_control_error");
        ret.push_back("inverter4_control_error");
        ret.push_back("inverter1_overcurrent");
        ret.push_back("inverter2_overcurrent");
        ret.push_back("inverter3_overcurrent");
        ret.push_back("inverter4_overcurrent");
        ret.push_back("inverter1_short_circuit");
        ret.push_back("inverter2_short_circuit");
        ret.push_back("inverter3_short_circuit");
        ret.push_back("inverter4_short_circuit");
        ret.push_back("inverter1_sum_phase_currents");
        ret.push_back("inverter2_sum_phase_currents");
        ret.push_back("inverter3_sum_phase_currents");
        ret.push_back("inverter4_sum_phase_currents");
        ret.push_back("inverter1_internal_fault");
        ret.push_back("inverter2_internal_fault");
        ret.push_back("inverter3_internal_fault");
        ret.push_back("inverter4_internal_fault");
    }

    if (msg_name == EPHORUSINVERTER4TELEMETRYA) {
        ret.push_back("inverter_state");
        ret.push_back("inverter_ready");
        ret.push_back("derating_indication");
    }

    if (msg_name == EPHORUSINVERTER3TELEMETRYA) {
        ret.push_back("inverter_state");
        ret.push_back("inverter_ready");
        ret.push_back("derating_indication");
    }

    if (msg_name == EPHORUSINVERTER2TELEMETRYA) {
        ret.push_back("inverter_state");
        ret.push_back("inverter_ready");
        ret.push_back("derating_indication");
    }

    if (msg_name == EPHORUSTELEMETRY) {
        ret.push_back("dc_link_good12");
        ret.push_back("dc_link_good34");
        ret.push_back("mirror_control_enable");
        ret.push_back("mirror_control_disable");
    }

    if (msg_name == EPHORUSINVERTER1TELEMETRYA) {
        ret.push_back("inverter_state");
        ret.push_back("inverter_ready");
        ret.push_back("derating_indication");
    }

    if (msg_name == EPHORUSINVERTER4SETPOINTS) {
        ret.push_back("enable_inverter");
        ret.push_back("reset_error");
        ret.push_back("asc_allowed");
        ret.push_back("current_control");
        ret.push_back("ack_err");
    }

    if (msg_name == EPHORUSINVERTER3SETPOINTS) {
        ret.push_back("enable_inverter");
        ret.push_back("reset_error");
        ret.push_back("asc_allowed");
        ret.push_back("current_control");
        ret.push_back("ack_err");
    }

    if (msg_name == EPHORUSINVERTER2SETPOINTS) {
        ret.push_back("enable_inverter");
        ret.push_back("reset_error");
        ret.push_back("asc_allowed");
        ret.push_back("current_control");
        ret.push_back("ack_err");
    }

    if (msg_name == EPHORUSINVERTER1SETPOINTS) {
        ret.push_back("enable_inverter");
        ret.push_back("reset_error");
        ret.push_back("asc_allowed");
        ret.push_back("current_control");
        ret.push_back("ack_err");
    }

    return ret;
}
std::vector<std::string> inverters_enum_names_from_fields(const std::string &msg_name, const std::string &sgn_name) {
    std::vector<std::string> ret;

    if (msg_name == EPHORUSERROR) {
        if (sgn_name == EPHORUSERROR_CONTROL_DISABLED) {
            ret.push_back("Enable low or Disable high");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_LV_SUPPLY) {
            ret.push_back("supply insufficient");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER12_DC_UNDERVOLTAGE) {
            ret.push_back("undervoltage occured");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER34_DC_UNDERVOLTAGE) {
            ret.push_back("undervoltage occured");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER12_DC_OVERVOLTAGE) {
            ret.push_back("overvoltage occured (>700V)");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER34_DC_OVERVOLTAGE) {
            ret.push_back("overvoltage occured (>700V)");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER1_TIMEOUT_COMM) {
            ret.push_back("Timeout of communication");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER2_TIMEOUT_COMM) {
            ret.push_back("Timeout of communication");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER3_TIMEOUT_COMM) {
            ret.push_back("Timeout of communication");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER4_TIMEOUT_COMM) {
            ret.push_back("Timeout of communication");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER1_DISABLE_UNDER_LOAD) {
            ret.push_back("Received enable low under load");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER2_DISABLE_UNDER_LOAD) {
            ret.push_back("Received enable low under load");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER3_DISABLE_UNDER_LOAD) {
            ret.push_back("Received enable low under load");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER4_DISABLE_UNDER_LOAD) {
            ret.push_back("Received enable low under load");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER1_POSITION_SENSOR) {
            ret.push_back("Error position sensor");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER2_POSITION_SENSOR) {
            ret.push_back("Error position sensor");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER3_POSITION_SENSOR) {
            ret.push_back("Error position sensor");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER4_POSITION_SENSOR) {
            ret.push_back("Error position sensor");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER1_MOTORTEMPERATURE) {
            ret.push_back("motor temp measurement faulty");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER2_MOTORTEMPERATURE) {
            ret.push_back("motor temp measurement faulty");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER3_MOTORTEMPERATURE) {
            ret.push_back("motor temp measurement faulty");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER4_MOTORTEMPERATURE) {
            ret.push_back("motor temp measurement faulty");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER1_OVERTEMPERATURE) {
            ret.push_back("overtemperature motor/inverter");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER2_OVERTEMPERATURE) {
            ret.push_back("overtemperature motor/inverter");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER3_OVERTEMPERATURE) {
            ret.push_back("overtemperature motor/inverter");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER4_OVERTEMPERATURE) {
            ret.push_back("overtemperature motor/inverter");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER1_OVERSPEED) {
            ret.push_back("speed limit has been exceeded");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER2_OVERSPEED) {
            ret.push_back("speed limit has been exceeded");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER3_OVERSPEED) {
            ret.push_back("speed limit has been exceeded");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER4_OVERSPEED) {
            ret.push_back("speed limit has been exceeded");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER1_CONTROL_ERROR) {
            ret.push_back("control error current controller");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER2_CONTROL_ERROR) {
            ret.push_back("control error current controller");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER3_CONTROL_ERROR) {
            ret.push_back("control error current controller");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER4_CONTROL_ERROR) {
            ret.push_back("control error current controller");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER1_OVERCURRENT) {
            ret.push_back("overcurrent occured in a phase");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER2_OVERCURRENT) {
            ret.push_back("overcurrent occured in a phase");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER3_OVERCURRENT) {
            ret.push_back("overcurrent occured in a phase");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER4_OVERCURRENT) {
            ret.push_back("overcurrent occured in a phase");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER1_SHORT_CIRCUIT) {
            ret.push_back("desat protection has triggered");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER2_SHORT_CIRCUIT) {
            ret.push_back("desat protection has triggered");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER3_SHORT_CIRCUIT) {
            ret.push_back("desat protection has triggered");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER4_SHORT_CIRCUIT) {
            ret.push_back("desat protection has triggered");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER1_SUM_PHASE_CURRENTS) {
            ret.push_back("Sum phase currents implausible");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER2_SUM_PHASE_CURRENTS) {
            ret.push_back("Sum phase currents implausible");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER3_SUM_PHASE_CURRENTS) {
            ret.push_back("Sum phase currents implausible");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER4_SUM_PHASE_CURRENTS) {
            ret.push_back("Sum phase currents implausible");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER1_INTERNAL_FAULT) {
            ret.push_back("internal inverter fault");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER2_INTERNAL_FAULT) {
            ret.push_back("internal inverter fault");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER3_INTERNAL_FAULT) {
            ret.push_back("internal inverter fault");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER4_INTERNAL_FAULT) {
            ret.push_back("internal inverter fault");
            ret.push_back("no error");
            return ret;
        }
    }
    if (msg_name == EPHORUSINVERTER4TELEMETRYA) {
        if (sgn_name == EPHORUSINVERTER4TELEMETRYA_INVERTER_STATE) {
            ret.push_back("Config values missing");
            ret.push_back("Error");
            ret.push_back("Drive");
            ret.push_back("Idle");
            return ret;
        }
        if (sgn_name == EPHORUSINVERTER4TELEMETRYA_INVERTER_READY) {
            ret.push_back("Ready");
            ret.push_back("NotReady");
            return ret;
        }
        if (sgn_name == EPHORUSINVERTER4TELEMETRYA_DERATING_INDICATION) {
            ret.push_back("'Is-Max' is limitted");
            ret.push_back("'Is-Max' is not limitted");
            return ret;
        }
    }
    if (msg_name == EPHORUSINVERTER3TELEMETRYA) {
        if (sgn_name == EPHORUSINVERTER3TELEMETRYA_INVERTER_STATE) {
            ret.push_back("Config values missing");
            ret.push_back("Error");
            ret.push_back("Drive");
            ret.push_back("Idle");
            return ret;
        }
        if (sgn_name == EPHORUSINVERTER3TELEMETRYA_INVERTER_READY) {
            ret.push_back("Ready");
            ret.push_back("NotReady");
            return ret;
        }
        if (sgn_name == EPHORUSINVERTER3TELEMETRYA_DERATING_INDICATION) {
            ret.push_back("'Is-Max' is limitted");
            ret.push_back("'Is-Max' is not limitted");
            return ret;
        }
    }
    if (msg_name == EPHORUSINVERTER2TELEMETRYA) {
        if (sgn_name == EPHORUSINVERTER2TELEMETRYA_INVERTER_STATE) {
            ret.push_back("Config values missing");
            ret.push_back("Error");
            ret.push_back("Drive");
            ret.push_back("Idle");
            return ret;
        }
        if (sgn_name == EPHORUSINVERTER2TELEMETRYA_INVERTER_READY) {
            ret.push_back("Ready");
            ret.push_back("NotReady");
            return ret;
        }
        if (sgn_name == EPHORUSINVERTER2TELEMETRYA_DERATING_INDICATION) {
            ret.push_back("'Is-Max' is limitted");
            ret.push_back("'Is-Max' is not limitted");
            return ret;
        }
    }
    if (msg_name == EPHORUSTELEMETRY) {
        if (sgn_name == EPHORUSTELEMETRY_DC_LINK_GOOD12) {
            ret.push_back("DC-Link voltage good for inv1+2");
            ret.push_back("DC-Link voltage low for inv1+2");
            return ret;
        }
        if (sgn_name == EPHORUSTELEMETRY_DC_LINK_GOOD34) {
            ret.push_back("DC-Link voltage good for inv3+4");
            ret.push_back("DC-Link voltage low for inv3+4");
            return ret;
        }
        if (sgn_name == EPHORUSTELEMETRY_MIRROR_CONTROL_ENABLE) {
            ret.push_back("Condition fulfilled");
            ret.push_back("Control Disabled");
            return ret;
        }
        if (sgn_name == EPHORUSTELEMETRY_MIRROR_CONTROL_DISABLE) {
            ret.push_back("Control disabled");
            ret.push_back("Condition fulfilled");
            return ret;
        }
    }
    if (msg_name == EPHORUSINVERTER1TELEMETRYA) {
        if (sgn_name == EPHORUSINVERTER1TELEMETRYA_INVERTER_STATE) {
            ret.push_back("Config values missing");
            ret.push_back("Error");
            ret.push_back("Drive");
            ret.push_back("Idle");
            return ret;
        }
        if (sgn_name == EPHORUSINVERTER1TELEMETRYA_INVERTER_READY) {
            ret.push_back("Ready");
            ret.push_back("NotReady");
            return ret;
        }
        if (sgn_name == EPHORUSINVERTER1TELEMETRYA_DERATING_INDICATION) {
            ret.push_back("'Is-Max' is limitted");
            ret.push_back("'Is-Max' is not limitted");
            return ret;
        }
    }
    if (msg_name == EPHORUSINVERTER4SETPOINTS) {
        if (sgn_name == EPHORUSINVERTER4SETPOINTS_ENABLE_INVERTER) {
            ret.push_back("enable control");
            ret.push_back("disable control");
            return ret;
        }
        if (sgn_name == EPHORUSINVERTER4SETPOINTS_RESET_ERROR) {
            ret.push_back("reset error");
            ret.push_back("-");
            return ret;
        }
        if (sgn_name == EPHORUSINVERTER4SETPOINTS_ASC_ALLOWED) {
            ret.push_back("allowed");
            ret.push_back("not allowed");
            return ret;
        }
        if (sgn_name == EPHORUSINVERTER4SETPOINTS_CURRENT_CONTROL) {
            ret.push_back("Current control");
            ret.push_back("Speed or torque control");
            return ret;
        }
        if (sgn_name == EPHORUSINVERTER4SETPOINTS_ACK_ERR) {
            ret.push_back("Reset errorbits on rising edge");
            ret.push_back("Errorbits remain latched");
            return ret;
        }
    }
    if (msg_name == EPHORUSINVERTER3SETPOINTS) {
        if (sgn_name == EPHORUSINVERTER3SETPOINTS_ENABLE_INVERTER) {
            ret.push_back("enable control");
            ret.push_back("disable control");
            return ret;
        }
        if (sgn_name == EPHORUSINVERTER3SETPOINTS_RESET_ERROR) {
            ret.push_back("reset error");
            ret.push_back("-");
            return ret;
        }
        if (sgn_name == EPHORUSINVERTER3SETPOINTS_ASC_ALLOWED) {
            ret.push_back("allowed");
            ret.push_back("not allowed");
            return ret;
        }
        if (sgn_name == EPHORUSINVERTER3SETPOINTS_CURRENT_CONTROL) {
            ret.push_back("Current control");
            ret.push_back("Speed or torque control");
            return ret;
        }
        if (sgn_name == EPHORUSINVERTER3SETPOINTS_ACK_ERR) {
            ret.push_back("Reset errorbits on rising edge");
            ret.push_back("Errorbits remain latched");
            return ret;
        }
    }
    if (msg_name == EPHORUSINVERTER2SETPOINTS) {
        if (sgn_name == EPHORUSINVERTER2SETPOINTS_ENABLE_INVERTER) {
            ret.push_back("enable control");
            ret.push_back("disable control");
            return ret;
        }
        if (sgn_name == EPHORUSINVERTER2SETPOINTS_RESET_ERROR) {
            ret.push_back("reset error");
            ret.push_back("-");
            return ret;
        }
        if (sgn_name == EPHORUSINVERTER2SETPOINTS_ASC_ALLOWED) {
            ret.push_back("allowed");
            ret.push_back("not allowed");
            return ret;
        }
        if (sgn_name == EPHORUSINVERTER2SETPOINTS_CURRENT_CONTROL) {
            ret.push_back("Current control");
            ret.push_back("Speed or torque control");
            return ret;
        }
        if (sgn_name == EPHORUSINVERTER2SETPOINTS_ACK_ERR) {
            ret.push_back("Reset errorbits on rising edge");
            ret.push_back("Errorbits remain latched");
            return ret;
        }
    }
    if (msg_name == EPHORUSINVERTER1SETPOINTS) {
        if (sgn_name == EPHORUSINVERTER1SETPOINTS_ENABLE_INVERTER) {
            ret.push_back("enable control");
            ret.push_back("disable control");
            return ret;
        }
        if (sgn_name == EPHORUSINVERTER1SETPOINTS_RESET_ERROR) {
            ret.push_back("reset error");
            ret.push_back("-");
            return ret;
        }
        if (sgn_name == EPHORUSINVERTER1SETPOINTS_ASC_ALLOWED) {
            ret.push_back("allowed");
            ret.push_back("not allowed");
            return ret;
        }
        if (sgn_name == EPHORUSINVERTER1SETPOINTS_CURRENT_CONTROL) {
            ret.push_back("Current control");
            ret.push_back("Speed or torque control");
            return ret;
        }
        if (sgn_name == EPHORUSINVERTER1SETPOINTS_ACK_ERR) {
            ret.push_back("Reset errorbits on rising edge");
            ret.push_back("Errorbits remain latched");
            return ret;
        }
    }

    return ret;
}

int inverters_ephoruserror_to_string(struct CanInvertersEphoruserror message, char *buffer) {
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
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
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

        message.control_disabled,
        message.lv_supply,
        message.inverter12_dc_undervoltage,
        message.inverter34_dc_undervoltage,
        message.inverter12_dc_overvoltage,
        message.inverter34_dc_overvoltage,
        message.inverter1_timeout_comm,
        message.inverter2_timeout_comm,
        message.inverter3_timeout_comm,
        message.inverter4_timeout_comm,
        message.inverter1_disable_under_load,
        message.inverter2_disable_under_load,
        message.inverter3_disable_under_load,
        message.inverter4_disable_under_load,
        message.inverter1_position_sensor,
        message.inverter2_position_sensor,
        message.inverter3_position_sensor,
        message.inverter4_position_sensor,
        message.inverter1_motortemperature,
        message.inverter2_motortemperature,
        message.inverter3_motortemperature,
        message.inverter4_motortemperature,
        message.inverter1_overtemperature,
        message.inverter2_overtemperature,
        message.inverter3_overtemperature,
        message.inverter4_overtemperature,
        message.inverter1_overspeed,
        message.inverter2_overspeed,
        message.inverter3_overspeed,
        message.inverter4_overspeed,
        message.inverter1_control_error,
        message.inverter2_control_error,
        message.inverter3_control_error,
        message.inverter4_control_error,
        message.inverter1_overcurrent,
        message.inverter2_overcurrent,
        message.inverter3_overcurrent,
        message.inverter4_overcurrent,
        message.inverter1_short_circuit,
        message.inverter2_short_circuit,
        message.inverter3_short_circuit,
        message.inverter4_short_circuit,
        message.inverter1_sum_phase_currents,
        message.inverter2_sum_phase_currents,
        message.inverter3_sum_phase_currents,
        message.inverter4_sum_phase_currents,
        message.inverter1_internal_fault,
        message.inverter2_internal_fault,
        message.inverter3_internal_fault,
        message.inverter4_internal_fault

    );
}

int inverters_ephoruserror_to_string_file(struct CanInvertersEphoruserror message, FILE *buffer) {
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
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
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

        message.control_disabled,
        message.lv_supply,
        message.inverter12_dc_undervoltage,
        message.inverter34_dc_undervoltage,
        message.inverter12_dc_overvoltage,
        message.inverter34_dc_overvoltage,
        message.inverter1_timeout_comm,
        message.inverter2_timeout_comm,
        message.inverter3_timeout_comm,
        message.inverter4_timeout_comm,
        message.inverter1_disable_under_load,
        message.inverter2_disable_under_load,
        message.inverter3_disable_under_load,
        message.inverter4_disable_under_load,
        message.inverter1_position_sensor,
        message.inverter2_position_sensor,
        message.inverter3_position_sensor,
        message.inverter4_position_sensor,
        message.inverter1_motortemperature,
        message.inverter2_motortemperature,
        message.inverter3_motortemperature,
        message.inverter4_motortemperature,
        message.inverter1_overtemperature,
        message.inverter2_overtemperature,
        message.inverter3_overtemperature,
        message.inverter4_overtemperature,
        message.inverter1_overspeed,
        message.inverter2_overspeed,
        message.inverter3_overspeed,
        message.inverter4_overspeed,
        message.inverter1_control_error,
        message.inverter2_control_error,
        message.inverter3_control_error,
        message.inverter4_control_error,
        message.inverter1_overcurrent,
        message.inverter2_overcurrent,
        message.inverter3_overcurrent,
        message.inverter4_overcurrent,
        message.inverter1_short_circuit,
        message.inverter2_short_circuit,
        message.inverter3_short_circuit,
        message.inverter4_short_circuit,
        message.inverter1_sum_phase_currents,
        message.inverter2_sum_phase_currents,
        message.inverter3_sum_phase_currents,
        message.inverter4_sum_phase_currents,
        message.inverter1_internal_fault,
        message.inverter2_internal_fault,
        message.inverter3_internal_fault,
        message.inverter4_internal_fault

    );
}

int inverters_ephoruserror_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "control_disabled"
        ","
        "lv_supply"
        ","
        "inverter12_dc_undervoltage"
        ","
        "inverter34_dc_undervoltage"
        ","
        "inverter12_dc_overvoltage"
        ","
        "inverter34_dc_overvoltage"
        ","
        "inverter1_timeout_comm"
        ","
        "inverter2_timeout_comm"
        ","
        "inverter3_timeout_comm"
        ","
        "inverter4_timeout_comm"
        ","
        "inverter1_disable_under_load"
        ","
        "inverter2_disable_under_load"
        ","
        "inverter3_disable_under_load"
        ","
        "inverter4_disable_under_load"
        ","
        "inverter1_position_sensor"
        ","
        "inverter2_position_sensor"
        ","
        "inverter3_position_sensor"
        ","
        "inverter4_position_sensor"
        ","
        "inverter1_motortemperature"
        ","
        "inverter2_motortemperature"
        ","
        "inverter3_motortemperature"
        ","
        "inverter4_motortemperature"
        ","
        "inverter1_overtemperature"
        ","
        "inverter2_overtemperature"
        ","
        "inverter3_overtemperature"
        ","
        "inverter4_overtemperature"
        ","
        "inverter1_overspeed"
        ","
        "inverter2_overspeed"
        ","
        "inverter3_overspeed"
        ","
        "inverter4_overspeed"
        ","
        "inverter1_control_error"
        ","
        "inverter2_control_error"
        ","
        "inverter3_control_error"
        ","
        "inverter4_control_error"
        ","
        "inverter1_overcurrent"
        ","
        "inverter2_overcurrent"
        ","
        "inverter3_overcurrent"
        ","
        "inverter4_overcurrent"
        ","
        "inverter1_short_circuit"
        ","
        "inverter2_short_circuit"
        ","
        "inverter3_short_circuit"
        ","
        "inverter4_short_circuit"
        ","
        "inverter1_sum_phase_currents"
        ","
        "inverter2_sum_phase_currents"
        ","
        "inverter3_sum_phase_currents"
        ","
        "inverter4_sum_phase_currents"
        ","
        "inverter1_internal_fault"
        ","
        "inverter2_internal_fault"
        ","
        "inverter3_internal_fault"
        ","
        "inverter4_internal_fault"

    );
}

int inverters_ephoruserror_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "control_disabled"
        ","
        "lv_supply"
        ","
        "inverter12_dc_undervoltage"
        ","
        "inverter34_dc_undervoltage"
        ","
        "inverter12_dc_overvoltage"
        ","
        "inverter34_dc_overvoltage"
        ","
        "inverter1_timeout_comm"
        ","
        "inverter2_timeout_comm"
        ","
        "inverter3_timeout_comm"
        ","
        "inverter4_timeout_comm"
        ","
        "inverter1_disable_under_load"
        ","
        "inverter2_disable_under_load"
        ","
        "inverter3_disable_under_load"
        ","
        "inverter4_disable_under_load"
        ","
        "inverter1_position_sensor"
        ","
        "inverter2_position_sensor"
        ","
        "inverter3_position_sensor"
        ","
        "inverter4_position_sensor"
        ","
        "inverter1_motortemperature"
        ","
        "inverter2_motortemperature"
        ","
        "inverter3_motortemperature"
        ","
        "inverter4_motortemperature"
        ","
        "inverter1_overtemperature"
        ","
        "inverter2_overtemperature"
        ","
        "inverter3_overtemperature"
        ","
        "inverter4_overtemperature"
        ","
        "inverter1_overspeed"
        ","
        "inverter2_overspeed"
        ","
        "inverter3_overspeed"
        ","
        "inverter4_overspeed"
        ","
        "inverter1_control_error"
        ","
        "inverter2_control_error"
        ","
        "inverter3_control_error"
        ","
        "inverter4_control_error"
        ","
        "inverter1_overcurrent"
        ","
        "inverter2_overcurrent"
        ","
        "inverter3_overcurrent"
        ","
        "inverter4_overcurrent"
        ","
        "inverter1_short_circuit"
        ","
        "inverter2_short_circuit"
        ","
        "inverter3_short_circuit"
        ","
        "inverter4_short_circuit"
        ","
        "inverter1_sum_phase_currents"
        ","
        "inverter2_sum_phase_currents"
        ","
        "inverter3_sum_phase_currents"
        ","
        "inverter4_sum_phase_currents"
        ","
        "inverter1_internal_fault"
        ","
        "inverter2_internal_fault"
        ","
        "inverter3_internal_fault"
        ","
        "inverter4_internal_fault"

    );
}

int inverters_ephorusinverter4telemetryb_to_string(struct CanInvertersEphorusinverter4telemetryb message, char *buffer) {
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
        "%" PRIi16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.id_setpoint,
        message.id_actual,
        message.iq_setpoint,
        message.iq_actual,
        message.speed_actual

    );
}

int inverters_ephorusinverter4telemetryb_to_string_file(struct CanInvertersEphorusinverter4telemetryb message, FILE *buffer) {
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
        "%" PRIi16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.id_setpoint,
        message.id_actual,
        message.iq_setpoint,
        message.iq_actual,
        message.speed_actual

    );
}

int inverters_ephorusinverter4telemetryb_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "id_setpoint"
        ","
        "id_actual"
        ","
        "iq_setpoint"
        ","
        "iq_actual"
        ","
        "speed_actual"

    );
}

int inverters_ephorusinverter4telemetryb_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "id_setpoint"
        ","
        "id_actual"
        ","
        "iq_setpoint"
        ","
        "iq_actual"
        ","
        "speed_actual"

    );
}

int inverters_ephorusinverter3telemetryb_to_string(struct CanInvertersEphorusinverter3telemetryb message, char *buffer) {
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
        "%" PRIi16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.id_setpoint,
        message.id_actual,
        message.iq_setpoint,
        message.iq_actual,
        message.speed_actual

    );
}

int inverters_ephorusinverter3telemetryb_to_string_file(struct CanInvertersEphorusinverter3telemetryb message, FILE *buffer) {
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
        "%" PRIi16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.id_setpoint,
        message.id_actual,
        message.iq_setpoint,
        message.iq_actual,
        message.speed_actual

    );
}

int inverters_ephorusinverter3telemetryb_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "id_setpoint"
        ","
        "id_actual"
        ","
        "iq_setpoint"
        ","
        "iq_actual"
        ","
        "speed_actual"

    );
}

int inverters_ephorusinverter3telemetryb_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "id_setpoint"
        ","
        "id_actual"
        ","
        "iq_setpoint"
        ","
        "iq_actual"
        ","
        "speed_actual"

    );
}

int inverters_ephorusinverter2telemetryb_to_string(struct CanInvertersEphorusinverter2telemetryb message, char *buffer) {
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
        "%" PRIi16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.id_setpoint,
        message.id_actual,
        message.iq_setpoint,
        message.iq_actual,
        message.speed_actual

    );
}

int inverters_ephorusinverter2telemetryb_to_string_file(struct CanInvertersEphorusinverter2telemetryb message, FILE *buffer) {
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
        "%" PRIi16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.id_setpoint,
        message.id_actual,
        message.iq_setpoint,
        message.iq_actual,
        message.speed_actual

    );
}

int inverters_ephorusinverter2telemetryb_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "id_setpoint"
        ","
        "id_actual"
        ","
        "iq_setpoint"
        ","
        "iq_actual"
        ","
        "speed_actual"

    );
}

int inverters_ephorusinverter2telemetryb_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "id_setpoint"
        ","
        "id_actual"
        ","
        "iq_setpoint"
        ","
        "iq_actual"
        ","
        "speed_actual"

    );
}

int inverters_ephorusinverter4telemetrya_to_string(struct CanInvertersEphorusinverter4telemetrya message, char *buffer) {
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

        message.inverter_state,
        message.inverter_ready,
        message.derating_indication,
        message.derating_current,
        message.torque_actual,
        message.torque_setpoint,
        message.temperature_motor,
        message.temperature_power_switches

    );
}

int inverters_ephorusinverter4telemetrya_to_string_file(struct CanInvertersEphorusinverter4telemetrya message, FILE *buffer) {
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

        message.inverter_state,
        message.inverter_ready,
        message.derating_indication,
        message.derating_current,
        message.torque_actual,
        message.torque_setpoint,
        message.temperature_motor,
        message.temperature_power_switches

    );
}

int inverters_ephorusinverter4telemetrya_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "inverter_state"
        ","
        "inverter_ready"
        ","
        "derating_indication"
        ","
        "derating_current"
        ","
        "torque_actual"
        ","
        "torque_setpoint"
        ","
        "temperature_motor"
        ","
        "temperature_power_switches"

    );
}

int inverters_ephorusinverter4telemetrya_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "inverter_state"
        ","
        "inverter_ready"
        ","
        "derating_indication"
        ","
        "derating_current"
        ","
        "torque_actual"
        ","
        "torque_setpoint"
        ","
        "temperature_motor"
        ","
        "temperature_power_switches"

    );
}

int inverters_ephorusinverter3telemetrya_to_string(struct CanInvertersEphorusinverter3telemetrya message, char *buffer) {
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

        message.inverter_state,
        message.inverter_ready,
        message.derating_indication,
        message.derating_current,
        message.torque_actual,
        message.torque_setpoint,
        message.temperature_motor,
        message.temperature_power_switches

    );
}

int inverters_ephorusinverter3telemetrya_to_string_file(struct CanInvertersEphorusinverter3telemetrya message, FILE *buffer) {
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

        message.inverter_state,
        message.inverter_ready,
        message.derating_indication,
        message.derating_current,
        message.torque_actual,
        message.torque_setpoint,
        message.temperature_motor,
        message.temperature_power_switches

    );
}

int inverters_ephorusinverter3telemetrya_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "inverter_state"
        ","
        "inverter_ready"
        ","
        "derating_indication"
        ","
        "derating_current"
        ","
        "torque_actual"
        ","
        "torque_setpoint"
        ","
        "temperature_motor"
        ","
        "temperature_power_switches"

    );
}

int inverters_ephorusinverter3telemetrya_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "inverter_state"
        ","
        "inverter_ready"
        ","
        "derating_indication"
        ","
        "derating_current"
        ","
        "torque_actual"
        ","
        "torque_setpoint"
        ","
        "temperature_motor"
        ","
        "temperature_power_switches"

    );
}

int inverters_ephorusinverter2telemetrya_to_string(struct CanInvertersEphorusinverter2telemetrya message, char *buffer) {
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

        message.inverter_state,
        message.inverter_ready,
        message.derating_indication,
        message.derating_current,
        message.torque_actual,
        message.torque_setpoint,
        message.temperature_motor,
        message.temperature_power_switches

    );
}

int inverters_ephorusinverter2telemetrya_to_string_file(struct CanInvertersEphorusinverter2telemetrya message, FILE *buffer) {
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

        message.inverter_state,
        message.inverter_ready,
        message.derating_indication,
        message.derating_current,
        message.torque_actual,
        message.torque_setpoint,
        message.temperature_motor,
        message.temperature_power_switches

    );
}

int inverters_ephorusinverter2telemetrya_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "inverter_state"
        ","
        "inverter_ready"
        ","
        "derating_indication"
        ","
        "derating_current"
        ","
        "torque_actual"
        ","
        "torque_setpoint"
        ","
        "temperature_motor"
        ","
        "temperature_power_switches"

    );
}

int inverters_ephorusinverter2telemetrya_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "inverter_state"
        ","
        "inverter_ready"
        ","
        "derating_indication"
        ","
        "derating_current"
        ","
        "torque_actual"
        ","
        "torque_setpoint"
        ","
        "temperature_motor"
        ","
        "temperature_power_switches"

    );
}

int inverters_ephorustelemetry_to_string(struct CanInvertersEphorustelemetry message, char *buffer) {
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

        message.dc_link_voltage12_actual,
        message.dc_link_voltage34_actual,
        message.switching_frequency,
        message.dc_link_good12,
        message.dc_link_good34,
        message.mirror_control_enable,
        message.mirror_control_disable

    );
}

int inverters_ephorustelemetry_to_string_file(struct CanInvertersEphorustelemetry message, FILE *buffer) {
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

        message.dc_link_voltage12_actual,
        message.dc_link_voltage34_actual,
        message.switching_frequency,
        message.dc_link_good12,
        message.dc_link_good34,
        message.mirror_control_enable,
        message.mirror_control_disable

    );
}

int inverters_ephorustelemetry_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "dc_link_voltage12_actual"
        ","
        "dc_link_voltage34_actual"
        ","
        "switching_frequency"
        ","
        "dc_link_good12"
        ","
        "dc_link_good34"
        ","
        "mirror_control_enable"
        ","
        "mirror_control_disable"

    );
}

int inverters_ephorustelemetry_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "dc_link_voltage12_actual"
        ","
        "dc_link_voltage34_actual"
        ","
        "switching_frequency"
        ","
        "dc_link_good12"
        ","
        "dc_link_good34"
        ","
        "mirror_control_enable"
        ","
        "mirror_control_disable"

    );
}

int inverters_ephorusinverter1telemetryb_to_string(struct CanInvertersEphorusinverter1telemetryb message, char *buffer) {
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
        "%" PRIi16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.id_setpoint,
        message.id_actual,
        message.iq_setpoint,
        message.iq_actual,
        message.speed_actual

    );
}

int inverters_ephorusinverter1telemetryb_to_string_file(struct CanInvertersEphorusinverter1telemetryb message, FILE *buffer) {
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
        "%" PRIi16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.id_setpoint,
        message.id_actual,
        message.iq_setpoint,
        message.iq_actual,
        message.speed_actual

    );
}

int inverters_ephorusinverter1telemetryb_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "id_setpoint"
        ","
        "id_actual"
        ","
        "iq_setpoint"
        ","
        "iq_actual"
        ","
        "speed_actual"

    );
}

int inverters_ephorusinverter1telemetryb_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "id_setpoint"
        ","
        "id_actual"
        ","
        "iq_setpoint"
        ","
        "iq_actual"
        ","
        "speed_actual"

    );
}

int inverters_ephorusinverter1telemetrya_to_string(struct CanInvertersEphorusinverter1telemetrya message, char *buffer) {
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

        message.inverter_state,
        message.inverter_ready,
        message.derating_indication,
        message.derating_current,
        message.torque_actual,
        message.torque_setpoint,
        message.temperature_motor,
        message.temperature_power_switches

    );
}

int inverters_ephorusinverter1telemetrya_to_string_file(struct CanInvertersEphorusinverter1telemetrya message, FILE *buffer) {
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

        message.inverter_state,
        message.inverter_ready,
        message.derating_indication,
        message.derating_current,
        message.torque_actual,
        message.torque_setpoint,
        message.temperature_motor,
        message.temperature_power_switches

    );
}

int inverters_ephorusinverter1telemetrya_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "inverter_state"
        ","
        "inverter_ready"
        ","
        "derating_indication"
        ","
        "derating_current"
        ","
        "torque_actual"
        ","
        "torque_setpoint"
        ","
        "temperature_motor"
        ","
        "temperature_power_switches"

    );
}

int inverters_ephorusinverter1telemetrya_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "inverter_state"
        ","
        "inverter_ready"
        ","
        "derating_indication"
        ","
        "derating_current"
        ","
        "torque_actual"
        ","
        "torque_setpoint"
        ","
        "temperature_motor"
        ","
        "temperature_power_switches"

    );
}

int inverters_ephorusinverter4setpoints_to_string(struct CanInvertersEphorusinverter4setpoints message, char *buffer) {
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
        "%" PRIi16 ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.enable_inverter,
        message.reset_error,
        message.asc_allowed,
        message.current_control,
        message.ack_err,
        message.speed_setpoint,
        message.torque_limit_positive,
        message.torque_limit_negative

    );
}

int inverters_ephorusinverter4setpoints_to_string_file(struct CanInvertersEphorusinverter4setpoints message, FILE *buffer) {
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
        "%" PRIi16 ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.enable_inverter,
        message.reset_error,
        message.asc_allowed,
        message.current_control,
        message.ack_err,
        message.speed_setpoint,
        message.torque_limit_positive,
        message.torque_limit_negative

    );
}

int inverters_ephorusinverter4setpoints_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "enable_inverter"
        ","
        "reset_error"
        ","
        "asc_allowed"
        ","
        "current_control"
        ","
        "ack_err"
        ","
        "speed_setpoint"
        ","
        "torque_limit_positive"
        ","
        "torque_limit_negative"

    );
}

int inverters_ephorusinverter4setpoints_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "enable_inverter"
        ","
        "reset_error"
        ","
        "asc_allowed"
        ","
        "current_control"
        ","
        "ack_err"
        ","
        "speed_setpoint"
        ","
        "torque_limit_positive"
        ","
        "torque_limit_negative"

    );
}

int inverters_ephorusinverter3setpoints_to_string(struct CanInvertersEphorusinverter3setpoints message, char *buffer) {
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
        "%" PRIi16 ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.enable_inverter,
        message.reset_error,
        message.asc_allowed,
        message.current_control,
        message.ack_err,
        message.speed_setpoint,
        message.torque_limit_positive,
        message.torque_limit_negative

    );
}

int inverters_ephorusinverter3setpoints_to_string_file(struct CanInvertersEphorusinverter3setpoints message, FILE *buffer) {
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
        "%" PRIi16 ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.enable_inverter,
        message.reset_error,
        message.asc_allowed,
        message.current_control,
        message.ack_err,
        message.speed_setpoint,
        message.torque_limit_positive,
        message.torque_limit_negative

    );
}

int inverters_ephorusinverter3setpoints_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "enable_inverter"
        ","
        "reset_error"
        ","
        "asc_allowed"
        ","
        "current_control"
        ","
        "ack_err"
        ","
        "speed_setpoint"
        ","
        "torque_limit_positive"
        ","
        "torque_limit_negative"

    );
}

int inverters_ephorusinverter3setpoints_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "enable_inverter"
        ","
        "reset_error"
        ","
        "asc_allowed"
        ","
        "current_control"
        ","
        "ack_err"
        ","
        "speed_setpoint"
        ","
        "torque_limit_positive"
        ","
        "torque_limit_negative"

    );
}

int inverters_ephorusinverter2setpoints_to_string(struct CanInvertersEphorusinverter2setpoints message, char *buffer) {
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
        "%" PRIi16 ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.enable_inverter,
        message.reset_error,
        message.asc_allowed,
        message.current_control,
        message.ack_err,
        message.speed_setpoint,
        message.torque_limit_positive,
        message.torque_limit_negative

    );
}

int inverters_ephorusinverter2setpoints_to_string_file(struct CanInvertersEphorusinverter2setpoints message, FILE *buffer) {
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
        "%" PRIi16 ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.enable_inverter,
        message.reset_error,
        message.asc_allowed,
        message.current_control,
        message.ack_err,
        message.speed_setpoint,
        message.torque_limit_positive,
        message.torque_limit_negative

    );
}

int inverters_ephorusinverter2setpoints_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "enable_inverter"
        ","
        "reset_error"
        ","
        "asc_allowed"
        ","
        "current_control"
        ","
        "ack_err"
        ","
        "speed_setpoint"
        ","
        "torque_limit_positive"
        ","
        "torque_limit_negative"

    );
}

int inverters_ephorusinverter2setpoints_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "enable_inverter"
        ","
        "reset_error"
        ","
        "asc_allowed"
        ","
        "current_control"
        ","
        "ack_err"
        ","
        "speed_setpoint"
        ","
        "torque_limit_positive"
        ","
        "torque_limit_negative"

    );
}

int inverters_ephorusinverter1setpoints_to_string(struct CanInvertersEphorusinverter1setpoints message, char *buffer) {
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
        "%" PRIi16 ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.enable_inverter,
        message.reset_error,
        message.asc_allowed,
        message.current_control,
        message.ack_err,
        message.speed_setpoint,
        message.torque_limit_positive,
        message.torque_limit_negative

    );
}

int inverters_ephorusinverter1setpoints_to_string_file(struct CanInvertersEphorusinverter1setpoints message, FILE *buffer) {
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
        "%" PRIi16 ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.enable_inverter,
        message.reset_error,
        message.asc_allowed,
        message.current_control,
        message.ack_err,
        message.speed_setpoint,
        message.torque_limit_positive,
        message.torque_limit_negative

    );
}

int inverters_ephorusinverter1setpoints_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "enable_inverter"
        ","
        "reset_error"
        ","
        "asc_allowed"
        ","
        "current_control"
        ","
        "ack_err"
        ","
        "speed_setpoint"
        ","
        "torque_limit_positive"
        ","
        "torque_limit_negative"

    );
}

int inverters_ephorusinverter1setpoints_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "enable_inverter"
        ","
        "reset_error"
        ","
        "asc_allowed"
        ","
        "current_control"
        ","
        "ack_err"
        ","
        "speed_setpoint"
        ","
        "torque_limit_positive"
        ","
        "torque_limit_negative"

    );
}

int inverters_to_string_from_id(enum CanInvertersMessageFrameId message_id, union CanInvertersMessage *messages, char *buffer) {
    switch (message_id) {
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSERROR:
            return inverters_ephoruserror_to_string(messages->ephoruserror, buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER4TELEMETRYB:
            return inverters_ephorusinverter4telemetryb_to_string(messages->ephorusinverter4telemetryb, buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER3TELEMETRYB:
            return inverters_ephorusinverter3telemetryb_to_string(messages->ephorusinverter3telemetryb, buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER2TELEMETRYB:
            return inverters_ephorusinverter2telemetryb_to_string(messages->ephorusinverter2telemetryb, buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER4TELEMETRYA:
            return inverters_ephorusinverter4telemetrya_to_string(messages->ephorusinverter4telemetrya, buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER3TELEMETRYA:
            return inverters_ephorusinverter3telemetrya_to_string(messages->ephorusinverter3telemetrya, buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER2TELEMETRYA:
            return inverters_ephorusinverter2telemetrya_to_string(messages->ephorusinverter2telemetrya, buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSTELEMETRY:
            return inverters_ephorustelemetry_to_string(messages->ephorustelemetry, buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER1TELEMETRYB:
            return inverters_ephorusinverter1telemetryb_to_string(messages->ephorusinverter1telemetryb, buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER1TELEMETRYA:
            return inverters_ephorusinverter1telemetrya_to_string(messages->ephorusinverter1telemetrya, buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER4SETPOINTS:
            return inverters_ephorusinverter4setpoints_to_string(messages->ephorusinverter4setpoints, buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER3SETPOINTS:
            return inverters_ephorusinverter3setpoints_to_string(messages->ephorusinverter3setpoints, buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER2SETPOINTS:
            return inverters_ephorusinverter2setpoints_to_string(messages->ephorusinverter2setpoints, buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER1SETPOINTS:
            return inverters_ephorusinverter1setpoints_to_string(messages->ephorusinverter1setpoints, buffer);
        default:
            break;
    }
    return -1;
}

int inverters_to_string_file_from_id(enum CanInvertersMessageFrameId message_id, union CanInvertersMessage *messages, FILE *buffer) {
    switch (message_id) {
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSERROR:
            return inverters_ephoruserror_to_string_file(messages->ephoruserror, buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER4TELEMETRYB:
            return inverters_ephorusinverter4telemetryb_to_string_file(messages->ephorusinverter4telemetryb, buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER3TELEMETRYB:
            return inverters_ephorusinverter3telemetryb_to_string_file(messages->ephorusinverter3telemetryb, buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER2TELEMETRYB:
            return inverters_ephorusinverter2telemetryb_to_string_file(messages->ephorusinverter2telemetryb, buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER4TELEMETRYA:
            return inverters_ephorusinverter4telemetrya_to_string_file(messages->ephorusinverter4telemetrya, buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER3TELEMETRYA:
            return inverters_ephorusinverter3telemetrya_to_string_file(messages->ephorusinverter3telemetrya, buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER2TELEMETRYA:
            return inverters_ephorusinverter2telemetrya_to_string_file(messages->ephorusinverter2telemetrya, buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSTELEMETRY:
            return inverters_ephorustelemetry_to_string_file(messages->ephorustelemetry, buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER1TELEMETRYB:
            return inverters_ephorusinverter1telemetryb_to_string_file(messages->ephorusinverter1telemetryb, buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER1TELEMETRYA:
            return inverters_ephorusinverter1telemetrya_to_string_file(messages->ephorusinverter1telemetrya, buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER4SETPOINTS:
            return inverters_ephorusinverter4setpoints_to_string_file(messages->ephorusinverter4setpoints, buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER3SETPOINTS:
            return inverters_ephorusinverter3setpoints_to_string_file(messages->ephorusinverter3setpoints, buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER2SETPOINTS:
            return inverters_ephorusinverter2setpoints_to_string_file(messages->ephorusinverter2setpoints, buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER1SETPOINTS:
            return inverters_ephorusinverter1setpoints_to_string_file(messages->ephorusinverter1setpoints, buffer);
        default:
            break;
    }
    return -1;
}

int inverters_fields_file_from_id(enum CanInvertersMessageFrameId message_id, FILE *buffer) {
    switch (message_id) {
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSERROR:
            return inverters_ephoruserror_fields_file(buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER4TELEMETRYB:
            return inverters_ephorusinverter4telemetryb_fields_file(buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER3TELEMETRYB:
            return inverters_ephorusinverter3telemetryb_fields_file(buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER2TELEMETRYB:
            return inverters_ephorusinverter2telemetryb_fields_file(buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER4TELEMETRYA:
            return inverters_ephorusinverter4telemetrya_fields_file(buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER3TELEMETRYA:
            return inverters_ephorusinverter3telemetrya_fields_file(buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER2TELEMETRYA:
            return inverters_ephorusinverter2telemetrya_fields_file(buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSTELEMETRY:
            return inverters_ephorustelemetry_fields_file(buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER1TELEMETRYB:
            return inverters_ephorusinverter1telemetryb_fields_file(buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER1TELEMETRYA:
            return inverters_ephorusinverter1telemetrya_fields_file(buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER4SETPOINTS:
            return inverters_ephorusinverter4setpoints_fields_file(buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER3SETPOINTS:
            return inverters_ephorusinverter3setpoints_fields_file(buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER2SETPOINTS:
            return inverters_ephorusinverter2setpoints_fields_file(buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER1SETPOINTS:
            return inverters_ephorusinverter1setpoints_fields_file(buffer);
        default:
            break;
    }
    return -1;
}

int inverters_fields_from_id(enum CanInvertersMessageFrameId message_id, char *buffer) {
    switch (message_id) {
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSERROR:
            return inverters_ephoruserror_fields(buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER4TELEMETRYB:
            return inverters_ephorusinverter4telemetryb_fields(buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER3TELEMETRYB:
            return inverters_ephorusinverter3telemetryb_fields(buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER2TELEMETRYB:
            return inverters_ephorusinverter2telemetryb_fields(buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER4TELEMETRYA:
            return inverters_ephorusinverter4telemetrya_fields(buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER3TELEMETRYA:
            return inverters_ephorusinverter3telemetrya_fields(buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER2TELEMETRYA:
            return inverters_ephorusinverter2telemetrya_fields(buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSTELEMETRY:
            return inverters_ephorustelemetry_fields(buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER1TELEMETRYB:
            return inverters_ephorusinverter1telemetryb_fields(buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER1TELEMETRYA:
            return inverters_ephorusinverter1telemetrya_fields(buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER4SETPOINTS:
            return inverters_ephorusinverter4setpoints_fields(buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER3SETPOINTS:
            return inverters_ephorusinverter3setpoints_fields(buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER2SETPOINTS:
            return inverters_ephorusinverter2setpoints_fields(buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER1SETPOINTS:
            return inverters_ephorusinverter1setpoints_fields(buffer);
        default:
            break;
    }
    return -1;
}

int inverters_message_name_from_id(enum CanInvertersMessageFrameId message_id, char *buffer) {
    switch (message_id) {
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSERROR:
            return sprintf(buffer, "%s", "ephoruserror");
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER4TELEMETRYB:
            return sprintf(buffer, "%s", "ephorusinverter4telemetryb");
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER3TELEMETRYB:
            return sprintf(buffer, "%s", "ephorusinverter3telemetryb");
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER2TELEMETRYB:
            return sprintf(buffer, "%s", "ephorusinverter2telemetryb");
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER4TELEMETRYA:
            return sprintf(buffer, "%s", "ephorusinverter4telemetrya");
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER3TELEMETRYA:
            return sprintf(buffer, "%s", "ephorusinverter3telemetrya");
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER2TELEMETRYA:
            return sprintf(buffer, "%s", "ephorusinverter2telemetrya");
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSTELEMETRY:
            return sprintf(buffer, "%s", "ephorustelemetry");
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER1TELEMETRYB:
            return sprintf(buffer, "%s", "ephorusinverter1telemetryb");
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER1TELEMETRYA:
            return sprintf(buffer, "%s", "ephorusinverter1telemetrya");
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER4SETPOINTS:
            return sprintf(buffer, "%s", "ephorusinverter4setpoints");
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER3SETPOINTS:
            return sprintf(buffer, "%s", "ephorusinverter3setpoints");
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER2SETPOINTS:
            return sprintf(buffer, "%s", "ephorusinverter2setpoints");
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER1SETPOINTS:
            return sprintf(buffer, "%s", "ephorusinverter1setpoints");
        default:
            break;
    }
    return 0;
}