#include "inverters/inverters-utils.hpp"

int inverters_fields_string_from_id(enum CanInvertersMessageFrameId id, char **v, size_t fields_size, size_t string_size) {
    switch (id) {

        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSERROR:
            if (fields_size < 50)
                return 1;

            snprintf(v[0], string_size, EPHORUSERROR_CONTROLDISABLED);
            snprintf(v[1], string_size, EPHORUSERROR_LVSUPPLY);
            snprintf(v[2], string_size, EPHORUSERROR_INVERTER12DCUNDERVOLTAGE);
            snprintf(v[3], string_size, EPHORUSERROR_INVERTER34DCUNDERVOLTAGE);
            snprintf(v[4], string_size, EPHORUSERROR_INVERTER12DCOVERVOLTAGE);
            snprintf(v[5], string_size, EPHORUSERROR_INVERTER34DCOVERVOLTAGE);
            snprintf(v[6], string_size, EPHORUSERROR_INVERTER1TIMEOUTCOMM);
            snprintf(v[7], string_size, EPHORUSERROR_INVERTER2TIMEOUTCOMM);
            snprintf(v[8], string_size, EPHORUSERROR_INVERTER3TIMEOUTCOMM);
            snprintf(v[9], string_size, EPHORUSERROR_INVERTER4TIMEOUTCOMM);
            snprintf(v[10], string_size, EPHORUSERROR_INVERTER1DISABLEUNDERLOAD);
            snprintf(v[11], string_size, EPHORUSERROR_INVERTER2DISABLEUNDERLOAD);
            snprintf(v[12], string_size, EPHORUSERROR_INVERTER3DISABLEUNDERLOAD);
            snprintf(v[13], string_size, EPHORUSERROR_INVERTER4DISABLEUNDERLOAD);
            snprintf(v[14], string_size, EPHORUSERROR_INVERTER1POSITIONSENSOR);
            snprintf(v[15], string_size, EPHORUSERROR_INVERTER2POSITIONSENSOR);
            snprintf(v[16], string_size, EPHORUSERROR_INVERTER3POSITIONSENSOR);
            snprintf(v[17], string_size, EPHORUSERROR_INVERTER4POSITIONSENSOR);
            snprintf(v[18], string_size, EPHORUSERROR_INVERTER1MOTORTEMPERATURE);
            snprintf(v[19], string_size, EPHORUSERROR_INVERTER2MOTORTEMPERATURE);
            snprintf(v[20], string_size, EPHORUSERROR_INVERTER3MOTORTEMPERATURE);
            snprintf(v[21], string_size, EPHORUSERROR_INVERTER4MOTORTEMPERATURE);
            snprintf(v[22], string_size, EPHORUSERROR_INVERTER1OVERTEMPERATURE);
            snprintf(v[23], string_size, EPHORUSERROR_INVERTER2OVERTEMPERATURE);
            snprintf(v[24], string_size, EPHORUSERROR_INVERTER3OVERTEMPERATURE);
            snprintf(v[25], string_size, EPHORUSERROR_INVERTER4OVERTEMPERATURE);
            snprintf(v[26], string_size, EPHORUSERROR_INVERTER1OVERSPEED);
            snprintf(v[27], string_size, EPHORUSERROR_INVERTER2OVERSPEED);
            snprintf(v[28], string_size, EPHORUSERROR_INVERTER3OVERSPEED);
            snprintf(v[29], string_size, EPHORUSERROR_INVERTER4OVERSPEED);
            snprintf(v[30], string_size, EPHORUSERROR_INVERTER1CONTROLERROR);
            snprintf(v[31], string_size, EPHORUSERROR_INVERTER2CONTROLERROR);
            snprintf(v[32], string_size, EPHORUSERROR_INVERTER3CONTROLERROR);
            snprintf(v[33], string_size, EPHORUSERROR_INVERTER4CONTROLERROR);
            snprintf(v[34], string_size, EPHORUSERROR_INVERTER1OVERCURRENT);
            snprintf(v[35], string_size, EPHORUSERROR_INVERTER2OVERCURRENT);
            snprintf(v[36], string_size, EPHORUSERROR_INVERTER3OVERCURRENT);
            snprintf(v[37], string_size, EPHORUSERROR_INVERTER4OVERCURRENT);
            snprintf(v[38], string_size, EPHORUSERROR_INVERTER1SHORTCIRCUIT);
            snprintf(v[39], string_size, EPHORUSERROR_INVERTER2SHORTCIRCUIT);
            snprintf(v[40], string_size, EPHORUSERROR_INVERTER3SHORTCIRCUIT);
            snprintf(v[41], string_size, EPHORUSERROR_INVERTER4SHORTCIRCUIT);
            snprintf(v[42], string_size, EPHORUSERROR_INVERTER1SUMPHASECURRENTS);
            snprintf(v[43], string_size, EPHORUSERROR_INVERTER2SUMPHASECURRENTS);
            snprintf(v[44], string_size, EPHORUSERROR_INVERTER3SUMPHASECURRENTS);
            snprintf(v[45], string_size, EPHORUSERROR_INVERTER4SUMPHASECURRENTS);
            snprintf(v[46], string_size, EPHORUSERROR_INVERTER1INTERNALFAULT);
            snprintf(v[47], string_size, EPHORUSERROR_INVERTER2INTERNALFAULT);
            snprintf(v[48], string_size, EPHORUSERROR_INVERTER3INTERNALFAULT);
            snprintf(v[49], string_size, EPHORUSERROR_INVERTER4INTERNALFAULT);
            return 0;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER4TELEMETRYB:
            if (fields_size < 5)
                return 1;

            snprintf(v[0], string_size, EPHORUSINVERTER4TELEMETRYB_IDSETPOINT);
            snprintf(v[1], string_size, EPHORUSINVERTER4TELEMETRYB_IDACTUAL);
            snprintf(v[2], string_size, EPHORUSINVERTER4TELEMETRYB_IQSETPOINT);
            snprintf(v[3], string_size, EPHORUSINVERTER4TELEMETRYB_IQACTUAL);
            snprintf(v[4], string_size, EPHORUSINVERTER4TELEMETRYB_SPEEDACTUAL);
            return 0;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER3TELEMETRYB:
            if (fields_size < 5)
                return 1;

            snprintf(v[0], string_size, EPHORUSINVERTER3TELEMETRYB_IDSETPOINT);
            snprintf(v[1], string_size, EPHORUSINVERTER3TELEMETRYB_IDACTUAL);
            snprintf(v[2], string_size, EPHORUSINVERTER3TELEMETRYB_IQSETPOINT);
            snprintf(v[3], string_size, EPHORUSINVERTER3TELEMETRYB_IQACTUAL);
            snprintf(v[4], string_size, EPHORUSINVERTER3TELEMETRYB_SPEEDACTUAL);
            return 0;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER2TELEMETRYB:
            if (fields_size < 5)
                return 1;

            snprintf(v[0], string_size, EPHORUSINVERTER2TELEMETRYB_IDSETPOINT);
            snprintf(v[1], string_size, EPHORUSINVERTER2TELEMETRYB_IDACTUAL);
            snprintf(v[2], string_size, EPHORUSINVERTER2TELEMETRYB_IQSETPOINT);
            snprintf(v[3], string_size, EPHORUSINVERTER2TELEMETRYB_IQACTUAL);
            snprintf(v[4], string_size, EPHORUSINVERTER2TELEMETRYB_SPEEDACTUAL);
            return 0;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER4TELEMETRYA:
            if (fields_size < 8)
                return 1;

            snprintf(v[0], string_size, EPHORUSINVERTER4TELEMETRYA_INVERTERSTATE);
            snprintf(v[1], string_size, EPHORUSINVERTER4TELEMETRYA_INVERTERREADY);
            snprintf(v[2], string_size, EPHORUSINVERTER4TELEMETRYA_DERATINGINDICATION);
            snprintf(v[3], string_size, EPHORUSINVERTER4TELEMETRYA_DERATINGCURRENT);
            snprintf(v[4], string_size, EPHORUSINVERTER4TELEMETRYA_TORQUEACTUAL);
            snprintf(v[5], string_size, EPHORUSINVERTER4TELEMETRYA_TORQUESETPOINT);
            snprintf(v[6], string_size, EPHORUSINVERTER4TELEMETRYA_TEMPERATUREMOTOR);
            snprintf(v[7], string_size, EPHORUSINVERTER4TELEMETRYA_TEMPERATUREPOWERSWITCHES);
            return 0;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER3TELEMETRYA:
            if (fields_size < 8)
                return 1;

            snprintf(v[0], string_size, EPHORUSINVERTER3TELEMETRYA_INVERTERSTATE);
            snprintf(v[1], string_size, EPHORUSINVERTER3TELEMETRYA_INVERTERREADY);
            snprintf(v[2], string_size, EPHORUSINVERTER3TELEMETRYA_DERATINGINDICATION);
            snprintf(v[3], string_size, EPHORUSINVERTER3TELEMETRYA_DERATINGCURRENT);
            snprintf(v[4], string_size, EPHORUSINVERTER3TELEMETRYA_TORQUEACTUAL);
            snprintf(v[5], string_size, EPHORUSINVERTER3TELEMETRYA_TORQUESETPOINT);
            snprintf(v[6], string_size, EPHORUSINVERTER3TELEMETRYA_TEMPERATUREMOTOR);
            snprintf(v[7], string_size, EPHORUSINVERTER3TELEMETRYA_TEMPERATUREPOWERSWITCHES);
            return 0;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER2TELEMETRYA:
            if (fields_size < 8)
                return 1;

            snprintf(v[0], string_size, EPHORUSINVERTER2TELEMETRYA_INVERTERSTATE);
            snprintf(v[1], string_size, EPHORUSINVERTER2TELEMETRYA_INVERTERREADY);
            snprintf(v[2], string_size, EPHORUSINVERTER2TELEMETRYA_DERATINGINDICATION);
            snprintf(v[3], string_size, EPHORUSINVERTER2TELEMETRYA_DERATINGCURRENT);
            snprintf(v[4], string_size, EPHORUSINVERTER2TELEMETRYA_TORQUEACTUAL);
            snprintf(v[5], string_size, EPHORUSINVERTER2TELEMETRYA_TORQUESETPOINT);
            snprintf(v[6], string_size, EPHORUSINVERTER2TELEMETRYA_TEMPERATUREMOTOR);
            snprintf(v[7], string_size, EPHORUSINVERTER2TELEMETRYA_TEMPERATUREPOWERSWITCHES);
            return 0;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSTELEMETRY:
            if (fields_size < 7)
                return 1;

            snprintf(v[0], string_size, EPHORUSTELEMETRY_DCLINKVOLTAGE12ACTUAL);
            snprintf(v[1], string_size, EPHORUSTELEMETRY_DCLINKVOLTAGE34ACTUAL);
            snprintf(v[2], string_size, EPHORUSTELEMETRY_SWITCHINGFREQUENCY);
            snprintf(v[3], string_size, EPHORUSTELEMETRY_DCLINKGOOD12);
            snprintf(v[4], string_size, EPHORUSTELEMETRY_DCLINKGOOD34);
            snprintf(v[5], string_size, EPHORUSTELEMETRY_MIRRORCONTROLENABLE);
            snprintf(v[6], string_size, EPHORUSTELEMETRY_MIRRORCONTROLDISABLE);
            return 0;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER1TELEMETRYB:
            if (fields_size < 5)
                return 1;

            snprintf(v[0], string_size, EPHORUSINVERTER1TELEMETRYB_IDSETPOINT);
            snprintf(v[1], string_size, EPHORUSINVERTER1TELEMETRYB_IDACTUAL);
            snprintf(v[2], string_size, EPHORUSINVERTER1TELEMETRYB_IQSETPOINT);
            snprintf(v[3], string_size, EPHORUSINVERTER1TELEMETRYB_IQACTUAL);
            snprintf(v[4], string_size, EPHORUSINVERTER1TELEMETRYB_SPEEDACTUAL);
            return 0;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER1TELEMETRYA:
            if (fields_size < 8)
                return 1;

            snprintf(v[0], string_size, EPHORUSINVERTER1TELEMETRYA_INVERTERSTATE);
            snprintf(v[1], string_size, EPHORUSINVERTER1TELEMETRYA_INVERTERREADY);
            snprintf(v[2], string_size, EPHORUSINVERTER1TELEMETRYA_DERATINGINDICATION);
            snprintf(v[3], string_size, EPHORUSINVERTER1TELEMETRYA_DERATINGCURRENT);
            snprintf(v[4], string_size, EPHORUSINVERTER1TELEMETRYA_TORQUEACTUAL);
            snprintf(v[5], string_size, EPHORUSINVERTER1TELEMETRYA_TORQUESETPOINT);
            snprintf(v[6], string_size, EPHORUSINVERTER1TELEMETRYA_TEMPERATUREMOTOR);
            snprintf(v[7], string_size, EPHORUSINVERTER1TELEMETRYA_TEMPERATUREPOWERSWITCHES);
            return 0;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER4SETPOINTS:
            if (fields_size < 8)
                return 1;

            snprintf(v[0], string_size, EPHORUSINVERTER4SETPOINTS_ENABLEINVERTER);
            snprintf(v[1], string_size, EPHORUSINVERTER4SETPOINTS_RESETERROR);
            snprintf(v[2], string_size, EPHORUSINVERTER4SETPOINTS_ASCALLOWED);
            snprintf(v[3], string_size, EPHORUSINVERTER4SETPOINTS_CURRENTCONTROL);
            snprintf(v[4], string_size, EPHORUSINVERTER4SETPOINTS_ACKERR);
            snprintf(v[5], string_size, EPHORUSINVERTER4SETPOINTS_SPEEDSETPOINT);
            snprintf(v[6], string_size, EPHORUSINVERTER4SETPOINTS_TORQUELIMITPOSITIVE);
            snprintf(v[7], string_size, EPHORUSINVERTER4SETPOINTS_TORQUELIMITNEGATIVE);
            return 0;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER3SETPOINTS:
            if (fields_size < 8)
                return 1;

            snprintf(v[0], string_size, EPHORUSINVERTER3SETPOINTS_ENABLEINVERTER);
            snprintf(v[1], string_size, EPHORUSINVERTER3SETPOINTS_RESETERROR);
            snprintf(v[2], string_size, EPHORUSINVERTER3SETPOINTS_ASCALLOWED);
            snprintf(v[3], string_size, EPHORUSINVERTER3SETPOINTS_CURRENTCONTROL);
            snprintf(v[4], string_size, EPHORUSINVERTER3SETPOINTS_ACKERR);
            snprintf(v[5], string_size, EPHORUSINVERTER3SETPOINTS_SPEEDSETPOINT);
            snprintf(v[6], string_size, EPHORUSINVERTER3SETPOINTS_TORQUELIMITPOSITIVE);
            snprintf(v[7], string_size, EPHORUSINVERTER3SETPOINTS_TORQUELIMITNEGATIVE);
            return 0;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER2SETPOINTS:
            if (fields_size < 8)
                return 1;

            snprintf(v[0], string_size, EPHORUSINVERTER2SETPOINTS_ENABLEINVERTER);
            snprintf(v[1], string_size, EPHORUSINVERTER2SETPOINTS_RESETERROR);
            snprintf(v[2], string_size, EPHORUSINVERTER2SETPOINTS_ASCALLOWED);
            snprintf(v[3], string_size, EPHORUSINVERTER2SETPOINTS_CURRENTCONTROL);
            snprintf(v[4], string_size, EPHORUSINVERTER2SETPOINTS_ACKERR);
            snprintf(v[5], string_size, EPHORUSINVERTER2SETPOINTS_SPEEDSETPOINT);
            snprintf(v[6], string_size, EPHORUSINVERTER2SETPOINTS_TORQUELIMITPOSITIVE);
            snprintf(v[7], string_size, EPHORUSINVERTER2SETPOINTS_TORQUELIMITNEGATIVE);
            return 0;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER1SETPOINTS:
            if (fields_size < 8)
                return 1;

            snprintf(v[0], string_size, EPHORUSINVERTER1SETPOINTS_ENABLEINVERTER);
            snprintf(v[1], string_size, EPHORUSINVERTER1SETPOINTS_RESETERROR);
            snprintf(v[2], string_size, EPHORUSINVERTER1SETPOINTS_ASCALLOWED);
            snprintf(v[3], string_size, EPHORUSINVERTER1SETPOINTS_CURRENTCONTROL);
            snprintf(v[4], string_size, EPHORUSINVERTER1SETPOINTS_ACKERR);
            snprintf(v[5], string_size, EPHORUSINVERTER1SETPOINTS_SPEEDSETPOINT);
            snprintf(v[6], string_size, EPHORUSINVERTER1SETPOINTS_TORQUELIMITPOSITIVE);
            snprintf(v[7], string_size, EPHORUSINVERTER1SETPOINTS_TORQUELIMITNEGATIVE);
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
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_CONTROLDISABLED_ENABLE_LOW_OR_DISABLE_HIGH");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_CONTROLDISABLED_NO_ERROR");
            return 0;
        case 1:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_LVSUPPLY_SUPPLY_INSUFFICIENT");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_LVSUPPLY_NO_ERROR");
            return 0;
        case 2:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER12DCUNDERVOLTAGE_UNDERVOLTAGE_OCCURED");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER12DCUNDERVOLTAGE_NO_ERROR");
            return 0;
        case 3:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER34DCUNDERVOLTAGE_UNDERVOLTAGE_OCCURED");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER34DCUNDERVOLTAGE_NO_ERROR");
            return 0;
        case 4:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER12DCOVERVOLTAGE_OVERVOLTAGE_OCCURED_700V");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER12DCOVERVOLTAGE_NO_ERROR");
            return 0;
        case 5:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER34DCOVERVOLTAGE_OVERVOLTAGE_OCCURED_700V");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER34DCOVERVOLTAGE_NO_ERROR");
            return 0;
        case 6:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER1TIMEOUTCOMM_TIMEOUT_OF_COMMUNICATION");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER1TIMEOUTCOMM_NO_ERROR");
            return 0;
        case 7:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER2TIMEOUTCOMM_TIMEOUT_OF_COMMUNICATION");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER2TIMEOUTCOMM_NO_ERROR");
            return 0;
        case 8:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER3TIMEOUTCOMM_TIMEOUT_OF_COMMUNICATION");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER3TIMEOUTCOMM_NO_ERROR");
            return 0;
        case 9:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER4TIMEOUTCOMM_TIMEOUT_OF_COMMUNICATION");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER4TIMEOUTCOMM_NO_ERROR");
            return 0;
        case 10:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER1DISABLEUNDERLOAD_RECEIVED_ENABLE_LOW_UNDER_LOAD");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER1DISABLEUNDERLOAD_NO_ERROR");
            return 0;
        case 11:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER2DISABLEUNDERLOAD_RECEIVED_ENABLE_LOW_UNDER_LOAD");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER2DISABLEUNDERLOAD_NO_ERROR");
            return 0;
        case 12:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER3DISABLEUNDERLOAD_RECEIVED_ENABLE_LOW_UNDER_LOAD");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER3DISABLEUNDERLOAD_NO_ERROR");
            return 0;
        case 13:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER4DISABLEUNDERLOAD_RECEIVED_ENABLE_LOW_UNDER_LOAD");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER4DISABLEUNDERLOAD_NO_ERROR");
            return 0;
        case 14:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER1POSITIONSENSOR_ERROR_POSITION_SENSOR");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER1POSITIONSENSOR_NO_ERROR");
            return 0;
        case 15:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER2POSITIONSENSOR_ERROR_POSITION_SENSOR");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER2POSITIONSENSOR_NO_ERROR");
            return 0;
        case 16:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER3POSITIONSENSOR_ERROR_POSITION_SENSOR");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER3POSITIONSENSOR_NO_ERROR");
            return 0;
        case 17:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER4POSITIONSENSOR_ERROR_POSITION_SENSOR");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER4POSITIONSENSOR_NO_ERROR");
            return 0;
        case 18:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER1MOTORTEMPERATURE_MOTOR_TEMP_MEASUREMENT_FAULTY");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER1MOTORTEMPERATURE_NO_ERROR");
            return 0;
        case 19:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER2MOTORTEMPERATURE_MOTOR_TEMP_MEASUREMENT_FAULTY");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER2MOTORTEMPERATURE_NO_ERROR");
            return 0;
        case 20:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER3MOTORTEMPERATURE_MOTOR_TEMP_MEASUREMENT_FAULTY");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER3MOTORTEMPERATURE_NO_ERROR");
            return 0;
        case 21:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER4MOTORTEMPERATURE_MOTOR_TEMP_MEASUREMENT_FAULTY");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER4MOTORTEMPERATURE_NO_ERROR");
            return 0;
        case 22:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER1OVERTEMPERATURE_OVERTEMPERATURE_MOTOR_INVERTER");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER1OVERTEMPERATURE_NO_ERROR");
            return 0;
        case 23:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER2OVERTEMPERATURE_OVERTEMPERATURE_MOTOR_INVERTER");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER2OVERTEMPERATURE_NO_ERROR");
            return 0;
        case 24:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER3OVERTEMPERATURE_OVERTEMPERATURE_MOTOR_INVERTER");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER3OVERTEMPERATURE_NO_ERROR");
            return 0;
        case 25:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER4OVERTEMPERATURE_OVERTEMPERATURE_MOTOR_INVERTER");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER4OVERTEMPERATURE_NO_ERROR");
            return 0;
        case 26:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER1OVERSPEED_SPEED_LIMIT_HAS_BEEN_EXCEEDED");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER1OVERSPEED_NO_ERROR");
            return 0;
        case 27:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER2OVERSPEED_SPEED_LIMIT_HAS_BEEN_EXCEEDED");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER2OVERSPEED_NO_ERROR");
            return 0;
        case 28:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER3OVERSPEED_SPEED_LIMIT_HAS_BEEN_EXCEEDED");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER3OVERSPEED_NO_ERROR");
            return 0;
        case 29:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER4OVERSPEED_SPEED_LIMIT_HAS_BEEN_EXCEEDED");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER4OVERSPEED_NO_ERROR");
            return 0;
        case 30:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER1CONTROLERROR_CONTROL_ERROR_CURRENT_CONTROLLER");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER1CONTROLERROR_NO_ERROR");
            return 0;
        case 31:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER2CONTROLERROR_CONTROL_ERROR_CURRENT_CONTROLLER");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER2CONTROLERROR_NO_ERROR");
            return 0;
        case 32:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER3CONTROLERROR_CONTROL_ERROR_CURRENT_CONTROLLER");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER3CONTROLERROR_NO_ERROR");
            return 0;
        case 33:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER4CONTROLERROR_CONTROL_ERROR_CURRENT_CONTROLLER");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER4CONTROLERROR_NO_ERROR");
            return 0;
        case 34:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER1OVERCURRENT_OVERCURRENT_OCCURED_IN_A_PHASE");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER1OVERCURRENT_NO_ERROR");
            return 0;
        case 35:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER2OVERCURRENT_OVERCURRENT_OCCURED_IN_A_PHASE");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER2OVERCURRENT_NO_ERROR");
            return 0;
        case 36:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER3OVERCURRENT_OVERCURRENT_OCCURED_IN_A_PHASE");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER3OVERCURRENT_NO_ERROR");
            return 0;
        case 37:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER4OVERCURRENT_OVERCURRENT_OCCURED_IN_A_PHASE");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER4OVERCURRENT_NO_ERROR");
            return 0;
        case 38:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER1SHORTCIRCUIT_DESAT_PROTECTION_HAS_TRIGGERED");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER1SHORTCIRCUIT_NO_ERROR");
            return 0;
        case 39:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER2SHORTCIRCUIT_DESAT_PROTECTION_HAS_TRIGGERED");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER2SHORTCIRCUIT_NO_ERROR");
            return 0;
        case 40:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER3SHORTCIRCUIT_DESAT_PROTECTION_HAS_TRIGGERED");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER3SHORTCIRCUIT_NO_ERROR");
            return 0;
        case 41:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER4SHORTCIRCUIT_DESAT_PROTECTION_HAS_TRIGGERED");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER4SHORTCIRCUIT_NO_ERROR");
            return 0;
        case 42:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER1SUMPHASECURRENTS_SUM_PHASE_CURRENTS_IMPLAUSIBLE");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER1SUMPHASECURRENTS_NO_ERROR");
            return 0;
        case 43:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER2SUMPHASECURRENTS_SUM_PHASE_CURRENTS_IMPLAUSIBLE");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER2SUMPHASECURRENTS_NO_ERROR");
            return 0;
        case 44:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER3SUMPHASECURRENTS_SUM_PHASE_CURRENTS_IMPLAUSIBLE");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER3SUMPHASECURRENTS_NO_ERROR");
            return 0;
        case 45:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER4SUMPHASECURRENTS_SUM_PHASE_CURRENTS_IMPLAUSIBLE");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER4SUMPHASECURRENTS_NO_ERROR");
            return 0;
        case 46:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER1INTERNALFAULT_INTERNAL_INVERTER_FAULT");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER1INTERNALFAULT_NO_ERROR");
            return 0;
        case 47:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER2INTERNALFAULT_INTERNAL_INVERTER_FAULT");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER2INTERNALFAULT_NO_ERROR");
            return 0;
        case 48:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER3INTERNALFAULT_INTERNAL_INVERTER_FAULT");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER3INTERNALFAULT_NO_ERROR");
            return 0;
        case 49:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER4INTERNALFAULT_INTERNAL_INVERTER_FAULT");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSERROR_INVERTER4INTERNALFAULT_NO_ERROR");
            return 0;
        case 50:
            if (4 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSINVERTER4TELEMETRYA_INVERTERSTATE_CONFIG_VALUES_MISSING");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSINVERTER4TELEMETRYA_INVERTERSTATE_ERROR");
            snprintf(v[2], string_size, "CAN_INVERTERS_EPHORUSINVERTER4TELEMETRYA_INVERTERSTATE_DRIVE");
            snprintf(v[3], string_size, "CAN_INVERTERS_EPHORUSINVERTER4TELEMETRYA_INVERTERSTATE_IDLE");
            return 0;
        case 51:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSINVERTER4TELEMETRYA_INVERTERREADY_READY");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSINVERTER4TELEMETRYA_INVERTERREADY_NOTREADY");
            return 0;
        case 52:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSINVERTER4TELEMETRYA_DERATINGINDICATION_ISMAX_IS_LIMITTED");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSINVERTER4TELEMETRYA_DERATINGINDICATION_ISMAX_IS_NOT_LIMITTED");
            return 0;
        case 53:
            if (4 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSINVERTER3TELEMETRYA_INVERTERSTATE_CONFIG_VALUES_MISSING");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSINVERTER3TELEMETRYA_INVERTERSTATE_ERROR");
            snprintf(v[2], string_size, "CAN_INVERTERS_EPHORUSINVERTER3TELEMETRYA_INVERTERSTATE_DRIVE");
            snprintf(v[3], string_size, "CAN_INVERTERS_EPHORUSINVERTER3TELEMETRYA_INVERTERSTATE_IDLE");
            return 0;
        case 54:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSINVERTER3TELEMETRYA_INVERTERREADY_READY");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSINVERTER3TELEMETRYA_INVERTERREADY_NOTREADY");
            return 0;
        case 55:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSINVERTER3TELEMETRYA_DERATINGINDICATION_ISMAX_IS_LIMITTED");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSINVERTER3TELEMETRYA_DERATINGINDICATION_ISMAX_IS_NOT_LIMITTED");
            return 0;
        case 56:
            if (4 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSINVERTER2TELEMETRYA_INVERTERSTATE_CONFIG_VALUES_MISSING");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSINVERTER2TELEMETRYA_INVERTERSTATE_ERROR");
            snprintf(v[2], string_size, "CAN_INVERTERS_EPHORUSINVERTER2TELEMETRYA_INVERTERSTATE_DRIVE");
            snprintf(v[3], string_size, "CAN_INVERTERS_EPHORUSINVERTER2TELEMETRYA_INVERTERSTATE_IDLE");
            return 0;
        case 57:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSINVERTER2TELEMETRYA_INVERTERREADY_READY");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSINVERTER2TELEMETRYA_INVERTERREADY_NOTREADY");
            return 0;
        case 58:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSINVERTER2TELEMETRYA_DERATINGINDICATION_ISMAX_IS_LIMITTED");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSINVERTER2TELEMETRYA_DERATINGINDICATION_ISMAX_IS_NOT_LIMITTED");
            return 0;
        case 59:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSTELEMETRY_DCLINKGOOD12_DCLINK_VOLTAGE_GOOD_FOR_INV1_2");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSTELEMETRY_DCLINKGOOD12_DCLINK_VOLTAGE_LOW_FOR_INV1_2");
            return 0;
        case 60:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSTELEMETRY_DCLINKGOOD34_DCLINK_VOLTAGE_GOOD_FOR_INV3_4");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSTELEMETRY_DCLINKGOOD34_DCLINK_VOLTAGE_LOW_FOR_INV3_4");
            return 0;
        case 61:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSTELEMETRY_MIRRORCONTROLENABLE_CONDITION_FULFILLED");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSTELEMETRY_MIRRORCONTROLENABLE_CONTROL_DISABLED");
            return 0;
        case 62:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSTELEMETRY_MIRRORCONTROLDISABLE_CONTROL_DISABLED");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSTELEMETRY_MIRRORCONTROLDISABLE_CONDITION_FULFILLED");
            return 0;
        case 63:
            if (4 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSINVERTER1TELEMETRYA_INVERTERSTATE_CONFIG_VALUES_MISSING");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSINVERTER1TELEMETRYA_INVERTERSTATE_ERROR");
            snprintf(v[2], string_size, "CAN_INVERTERS_EPHORUSINVERTER1TELEMETRYA_INVERTERSTATE_DRIVE");
            snprintf(v[3], string_size, "CAN_INVERTERS_EPHORUSINVERTER1TELEMETRYA_INVERTERSTATE_IDLE");
            return 0;
        case 64:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSINVERTER1TELEMETRYA_INVERTERREADY_READY");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSINVERTER1TELEMETRYA_INVERTERREADY_NOTREADY");
            return 0;
        case 65:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSINVERTER1TELEMETRYA_DERATINGINDICATION_ISMAX_IS_LIMITTED");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSINVERTER1TELEMETRYA_DERATINGINDICATION_ISMAX_IS_NOT_LIMITTED");
            return 0;
        case 66:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSINVERTER4SETPOINTS_ENABLEINVERTER_ENABLE_CONTROL");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSINVERTER4SETPOINTS_ENABLEINVERTER_DISABLE_CONTROL");
            return 0;
        case 67:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSINVERTER4SETPOINTS_RESETERROR_RESET_ERROR");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSINVERTER4SETPOINTS_RESETERROR_");
            return 0;
        case 68:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSINVERTER4SETPOINTS_ASCALLOWED_ALLOWED");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSINVERTER4SETPOINTS_ASCALLOWED_NOT_ALLOWED");
            return 0;
        case 69:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSINVERTER4SETPOINTS_CURRENTCONTROL_CURRENT_CONTROL");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSINVERTER4SETPOINTS_CURRENTCONTROL_SPEED_OR_TORQUE_CONTROL");
            return 0;
        case 70:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSINVERTER4SETPOINTS_ACKERR_RESET_ERRORBITS_ON_RISING_EDGE");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSINVERTER4SETPOINTS_ACKERR_ERRORBITS_REMAIN_LATCHED");
            return 0;
        case 71:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSINVERTER3SETPOINTS_ENABLEINVERTER_ENABLE_CONTROL");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSINVERTER3SETPOINTS_ENABLEINVERTER_DISABLE_CONTROL");
            return 0;
        case 72:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSINVERTER3SETPOINTS_RESETERROR_RESET_ERROR");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSINVERTER3SETPOINTS_RESETERROR_");
            return 0;
        case 73:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSINVERTER3SETPOINTS_ASCALLOWED_ALLOWED");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSINVERTER3SETPOINTS_ASCALLOWED_NOT_ALLOWED");
            return 0;
        case 74:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSINVERTER3SETPOINTS_CURRENTCONTROL_CURRENT_CONTROL");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSINVERTER3SETPOINTS_CURRENTCONTROL_SPEED_OR_TORQUE_CONTROL");
            return 0;
        case 75:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSINVERTER3SETPOINTS_ACKERR_RESET_ERRORBITS_ON_RISING_EDGE");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSINVERTER3SETPOINTS_ACKERR_ERRORBITS_REMAIN_LATCHED");
            return 0;
        case 76:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSINVERTER2SETPOINTS_ENABLEINVERTER_ENABLE_CONTROL");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSINVERTER2SETPOINTS_ENABLEINVERTER_DISABLE_CONTROL");
            return 0;
        case 77:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSINVERTER2SETPOINTS_RESETERROR_RESET_ERROR");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSINVERTER2SETPOINTS_RESETERROR_");
            return 0;
        case 78:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSINVERTER2SETPOINTS_ASCALLOWED_ALLOWED");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSINVERTER2SETPOINTS_ASCALLOWED_NOT_ALLOWED");
            return 0;
        case 79:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSINVERTER2SETPOINTS_CURRENTCONTROL_CURRENT_CONTROL");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSINVERTER2SETPOINTS_CURRENTCONTROL_SPEED_OR_TORQUE_CONTROL");
            return 0;
        case 80:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSINVERTER2SETPOINTS_ACKERR_RESET_ERRORBITS_ON_RISING_EDGE");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSINVERTER2SETPOINTS_ACKERR_ERRORBITS_REMAIN_LATCHED");
            return 0;
        case 81:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSINVERTER1SETPOINTS_ENABLEINVERTER_ENABLE_CONTROL");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSINVERTER1SETPOINTS_ENABLEINVERTER_DISABLE_CONTROL");
            return 0;
        case 82:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSINVERTER1SETPOINTS_RESETERROR_RESET_ERROR");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSINVERTER1SETPOINTS_RESETERROR_");
            return 0;
        case 83:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSINVERTER1SETPOINTS_ASCALLOWED_ALLOWED");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSINVERTER1SETPOINTS_ASCALLOWED_NOT_ALLOWED");
            return 0;
        case 84:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSINVERTER1SETPOINTS_CURRENTCONTROL_CURRENT_CONTROL");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSINVERTER1SETPOINTS_CURRENTCONTROL_SPEED_OR_TORQUE_CONTROL");
            return 0;
        case 85:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_EPHORUSINVERTER1SETPOINTS_ACKERR_RESET_ERRORBITS_ON_RISING_EDGE");
            snprintf(v[1], string_size, "CAN_INVERTERS_EPHORUSINVERTER1SETPOINTS_ACKERR_ERRORBITS_REMAIN_LATCHED");
            return 0;
        default:
            break;
    }
    return 0;
}

int inverters_serialize_from_string(enum CanInvertersMessageFrameId id, char *s, uint8_t *data, size_t *size) {
    switch (id) {
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSERROR: {
            union CanInvertersMessages tmp;
            uint8_t r_controldisabled;
            uint8_t r_lvsupply;
            uint8_t r_inverter12dcundervoltage;
            uint8_t r_inverter34dcundervoltage;
            uint8_t r_inverter12dcovervoltage;
            uint8_t r_inverter34dcovervoltage;
            uint8_t r_inverter1timeoutcomm;
            uint8_t r_inverter2timeoutcomm;
            uint8_t r_inverter3timeoutcomm;
            uint8_t r_inverter4timeoutcomm;
            uint8_t r_inverter1disableunderload;
            uint8_t r_inverter2disableunderload;
            uint8_t r_inverter3disableunderload;
            uint8_t r_inverter4disableunderload;
            uint8_t r_inverter1positionsensor;
            uint8_t r_inverter2positionsensor;
            uint8_t r_inverter3positionsensor;
            uint8_t r_inverter4positionsensor;
            uint8_t r_inverter1motortemperature;
            uint8_t r_inverter2motortemperature;
            uint8_t r_inverter3motortemperature;
            uint8_t r_inverter4motortemperature;
            uint8_t r_inverter1overtemperature;
            uint8_t r_inverter2overtemperature;
            uint8_t r_inverter3overtemperature;
            uint8_t r_inverter4overtemperature;
            uint8_t r_inverter1overspeed;
            uint8_t r_inverter2overspeed;
            uint8_t r_inverter3overspeed;
            uint8_t r_inverter4overspeed;
            uint8_t r_inverter1controlerror;
            uint8_t r_inverter2controlerror;
            uint8_t r_inverter3controlerror;
            uint8_t r_inverter4controlerror;
            uint8_t r_inverter1overcurrent;
            uint8_t r_inverter2overcurrent;
            uint8_t r_inverter3overcurrent;
            uint8_t r_inverter4overcurrent;
            uint8_t r_inverter1shortcircuit;
            uint8_t r_inverter2shortcircuit;
            uint8_t r_inverter3shortcircuit;
            uint8_t r_inverter4shortcircuit;
            uint8_t r_inverter1sumphasecurrents;
            uint8_t r_inverter2sumphasecurrents;
            uint8_t r_inverter3sumphasecurrents;
            uint8_t r_inverter4sumphasecurrents;
            uint8_t r_inverter1internalfault;
            uint8_t r_inverter2internalfault;
            uint8_t r_inverter3internalfault;
            uint8_t r_inverter4internalfault;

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
                   &r_controldisabled,
                   &r_lvsupply,
                   &r_inverter12dcundervoltage,
                   &r_inverter34dcundervoltage,
                   &r_inverter12dcovervoltage,
                   &r_inverter34dcovervoltage,
                   &r_inverter1timeoutcomm,
                   &r_inverter2timeoutcomm,
                   &r_inverter3timeoutcomm,
                   &r_inverter4timeoutcomm,
                   &r_inverter1disableunderload,
                   &r_inverter2disableunderload,
                   &r_inverter3disableunderload,
                   &r_inverter4disableunderload,
                   &r_inverter1positionsensor,
                   &r_inverter2positionsensor,
                   &r_inverter3positionsensor,
                   &r_inverter4positionsensor,
                   &r_inverter1motortemperature,
                   &r_inverter2motortemperature,
                   &r_inverter3motortemperature,
                   &r_inverter4motortemperature,
                   &r_inverter1overtemperature,
                   &r_inverter2overtemperature,
                   &r_inverter3overtemperature,
                   &r_inverter4overtemperature,
                   &r_inverter1overspeed,
                   &r_inverter2overspeed,
                   &r_inverter3overspeed,
                   &r_inverter4overspeed,
                   &r_inverter1controlerror,
                   &r_inverter2controlerror,
                   &r_inverter3controlerror,
                   &r_inverter4controlerror,
                   &r_inverter1overcurrent,
                   &r_inverter2overcurrent,
                   &r_inverter3overcurrent,
                   &r_inverter4overcurrent,
                   &r_inverter1shortcircuit,
                   &r_inverter2shortcircuit,
                   &r_inverter3shortcircuit,
                   &r_inverter4shortcircuit,
                   &r_inverter1sumphasecurrents,
                   &r_inverter2sumphasecurrents,
                   &r_inverter3sumphasecurrents,
                   &r_inverter4sumphasecurrents,
                   &r_inverter1internalfault,
                   &r_inverter2internalfault,
                   &r_inverter3internalfault,
                   &r_inverter4internalfault);

            tmp.ephoruserror.controldisabled =
                (uint8_t)r_controldisabled;
            tmp.ephoruserror.lvsupply =
                (uint8_t)r_lvsupply;
            tmp.ephoruserror.inverter12dcundervoltage =
                (uint8_t)r_inverter12dcundervoltage;
            tmp.ephoruserror.inverter34dcundervoltage =
                (uint8_t)r_inverter34dcundervoltage;
            tmp.ephoruserror.inverter12dcovervoltage =
                (uint8_t)r_inverter12dcovervoltage;
            tmp.ephoruserror.inverter34dcovervoltage =
                (uint8_t)r_inverter34dcovervoltage;
            tmp.ephoruserror.inverter1timeoutcomm =
                (uint8_t)r_inverter1timeoutcomm;
            tmp.ephoruserror.inverter2timeoutcomm =
                (uint8_t)r_inverter2timeoutcomm;
            tmp.ephoruserror.inverter3timeoutcomm =
                (uint8_t)r_inverter3timeoutcomm;
            tmp.ephoruserror.inverter4timeoutcomm =
                (uint8_t)r_inverter4timeoutcomm;
            tmp.ephoruserror.inverter1disableunderload =
                (uint8_t)r_inverter1disableunderload;
            tmp.ephoruserror.inverter2disableunderload =
                (uint8_t)r_inverter2disableunderload;
            tmp.ephoruserror.inverter3disableunderload =
                (uint8_t)r_inverter3disableunderload;
            tmp.ephoruserror.inverter4disableunderload =
                (uint8_t)r_inverter4disableunderload;
            tmp.ephoruserror.inverter1positionsensor =
                (uint8_t)r_inverter1positionsensor;
            tmp.ephoruserror.inverter2positionsensor =
                (uint8_t)r_inverter2positionsensor;
            tmp.ephoruserror.inverter3positionsensor =
                (uint8_t)r_inverter3positionsensor;
            tmp.ephoruserror.inverter4positionsensor =
                (uint8_t)r_inverter4positionsensor;
            tmp.ephoruserror.inverter1motortemperature =
                (uint8_t)r_inverter1motortemperature;
            tmp.ephoruserror.inverter2motortemperature =
                (uint8_t)r_inverter2motortemperature;
            tmp.ephoruserror.inverter3motortemperature =
                (uint8_t)r_inverter3motortemperature;
            tmp.ephoruserror.inverter4motortemperature =
                (uint8_t)r_inverter4motortemperature;
            tmp.ephoruserror.inverter1overtemperature =
                (uint8_t)r_inverter1overtemperature;
            tmp.ephoruserror.inverter2overtemperature =
                (uint8_t)r_inverter2overtemperature;
            tmp.ephoruserror.inverter3overtemperature =
                (uint8_t)r_inverter3overtemperature;
            tmp.ephoruserror.inverter4overtemperature =
                (uint8_t)r_inverter4overtemperature;
            tmp.ephoruserror.inverter1overspeed =
                (uint8_t)r_inverter1overspeed;
            tmp.ephoruserror.inverter2overspeed =
                (uint8_t)r_inverter2overspeed;
            tmp.ephoruserror.inverter3overspeed =
                (uint8_t)r_inverter3overspeed;
            tmp.ephoruserror.inverter4overspeed =
                (uint8_t)r_inverter4overspeed;
            tmp.ephoruserror.inverter1controlerror =
                (uint8_t)r_inverter1controlerror;
            tmp.ephoruserror.inverter2controlerror =
                (uint8_t)r_inverter2controlerror;
            tmp.ephoruserror.inverter3controlerror =
                (uint8_t)r_inverter3controlerror;
            tmp.ephoruserror.inverter4controlerror =
                (uint8_t)r_inverter4controlerror;
            tmp.ephoruserror.inverter1overcurrent =
                (uint8_t)r_inverter1overcurrent;
            tmp.ephoruserror.inverter2overcurrent =
                (uint8_t)r_inverter2overcurrent;
            tmp.ephoruserror.inverter3overcurrent =
                (uint8_t)r_inverter3overcurrent;
            tmp.ephoruserror.inverter4overcurrent =
                (uint8_t)r_inverter4overcurrent;
            tmp.ephoruserror.inverter1shortcircuit =
                (uint8_t)r_inverter1shortcircuit;
            tmp.ephoruserror.inverter2shortcircuit =
                (uint8_t)r_inverter2shortcircuit;
            tmp.ephoruserror.inverter3shortcircuit =
                (uint8_t)r_inverter3shortcircuit;
            tmp.ephoruserror.inverter4shortcircuit =
                (uint8_t)r_inverter4shortcircuit;
            tmp.ephoruserror.inverter1sumphasecurrents =
                (uint8_t)r_inverter1sumphasecurrents;
            tmp.ephoruserror.inverter2sumphasecurrents =
                (uint8_t)r_inverter2sumphasecurrents;
            tmp.ephoruserror.inverter3sumphasecurrents =
                (uint8_t)r_inverter3sumphasecurrents;
            tmp.ephoruserror.inverter4sumphasecurrents =
                (uint8_t)r_inverter4sumphasecurrents;
            tmp.ephoruserror.inverter1internalfault =
                (uint8_t)r_inverter1internalfault;
            tmp.ephoruserror.inverter2internalfault =
                (uint8_t)r_inverter2internalfault;
            tmp.ephoruserror.inverter3internalfault =
                (uint8_t)r_inverter3internalfault;
            tmp.ephoruserror.inverter4internalfault =
                (uint8_t)r_inverter4internalfault;
            *size = (size_t)can_inverters_byte_size_ephoruserror;
            return can_inverters_api_serialize_from_index(CAN_INVERTERS_MESSAGE_INDEX_EPHORUSERROR, &tmp, data);
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER4TELEMETRYB: {
            union CanInvertersMessages tmp;
            float r_idsetpoint;
            float r_idactual;
            float r_iqsetpoint;
            float r_iqactual;
            int16_t r_speedactual;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%" SCNi16 ",",
                   &r_idsetpoint,
                   &r_idactual,
                   &r_iqsetpoint,
                   &r_iqactual,
                   &r_speedactual);

            tmp.ephorusinverter4telemetryb.idsetpoint =
                (float)r_idsetpoint;
            tmp.ephorusinverter4telemetryb.idactual =
                (float)r_idactual;
            tmp.ephorusinverter4telemetryb.iqsetpoint =
                (float)r_iqsetpoint;
            tmp.ephorusinverter4telemetryb.iqactual =
                (float)r_iqactual;
            tmp.ephorusinverter4telemetryb.speedactual =
                (int16_t)r_speedactual;
            *size = (size_t)can_inverters_byte_size_ephorusinverter4telemetryb;
            return can_inverters_api_serialize_from_index(CAN_INVERTERS_MESSAGE_INDEX_EPHORUSINVERTER4TELEMETRYB, &tmp, data);
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER3TELEMETRYB: {
            union CanInvertersMessages tmp;
            float r_idsetpoint;
            float r_idactual;
            float r_iqsetpoint;
            float r_iqactual;
            int16_t r_speedactual;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%" SCNi16 ",",
                   &r_idsetpoint,
                   &r_idactual,
                   &r_iqsetpoint,
                   &r_iqactual,
                   &r_speedactual);

            tmp.ephorusinverter3telemetryb.idsetpoint =
                (float)r_idsetpoint;
            tmp.ephorusinverter3telemetryb.idactual =
                (float)r_idactual;
            tmp.ephorusinverter3telemetryb.iqsetpoint =
                (float)r_iqsetpoint;
            tmp.ephorusinverter3telemetryb.iqactual =
                (float)r_iqactual;
            tmp.ephorusinverter3telemetryb.speedactual =
                (int16_t)r_speedactual;
            *size = (size_t)can_inverters_byte_size_ephorusinverter3telemetryb;
            return can_inverters_api_serialize_from_index(CAN_INVERTERS_MESSAGE_INDEX_EPHORUSINVERTER3TELEMETRYB, &tmp, data);
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER2TELEMETRYB: {
            union CanInvertersMessages tmp;
            float r_idsetpoint;
            float r_idactual;
            float r_iqsetpoint;
            float r_iqactual;
            int16_t r_speedactual;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%" SCNi16 ",",
                   &r_idsetpoint,
                   &r_idactual,
                   &r_iqsetpoint,
                   &r_iqactual,
                   &r_speedactual);

            tmp.ephorusinverter2telemetryb.idsetpoint =
                (float)r_idsetpoint;
            tmp.ephorusinverter2telemetryb.idactual =
                (float)r_idactual;
            tmp.ephorusinverter2telemetryb.iqsetpoint =
                (float)r_iqsetpoint;
            tmp.ephorusinverter2telemetryb.iqactual =
                (float)r_iqactual;
            tmp.ephorusinverter2telemetryb.speedactual =
                (int16_t)r_speedactual;
            *size = (size_t)can_inverters_byte_size_ephorusinverter2telemetryb;
            return can_inverters_api_serialize_from_index(CAN_INVERTERS_MESSAGE_INDEX_EPHORUSINVERTER2TELEMETRYB, &tmp, data);
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER4TELEMETRYA: {
            union CanInvertersMessages tmp;
            uint8_t r_inverterstate;
            uint8_t r_inverterready;
            uint8_t r_deratingindication;
            float r_deratingcurrent;
            float r_torqueactual;
            float r_torquesetpoint;
            float r_temperaturemotor;
            float r_temperaturepowerswitches;

            sscanf(s,
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_inverterstate,
                   &r_inverterready,
                   &r_deratingindication,
                   &r_deratingcurrent,
                   &r_torqueactual,
                   &r_torquesetpoint,
                   &r_temperaturemotor,
                   &r_temperaturepowerswitches);

            tmp.ephorusinverter4telemetrya.inverterstate =
                (uint8_t)r_inverterstate;
            tmp.ephorusinverter4telemetrya.inverterready =
                (uint8_t)r_inverterready;
            tmp.ephorusinverter4telemetrya.deratingindication =
                (uint8_t)r_deratingindication;
            tmp.ephorusinverter4telemetrya.deratingcurrent =
                (float)r_deratingcurrent;
            tmp.ephorusinverter4telemetrya.torqueactual =
                (float)r_torqueactual;
            tmp.ephorusinverter4telemetrya.torquesetpoint =
                (float)r_torquesetpoint;
            tmp.ephorusinverter4telemetrya.temperaturemotor =
                (float)r_temperaturemotor;
            tmp.ephorusinverter4telemetrya.temperaturepowerswitches =
                (float)r_temperaturepowerswitches;
            *size = (size_t)can_inverters_byte_size_ephorusinverter4telemetrya;
            return can_inverters_api_serialize_from_index(CAN_INVERTERS_MESSAGE_INDEX_EPHORUSINVERTER4TELEMETRYA, &tmp, data);
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER3TELEMETRYA: {
            union CanInvertersMessages tmp;
            uint8_t r_inverterstate;
            uint8_t r_inverterready;
            uint8_t r_deratingindication;
            float r_deratingcurrent;
            float r_torqueactual;
            float r_torquesetpoint;
            float r_temperaturemotor;
            float r_temperaturepowerswitches;

            sscanf(s,
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_inverterstate,
                   &r_inverterready,
                   &r_deratingindication,
                   &r_deratingcurrent,
                   &r_torqueactual,
                   &r_torquesetpoint,
                   &r_temperaturemotor,
                   &r_temperaturepowerswitches);

            tmp.ephorusinverter3telemetrya.inverterstate =
                (uint8_t)r_inverterstate;
            tmp.ephorusinverter3telemetrya.inverterready =
                (uint8_t)r_inverterready;
            tmp.ephorusinverter3telemetrya.deratingindication =
                (uint8_t)r_deratingindication;
            tmp.ephorusinverter3telemetrya.deratingcurrent =
                (float)r_deratingcurrent;
            tmp.ephorusinverter3telemetrya.torqueactual =
                (float)r_torqueactual;
            tmp.ephorusinverter3telemetrya.torquesetpoint =
                (float)r_torquesetpoint;
            tmp.ephorusinverter3telemetrya.temperaturemotor =
                (float)r_temperaturemotor;
            tmp.ephorusinverter3telemetrya.temperaturepowerswitches =
                (float)r_temperaturepowerswitches;
            *size = (size_t)can_inverters_byte_size_ephorusinverter3telemetrya;
            return can_inverters_api_serialize_from_index(CAN_INVERTERS_MESSAGE_INDEX_EPHORUSINVERTER3TELEMETRYA, &tmp, data);
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER2TELEMETRYA: {
            union CanInvertersMessages tmp;
            uint8_t r_inverterstate;
            uint8_t r_inverterready;
            uint8_t r_deratingindication;
            float r_deratingcurrent;
            float r_torqueactual;
            float r_torquesetpoint;
            float r_temperaturemotor;
            float r_temperaturepowerswitches;

            sscanf(s,
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_inverterstate,
                   &r_inverterready,
                   &r_deratingindication,
                   &r_deratingcurrent,
                   &r_torqueactual,
                   &r_torquesetpoint,
                   &r_temperaturemotor,
                   &r_temperaturepowerswitches);

            tmp.ephorusinverter2telemetrya.inverterstate =
                (uint8_t)r_inverterstate;
            tmp.ephorusinverter2telemetrya.inverterready =
                (uint8_t)r_inverterready;
            tmp.ephorusinverter2telemetrya.deratingindication =
                (uint8_t)r_deratingindication;
            tmp.ephorusinverter2telemetrya.deratingcurrent =
                (float)r_deratingcurrent;
            tmp.ephorusinverter2telemetrya.torqueactual =
                (float)r_torqueactual;
            tmp.ephorusinverter2telemetrya.torquesetpoint =
                (float)r_torquesetpoint;
            tmp.ephorusinverter2telemetrya.temperaturemotor =
                (float)r_temperaturemotor;
            tmp.ephorusinverter2telemetrya.temperaturepowerswitches =
                (float)r_temperaturepowerswitches;
            *size = (size_t)can_inverters_byte_size_ephorusinverter2telemetrya;
            return can_inverters_api_serialize_from_index(CAN_INVERTERS_MESSAGE_INDEX_EPHORUSINVERTER2TELEMETRYA, &tmp, data);
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSTELEMETRY: {
            union CanInvertersMessages tmp;
            float r_dclinkvoltage12actual;
            float r_dclinkvoltage34actual;
            float r_switchingfrequency;
            uint8_t r_dclinkgood12;
            uint8_t r_dclinkgood34;
            uint8_t r_mirrorcontrolenable;
            uint8_t r_mirrorcontroldisable;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ",",
                   &r_dclinkvoltage12actual,
                   &r_dclinkvoltage34actual,
                   &r_switchingfrequency,
                   &r_dclinkgood12,
                   &r_dclinkgood34,
                   &r_mirrorcontrolenable,
                   &r_mirrorcontroldisable);

            tmp.ephorustelemetry.dclinkvoltage12actual =
                (float)r_dclinkvoltage12actual;
            tmp.ephorustelemetry.dclinkvoltage34actual =
                (float)r_dclinkvoltage34actual;
            tmp.ephorustelemetry.switchingfrequency =
                (float)r_switchingfrequency;
            tmp.ephorustelemetry.dclinkgood12 =
                (uint8_t)r_dclinkgood12;
            tmp.ephorustelemetry.dclinkgood34 =
                (uint8_t)r_dclinkgood34;
            tmp.ephorustelemetry.mirrorcontrolenable =
                (uint8_t)r_mirrorcontrolenable;
            tmp.ephorustelemetry.mirrorcontroldisable =
                (uint8_t)r_mirrorcontroldisable;
            *size = (size_t)can_inverters_byte_size_ephorustelemetry;
            return can_inverters_api_serialize_from_index(CAN_INVERTERS_MESSAGE_INDEX_EPHORUSTELEMETRY, &tmp, data);
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER1TELEMETRYB: {
            union CanInvertersMessages tmp;
            float r_idsetpoint;
            float r_idactual;
            float r_iqsetpoint;
            float r_iqactual;
            int16_t r_speedactual;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%" SCNi16 ",",
                   &r_idsetpoint,
                   &r_idactual,
                   &r_iqsetpoint,
                   &r_iqactual,
                   &r_speedactual);

            tmp.ephorusinverter1telemetryb.idsetpoint =
                (float)r_idsetpoint;
            tmp.ephorusinverter1telemetryb.idactual =
                (float)r_idactual;
            tmp.ephorusinverter1telemetryb.iqsetpoint =
                (float)r_iqsetpoint;
            tmp.ephorusinverter1telemetryb.iqactual =
                (float)r_iqactual;
            tmp.ephorusinverter1telemetryb.speedactual =
                (int16_t)r_speedactual;
            *size = (size_t)can_inverters_byte_size_ephorusinverter1telemetryb;
            return can_inverters_api_serialize_from_index(CAN_INVERTERS_MESSAGE_INDEX_EPHORUSINVERTER1TELEMETRYB, &tmp, data);
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER1TELEMETRYA: {
            union CanInvertersMessages tmp;
            uint8_t r_inverterstate;
            uint8_t r_inverterready;
            uint8_t r_deratingindication;
            float r_deratingcurrent;
            float r_torqueactual;
            float r_torquesetpoint;
            float r_temperaturemotor;
            float r_temperaturepowerswitches;

            sscanf(s,
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_inverterstate,
                   &r_inverterready,
                   &r_deratingindication,
                   &r_deratingcurrent,
                   &r_torqueactual,
                   &r_torquesetpoint,
                   &r_temperaturemotor,
                   &r_temperaturepowerswitches);

            tmp.ephorusinverter1telemetrya.inverterstate =
                (uint8_t)r_inverterstate;
            tmp.ephorusinverter1telemetrya.inverterready =
                (uint8_t)r_inverterready;
            tmp.ephorusinverter1telemetrya.deratingindication =
                (uint8_t)r_deratingindication;
            tmp.ephorusinverter1telemetrya.deratingcurrent =
                (float)r_deratingcurrent;
            tmp.ephorusinverter1telemetrya.torqueactual =
                (float)r_torqueactual;
            tmp.ephorusinverter1telemetrya.torquesetpoint =
                (float)r_torquesetpoint;
            tmp.ephorusinverter1telemetrya.temperaturemotor =
                (float)r_temperaturemotor;
            tmp.ephorusinverter1telemetrya.temperaturepowerswitches =
                (float)r_temperaturepowerswitches;
            *size = (size_t)can_inverters_byte_size_ephorusinverter1telemetrya;
            return can_inverters_api_serialize_from_index(CAN_INVERTERS_MESSAGE_INDEX_EPHORUSINVERTER1TELEMETRYA, &tmp, data);
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER4SETPOINTS: {
            union CanInvertersMessages tmp;
            uint8_t r_enableinverter;
            uint8_t r_reseterror;
            uint8_t r_ascallowed;
            uint8_t r_currentcontrol;
            uint8_t r_ackerr;
            int16_t r_speedsetpoint;
            float r_torquelimitpositive;
            float r_torquelimitnegative;

            sscanf(s,
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNi16 ","
                   "%f,"
                   "%f,",
                   &r_enableinverter,
                   &r_reseterror,
                   &r_ascallowed,
                   &r_currentcontrol,
                   &r_ackerr,
                   &r_speedsetpoint,
                   &r_torquelimitpositive,
                   &r_torquelimitnegative);

            tmp.ephorusinverter4setpoints.enableinverter =
                (uint8_t)r_enableinverter;
            tmp.ephorusinverter4setpoints.reseterror =
                (uint8_t)r_reseterror;
            tmp.ephorusinverter4setpoints.ascallowed =
                (uint8_t)r_ascallowed;
            tmp.ephorusinverter4setpoints.currentcontrol =
                (uint8_t)r_currentcontrol;
            tmp.ephorusinverter4setpoints.ackerr =
                (uint8_t)r_ackerr;
            tmp.ephorusinverter4setpoints.speedsetpoint =
                (int16_t)r_speedsetpoint;
            tmp.ephorusinverter4setpoints.torquelimitpositive =
                (float)r_torquelimitpositive;
            tmp.ephorusinverter4setpoints.torquelimitnegative =
                (float)r_torquelimitnegative;
            *size = (size_t)can_inverters_byte_size_ephorusinverter4setpoints;
            return can_inverters_api_serialize_from_index(CAN_INVERTERS_MESSAGE_INDEX_EPHORUSINVERTER4SETPOINTS, &tmp, data);
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER3SETPOINTS: {
            union CanInvertersMessages tmp;
            uint8_t r_enableinverter;
            uint8_t r_reseterror;
            uint8_t r_ascallowed;
            uint8_t r_currentcontrol;
            uint8_t r_ackerr;
            int16_t r_speedsetpoint;
            float r_torquelimitpositive;
            float r_torquelimitnegative;

            sscanf(s,
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNi16 ","
                   "%f,"
                   "%f,",
                   &r_enableinverter,
                   &r_reseterror,
                   &r_ascallowed,
                   &r_currentcontrol,
                   &r_ackerr,
                   &r_speedsetpoint,
                   &r_torquelimitpositive,
                   &r_torquelimitnegative);

            tmp.ephorusinverter3setpoints.enableinverter =
                (uint8_t)r_enableinverter;
            tmp.ephorusinverter3setpoints.reseterror =
                (uint8_t)r_reseterror;
            tmp.ephorusinverter3setpoints.ascallowed =
                (uint8_t)r_ascallowed;
            tmp.ephorusinverter3setpoints.currentcontrol =
                (uint8_t)r_currentcontrol;
            tmp.ephorusinverter3setpoints.ackerr =
                (uint8_t)r_ackerr;
            tmp.ephorusinverter3setpoints.speedsetpoint =
                (int16_t)r_speedsetpoint;
            tmp.ephorusinverter3setpoints.torquelimitpositive =
                (float)r_torquelimitpositive;
            tmp.ephorusinverter3setpoints.torquelimitnegative =
                (float)r_torquelimitnegative;
            *size = (size_t)can_inverters_byte_size_ephorusinverter3setpoints;
            return can_inverters_api_serialize_from_index(CAN_INVERTERS_MESSAGE_INDEX_EPHORUSINVERTER3SETPOINTS, &tmp, data);
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER2SETPOINTS: {
            union CanInvertersMessages tmp;
            uint8_t r_enableinverter;
            uint8_t r_reseterror;
            uint8_t r_ascallowed;
            uint8_t r_currentcontrol;
            uint8_t r_ackerr;
            int16_t r_speedsetpoint;
            float r_torquelimitpositive;
            float r_torquelimitnegative;

            sscanf(s,
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNi16 ","
                   "%f,"
                   "%f,",
                   &r_enableinverter,
                   &r_reseterror,
                   &r_ascallowed,
                   &r_currentcontrol,
                   &r_ackerr,
                   &r_speedsetpoint,
                   &r_torquelimitpositive,
                   &r_torquelimitnegative);

            tmp.ephorusinverter2setpoints.enableinverter =
                (uint8_t)r_enableinverter;
            tmp.ephorusinverter2setpoints.reseterror =
                (uint8_t)r_reseterror;
            tmp.ephorusinverter2setpoints.ascallowed =
                (uint8_t)r_ascallowed;
            tmp.ephorusinverter2setpoints.currentcontrol =
                (uint8_t)r_currentcontrol;
            tmp.ephorusinverter2setpoints.ackerr =
                (uint8_t)r_ackerr;
            tmp.ephorusinverter2setpoints.speedsetpoint =
                (int16_t)r_speedsetpoint;
            tmp.ephorusinverter2setpoints.torquelimitpositive =
                (float)r_torquelimitpositive;
            tmp.ephorusinverter2setpoints.torquelimitnegative =
                (float)r_torquelimitnegative;
            *size = (size_t)can_inverters_byte_size_ephorusinverter2setpoints;
            return can_inverters_api_serialize_from_index(CAN_INVERTERS_MESSAGE_INDEX_EPHORUSINVERTER2SETPOINTS, &tmp, data);
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER1SETPOINTS: {
            union CanInvertersMessages tmp;
            uint8_t r_enableinverter;
            uint8_t r_reseterror;
            uint8_t r_ascallowed;
            uint8_t r_currentcontrol;
            uint8_t r_ackerr;
            int16_t r_speedsetpoint;
            float r_torquelimitpositive;
            float r_torquelimitnegative;

            sscanf(s,
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNi16 ","
                   "%f,"
                   "%f,",
                   &r_enableinverter,
                   &r_reseterror,
                   &r_ascallowed,
                   &r_currentcontrol,
                   &r_ackerr,
                   &r_speedsetpoint,
                   &r_torquelimitpositive,
                   &r_torquelimitnegative);

            tmp.ephorusinverter1setpoints.enableinverter =
                (uint8_t)r_enableinverter;
            tmp.ephorusinverter1setpoints.reseterror =
                (uint8_t)r_reseterror;
            tmp.ephorusinverter1setpoints.ascallowed =
                (uint8_t)r_ascallowed;
            tmp.ephorusinverter1setpoints.currentcontrol =
                (uint8_t)r_currentcontrol;
            tmp.ephorusinverter1setpoints.ackerr =
                (uint8_t)r_ackerr;
            tmp.ephorusinverter1setpoints.speedsetpoint =
                (int16_t)r_speedsetpoint;
            tmp.ephorusinverter1setpoints.torquelimitpositive =
                (float)r_torquelimitpositive;
            tmp.ephorusinverter1setpoints.torquelimitnegative =
                (float)r_torquelimitnegative;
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
            fields_types[0] = e_inverters_ephoruserror_controldisabled;
            fields_types[1] = e_inverters_ephoruserror_lvsupply;
            fields_types[2] = e_inverters_ephoruserror_inverter12dcundervoltage;
            fields_types[3] = e_inverters_ephoruserror_inverter34dcundervoltage;
            fields_types[4] = e_inverters_ephoruserror_inverter12dcovervoltage;
            fields_types[5] = e_inverters_ephoruserror_inverter34dcovervoltage;
            fields_types[6] = e_inverters_ephoruserror_inverter1timeoutcomm;
            fields_types[7] = e_inverters_ephoruserror_inverter2timeoutcomm;
            fields_types[8] = e_inverters_ephoruserror_inverter3timeoutcomm;
            fields_types[9] = e_inverters_ephoruserror_inverter4timeoutcomm;
            fields_types[10] = e_inverters_ephoruserror_inverter1disableunderload;
            fields_types[11] = e_inverters_ephoruserror_inverter2disableunderload;
            fields_types[12] = e_inverters_ephoruserror_inverter3disableunderload;
            fields_types[13] = e_inverters_ephoruserror_inverter4disableunderload;
            fields_types[14] = e_inverters_ephoruserror_inverter1positionsensor;
            fields_types[15] = e_inverters_ephoruserror_inverter2positionsensor;
            fields_types[16] = e_inverters_ephoruserror_inverter3positionsensor;
            fields_types[17] = e_inverters_ephoruserror_inverter4positionsensor;
            fields_types[18] = e_inverters_ephoruserror_inverter1motortemperature;
            fields_types[19] = e_inverters_ephoruserror_inverter2motortemperature;
            fields_types[20] = e_inverters_ephoruserror_inverter3motortemperature;
            fields_types[21] = e_inverters_ephoruserror_inverter4motortemperature;
            fields_types[22] = e_inverters_ephoruserror_inverter1overtemperature;
            fields_types[23] = e_inverters_ephoruserror_inverter2overtemperature;
            fields_types[24] = e_inverters_ephoruserror_inverter3overtemperature;
            fields_types[25] = e_inverters_ephoruserror_inverter4overtemperature;
            fields_types[26] = e_inverters_ephoruserror_inverter1overspeed;
            fields_types[27] = e_inverters_ephoruserror_inverter2overspeed;
            fields_types[28] = e_inverters_ephoruserror_inverter3overspeed;
            fields_types[29] = e_inverters_ephoruserror_inverter4overspeed;
            fields_types[30] = e_inverters_ephoruserror_inverter1controlerror;
            fields_types[31] = e_inverters_ephoruserror_inverter2controlerror;
            fields_types[32] = e_inverters_ephoruserror_inverter3controlerror;
            fields_types[33] = e_inverters_ephoruserror_inverter4controlerror;
            fields_types[34] = e_inverters_ephoruserror_inverter1overcurrent;
            fields_types[35] = e_inverters_ephoruserror_inverter2overcurrent;
            fields_types[36] = e_inverters_ephoruserror_inverter3overcurrent;
            fields_types[37] = e_inverters_ephoruserror_inverter4overcurrent;
            fields_types[38] = e_inverters_ephoruserror_inverter1shortcircuit;
            fields_types[39] = e_inverters_ephoruserror_inverter2shortcircuit;
            fields_types[40] = e_inverters_ephoruserror_inverter3shortcircuit;
            fields_types[41] = e_inverters_ephoruserror_inverter4shortcircuit;
            fields_types[42] = e_inverters_ephoruserror_inverter1sumphasecurrents;
            fields_types[43] = e_inverters_ephoruserror_inverter2sumphasecurrents;
            fields_types[44] = e_inverters_ephoruserror_inverter3sumphasecurrents;
            fields_types[45] = e_inverters_ephoruserror_inverter4sumphasecurrents;
            fields_types[46] = e_inverters_ephoruserror_inverter1internalfault;
            fields_types[47] = e_inverters_ephoruserror_inverter2internalfault;
            fields_types[48] = e_inverters_ephoruserror_inverter3internalfault;
            fields_types[49] = e_inverters_ephoruserror_inverter4internalfault;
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
            fields_types[0] = e_inverters_ephorusinverter4telemetrya_inverterstate;
            fields_types[1] = e_inverters_ephorusinverter4telemetrya_inverterready;
            fields_types[2] = e_inverters_ephorusinverter4telemetrya_deratingindication;
            fields_types[3] = e_inverters_float;
            fields_types[4] = e_inverters_float;
            fields_types[5] = e_inverters_float;
            fields_types[6] = e_inverters_float;
            fields_types[7] = e_inverters_float;
            return 8;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER3TELEMETRYA:
            if (fields_types_size < 8)
                return 0;
            fields_types[0] = e_inverters_ephorusinverter3telemetrya_inverterstate;
            fields_types[1] = e_inverters_ephorusinverter3telemetrya_inverterready;
            fields_types[2] = e_inverters_ephorusinverter3telemetrya_deratingindication;
            fields_types[3] = e_inverters_float;
            fields_types[4] = e_inverters_float;
            fields_types[5] = e_inverters_float;
            fields_types[6] = e_inverters_float;
            fields_types[7] = e_inverters_float;
            return 8;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER2TELEMETRYA:
            if (fields_types_size < 8)
                return 0;
            fields_types[0] = e_inverters_ephorusinverter2telemetrya_inverterstate;
            fields_types[1] = e_inverters_ephorusinverter2telemetrya_inverterready;
            fields_types[2] = e_inverters_ephorusinverter2telemetrya_deratingindication;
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
            fields_types[3] = e_inverters_ephorustelemetry_dclinkgood12;
            fields_types[4] = e_inverters_ephorustelemetry_dclinkgood34;
            fields_types[5] = e_inverters_ephorustelemetry_mirrorcontrolenable;
            fields_types[6] = e_inverters_ephorustelemetry_mirrorcontroldisable;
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
            fields_types[0] = e_inverters_ephorusinverter1telemetrya_inverterstate;
            fields_types[1] = e_inverters_ephorusinverter1telemetrya_inverterready;
            fields_types[2] = e_inverters_ephorusinverter1telemetrya_deratingindication;
            fields_types[3] = e_inverters_float;
            fields_types[4] = e_inverters_float;
            fields_types[5] = e_inverters_float;
            fields_types[6] = e_inverters_float;
            fields_types[7] = e_inverters_float;
            return 8;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER4SETPOINTS:
            if (fields_types_size < 8)
                return 0;
            fields_types[0] = e_inverters_ephorusinverter4setpoints_enableinverter;
            fields_types[1] = e_inverters_ephorusinverter4setpoints_reseterror;
            fields_types[2] = e_inverters_ephorusinverter4setpoints_ascallowed;
            fields_types[3] = e_inverters_ephorusinverter4setpoints_currentcontrol;
            fields_types[4] = e_inverters_ephorusinverter4setpoints_ackerr;
            fields_types[5] = e_inverters_int16_t;
            fields_types[6] = e_inverters_float;
            fields_types[7] = e_inverters_float;
            return 8;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER3SETPOINTS:
            if (fields_types_size < 8)
                return 0;
            fields_types[0] = e_inverters_ephorusinverter3setpoints_enableinverter;
            fields_types[1] = e_inverters_ephorusinverter3setpoints_reseterror;
            fields_types[2] = e_inverters_ephorusinverter3setpoints_ascallowed;
            fields_types[3] = e_inverters_ephorusinverter3setpoints_currentcontrol;
            fields_types[4] = e_inverters_ephorusinverter3setpoints_ackerr;
            fields_types[5] = e_inverters_int16_t;
            fields_types[6] = e_inverters_float;
            fields_types[7] = e_inverters_float;
            return 8;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER2SETPOINTS:
            if (fields_types_size < 8)
                return 0;
            fields_types[0] = e_inverters_ephorusinverter2setpoints_enableinverter;
            fields_types[1] = e_inverters_ephorusinverter2setpoints_reseterror;
            fields_types[2] = e_inverters_ephorusinverter2setpoints_ascallowed;
            fields_types[3] = e_inverters_ephorusinverter2setpoints_currentcontrol;
            fields_types[4] = e_inverters_ephorusinverter2setpoints_ackerr;
            fields_types[5] = e_inverters_int16_t;
            fields_types[6] = e_inverters_float;
            fields_types[7] = e_inverters_float;
            return 8;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER1SETPOINTS:
            if (fields_types_size < 8)
                return 0;
            fields_types[0] = e_inverters_ephorusinverter1setpoints_enableinverter;
            fields_types[1] = e_inverters_ephorusinverter1setpoints_reseterror;
            fields_types[2] = e_inverters_ephorusinverter1setpoints_ascallowed;
            fields_types[3] = e_inverters_ephorusinverter1setpoints_currentcontrol;
            fields_types[4] = e_inverters_ephorusinverter1setpoints_ackerr;
            fields_types[5] = e_inverters_int16_t;
            fields_types[6] = e_inverters_float;
            fields_types[7] = e_inverters_float;
            return 8;
        default:
            break;
    }
    return 0;
}
int inverters_ephoruserror_controldisabled_enum_to_string(enum CanInvertersEphoruserrorControldisabled value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_CONTROLDISABLED_ENABLE_LOW_OR_DISABLE_HIGH:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_CONTROLDISABLED_ENABLE_LOW_OR_DISABLE_HIGH");
        case CAN_INVERTERS_EPHORUSERROR_CONTROLDISABLED_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_CONTROLDISABLED_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_lvsupply_enum_to_string(enum CanInvertersEphoruserrorLvsupply value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_LVSUPPLY_SUPPLY_INSUFFICIENT:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_LVSUPPLY_SUPPLY_INSUFFICIENT");
        case CAN_INVERTERS_EPHORUSERROR_LVSUPPLY_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_LVSUPPLY_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter12dcundervoltage_enum_to_string(enum CanInvertersEphoruserrorInverter12dcundervoltage value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER12DCUNDERVOLTAGE_UNDERVOLTAGE_OCCURED:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER12DCUNDERVOLTAGE_UNDERVOLTAGE_OCCURED");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER12DCUNDERVOLTAGE_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER12DCUNDERVOLTAGE_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter34dcundervoltage_enum_to_string(enum CanInvertersEphoruserrorInverter34dcundervoltage value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER34DCUNDERVOLTAGE_UNDERVOLTAGE_OCCURED:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER34DCUNDERVOLTAGE_UNDERVOLTAGE_OCCURED");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER34DCUNDERVOLTAGE_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER34DCUNDERVOLTAGE_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter12dcovervoltage_enum_to_string(enum CanInvertersEphoruserrorInverter12dcovervoltage value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER12DCOVERVOLTAGE_OVERVOLTAGE_OCCURED_700V:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER12DCOVERVOLTAGE_OVERVOLTAGE_OCCURED_700V");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER12DCOVERVOLTAGE_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER12DCOVERVOLTAGE_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter34dcovervoltage_enum_to_string(enum CanInvertersEphoruserrorInverter34dcovervoltage value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER34DCOVERVOLTAGE_OVERVOLTAGE_OCCURED_700V:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER34DCOVERVOLTAGE_OVERVOLTAGE_OCCURED_700V");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER34DCOVERVOLTAGE_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER34DCOVERVOLTAGE_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter1timeoutcomm_enum_to_string(enum CanInvertersEphoruserrorInverter1timeoutcomm value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER1TIMEOUTCOMM_TIMEOUT_OF_COMMUNICATION:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER1TIMEOUTCOMM_TIMEOUT_OF_COMMUNICATION");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER1TIMEOUTCOMM_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER1TIMEOUTCOMM_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter2timeoutcomm_enum_to_string(enum CanInvertersEphoruserrorInverter2timeoutcomm value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER2TIMEOUTCOMM_TIMEOUT_OF_COMMUNICATION:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER2TIMEOUTCOMM_TIMEOUT_OF_COMMUNICATION");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER2TIMEOUTCOMM_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER2TIMEOUTCOMM_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter3timeoutcomm_enum_to_string(enum CanInvertersEphoruserrorInverter3timeoutcomm value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER3TIMEOUTCOMM_TIMEOUT_OF_COMMUNICATION:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER3TIMEOUTCOMM_TIMEOUT_OF_COMMUNICATION");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER3TIMEOUTCOMM_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER3TIMEOUTCOMM_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter4timeoutcomm_enum_to_string(enum CanInvertersEphoruserrorInverter4timeoutcomm value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER4TIMEOUTCOMM_TIMEOUT_OF_COMMUNICATION:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER4TIMEOUTCOMM_TIMEOUT_OF_COMMUNICATION");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER4TIMEOUTCOMM_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER4TIMEOUTCOMM_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter1disableunderload_enum_to_string(enum CanInvertersEphoruserrorInverter1disableunderload value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER1DISABLEUNDERLOAD_RECEIVED_ENABLE_LOW_UNDER_LOAD:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER1DISABLEUNDERLOAD_RECEIVED_ENABLE_LOW_UNDER_LOAD");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER1DISABLEUNDERLOAD_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER1DISABLEUNDERLOAD_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter2disableunderload_enum_to_string(enum CanInvertersEphoruserrorInverter2disableunderload value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER2DISABLEUNDERLOAD_RECEIVED_ENABLE_LOW_UNDER_LOAD:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER2DISABLEUNDERLOAD_RECEIVED_ENABLE_LOW_UNDER_LOAD");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER2DISABLEUNDERLOAD_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER2DISABLEUNDERLOAD_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter3disableunderload_enum_to_string(enum CanInvertersEphoruserrorInverter3disableunderload value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER3DISABLEUNDERLOAD_RECEIVED_ENABLE_LOW_UNDER_LOAD:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER3DISABLEUNDERLOAD_RECEIVED_ENABLE_LOW_UNDER_LOAD");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER3DISABLEUNDERLOAD_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER3DISABLEUNDERLOAD_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter4disableunderload_enum_to_string(enum CanInvertersEphoruserrorInverter4disableunderload value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER4DISABLEUNDERLOAD_RECEIVED_ENABLE_LOW_UNDER_LOAD:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER4DISABLEUNDERLOAD_RECEIVED_ENABLE_LOW_UNDER_LOAD");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER4DISABLEUNDERLOAD_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER4DISABLEUNDERLOAD_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter1positionsensor_enum_to_string(enum CanInvertersEphoruserrorInverter1positionsensor value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER1POSITIONSENSOR_ERROR_POSITION_SENSOR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER1POSITIONSENSOR_ERROR_POSITION_SENSOR");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER1POSITIONSENSOR_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER1POSITIONSENSOR_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter2positionsensor_enum_to_string(enum CanInvertersEphoruserrorInverter2positionsensor value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER2POSITIONSENSOR_ERROR_POSITION_SENSOR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER2POSITIONSENSOR_ERROR_POSITION_SENSOR");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER2POSITIONSENSOR_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER2POSITIONSENSOR_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter3positionsensor_enum_to_string(enum CanInvertersEphoruserrorInverter3positionsensor value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER3POSITIONSENSOR_ERROR_POSITION_SENSOR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER3POSITIONSENSOR_ERROR_POSITION_SENSOR");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER3POSITIONSENSOR_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER3POSITIONSENSOR_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter4positionsensor_enum_to_string(enum CanInvertersEphoruserrorInverter4positionsensor value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER4POSITIONSENSOR_ERROR_POSITION_SENSOR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER4POSITIONSENSOR_ERROR_POSITION_SENSOR");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER4POSITIONSENSOR_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER4POSITIONSENSOR_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter1motortemperature_enum_to_string(enum CanInvertersEphoruserrorInverter1motortemperature value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER1MOTORTEMPERATURE_MOTOR_TEMP_MEASUREMENT_FAULTY:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER1MOTORTEMPERATURE_MOTOR_TEMP_MEASUREMENT_FAULTY");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER1MOTORTEMPERATURE_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER1MOTORTEMPERATURE_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter2motortemperature_enum_to_string(enum CanInvertersEphoruserrorInverter2motortemperature value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER2MOTORTEMPERATURE_MOTOR_TEMP_MEASUREMENT_FAULTY:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER2MOTORTEMPERATURE_MOTOR_TEMP_MEASUREMENT_FAULTY");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER2MOTORTEMPERATURE_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER2MOTORTEMPERATURE_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter3motortemperature_enum_to_string(enum CanInvertersEphoruserrorInverter3motortemperature value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER3MOTORTEMPERATURE_MOTOR_TEMP_MEASUREMENT_FAULTY:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER3MOTORTEMPERATURE_MOTOR_TEMP_MEASUREMENT_FAULTY");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER3MOTORTEMPERATURE_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER3MOTORTEMPERATURE_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter4motortemperature_enum_to_string(enum CanInvertersEphoruserrorInverter4motortemperature value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER4MOTORTEMPERATURE_MOTOR_TEMP_MEASUREMENT_FAULTY:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER4MOTORTEMPERATURE_MOTOR_TEMP_MEASUREMENT_FAULTY");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER4MOTORTEMPERATURE_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER4MOTORTEMPERATURE_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter1overtemperature_enum_to_string(enum CanInvertersEphoruserrorInverter1overtemperature value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER1OVERTEMPERATURE_OVERTEMPERATURE_MOTOR_INVERTER:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER1OVERTEMPERATURE_OVERTEMPERATURE_MOTOR_INVERTER");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER1OVERTEMPERATURE_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER1OVERTEMPERATURE_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter2overtemperature_enum_to_string(enum CanInvertersEphoruserrorInverter2overtemperature value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER2OVERTEMPERATURE_OVERTEMPERATURE_MOTOR_INVERTER:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER2OVERTEMPERATURE_OVERTEMPERATURE_MOTOR_INVERTER");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER2OVERTEMPERATURE_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER2OVERTEMPERATURE_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter3overtemperature_enum_to_string(enum CanInvertersEphoruserrorInverter3overtemperature value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER3OVERTEMPERATURE_OVERTEMPERATURE_MOTOR_INVERTER:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER3OVERTEMPERATURE_OVERTEMPERATURE_MOTOR_INVERTER");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER3OVERTEMPERATURE_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER3OVERTEMPERATURE_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter4overtemperature_enum_to_string(enum CanInvertersEphoruserrorInverter4overtemperature value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER4OVERTEMPERATURE_OVERTEMPERATURE_MOTOR_INVERTER:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER4OVERTEMPERATURE_OVERTEMPERATURE_MOTOR_INVERTER");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER4OVERTEMPERATURE_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER4OVERTEMPERATURE_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter1overspeed_enum_to_string(enum CanInvertersEphoruserrorInverter1overspeed value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER1OVERSPEED_SPEED_LIMIT_HAS_BEEN_EXCEEDED:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER1OVERSPEED_SPEED_LIMIT_HAS_BEEN_EXCEEDED");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER1OVERSPEED_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER1OVERSPEED_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter2overspeed_enum_to_string(enum CanInvertersEphoruserrorInverter2overspeed value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER2OVERSPEED_SPEED_LIMIT_HAS_BEEN_EXCEEDED:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER2OVERSPEED_SPEED_LIMIT_HAS_BEEN_EXCEEDED");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER2OVERSPEED_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER2OVERSPEED_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter3overspeed_enum_to_string(enum CanInvertersEphoruserrorInverter3overspeed value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER3OVERSPEED_SPEED_LIMIT_HAS_BEEN_EXCEEDED:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER3OVERSPEED_SPEED_LIMIT_HAS_BEEN_EXCEEDED");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER3OVERSPEED_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER3OVERSPEED_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter4overspeed_enum_to_string(enum CanInvertersEphoruserrorInverter4overspeed value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER4OVERSPEED_SPEED_LIMIT_HAS_BEEN_EXCEEDED:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER4OVERSPEED_SPEED_LIMIT_HAS_BEEN_EXCEEDED");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER4OVERSPEED_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER4OVERSPEED_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter1controlerror_enum_to_string(enum CanInvertersEphoruserrorInverter1controlerror value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER1CONTROLERROR_CONTROL_ERROR_CURRENT_CONTROLLER:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER1CONTROLERROR_CONTROL_ERROR_CURRENT_CONTROLLER");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER1CONTROLERROR_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER1CONTROLERROR_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter2controlerror_enum_to_string(enum CanInvertersEphoruserrorInverter2controlerror value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER2CONTROLERROR_CONTROL_ERROR_CURRENT_CONTROLLER:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER2CONTROLERROR_CONTROL_ERROR_CURRENT_CONTROLLER");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER2CONTROLERROR_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER2CONTROLERROR_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter3controlerror_enum_to_string(enum CanInvertersEphoruserrorInverter3controlerror value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER3CONTROLERROR_CONTROL_ERROR_CURRENT_CONTROLLER:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER3CONTROLERROR_CONTROL_ERROR_CURRENT_CONTROLLER");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER3CONTROLERROR_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER3CONTROLERROR_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter4controlerror_enum_to_string(enum CanInvertersEphoruserrorInverter4controlerror value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER4CONTROLERROR_CONTROL_ERROR_CURRENT_CONTROLLER:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER4CONTROLERROR_CONTROL_ERROR_CURRENT_CONTROLLER");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER4CONTROLERROR_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER4CONTROLERROR_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter1overcurrent_enum_to_string(enum CanInvertersEphoruserrorInverter1overcurrent value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER1OVERCURRENT_OVERCURRENT_OCCURED_IN_A_PHASE:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER1OVERCURRENT_OVERCURRENT_OCCURED_IN_A_PHASE");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER1OVERCURRENT_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER1OVERCURRENT_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter2overcurrent_enum_to_string(enum CanInvertersEphoruserrorInverter2overcurrent value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER2OVERCURRENT_OVERCURRENT_OCCURED_IN_A_PHASE:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER2OVERCURRENT_OVERCURRENT_OCCURED_IN_A_PHASE");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER2OVERCURRENT_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER2OVERCURRENT_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter3overcurrent_enum_to_string(enum CanInvertersEphoruserrorInverter3overcurrent value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER3OVERCURRENT_OVERCURRENT_OCCURED_IN_A_PHASE:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER3OVERCURRENT_OVERCURRENT_OCCURED_IN_A_PHASE");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER3OVERCURRENT_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER3OVERCURRENT_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter4overcurrent_enum_to_string(enum CanInvertersEphoruserrorInverter4overcurrent value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER4OVERCURRENT_OVERCURRENT_OCCURED_IN_A_PHASE:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER4OVERCURRENT_OVERCURRENT_OCCURED_IN_A_PHASE");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER4OVERCURRENT_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER4OVERCURRENT_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter1shortcircuit_enum_to_string(enum CanInvertersEphoruserrorInverter1shortcircuit value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER1SHORTCIRCUIT_DESAT_PROTECTION_HAS_TRIGGERED:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER1SHORTCIRCUIT_DESAT_PROTECTION_HAS_TRIGGERED");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER1SHORTCIRCUIT_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER1SHORTCIRCUIT_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter2shortcircuit_enum_to_string(enum CanInvertersEphoruserrorInverter2shortcircuit value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER2SHORTCIRCUIT_DESAT_PROTECTION_HAS_TRIGGERED:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER2SHORTCIRCUIT_DESAT_PROTECTION_HAS_TRIGGERED");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER2SHORTCIRCUIT_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER2SHORTCIRCUIT_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter3shortcircuit_enum_to_string(enum CanInvertersEphoruserrorInverter3shortcircuit value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER3SHORTCIRCUIT_DESAT_PROTECTION_HAS_TRIGGERED:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER3SHORTCIRCUIT_DESAT_PROTECTION_HAS_TRIGGERED");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER3SHORTCIRCUIT_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER3SHORTCIRCUIT_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter4shortcircuit_enum_to_string(enum CanInvertersEphoruserrorInverter4shortcircuit value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER4SHORTCIRCUIT_DESAT_PROTECTION_HAS_TRIGGERED:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER4SHORTCIRCUIT_DESAT_PROTECTION_HAS_TRIGGERED");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER4SHORTCIRCUIT_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER4SHORTCIRCUIT_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter1sumphasecurrents_enum_to_string(enum CanInvertersEphoruserrorInverter1sumphasecurrents value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER1SUMPHASECURRENTS_SUM_PHASE_CURRENTS_IMPLAUSIBLE:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER1SUMPHASECURRENTS_SUM_PHASE_CURRENTS_IMPLAUSIBLE");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER1SUMPHASECURRENTS_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER1SUMPHASECURRENTS_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter2sumphasecurrents_enum_to_string(enum CanInvertersEphoruserrorInverter2sumphasecurrents value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER2SUMPHASECURRENTS_SUM_PHASE_CURRENTS_IMPLAUSIBLE:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER2SUMPHASECURRENTS_SUM_PHASE_CURRENTS_IMPLAUSIBLE");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER2SUMPHASECURRENTS_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER2SUMPHASECURRENTS_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter3sumphasecurrents_enum_to_string(enum CanInvertersEphoruserrorInverter3sumphasecurrents value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER3SUMPHASECURRENTS_SUM_PHASE_CURRENTS_IMPLAUSIBLE:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER3SUMPHASECURRENTS_SUM_PHASE_CURRENTS_IMPLAUSIBLE");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER3SUMPHASECURRENTS_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER3SUMPHASECURRENTS_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter4sumphasecurrents_enum_to_string(enum CanInvertersEphoruserrorInverter4sumphasecurrents value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER4SUMPHASECURRENTS_SUM_PHASE_CURRENTS_IMPLAUSIBLE:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER4SUMPHASECURRENTS_SUM_PHASE_CURRENTS_IMPLAUSIBLE");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER4SUMPHASECURRENTS_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER4SUMPHASECURRENTS_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter1internalfault_enum_to_string(enum CanInvertersEphoruserrorInverter1internalfault value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER1INTERNALFAULT_INTERNAL_INVERTER_FAULT:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER1INTERNALFAULT_INTERNAL_INVERTER_FAULT");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER1INTERNALFAULT_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER1INTERNALFAULT_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter2internalfault_enum_to_string(enum CanInvertersEphoruserrorInverter2internalfault value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER2INTERNALFAULT_INTERNAL_INVERTER_FAULT:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER2INTERNALFAULT_INTERNAL_INVERTER_FAULT");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER2INTERNALFAULT_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER2INTERNALFAULT_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter3internalfault_enum_to_string(enum CanInvertersEphoruserrorInverter3internalfault value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER3INTERNALFAULT_INTERNAL_INVERTER_FAULT:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER3INTERNALFAULT_INTERNAL_INVERTER_FAULT");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER3INTERNALFAULT_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER3INTERNALFAULT_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephoruserror_inverter4internalfault_enum_to_string(enum CanInvertersEphoruserrorInverter4internalfault value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSERROR_INVERTER4INTERNALFAULT_INTERNAL_INVERTER_FAULT:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER4INTERNALFAULT_INTERNAL_INVERTER_FAULT");
        case CAN_INVERTERS_EPHORUSERROR_INVERTER4INTERNALFAULT_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSERROR_INVERTER4INTERNALFAULT_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}

int inverters_ephorusinverter4telemetrya_inverterstate_enum_to_string(enum CanInvertersEphorusinverter4telemetryaInverterstate value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSINVERTER4TELEMETRYA_INVERTERSTATE_CONFIG_VALUES_MISSING:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER4TELEMETRYA_INVERTERSTATE_CONFIG_VALUES_MISSING");
        case CAN_INVERTERS_EPHORUSINVERTER4TELEMETRYA_INVERTERSTATE_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER4TELEMETRYA_INVERTERSTATE_ERROR");
        case CAN_INVERTERS_EPHORUSINVERTER4TELEMETRYA_INVERTERSTATE_DRIVE:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER4TELEMETRYA_INVERTERSTATE_DRIVE");
        case CAN_INVERTERS_EPHORUSINVERTER4TELEMETRYA_INVERTERSTATE_IDLE:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER4TELEMETRYA_INVERTERSTATE_IDLE");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephorusinverter4telemetrya_inverterready_enum_to_string(enum CanInvertersEphorusinverter4telemetryaInverterready value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSINVERTER4TELEMETRYA_INVERTERREADY_READY:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER4TELEMETRYA_INVERTERREADY_READY");
        case CAN_INVERTERS_EPHORUSINVERTER4TELEMETRYA_INVERTERREADY_NOTREADY:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER4TELEMETRYA_INVERTERREADY_NOTREADY");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephorusinverter4telemetrya_deratingindication_enum_to_string(enum CanInvertersEphorusinverter4telemetryaDeratingindication value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSINVERTER4TELEMETRYA_DERATINGINDICATION_ISMAX_IS_LIMITTED:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER4TELEMETRYA_DERATINGINDICATION_ISMAX_IS_LIMITTED");
        case CAN_INVERTERS_EPHORUSINVERTER4TELEMETRYA_DERATINGINDICATION_ISMAX_IS_NOT_LIMITTED:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER4TELEMETRYA_DERATINGINDICATION_ISMAX_IS_NOT_LIMITTED");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephorusinverter3telemetrya_inverterstate_enum_to_string(enum CanInvertersEphorusinverter3telemetryaInverterstate value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSINVERTER3TELEMETRYA_INVERTERSTATE_CONFIG_VALUES_MISSING:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER3TELEMETRYA_INVERTERSTATE_CONFIG_VALUES_MISSING");
        case CAN_INVERTERS_EPHORUSINVERTER3TELEMETRYA_INVERTERSTATE_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER3TELEMETRYA_INVERTERSTATE_ERROR");
        case CAN_INVERTERS_EPHORUSINVERTER3TELEMETRYA_INVERTERSTATE_DRIVE:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER3TELEMETRYA_INVERTERSTATE_DRIVE");
        case CAN_INVERTERS_EPHORUSINVERTER3TELEMETRYA_INVERTERSTATE_IDLE:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER3TELEMETRYA_INVERTERSTATE_IDLE");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephorusinverter3telemetrya_inverterready_enum_to_string(enum CanInvertersEphorusinverter3telemetryaInverterready value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSINVERTER3TELEMETRYA_INVERTERREADY_READY:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER3TELEMETRYA_INVERTERREADY_READY");
        case CAN_INVERTERS_EPHORUSINVERTER3TELEMETRYA_INVERTERREADY_NOTREADY:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER3TELEMETRYA_INVERTERREADY_NOTREADY");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephorusinverter3telemetrya_deratingindication_enum_to_string(enum CanInvertersEphorusinverter3telemetryaDeratingindication value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSINVERTER3TELEMETRYA_DERATINGINDICATION_ISMAX_IS_LIMITTED:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER3TELEMETRYA_DERATINGINDICATION_ISMAX_IS_LIMITTED");
        case CAN_INVERTERS_EPHORUSINVERTER3TELEMETRYA_DERATINGINDICATION_ISMAX_IS_NOT_LIMITTED:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER3TELEMETRYA_DERATINGINDICATION_ISMAX_IS_NOT_LIMITTED");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephorusinverter2telemetrya_inverterstate_enum_to_string(enum CanInvertersEphorusinverter2telemetryaInverterstate value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSINVERTER2TELEMETRYA_INVERTERSTATE_CONFIG_VALUES_MISSING:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER2TELEMETRYA_INVERTERSTATE_CONFIG_VALUES_MISSING");
        case CAN_INVERTERS_EPHORUSINVERTER2TELEMETRYA_INVERTERSTATE_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER2TELEMETRYA_INVERTERSTATE_ERROR");
        case CAN_INVERTERS_EPHORUSINVERTER2TELEMETRYA_INVERTERSTATE_DRIVE:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER2TELEMETRYA_INVERTERSTATE_DRIVE");
        case CAN_INVERTERS_EPHORUSINVERTER2TELEMETRYA_INVERTERSTATE_IDLE:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER2TELEMETRYA_INVERTERSTATE_IDLE");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephorusinverter2telemetrya_inverterready_enum_to_string(enum CanInvertersEphorusinverter2telemetryaInverterready value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSINVERTER2TELEMETRYA_INVERTERREADY_READY:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER2TELEMETRYA_INVERTERREADY_READY");
        case CAN_INVERTERS_EPHORUSINVERTER2TELEMETRYA_INVERTERREADY_NOTREADY:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER2TELEMETRYA_INVERTERREADY_NOTREADY");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephorusinverter2telemetrya_deratingindication_enum_to_string(enum CanInvertersEphorusinverter2telemetryaDeratingindication value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSINVERTER2TELEMETRYA_DERATINGINDICATION_ISMAX_IS_LIMITTED:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER2TELEMETRYA_DERATINGINDICATION_ISMAX_IS_LIMITTED");
        case CAN_INVERTERS_EPHORUSINVERTER2TELEMETRYA_DERATINGINDICATION_ISMAX_IS_NOT_LIMITTED:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER2TELEMETRYA_DERATINGINDICATION_ISMAX_IS_NOT_LIMITTED");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephorustelemetry_dclinkgood12_enum_to_string(enum CanInvertersEphorustelemetryDclinkgood12 value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSTELEMETRY_DCLINKGOOD12_DCLINK_VOLTAGE_GOOD_FOR_INV1_2:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSTELEMETRY_DCLINKGOOD12_DCLINK_VOLTAGE_GOOD_FOR_INV1_2");
        case CAN_INVERTERS_EPHORUSTELEMETRY_DCLINKGOOD12_DCLINK_VOLTAGE_LOW_FOR_INV1_2:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSTELEMETRY_DCLINKGOOD12_DCLINK_VOLTAGE_LOW_FOR_INV1_2");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephorustelemetry_dclinkgood34_enum_to_string(enum CanInvertersEphorustelemetryDclinkgood34 value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSTELEMETRY_DCLINKGOOD34_DCLINK_VOLTAGE_GOOD_FOR_INV3_4:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSTELEMETRY_DCLINKGOOD34_DCLINK_VOLTAGE_GOOD_FOR_INV3_4");
        case CAN_INVERTERS_EPHORUSTELEMETRY_DCLINKGOOD34_DCLINK_VOLTAGE_LOW_FOR_INV3_4:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSTELEMETRY_DCLINKGOOD34_DCLINK_VOLTAGE_LOW_FOR_INV3_4");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephorustelemetry_mirrorcontrolenable_enum_to_string(enum CanInvertersEphorustelemetryMirrorcontrolenable value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSTELEMETRY_MIRRORCONTROLENABLE_CONDITION_FULFILLED:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSTELEMETRY_MIRRORCONTROLENABLE_CONDITION_FULFILLED");
        case CAN_INVERTERS_EPHORUSTELEMETRY_MIRRORCONTROLENABLE_CONTROL_DISABLED:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSTELEMETRY_MIRRORCONTROLENABLE_CONTROL_DISABLED");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephorustelemetry_mirrorcontroldisable_enum_to_string(enum CanInvertersEphorustelemetryMirrorcontroldisable value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSTELEMETRY_MIRRORCONTROLDISABLE_CONTROL_DISABLED:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSTELEMETRY_MIRRORCONTROLDISABLE_CONTROL_DISABLED");
        case CAN_INVERTERS_EPHORUSTELEMETRY_MIRRORCONTROLDISABLE_CONDITION_FULFILLED:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSTELEMETRY_MIRRORCONTROLDISABLE_CONDITION_FULFILLED");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}

int inverters_ephorusinverter1telemetrya_inverterstate_enum_to_string(enum CanInvertersEphorusinverter1telemetryaInverterstate value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSINVERTER1TELEMETRYA_INVERTERSTATE_CONFIG_VALUES_MISSING:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER1TELEMETRYA_INVERTERSTATE_CONFIG_VALUES_MISSING");
        case CAN_INVERTERS_EPHORUSINVERTER1TELEMETRYA_INVERTERSTATE_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER1TELEMETRYA_INVERTERSTATE_ERROR");
        case CAN_INVERTERS_EPHORUSINVERTER1TELEMETRYA_INVERTERSTATE_DRIVE:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER1TELEMETRYA_INVERTERSTATE_DRIVE");
        case CAN_INVERTERS_EPHORUSINVERTER1TELEMETRYA_INVERTERSTATE_IDLE:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER1TELEMETRYA_INVERTERSTATE_IDLE");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephorusinverter1telemetrya_inverterready_enum_to_string(enum CanInvertersEphorusinverter1telemetryaInverterready value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSINVERTER1TELEMETRYA_INVERTERREADY_READY:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER1TELEMETRYA_INVERTERREADY_READY");
        case CAN_INVERTERS_EPHORUSINVERTER1TELEMETRYA_INVERTERREADY_NOTREADY:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER1TELEMETRYA_INVERTERREADY_NOTREADY");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephorusinverter1telemetrya_deratingindication_enum_to_string(enum CanInvertersEphorusinverter1telemetryaDeratingindication value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSINVERTER1TELEMETRYA_DERATINGINDICATION_ISMAX_IS_LIMITTED:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER1TELEMETRYA_DERATINGINDICATION_ISMAX_IS_LIMITTED");
        case CAN_INVERTERS_EPHORUSINVERTER1TELEMETRYA_DERATINGINDICATION_ISMAX_IS_NOT_LIMITTED:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER1TELEMETRYA_DERATINGINDICATION_ISMAX_IS_NOT_LIMITTED");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephorusinverter4setpoints_enableinverter_enum_to_string(enum CanInvertersEphorusinverter4setpointsEnableinverter value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSINVERTER4SETPOINTS_ENABLEINVERTER_ENABLE_CONTROL:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER4SETPOINTS_ENABLEINVERTER_ENABLE_CONTROL");
        case CAN_INVERTERS_EPHORUSINVERTER4SETPOINTS_ENABLEINVERTER_DISABLE_CONTROL:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER4SETPOINTS_ENABLEINVERTER_DISABLE_CONTROL");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephorusinverter4setpoints_reseterror_enum_to_string(enum CanInvertersEphorusinverter4setpointsReseterror value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSINVERTER4SETPOINTS_RESETERROR_RESET_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER4SETPOINTS_RESETERROR_RESET_ERROR");
        case CAN_INVERTERS_EPHORUSINVERTER4SETPOINTS_RESETERROR_:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER4SETPOINTS_RESETERROR_");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephorusinverter4setpoints_ascallowed_enum_to_string(enum CanInvertersEphorusinverter4setpointsAscallowed value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSINVERTER4SETPOINTS_ASCALLOWED_ALLOWED:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER4SETPOINTS_ASCALLOWED_ALLOWED");
        case CAN_INVERTERS_EPHORUSINVERTER4SETPOINTS_ASCALLOWED_NOT_ALLOWED:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER4SETPOINTS_ASCALLOWED_NOT_ALLOWED");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephorusinverter4setpoints_currentcontrol_enum_to_string(enum CanInvertersEphorusinverter4setpointsCurrentcontrol value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSINVERTER4SETPOINTS_CURRENTCONTROL_CURRENT_CONTROL:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER4SETPOINTS_CURRENTCONTROL_CURRENT_CONTROL");
        case CAN_INVERTERS_EPHORUSINVERTER4SETPOINTS_CURRENTCONTROL_SPEED_OR_TORQUE_CONTROL:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER4SETPOINTS_CURRENTCONTROL_SPEED_OR_TORQUE_CONTROL");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephorusinverter4setpoints_ackerr_enum_to_string(enum CanInvertersEphorusinverter4setpointsAckerr value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSINVERTER4SETPOINTS_ACKERR_RESET_ERRORBITS_ON_RISING_EDGE:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER4SETPOINTS_ACKERR_RESET_ERRORBITS_ON_RISING_EDGE");
        case CAN_INVERTERS_EPHORUSINVERTER4SETPOINTS_ACKERR_ERRORBITS_REMAIN_LATCHED:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER4SETPOINTS_ACKERR_ERRORBITS_REMAIN_LATCHED");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephorusinverter3setpoints_enableinverter_enum_to_string(enum CanInvertersEphorusinverter3setpointsEnableinverter value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSINVERTER3SETPOINTS_ENABLEINVERTER_ENABLE_CONTROL:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER3SETPOINTS_ENABLEINVERTER_ENABLE_CONTROL");
        case CAN_INVERTERS_EPHORUSINVERTER3SETPOINTS_ENABLEINVERTER_DISABLE_CONTROL:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER3SETPOINTS_ENABLEINVERTER_DISABLE_CONTROL");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephorusinverter3setpoints_reseterror_enum_to_string(enum CanInvertersEphorusinverter3setpointsReseterror value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSINVERTER3SETPOINTS_RESETERROR_RESET_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER3SETPOINTS_RESETERROR_RESET_ERROR");
        case CAN_INVERTERS_EPHORUSINVERTER3SETPOINTS_RESETERROR_:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER3SETPOINTS_RESETERROR_");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephorusinverter3setpoints_ascallowed_enum_to_string(enum CanInvertersEphorusinverter3setpointsAscallowed value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSINVERTER3SETPOINTS_ASCALLOWED_ALLOWED:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER3SETPOINTS_ASCALLOWED_ALLOWED");
        case CAN_INVERTERS_EPHORUSINVERTER3SETPOINTS_ASCALLOWED_NOT_ALLOWED:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER3SETPOINTS_ASCALLOWED_NOT_ALLOWED");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephorusinverter3setpoints_currentcontrol_enum_to_string(enum CanInvertersEphorusinverter3setpointsCurrentcontrol value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSINVERTER3SETPOINTS_CURRENTCONTROL_CURRENT_CONTROL:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER3SETPOINTS_CURRENTCONTROL_CURRENT_CONTROL");
        case CAN_INVERTERS_EPHORUSINVERTER3SETPOINTS_CURRENTCONTROL_SPEED_OR_TORQUE_CONTROL:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER3SETPOINTS_CURRENTCONTROL_SPEED_OR_TORQUE_CONTROL");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephorusinverter3setpoints_ackerr_enum_to_string(enum CanInvertersEphorusinverter3setpointsAckerr value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSINVERTER3SETPOINTS_ACKERR_RESET_ERRORBITS_ON_RISING_EDGE:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER3SETPOINTS_ACKERR_RESET_ERRORBITS_ON_RISING_EDGE");
        case CAN_INVERTERS_EPHORUSINVERTER3SETPOINTS_ACKERR_ERRORBITS_REMAIN_LATCHED:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER3SETPOINTS_ACKERR_ERRORBITS_REMAIN_LATCHED");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephorusinverter2setpoints_enableinverter_enum_to_string(enum CanInvertersEphorusinverter2setpointsEnableinverter value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSINVERTER2SETPOINTS_ENABLEINVERTER_ENABLE_CONTROL:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER2SETPOINTS_ENABLEINVERTER_ENABLE_CONTROL");
        case CAN_INVERTERS_EPHORUSINVERTER2SETPOINTS_ENABLEINVERTER_DISABLE_CONTROL:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER2SETPOINTS_ENABLEINVERTER_DISABLE_CONTROL");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephorusinverter2setpoints_reseterror_enum_to_string(enum CanInvertersEphorusinverter2setpointsReseterror value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSINVERTER2SETPOINTS_RESETERROR_RESET_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER2SETPOINTS_RESETERROR_RESET_ERROR");
        case CAN_INVERTERS_EPHORUSINVERTER2SETPOINTS_RESETERROR_:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER2SETPOINTS_RESETERROR_");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephorusinverter2setpoints_ascallowed_enum_to_string(enum CanInvertersEphorusinverter2setpointsAscallowed value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSINVERTER2SETPOINTS_ASCALLOWED_ALLOWED:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER2SETPOINTS_ASCALLOWED_ALLOWED");
        case CAN_INVERTERS_EPHORUSINVERTER2SETPOINTS_ASCALLOWED_NOT_ALLOWED:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER2SETPOINTS_ASCALLOWED_NOT_ALLOWED");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephorusinverter2setpoints_currentcontrol_enum_to_string(enum CanInvertersEphorusinverter2setpointsCurrentcontrol value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSINVERTER2SETPOINTS_CURRENTCONTROL_CURRENT_CONTROL:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER2SETPOINTS_CURRENTCONTROL_CURRENT_CONTROL");
        case CAN_INVERTERS_EPHORUSINVERTER2SETPOINTS_CURRENTCONTROL_SPEED_OR_TORQUE_CONTROL:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER2SETPOINTS_CURRENTCONTROL_SPEED_OR_TORQUE_CONTROL");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephorusinverter2setpoints_ackerr_enum_to_string(enum CanInvertersEphorusinverter2setpointsAckerr value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSINVERTER2SETPOINTS_ACKERR_RESET_ERRORBITS_ON_RISING_EDGE:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER2SETPOINTS_ACKERR_RESET_ERRORBITS_ON_RISING_EDGE");
        case CAN_INVERTERS_EPHORUSINVERTER2SETPOINTS_ACKERR_ERRORBITS_REMAIN_LATCHED:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER2SETPOINTS_ACKERR_ERRORBITS_REMAIN_LATCHED");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephorusinverter1setpoints_enableinverter_enum_to_string(enum CanInvertersEphorusinverter1setpointsEnableinverter value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSINVERTER1SETPOINTS_ENABLEINVERTER_ENABLE_CONTROL:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER1SETPOINTS_ENABLEINVERTER_ENABLE_CONTROL");
        case CAN_INVERTERS_EPHORUSINVERTER1SETPOINTS_ENABLEINVERTER_DISABLE_CONTROL:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER1SETPOINTS_ENABLEINVERTER_DISABLE_CONTROL");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephorusinverter1setpoints_reseterror_enum_to_string(enum CanInvertersEphorusinverter1setpointsReseterror value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSINVERTER1SETPOINTS_RESETERROR_RESET_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER1SETPOINTS_RESETERROR_RESET_ERROR");
        case CAN_INVERTERS_EPHORUSINVERTER1SETPOINTS_RESETERROR_:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER1SETPOINTS_RESETERROR_");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephorusinverter1setpoints_ascallowed_enum_to_string(enum CanInvertersEphorusinverter1setpointsAscallowed value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSINVERTER1SETPOINTS_ASCALLOWED_ALLOWED:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER1SETPOINTS_ASCALLOWED_ALLOWED");
        case CAN_INVERTERS_EPHORUSINVERTER1SETPOINTS_ASCALLOWED_NOT_ALLOWED:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER1SETPOINTS_ASCALLOWED_NOT_ALLOWED");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephorusinverter1setpoints_currentcontrol_enum_to_string(enum CanInvertersEphorusinverter1setpointsCurrentcontrol value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSINVERTER1SETPOINTS_CURRENTCONTROL_CURRENT_CONTROL:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER1SETPOINTS_CURRENTCONTROL_CURRENT_CONTROL");
        case CAN_INVERTERS_EPHORUSINVERTER1SETPOINTS_CURRENTCONTROL_SPEED_OR_TORQUE_CONTROL:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER1SETPOINTS_CURRENTCONTROL_SPEED_OR_TORQUE_CONTROL");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_ephorusinverter1setpoints_ackerr_enum_to_string(enum CanInvertersEphorusinverter1setpointsAckerr value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_EPHORUSINVERTER1SETPOINTS_ACKERR_RESET_ERRORBITS_ON_RISING_EDGE:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER1SETPOINTS_ACKERR_RESET_ERRORBITS_ON_RISING_EDGE");
        case CAN_INVERTERS_EPHORUSINVERTER1SETPOINTS_ACKERR_ERRORBITS_REMAIN_LATCHED:
            return sprintf(buffer, "CAN_INVERTERS_EPHORUSINVERTER1SETPOINTS_ACKERR_ERRORBITS_REMAIN_LATCHED");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}

std::vector<std::string> inverters_enum_fields_from_message(const std::string &msg_name) {
    std::vector<std::string> ret;

    if (msg_name == EPHORUSERROR) {
        ret.push_back("controldisabled");
        ret.push_back("lvsupply");
        ret.push_back("inverter12dcundervoltage");
        ret.push_back("inverter34dcundervoltage");
        ret.push_back("inverter12dcovervoltage");
        ret.push_back("inverter34dcovervoltage");
        ret.push_back("inverter1timeoutcomm");
        ret.push_back("inverter2timeoutcomm");
        ret.push_back("inverter3timeoutcomm");
        ret.push_back("inverter4timeoutcomm");
        ret.push_back("inverter1disableunderload");
        ret.push_back("inverter2disableunderload");
        ret.push_back("inverter3disableunderload");
        ret.push_back("inverter4disableunderload");
        ret.push_back("inverter1positionsensor");
        ret.push_back("inverter2positionsensor");
        ret.push_back("inverter3positionsensor");
        ret.push_back("inverter4positionsensor");
        ret.push_back("inverter1motortemperature");
        ret.push_back("inverter2motortemperature");
        ret.push_back("inverter3motortemperature");
        ret.push_back("inverter4motortemperature");
        ret.push_back("inverter1overtemperature");
        ret.push_back("inverter2overtemperature");
        ret.push_back("inverter3overtemperature");
        ret.push_back("inverter4overtemperature");
        ret.push_back("inverter1overspeed");
        ret.push_back("inverter2overspeed");
        ret.push_back("inverter3overspeed");
        ret.push_back("inverter4overspeed");
        ret.push_back("inverter1controlerror");
        ret.push_back("inverter2controlerror");
        ret.push_back("inverter3controlerror");
        ret.push_back("inverter4controlerror");
        ret.push_back("inverter1overcurrent");
        ret.push_back("inverter2overcurrent");
        ret.push_back("inverter3overcurrent");
        ret.push_back("inverter4overcurrent");
        ret.push_back("inverter1shortcircuit");
        ret.push_back("inverter2shortcircuit");
        ret.push_back("inverter3shortcircuit");
        ret.push_back("inverter4shortcircuit");
        ret.push_back("inverter1sumphasecurrents");
        ret.push_back("inverter2sumphasecurrents");
        ret.push_back("inverter3sumphasecurrents");
        ret.push_back("inverter4sumphasecurrents");
        ret.push_back("inverter1internalfault");
        ret.push_back("inverter2internalfault");
        ret.push_back("inverter3internalfault");
        ret.push_back("inverter4internalfault");
    }

    if (msg_name == EPHORUSINVERTER4TELEMETRYA) {
        ret.push_back("inverterstate");
        ret.push_back("inverterready");
        ret.push_back("deratingindication");
    }

    if (msg_name == EPHORUSINVERTER3TELEMETRYA) {
        ret.push_back("inverterstate");
        ret.push_back("inverterready");
        ret.push_back("deratingindication");
    }

    if (msg_name == EPHORUSINVERTER2TELEMETRYA) {
        ret.push_back("inverterstate");
        ret.push_back("inverterready");
        ret.push_back("deratingindication");
    }

    if (msg_name == EPHORUSTELEMETRY) {
        ret.push_back("dclinkgood12");
        ret.push_back("dclinkgood34");
        ret.push_back("mirrorcontrolenable");
        ret.push_back("mirrorcontroldisable");
    }

    if (msg_name == EPHORUSINVERTER1TELEMETRYA) {
        ret.push_back("inverterstate");
        ret.push_back("inverterready");
        ret.push_back("deratingindication");
    }

    if (msg_name == EPHORUSINVERTER4SETPOINTS) {
        ret.push_back("enableinverter");
        ret.push_back("reseterror");
        ret.push_back("ascallowed");
        ret.push_back("currentcontrol");
        ret.push_back("ackerr");
    }

    if (msg_name == EPHORUSINVERTER3SETPOINTS) {
        ret.push_back("enableinverter");
        ret.push_back("reseterror");
        ret.push_back("ascallowed");
        ret.push_back("currentcontrol");
        ret.push_back("ackerr");
    }

    if (msg_name == EPHORUSINVERTER2SETPOINTS) {
        ret.push_back("enableinverter");
        ret.push_back("reseterror");
        ret.push_back("ascallowed");
        ret.push_back("currentcontrol");
        ret.push_back("ackerr");
    }

    if (msg_name == EPHORUSINVERTER1SETPOINTS) {
        ret.push_back("enableinverter");
        ret.push_back("reseterror");
        ret.push_back("ascallowed");
        ret.push_back("currentcontrol");
        ret.push_back("ackerr");
    }

    return ret;
}
std::vector<std::string> inverters_enum_names_from_fields(const std::string &msg_name, const std::string &sgn_name) {
    std::vector<std::string> ret;

    if (msg_name == EPHORUSERROR) {
        if (sgn_name == EPHORUSERROR_CONTROLDISABLED) {
            ret.push_back("Enable low or Disable high");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_LVSUPPLY) {
            ret.push_back("supply insufficient");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER12DCUNDERVOLTAGE) {
            ret.push_back("undervoltage occured");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER34DCUNDERVOLTAGE) {
            ret.push_back("undervoltage occured");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER12DCOVERVOLTAGE) {
            ret.push_back("overvoltage occured (>700V)");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER34DCOVERVOLTAGE) {
            ret.push_back("overvoltage occured (>700V)");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER1TIMEOUTCOMM) {
            ret.push_back("Timeout of communication");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER2TIMEOUTCOMM) {
            ret.push_back("Timeout of communication");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER3TIMEOUTCOMM) {
            ret.push_back("Timeout of communication");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER4TIMEOUTCOMM) {
            ret.push_back("Timeout of communication");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER1DISABLEUNDERLOAD) {
            ret.push_back("Received enable low under load");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER2DISABLEUNDERLOAD) {
            ret.push_back("Received enable low under load");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER3DISABLEUNDERLOAD) {
            ret.push_back("Received enable low under load");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER4DISABLEUNDERLOAD) {
            ret.push_back("Received enable low under load");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER1POSITIONSENSOR) {
            ret.push_back("Error position sensor");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER2POSITIONSENSOR) {
            ret.push_back("Error position sensor");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER3POSITIONSENSOR) {
            ret.push_back("Error position sensor");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER4POSITIONSENSOR) {
            ret.push_back("Error position sensor");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER1MOTORTEMPERATURE) {
            ret.push_back("motor temp measurement faulty");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER2MOTORTEMPERATURE) {
            ret.push_back("motor temp measurement faulty");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER3MOTORTEMPERATURE) {
            ret.push_back("motor temp measurement faulty");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER4MOTORTEMPERATURE) {
            ret.push_back("motor temp measurement faulty");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER1OVERTEMPERATURE) {
            ret.push_back("overtemperature motor/inverter");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER2OVERTEMPERATURE) {
            ret.push_back("overtemperature motor/inverter");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER3OVERTEMPERATURE) {
            ret.push_back("overtemperature motor/inverter");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER4OVERTEMPERATURE) {
            ret.push_back("overtemperature motor/inverter");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER1OVERSPEED) {
            ret.push_back("speed limit has been exceeded");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER2OVERSPEED) {
            ret.push_back("speed limit has been exceeded");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER3OVERSPEED) {
            ret.push_back("speed limit has been exceeded");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER4OVERSPEED) {
            ret.push_back("speed limit has been exceeded");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER1CONTROLERROR) {
            ret.push_back("control error current controller");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER2CONTROLERROR) {
            ret.push_back("control error current controller");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER3CONTROLERROR) {
            ret.push_back("control error current controller");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER4CONTROLERROR) {
            ret.push_back("control error current controller");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER1OVERCURRENT) {
            ret.push_back("overcurrent occured in a phase");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER2OVERCURRENT) {
            ret.push_back("overcurrent occured in a phase");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER3OVERCURRENT) {
            ret.push_back("overcurrent occured in a phase");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER4OVERCURRENT) {
            ret.push_back("overcurrent occured in a phase");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER1SHORTCIRCUIT) {
            ret.push_back("desat protection has triggered");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER2SHORTCIRCUIT) {
            ret.push_back("desat protection has triggered");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER3SHORTCIRCUIT) {
            ret.push_back("desat protection has triggered");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER4SHORTCIRCUIT) {
            ret.push_back("desat protection has triggered");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER1SUMPHASECURRENTS) {
            ret.push_back("Sum phase currents implausible");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER2SUMPHASECURRENTS) {
            ret.push_back("Sum phase currents implausible");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER3SUMPHASECURRENTS) {
            ret.push_back("Sum phase currents implausible");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER4SUMPHASECURRENTS) {
            ret.push_back("Sum phase currents implausible");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER1INTERNALFAULT) {
            ret.push_back("internal inverter fault");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER2INTERNALFAULT) {
            ret.push_back("internal inverter fault");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER3INTERNALFAULT) {
            ret.push_back("internal inverter fault");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == EPHORUSERROR_INVERTER4INTERNALFAULT) {
            ret.push_back("internal inverter fault");
            ret.push_back("no error");
            return ret;
        }
    }
    if (msg_name == EPHORUSINVERTER4TELEMETRYA) {
        if (sgn_name == EPHORUSINVERTER4TELEMETRYA_INVERTERSTATE) {
            ret.push_back("Config values missing");
            ret.push_back("Error");
            ret.push_back("Drive");
            ret.push_back("Idle");
            return ret;
        }
        if (sgn_name == EPHORUSINVERTER4TELEMETRYA_INVERTERREADY) {
            ret.push_back("Ready");
            ret.push_back("NotReady");
            return ret;
        }
        if (sgn_name == EPHORUSINVERTER4TELEMETRYA_DERATINGINDICATION) {
            ret.push_back("'Is-Max' is limitted");
            ret.push_back("'Is-Max' is not limitted");
            return ret;
        }
    }
    if (msg_name == EPHORUSINVERTER3TELEMETRYA) {
        if (sgn_name == EPHORUSINVERTER3TELEMETRYA_INVERTERSTATE) {
            ret.push_back("Config values missing");
            ret.push_back("Error");
            ret.push_back("Drive");
            ret.push_back("Idle");
            return ret;
        }
        if (sgn_name == EPHORUSINVERTER3TELEMETRYA_INVERTERREADY) {
            ret.push_back("Ready");
            ret.push_back("NotReady");
            return ret;
        }
        if (sgn_name == EPHORUSINVERTER3TELEMETRYA_DERATINGINDICATION) {
            ret.push_back("'Is-Max' is limitted");
            ret.push_back("'Is-Max' is not limitted");
            return ret;
        }
    }
    if (msg_name == EPHORUSINVERTER2TELEMETRYA) {
        if (sgn_name == EPHORUSINVERTER2TELEMETRYA_INVERTERSTATE) {
            ret.push_back("Config values missing");
            ret.push_back("Error");
            ret.push_back("Drive");
            ret.push_back("Idle");
            return ret;
        }
        if (sgn_name == EPHORUSINVERTER2TELEMETRYA_INVERTERREADY) {
            ret.push_back("Ready");
            ret.push_back("NotReady");
            return ret;
        }
        if (sgn_name == EPHORUSINVERTER2TELEMETRYA_DERATINGINDICATION) {
            ret.push_back("'Is-Max' is limitted");
            ret.push_back("'Is-Max' is not limitted");
            return ret;
        }
    }
    if (msg_name == EPHORUSTELEMETRY) {
        if (sgn_name == EPHORUSTELEMETRY_DCLINKGOOD12) {
            ret.push_back("DC-Link voltage good for inv1+2");
            ret.push_back("DC-Link voltage low for inv1+2");
            return ret;
        }
        if (sgn_name == EPHORUSTELEMETRY_DCLINKGOOD34) {
            ret.push_back("DC-Link voltage good for inv3+4");
            ret.push_back("DC-Link voltage low for inv3+4");
            return ret;
        }
        if (sgn_name == EPHORUSTELEMETRY_MIRRORCONTROLENABLE) {
            ret.push_back("Condition fulfilled");
            ret.push_back("Control Disabled");
            return ret;
        }
        if (sgn_name == EPHORUSTELEMETRY_MIRRORCONTROLDISABLE) {
            ret.push_back("Control disabled");
            ret.push_back("Condition fulfilled");
            return ret;
        }
    }
    if (msg_name == EPHORUSINVERTER1TELEMETRYA) {
        if (sgn_name == EPHORUSINVERTER1TELEMETRYA_INVERTERSTATE) {
            ret.push_back("Config values missing");
            ret.push_back("Error");
            ret.push_back("Drive");
            ret.push_back("Idle");
            return ret;
        }
        if (sgn_name == EPHORUSINVERTER1TELEMETRYA_INVERTERREADY) {
            ret.push_back("Ready");
            ret.push_back("NotReady");
            return ret;
        }
        if (sgn_name == EPHORUSINVERTER1TELEMETRYA_DERATINGINDICATION) {
            ret.push_back("'Is-Max' is limitted");
            ret.push_back("'Is-Max' is not limitted");
            return ret;
        }
    }
    if (msg_name == EPHORUSINVERTER4SETPOINTS) {
        if (sgn_name == EPHORUSINVERTER4SETPOINTS_ENABLEINVERTER) {
            ret.push_back("enable control");
            ret.push_back("disable control");
            return ret;
        }
        if (sgn_name == EPHORUSINVERTER4SETPOINTS_RESETERROR) {
            ret.push_back("reset error");
            ret.push_back("-");
            return ret;
        }
        if (sgn_name == EPHORUSINVERTER4SETPOINTS_ASCALLOWED) {
            ret.push_back("allowed");
            ret.push_back("not allowed");
            return ret;
        }
        if (sgn_name == EPHORUSINVERTER4SETPOINTS_CURRENTCONTROL) {
            ret.push_back("Current control");
            ret.push_back("Speed or torque control");
            return ret;
        }
        if (sgn_name == EPHORUSINVERTER4SETPOINTS_ACKERR) {
            ret.push_back("Reset errorbits on rising edge");
            ret.push_back("Errorbits remain latched");
            return ret;
        }
    }
    if (msg_name == EPHORUSINVERTER3SETPOINTS) {
        if (sgn_name == EPHORUSINVERTER3SETPOINTS_ENABLEINVERTER) {
            ret.push_back("enable control");
            ret.push_back("disable control");
            return ret;
        }
        if (sgn_name == EPHORUSINVERTER3SETPOINTS_RESETERROR) {
            ret.push_back("reset error");
            ret.push_back("-");
            return ret;
        }
        if (sgn_name == EPHORUSINVERTER3SETPOINTS_ASCALLOWED) {
            ret.push_back("allowed");
            ret.push_back("not allowed");
            return ret;
        }
        if (sgn_name == EPHORUSINVERTER3SETPOINTS_CURRENTCONTROL) {
            ret.push_back("Current control");
            ret.push_back("Speed or torque control");
            return ret;
        }
        if (sgn_name == EPHORUSINVERTER3SETPOINTS_ACKERR) {
            ret.push_back("Reset errorbits on rising edge");
            ret.push_back("Errorbits remain latched");
            return ret;
        }
    }
    if (msg_name == EPHORUSINVERTER2SETPOINTS) {
        if (sgn_name == EPHORUSINVERTER2SETPOINTS_ENABLEINVERTER) {
            ret.push_back("enable control");
            ret.push_back("disable control");
            return ret;
        }
        if (sgn_name == EPHORUSINVERTER2SETPOINTS_RESETERROR) {
            ret.push_back("reset error");
            ret.push_back("-");
            return ret;
        }
        if (sgn_name == EPHORUSINVERTER2SETPOINTS_ASCALLOWED) {
            ret.push_back("allowed");
            ret.push_back("not allowed");
            return ret;
        }
        if (sgn_name == EPHORUSINVERTER2SETPOINTS_CURRENTCONTROL) {
            ret.push_back("Current control");
            ret.push_back("Speed or torque control");
            return ret;
        }
        if (sgn_name == EPHORUSINVERTER2SETPOINTS_ACKERR) {
            ret.push_back("Reset errorbits on rising edge");
            ret.push_back("Errorbits remain latched");
            return ret;
        }
    }
    if (msg_name == EPHORUSINVERTER1SETPOINTS) {
        if (sgn_name == EPHORUSINVERTER1SETPOINTS_ENABLEINVERTER) {
            ret.push_back("enable control");
            ret.push_back("disable control");
            return ret;
        }
        if (sgn_name == EPHORUSINVERTER1SETPOINTS_RESETERROR) {
            ret.push_back("reset error");
            ret.push_back("-");
            return ret;
        }
        if (sgn_name == EPHORUSINVERTER1SETPOINTS_ASCALLOWED) {
            ret.push_back("allowed");
            ret.push_back("not allowed");
            return ret;
        }
        if (sgn_name == EPHORUSINVERTER1SETPOINTS_CURRENTCONTROL) {
            ret.push_back("Current control");
            ret.push_back("Speed or torque control");
            return ret;
        }
        if (sgn_name == EPHORUSINVERTER1SETPOINTS_ACKERR) {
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

        message.controldisabled,
        message.lvsupply,
        message.inverter12dcundervoltage,
        message.inverter34dcundervoltage,
        message.inverter12dcovervoltage,
        message.inverter34dcovervoltage,
        message.inverter1timeoutcomm,
        message.inverter2timeoutcomm,
        message.inverter3timeoutcomm,
        message.inverter4timeoutcomm,
        message.inverter1disableunderload,
        message.inverter2disableunderload,
        message.inverter3disableunderload,
        message.inverter4disableunderload,
        message.inverter1positionsensor,
        message.inverter2positionsensor,
        message.inverter3positionsensor,
        message.inverter4positionsensor,
        message.inverter1motortemperature,
        message.inverter2motortemperature,
        message.inverter3motortemperature,
        message.inverter4motortemperature,
        message.inverter1overtemperature,
        message.inverter2overtemperature,
        message.inverter3overtemperature,
        message.inverter4overtemperature,
        message.inverter1overspeed,
        message.inverter2overspeed,
        message.inverter3overspeed,
        message.inverter4overspeed,
        message.inverter1controlerror,
        message.inverter2controlerror,
        message.inverter3controlerror,
        message.inverter4controlerror,
        message.inverter1overcurrent,
        message.inverter2overcurrent,
        message.inverter3overcurrent,
        message.inverter4overcurrent,
        message.inverter1shortcircuit,
        message.inverter2shortcircuit,
        message.inverter3shortcircuit,
        message.inverter4shortcircuit,
        message.inverter1sumphasecurrents,
        message.inverter2sumphasecurrents,
        message.inverter3sumphasecurrents,
        message.inverter4sumphasecurrents,
        message.inverter1internalfault,
        message.inverter2internalfault,
        message.inverter3internalfault,
        message.inverter4internalfault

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

        message.controldisabled,
        message.lvsupply,
        message.inverter12dcundervoltage,
        message.inverter34dcundervoltage,
        message.inverter12dcovervoltage,
        message.inverter34dcovervoltage,
        message.inverter1timeoutcomm,
        message.inverter2timeoutcomm,
        message.inverter3timeoutcomm,
        message.inverter4timeoutcomm,
        message.inverter1disableunderload,
        message.inverter2disableunderload,
        message.inverter3disableunderload,
        message.inverter4disableunderload,
        message.inverter1positionsensor,
        message.inverter2positionsensor,
        message.inverter3positionsensor,
        message.inverter4positionsensor,
        message.inverter1motortemperature,
        message.inverter2motortemperature,
        message.inverter3motortemperature,
        message.inverter4motortemperature,
        message.inverter1overtemperature,
        message.inverter2overtemperature,
        message.inverter3overtemperature,
        message.inverter4overtemperature,
        message.inverter1overspeed,
        message.inverter2overspeed,
        message.inverter3overspeed,
        message.inverter4overspeed,
        message.inverter1controlerror,
        message.inverter2controlerror,
        message.inverter3controlerror,
        message.inverter4controlerror,
        message.inverter1overcurrent,
        message.inverter2overcurrent,
        message.inverter3overcurrent,
        message.inverter4overcurrent,
        message.inverter1shortcircuit,
        message.inverter2shortcircuit,
        message.inverter3shortcircuit,
        message.inverter4shortcircuit,
        message.inverter1sumphasecurrents,
        message.inverter2sumphasecurrents,
        message.inverter3sumphasecurrents,
        message.inverter4sumphasecurrents,
        message.inverter1internalfault,
        message.inverter2internalfault,
        message.inverter3internalfault,
        message.inverter4internalfault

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

        "controldisabled"
        ","
        "lvsupply"
        ","
        "inverter12dcundervoltage"
        ","
        "inverter34dcundervoltage"
        ","
        "inverter12dcovervoltage"
        ","
        "inverter34dcovervoltage"
        ","
        "inverter1timeoutcomm"
        ","
        "inverter2timeoutcomm"
        ","
        "inverter3timeoutcomm"
        ","
        "inverter4timeoutcomm"
        ","
        "inverter1disableunderload"
        ","
        "inverter2disableunderload"
        ","
        "inverter3disableunderload"
        ","
        "inverter4disableunderload"
        ","
        "inverter1positionsensor"
        ","
        "inverter2positionsensor"
        ","
        "inverter3positionsensor"
        ","
        "inverter4positionsensor"
        ","
        "inverter1motortemperature"
        ","
        "inverter2motortemperature"
        ","
        "inverter3motortemperature"
        ","
        "inverter4motortemperature"
        ","
        "inverter1overtemperature"
        ","
        "inverter2overtemperature"
        ","
        "inverter3overtemperature"
        ","
        "inverter4overtemperature"
        ","
        "inverter1overspeed"
        ","
        "inverter2overspeed"
        ","
        "inverter3overspeed"
        ","
        "inverter4overspeed"
        ","
        "inverter1controlerror"
        ","
        "inverter2controlerror"
        ","
        "inverter3controlerror"
        ","
        "inverter4controlerror"
        ","
        "inverter1overcurrent"
        ","
        "inverter2overcurrent"
        ","
        "inverter3overcurrent"
        ","
        "inverter4overcurrent"
        ","
        "inverter1shortcircuit"
        ","
        "inverter2shortcircuit"
        ","
        "inverter3shortcircuit"
        ","
        "inverter4shortcircuit"
        ","
        "inverter1sumphasecurrents"
        ","
        "inverter2sumphasecurrents"
        ","
        "inverter3sumphasecurrents"
        ","
        "inverter4sumphasecurrents"
        ","
        "inverter1internalfault"
        ","
        "inverter2internalfault"
        ","
        "inverter3internalfault"
        ","
        "inverter4internalfault"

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

        "controldisabled"
        ","
        "lvsupply"
        ","
        "inverter12dcundervoltage"
        ","
        "inverter34dcundervoltage"
        ","
        "inverter12dcovervoltage"
        ","
        "inverter34dcovervoltage"
        ","
        "inverter1timeoutcomm"
        ","
        "inverter2timeoutcomm"
        ","
        "inverter3timeoutcomm"
        ","
        "inverter4timeoutcomm"
        ","
        "inverter1disableunderload"
        ","
        "inverter2disableunderload"
        ","
        "inverter3disableunderload"
        ","
        "inverter4disableunderload"
        ","
        "inverter1positionsensor"
        ","
        "inverter2positionsensor"
        ","
        "inverter3positionsensor"
        ","
        "inverter4positionsensor"
        ","
        "inverter1motortemperature"
        ","
        "inverter2motortemperature"
        ","
        "inverter3motortemperature"
        ","
        "inverter4motortemperature"
        ","
        "inverter1overtemperature"
        ","
        "inverter2overtemperature"
        ","
        "inverter3overtemperature"
        ","
        "inverter4overtemperature"
        ","
        "inverter1overspeed"
        ","
        "inverter2overspeed"
        ","
        "inverter3overspeed"
        ","
        "inverter4overspeed"
        ","
        "inverter1controlerror"
        ","
        "inverter2controlerror"
        ","
        "inverter3controlerror"
        ","
        "inverter4controlerror"
        ","
        "inverter1overcurrent"
        ","
        "inverter2overcurrent"
        ","
        "inverter3overcurrent"
        ","
        "inverter4overcurrent"
        ","
        "inverter1shortcircuit"
        ","
        "inverter2shortcircuit"
        ","
        "inverter3shortcircuit"
        ","
        "inverter4shortcircuit"
        ","
        "inverter1sumphasecurrents"
        ","
        "inverter2sumphasecurrents"
        ","
        "inverter3sumphasecurrents"
        ","
        "inverter4sumphasecurrents"
        ","
        "inverter1internalfault"
        ","
        "inverter2internalfault"
        ","
        "inverter3internalfault"
        ","
        "inverter4internalfault"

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

        message.idsetpoint,
        message.idactual,
        message.iqsetpoint,
        message.iqactual,
        message.speedactual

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

        message.idsetpoint,
        message.idactual,
        message.iqsetpoint,
        message.iqactual,
        message.speedactual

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

        "idsetpoint"
        ","
        "idactual"
        ","
        "iqsetpoint"
        ","
        "iqactual"
        ","
        "speedactual"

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

        "idsetpoint"
        ","
        "idactual"
        ","
        "iqsetpoint"
        ","
        "iqactual"
        ","
        "speedactual"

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

        message.idsetpoint,
        message.idactual,
        message.iqsetpoint,
        message.iqactual,
        message.speedactual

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

        message.idsetpoint,
        message.idactual,
        message.iqsetpoint,
        message.iqactual,
        message.speedactual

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

        "idsetpoint"
        ","
        "idactual"
        ","
        "iqsetpoint"
        ","
        "iqactual"
        ","
        "speedactual"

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

        "idsetpoint"
        ","
        "idactual"
        ","
        "iqsetpoint"
        ","
        "iqactual"
        ","
        "speedactual"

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

        message.idsetpoint,
        message.idactual,
        message.iqsetpoint,
        message.iqactual,
        message.speedactual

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

        message.idsetpoint,
        message.idactual,
        message.iqsetpoint,
        message.iqactual,
        message.speedactual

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

        "idsetpoint"
        ","
        "idactual"
        ","
        "iqsetpoint"
        ","
        "iqactual"
        ","
        "speedactual"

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

        "idsetpoint"
        ","
        "idactual"
        ","
        "iqsetpoint"
        ","
        "iqactual"
        ","
        "speedactual"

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

        message.inverterstate,
        message.inverterready,
        message.deratingindication,
        message.deratingcurrent,
        message.torqueactual,
        message.torquesetpoint,
        message.temperaturemotor,
        message.temperaturepowerswitches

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

        message.inverterstate,
        message.inverterready,
        message.deratingindication,
        message.deratingcurrent,
        message.torqueactual,
        message.torquesetpoint,
        message.temperaturemotor,
        message.temperaturepowerswitches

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

        "inverterstate"
        ","
        "inverterready"
        ","
        "deratingindication"
        ","
        "deratingcurrent"
        ","
        "torqueactual"
        ","
        "torquesetpoint"
        ","
        "temperaturemotor"
        ","
        "temperaturepowerswitches"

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

        "inverterstate"
        ","
        "inverterready"
        ","
        "deratingindication"
        ","
        "deratingcurrent"
        ","
        "torqueactual"
        ","
        "torquesetpoint"
        ","
        "temperaturemotor"
        ","
        "temperaturepowerswitches"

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

        message.inverterstate,
        message.inverterready,
        message.deratingindication,
        message.deratingcurrent,
        message.torqueactual,
        message.torquesetpoint,
        message.temperaturemotor,
        message.temperaturepowerswitches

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

        message.inverterstate,
        message.inverterready,
        message.deratingindication,
        message.deratingcurrent,
        message.torqueactual,
        message.torquesetpoint,
        message.temperaturemotor,
        message.temperaturepowerswitches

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

        "inverterstate"
        ","
        "inverterready"
        ","
        "deratingindication"
        ","
        "deratingcurrent"
        ","
        "torqueactual"
        ","
        "torquesetpoint"
        ","
        "temperaturemotor"
        ","
        "temperaturepowerswitches"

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

        "inverterstate"
        ","
        "inverterready"
        ","
        "deratingindication"
        ","
        "deratingcurrent"
        ","
        "torqueactual"
        ","
        "torquesetpoint"
        ","
        "temperaturemotor"
        ","
        "temperaturepowerswitches"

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

        message.inverterstate,
        message.inverterready,
        message.deratingindication,
        message.deratingcurrent,
        message.torqueactual,
        message.torquesetpoint,
        message.temperaturemotor,
        message.temperaturepowerswitches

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

        message.inverterstate,
        message.inverterready,
        message.deratingindication,
        message.deratingcurrent,
        message.torqueactual,
        message.torquesetpoint,
        message.temperaturemotor,
        message.temperaturepowerswitches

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

        "inverterstate"
        ","
        "inverterready"
        ","
        "deratingindication"
        ","
        "deratingcurrent"
        ","
        "torqueactual"
        ","
        "torquesetpoint"
        ","
        "temperaturemotor"
        ","
        "temperaturepowerswitches"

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

        "inverterstate"
        ","
        "inverterready"
        ","
        "deratingindication"
        ","
        "deratingcurrent"
        ","
        "torqueactual"
        ","
        "torquesetpoint"
        ","
        "temperaturemotor"
        ","
        "temperaturepowerswitches"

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

        message.dclinkvoltage12actual,
        message.dclinkvoltage34actual,
        message.switchingfrequency,
        message.dclinkgood12,
        message.dclinkgood34,
        message.mirrorcontrolenable,
        message.mirrorcontroldisable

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

        message.dclinkvoltage12actual,
        message.dclinkvoltage34actual,
        message.switchingfrequency,
        message.dclinkgood12,
        message.dclinkgood34,
        message.mirrorcontrolenable,
        message.mirrorcontroldisable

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

        "dclinkvoltage12actual"
        ","
        "dclinkvoltage34actual"
        ","
        "switchingfrequency"
        ","
        "dclinkgood12"
        ","
        "dclinkgood34"
        ","
        "mirrorcontrolenable"
        ","
        "mirrorcontroldisable"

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

        "dclinkvoltage12actual"
        ","
        "dclinkvoltage34actual"
        ","
        "switchingfrequency"
        ","
        "dclinkgood12"
        ","
        "dclinkgood34"
        ","
        "mirrorcontrolenable"
        ","
        "mirrorcontroldisable"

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

        message.idsetpoint,
        message.idactual,
        message.iqsetpoint,
        message.iqactual,
        message.speedactual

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

        message.idsetpoint,
        message.idactual,
        message.iqsetpoint,
        message.iqactual,
        message.speedactual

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

        "idsetpoint"
        ","
        "idactual"
        ","
        "iqsetpoint"
        ","
        "iqactual"
        ","
        "speedactual"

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

        "idsetpoint"
        ","
        "idactual"
        ","
        "iqsetpoint"
        ","
        "iqactual"
        ","
        "speedactual"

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

        message.inverterstate,
        message.inverterready,
        message.deratingindication,
        message.deratingcurrent,
        message.torqueactual,
        message.torquesetpoint,
        message.temperaturemotor,
        message.temperaturepowerswitches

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

        message.inverterstate,
        message.inverterready,
        message.deratingindication,
        message.deratingcurrent,
        message.torqueactual,
        message.torquesetpoint,
        message.temperaturemotor,
        message.temperaturepowerswitches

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

        "inverterstate"
        ","
        "inverterready"
        ","
        "deratingindication"
        ","
        "deratingcurrent"
        ","
        "torqueactual"
        ","
        "torquesetpoint"
        ","
        "temperaturemotor"
        ","
        "temperaturepowerswitches"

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

        "inverterstate"
        ","
        "inverterready"
        ","
        "deratingindication"
        ","
        "deratingcurrent"
        ","
        "torqueactual"
        ","
        "torquesetpoint"
        ","
        "temperaturemotor"
        ","
        "temperaturepowerswitches"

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

        message.enableinverter,
        message.reseterror,
        message.ascallowed,
        message.currentcontrol,
        message.ackerr,
        message.speedsetpoint,
        message.torquelimitpositive,
        message.torquelimitnegative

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

        message.enableinverter,
        message.reseterror,
        message.ascallowed,
        message.currentcontrol,
        message.ackerr,
        message.speedsetpoint,
        message.torquelimitpositive,
        message.torquelimitnegative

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

        "enableinverter"
        ","
        "reseterror"
        ","
        "ascallowed"
        ","
        "currentcontrol"
        ","
        "ackerr"
        ","
        "speedsetpoint"
        ","
        "torquelimitpositive"
        ","
        "torquelimitnegative"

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

        "enableinverter"
        ","
        "reseterror"
        ","
        "ascallowed"
        ","
        "currentcontrol"
        ","
        "ackerr"
        ","
        "speedsetpoint"
        ","
        "torquelimitpositive"
        ","
        "torquelimitnegative"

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

        message.enableinverter,
        message.reseterror,
        message.ascallowed,
        message.currentcontrol,
        message.ackerr,
        message.speedsetpoint,
        message.torquelimitpositive,
        message.torquelimitnegative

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

        message.enableinverter,
        message.reseterror,
        message.ascallowed,
        message.currentcontrol,
        message.ackerr,
        message.speedsetpoint,
        message.torquelimitpositive,
        message.torquelimitnegative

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

        "enableinverter"
        ","
        "reseterror"
        ","
        "ascallowed"
        ","
        "currentcontrol"
        ","
        "ackerr"
        ","
        "speedsetpoint"
        ","
        "torquelimitpositive"
        ","
        "torquelimitnegative"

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

        "enableinverter"
        ","
        "reseterror"
        ","
        "ascallowed"
        ","
        "currentcontrol"
        ","
        "ackerr"
        ","
        "speedsetpoint"
        ","
        "torquelimitpositive"
        ","
        "torquelimitnegative"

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

        message.enableinverter,
        message.reseterror,
        message.ascallowed,
        message.currentcontrol,
        message.ackerr,
        message.speedsetpoint,
        message.torquelimitpositive,
        message.torquelimitnegative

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

        message.enableinverter,
        message.reseterror,
        message.ascallowed,
        message.currentcontrol,
        message.ackerr,
        message.speedsetpoint,
        message.torquelimitpositive,
        message.torquelimitnegative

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

        "enableinverter"
        ","
        "reseterror"
        ","
        "ascallowed"
        ","
        "currentcontrol"
        ","
        "ackerr"
        ","
        "speedsetpoint"
        ","
        "torquelimitpositive"
        ","
        "torquelimitnegative"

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

        "enableinverter"
        ","
        "reseterror"
        ","
        "ascallowed"
        ","
        "currentcontrol"
        ","
        "ackerr"
        ","
        "speedsetpoint"
        ","
        "torquelimitpositive"
        ","
        "torquelimitnegative"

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

        message.enableinverter,
        message.reseterror,
        message.ascallowed,
        message.currentcontrol,
        message.ackerr,
        message.speedsetpoint,
        message.torquelimitpositive,
        message.torquelimitnegative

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

        message.enableinverter,
        message.reseterror,
        message.ascallowed,
        message.currentcontrol,
        message.ackerr,
        message.speedsetpoint,
        message.torquelimitpositive,
        message.torquelimitnegative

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

        "enableinverter"
        ","
        "reseterror"
        ","
        "ascallowed"
        ","
        "currentcontrol"
        ","
        "ackerr"
        ","
        "speedsetpoint"
        ","
        "torquelimitpositive"
        ","
        "torquelimitnegative"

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

        "enableinverter"
        ","
        "reseterror"
        ","
        "ascallowed"
        ","
        "currentcontrol"
        ","
        "ackerr"
        ","
        "speedsetpoint"
        ","
        "torquelimitpositive"
        ","
        "torquelimitnegative"

    );
}

int inverters_to_string_from_id(enum CanInvertersMessageFrameId message_id, union CanInvertersMessages *messages, char *buffer) {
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

int inverters_to_string_file_from_id(enum CanInvertersMessageFrameId message_id, union CanInvertersMessages *messages, FILE *buffer) {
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