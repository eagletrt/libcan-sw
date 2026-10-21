#include "bms/bms-utils.hpp"

int bms_fields_string_from_id(enum CanBmsMessageFrameId id, char **v, size_t fields_size, size_t string_size) {
    switch (id) {

        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5FLASH:
            if (fields_size < 1)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD5FLASH_MAINBOARDTX);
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

            snprintf(v[0], string_size, TSACCELLBOARD5VERSIONINFO_BUILDTIME);
            snprintf(v[1], string_size, TSACCELLBOARD5VERSIONINFO_COMMITHASH);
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

            snprintf(v[0], string_size, TSACCELLBOARD5LIBCANVERSIONINFO_GENERATIONTIME);
            snprintf(v[1], string_size, TSACCELLBOARD5LIBCANVERSIONINFO_COMMITHASH);
            snprintf(v[2], string_size, TSACCELLBOARD5LIBCANVERSIONINFO_DIRTY);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5BALANCINGTEMPERATURE:
            if (fields_size < 5)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD5BALANCINGTEMPERATURE_DISCHARGERESISTOR1);
            snprintf(v[1], string_size, TSACCELLBOARD5BALANCINGTEMPERATURE_DISCHARGERESISTOR2);
            snprintf(v[2], string_size, TSACCELLBOARD5BALANCINGTEMPERATURE_DISCHARGERESISTOR3);
            snprintf(v[3], string_size, TSACCELLBOARD5BALANCINGTEMPERATURE_DISCHARGERESISTOR4);
            snprintf(v[4], string_size, TSACCELLBOARD5BALANCINGTEMPERATURE_DISCHARGERESISTOR5);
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
            snprintf(v[1], string_size, TSACCELLBOARD5ERROR_CELLUNDERVOLTAGE);
            snprintf(v[2], string_size, TSACCELLBOARD5ERROR_CELLOVERVOLTAGE);
            snprintf(v[3], string_size, TSACCELLBOARD5ERROR_CELLUNDERTEMPERATURE);
            snprintf(v[4], string_size, TSACCELLBOARD5ERROR_CELLOVERTEMPERATURE);
            snprintf(v[5], string_size, TSACCELLBOARD5ERROR_DISCHARGERESISTORUNDERTEMPERATURE);
            snprintf(v[6], string_size, TSACCELLBOARD5ERROR_DISCHARGERESISTOROVERTEMPERATURE);
            snprintf(v[7], string_size, TSACCELLBOARD5ERROR_CANCOMMUNICATION);
            snprintf(v[8], string_size, TSACCELLBOARD5ERROR_FLASH);
            snprintf(v[9], string_size, TSACCELLBOARD5ERROR_BMSMONITORCOMMUNICATION);
            snprintf(v[10], string_size, TSACCELLBOARD5ERROR_OPENWIRE1);
            snprintf(v[11], string_size, TSACCELLBOARD5ERROR_OPENWIRE2);
            snprintf(v[12], string_size, TSACCELLBOARD5ERROR_OPENWIRE3);
            snprintf(v[13], string_size, TSACCELLBOARD5ERROR_OPENWIRE4);
            snprintf(v[14], string_size, TSACCELLBOARD5ERROR_OPENWIRE5);
            snprintf(v[15], string_size, TSACCELLBOARD5ERROR_OPENWIRE6);
            snprintf(v[16], string_size, TSACCELLBOARD5ERROR_OPENWIRE7);
            snprintf(v[17], string_size, TSACCELLBOARD5ERROR_OPENWIRE8);
            snprintf(v[18], string_size, TSACCELLBOARD5ERROR_OPENWIRE9);
            snprintf(v[19], string_size, TSACCELLBOARD5ERROR_OPENWIRE10);
            snprintf(v[20], string_size, TSACCELLBOARD5ERROR_OPENWIRE11);
            snprintf(v[21], string_size, TSACCELLBOARD5ERROR_OPENWIRE12);
            snprintf(v[22], string_size, TSACCELLBOARD5ERROR_OPENWIRE13);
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
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGECOMMAND:
            if (fields_size < 86)
                return 1;
            snprintf(v[0], string_size, IVTMESSAGECOMMAND_MUXID);
            snprintf(v[1], string_size, IVTMESSAGECOMMAND_SETCANIDMESSAGERESULTICANID);
            snprintf(v[2], string_size, IVTMESSAGECOMMAND_SETCANIDMESSAGERESULTISERIALNUMBER);
            snprintf(v[3], string_size, IVTMESSAGECOMMAND_SETCANIDMESSAGERESULTU1CANID);
            snprintf(v[4], string_size, IVTMESSAGECOMMAND_SETCANIDMESSAGERESULTU1SERIALNUMBER);
            snprintf(v[5], string_size, IVTMESSAGECOMMAND_SETCANIDMESSAGERESULTU2CANID);
            snprintf(v[6], string_size, IVTMESSAGECOMMAND_SETCANIDMESSAGERESULTU2SERIALNUMBER);
            snprintf(v[7], string_size, IVTMESSAGECOMMAND_SETCANIDMESSAGERESULTU3CANID);
            snprintf(v[8], string_size, IVTMESSAGECOMMAND_SETCANIDMESSAGERESULTU3SERIALNUMBER);
            snprintf(v[9], string_size, IVTMESSAGECOMMAND_SETCANIDMESSAGERESULTTCANID);
            snprintf(v[10], string_size, IVTMESSAGECOMMAND_SETCANIDMESSAGERESULTTSERIALNUMBER);
            snprintf(v[11], string_size, IVTMESSAGECOMMAND_SETCANIDMESSAGERESULTWCANID);
            snprintf(v[12], string_size, IVTMESSAGECOMMAND_SETCANIDMESSAGERESULTWSERIALNUMBER);
            snprintf(v[13], string_size, IVTMESSAGECOMMAND_SETCANIDMESSAGERESULTASCANID);
            snprintf(v[14], string_size, IVTMESSAGECOMMAND_SETCANIDMESSAGERESULTASSERIALNUMBER);
            snprintf(v[15], string_size, IVTMESSAGECOMMAND_SETCANIDMESSAGERESULTWHCANID);
            snprintf(v[16], string_size, IVTMESSAGECOMMAND_SETCANIDMESSAGERESULTWHSERIALNUMBER);
            snprintf(v[17], string_size, IVTMESSAGECOMMAND_SETCANIDMESSAGECOMMANDCANID);
            snprintf(v[18], string_size, IVTMESSAGECOMMAND_SETCANIDMESSAGECOMMANDSERIALNUMBER);
            snprintf(v[19], string_size, IVTMESSAGECOMMAND_SETCANIDMESSAGERESPONSECANID);
            snprintf(v[20], string_size, IVTMESSAGECOMMAND_SETCANIDMESSAGERESPONSESERIALNUMBER);
            snprintf(v[21], string_size, IVTMESSAGECOMMAND_CONFIGMESSAGERESULTITRIGGERMODE);
            snprintf(v[22], string_size, IVTMESSAGECOMMAND_CONFIGMESSAGERESULTIRESERVED);
            snprintf(v[23], string_size, IVTMESSAGECOMMAND_CONFIGMESSAGERESULTIREPORTERROR);
            snprintf(v[24], string_size, IVTMESSAGECOMMAND_CONFIGMESSAGERESULTIENDIANNESS);
            snprintf(v[25], string_size, IVTMESSAGECOMMAND_CONFIGMESSAGERESULTISIGN);
            snprintf(v[26], string_size, IVTMESSAGECOMMAND_CONFIGMESSAGERESULTICYCLETIME);
            snprintf(v[27], string_size, IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU1TRIGGERMODE);
            snprintf(v[28], string_size, IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU1RESERVED);
            snprintf(v[29], string_size, IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU1REPORTERROR);
            snprintf(v[30], string_size, IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU1ENDIANNESS);
            snprintf(v[31], string_size, IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU1SIGN);
            snprintf(v[32], string_size, IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU1CYCLETIME);
            snprintf(v[33], string_size, IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU2TRIGGERMODE);
            snprintf(v[34], string_size, IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU2RESERVED);
            snprintf(v[35], string_size, IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU2REPORTERROR);
            snprintf(v[36], string_size, IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU2ENDIANNESS);
            snprintf(v[37], string_size, IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU2SIGN);
            snprintf(v[38], string_size, IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU2CYCLETIME);
            snprintf(v[39], string_size, IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU3TRIGGERMODE);
            snprintf(v[40], string_size, IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU3RESERVED);
            snprintf(v[41], string_size, IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU3REPORTERROR);
            snprintf(v[42], string_size, IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU3ENDIANNESS);
            snprintf(v[43], string_size, IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU3SIGN);
            snprintf(v[44], string_size, IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU3CYCLETIME);
            snprintf(v[45], string_size, IVTMESSAGECOMMAND_CONFIGMESSAGERESULTTTRIGGERMODE);
            snprintf(v[46], string_size, IVTMESSAGECOMMAND_CONFIGMESSAGERESULTTRESERVED);
            snprintf(v[47], string_size, IVTMESSAGECOMMAND_CONFIGMESSAGERESULTTREPORTERROR);
            snprintf(v[48], string_size, IVTMESSAGECOMMAND_CONFIGMESSAGERESULTTENDIANNESS);
            snprintf(v[49], string_size, IVTMESSAGECOMMAND_CONFIGMESSAGERESULTTSIGN);
            snprintf(v[50], string_size, IVTMESSAGECOMMAND_CONFIGMESSAGERESULTTCYCLETIME);
            snprintf(v[51], string_size, IVTMESSAGECOMMAND_CONFIGMESSAGERESULTWTRIGGERMODE);
            snprintf(v[52], string_size, IVTMESSAGECOMMAND_CONFIGMESSAGERESULTWRESERVED);
            snprintf(v[53], string_size, IVTMESSAGECOMMAND_CONFIGMESSAGERESULTWREPORTERROR);
            snprintf(v[54], string_size, IVTMESSAGECOMMAND_CONFIGMESSAGERESULTWENDIANNESS);
            snprintf(v[55], string_size, IVTMESSAGECOMMAND_CONFIGMESSAGERESULTWSIGN);
            snprintf(v[56], string_size, IVTMESSAGECOMMAND_CONFIGMESSAGERESULTWCYCLETIME);
            snprintf(v[57], string_size, IVTMESSAGECOMMAND_CONFIGMESSAGERESULTASTRIGGERMODE);
            snprintf(v[58], string_size, IVTMESSAGECOMMAND_CONFIGMESSAGERESULTASRESERVED);
            snprintf(v[59], string_size, IVTMESSAGECOMMAND_CONFIGMESSAGERESULTASREPORTERROR);
            snprintf(v[60], string_size, IVTMESSAGECOMMAND_CONFIGMESSAGERESULTASENDIANNESS);
            snprintf(v[61], string_size, IVTMESSAGECOMMAND_CONFIGMESSAGERESULTASSIGN);
            snprintf(v[62], string_size, IVTMESSAGECOMMAND_CONFIGMESSAGERESULTASCYCLETIME);
            snprintf(v[63], string_size, IVTMESSAGECOMMAND_CONFIGMESSAGERESULTWHTRIGGERMODE);
            snprintf(v[64], string_size, IVTMESSAGECOMMAND_CONFIGMESSAGERESULTWHRESERVED);
            snprintf(v[65], string_size, IVTMESSAGECOMMAND_CONFIGMESSAGERESULTWHREPORTERROR);
            snprintf(v[66], string_size, IVTMESSAGECOMMAND_CONFIGMESSAGERESULTWHENDIANNESS);
            snprintf(v[67], string_size, IVTMESSAGECOMMAND_CONFIGMESSAGERESULTWHSIGN);
            snprintf(v[68], string_size, IVTMESSAGECOMMAND_RESETITEM);
            snprintf(v[69], string_size, IVTMESSAGECOMMAND_RESETBYTE);
            snprintf(v[70], string_size, IVTMESSAGECOMMAND_RESETSERIALNUMBER);
            snprintf(v[71], string_size, IVTMESSAGECOMMAND_TRIGGER);
            snprintf(v[72], string_size, IVTMESSAGECOMMAND_OVERCURRENTTESTDURATION);
            snprintf(v[73], string_size, IVTMESSAGECOMMAND_SETMODEACTUAL);
            snprintf(v[74], string_size, IVTMESSAGECOMMAND_SETMODEOPERATION);
            snprintf(v[75], string_size, IVTMESSAGECOMMAND_SETMODEACCESSLEVELCODE);
            snprintf(v[76], string_size, IVTMESSAGECOMMAND_OVERCURRENTTHRESHOLDPOSITIVESET);
            snprintf(v[77], string_size, IVTMESSAGECOMMAND_OVERCURRENTTHRESHOLDPOSITIVERESET);
            snprintf(v[78], string_size, IVTMESSAGECOMMAND_OVERCURRENTTHRESHOLDNEGATIVESET);
            snprintf(v[79], string_size, IVTMESSAGECOMMAND_OVERCURRENTTHRESHOLDNEGATIVERESET);
            snprintf(v[80], string_size, IVTMESSAGECOMMAND_RESTARTBITRATE);
            snprintf(v[81], string_size, IVTMESSAGECOMMAND_MEASUREMENTERRORITEM);
            snprintf(v[82], string_size, IVTMESSAGECOMMAND_SYSTEMERRORITEM);
            snprintf(v[83], string_size, IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM);
            snprintf(v[84], string_size, IVTMESSAGECOMMAND_LOGDATAERRORITEM);
            snprintf(v[85], string_size, IVTMESSAGECOMMAND_CANIDSERIALNUMBER);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGEDEBUG:
            if (fields_size < 1)
                return 1;

            snprintf(v[0], string_size, IVTMESSAGEDEBUG_DUMMY);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESPONSE:
            if (fields_size < 2)
                return 1;
            snprintf(v[0], string_size, IVTMESSAGERESPONSE_MUXID);
            snprintf(v[1], string_size, IVTMESSAGERESPONSE_DUMMY);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTI:
            if (fields_size < 7)
                return 1;

            snprintf(v[0], string_size, IVTMESSAGERESULTI_MUXID);
            snprintf(v[1], string_size, IVTMESSAGERESULTI_MESSAGECOUNT);
            snprintf(v[2], string_size, IVTMESSAGERESULTI_OCS);
            snprintf(v[3], string_size, IVTMESSAGERESULTI_CHANNELERROR);
            snprintf(v[4], string_size, IVTMESSAGERESULTI_MEASUREMENTERROR);
            snprintf(v[5], string_size, IVTMESSAGERESULTI_SYSTEMERROR);
            snprintf(v[6], string_size, IVTMESSAGERESULTI_CURRENT);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTU1:
            if (fields_size < 7)
                return 1;

            snprintf(v[0], string_size, IVTMESSAGERESULTU1_MUXID);
            snprintf(v[1], string_size, IVTMESSAGERESULTU1_MESSAGECOUNT);
            snprintf(v[2], string_size, IVTMESSAGERESULTU1_OCS);
            snprintf(v[3], string_size, IVTMESSAGERESULTU1_CHANNELERROR);
            snprintf(v[4], string_size, IVTMESSAGERESULTU1_MEASUREMENTERROR);
            snprintf(v[5], string_size, IVTMESSAGERESULTU1_SYSTEMERROR);
            snprintf(v[6], string_size, IVTMESSAGERESULTU1_VOLTAGE);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTU2:
            if (fields_size < 7)
                return 1;

            snprintf(v[0], string_size, IVTMESSAGERESULTU2_MUXID);
            snprintf(v[1], string_size, IVTMESSAGERESULTU2_MESSAGECOUNT);
            snprintf(v[2], string_size, IVTMESSAGERESULTU2_OCS);
            snprintf(v[3], string_size, IVTMESSAGERESULTU2_CHANNELERROR);
            snprintf(v[4], string_size, IVTMESSAGERESULTU2_MEASUREMENTERROR);
            snprintf(v[5], string_size, IVTMESSAGERESULTU2_SYSTEMERROR);
            snprintf(v[6], string_size, IVTMESSAGERESULTU2_VOLTAGE);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTU3:
            if (fields_size < 7)
                return 1;

            snprintf(v[0], string_size, IVTMESSAGERESULTU3_MUXID);
            snprintf(v[1], string_size, IVTMESSAGERESULTU3_MESSAGECOUNT);
            snprintf(v[2], string_size, IVTMESSAGERESULTU3_OCS);
            snprintf(v[3], string_size, IVTMESSAGERESULTU3_CHANNELERROR);
            snprintf(v[4], string_size, IVTMESSAGERESULTU3_MEASUREMENTERROR);
            snprintf(v[5], string_size, IVTMESSAGERESULTU3_SYSTEMERROR);
            snprintf(v[6], string_size, IVTMESSAGERESULTU3_VOLTAGE);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTT:
            if (fields_size < 7)
                return 1;

            snprintf(v[0], string_size, IVTMESSAGERESULTT_MUXID);
            snprintf(v[1], string_size, IVTMESSAGERESULTT_MESSAGECOUNT);
            snprintf(v[2], string_size, IVTMESSAGERESULTT_OCS);
            snprintf(v[3], string_size, IVTMESSAGERESULTT_CHANNELERROR);
            snprintf(v[4], string_size, IVTMESSAGERESULTT_MEASUREMENTERROR);
            snprintf(v[5], string_size, IVTMESSAGERESULTT_SYSTEMERROR);
            snprintf(v[6], string_size, IVTMESSAGERESULTT_TEMPERATURE);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTW:
            if (fields_size < 7)
                return 1;

            snprintf(v[0], string_size, IVTMESSAGERESULTW_MUXID);
            snprintf(v[1], string_size, IVTMESSAGERESULTW_MESSAGECOUNT);
            snprintf(v[2], string_size, IVTMESSAGERESULTW_OCS);
            snprintf(v[3], string_size, IVTMESSAGERESULTW_CHANNELERROR);
            snprintf(v[4], string_size, IVTMESSAGERESULTW_MEASUREMENTERROR);
            snprintf(v[5], string_size, IVTMESSAGERESULTW_SYSTEMERROR);
            snprintf(v[6], string_size, IVTMESSAGERESULTW_POWER);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTAS:
            if (fields_size < 7)
                return 1;

            snprintf(v[0], string_size, IVTMESSAGERESULTAS_MUXID);
            snprintf(v[1], string_size, IVTMESSAGERESULTAS_MESSAGECOUNT);
            snprintf(v[2], string_size, IVTMESSAGERESULTAS_OCS);
            snprintf(v[3], string_size, IVTMESSAGERESULTAS_CHANNELERROR);
            snprintf(v[4], string_size, IVTMESSAGERESULTAS_MEASUREMENTERROR);
            snprintf(v[5], string_size, IVTMESSAGERESULTAS_SYSTEMERROR);
            snprintf(v[6], string_size, IVTMESSAGERESULTAS_ELECTRICCHARGE);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTWH:
            if (fields_size < 7)
                return 1;

            snprintf(v[0], string_size, IVTMESSAGERESULTWH_MUXID);
            snprintf(v[1], string_size, IVTMESSAGERESULTWH_MESSAGECOUNT);
            snprintf(v[2], string_size, IVTMESSAGERESULTWH_OCS);
            snprintf(v[3], string_size, IVTMESSAGERESULTWH_CHANNELERROR);
            snprintf(v[4], string_size, IVTMESSAGERESULTWH_MEASUREMENTERROR);
            snprintf(v[5], string_size, IVTMESSAGERESULTWH_SYSTEMERROR);
            snprintf(v[6], string_size, IVTMESSAGERESULTWH_ENERGY);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1FLASH:
            if (fields_size < 1)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD1FLASH_MAINBOARDTX);
            return 0;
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

            snprintf(v[0], string_size, TSACCELLBOARD1VERSIONINFO_BUILDTIME);
            snprintf(v[1], string_size, TSACCELLBOARD1VERSIONINFO_COMMITHASH);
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

            snprintf(v[0], string_size, TSACCELLBOARD1LIBCANVERSIONINFO_GENERATIONTIME);
            snprintf(v[1], string_size, TSACCELLBOARD1LIBCANVERSIONINFO_COMMITHASH);
            snprintf(v[2], string_size, TSACCELLBOARD1LIBCANVERSIONINFO_DIRTY);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1BALANCINGTEMPERATURE:
            if (fields_size < 5)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD1BALANCINGTEMPERATURE_DISCHARGERESISTOR1);
            snprintf(v[1], string_size, TSACCELLBOARD1BALANCINGTEMPERATURE_DISCHARGERESISTOR2);
            snprintf(v[2], string_size, TSACCELLBOARD1BALANCINGTEMPERATURE_DISCHARGERESISTOR3);
            snprintf(v[3], string_size, TSACCELLBOARD1BALANCINGTEMPERATURE_DISCHARGERESISTOR4);
            snprintf(v[4], string_size, TSACCELLBOARD1BALANCINGTEMPERATURE_DISCHARGERESISTOR5);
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
            snprintf(v[1], string_size, TSACCELLBOARD1ERROR_CELLUNDERVOLTAGE);
            snprintf(v[2], string_size, TSACCELLBOARD1ERROR_CELLOVERVOLTAGE);
            snprintf(v[3], string_size, TSACCELLBOARD1ERROR_CELLUNDERTEMPERATURE);
            snprintf(v[4], string_size, TSACCELLBOARD1ERROR_CELLOVERTEMPERATURE);
            snprintf(v[5], string_size, TSACCELLBOARD1ERROR_DISCHARGERESISTORUNDERTEMPERATURE);
            snprintf(v[6], string_size, TSACCELLBOARD1ERROR_DISCHARGERESISTOROVERTEMPERATURE);
            snprintf(v[7], string_size, TSACCELLBOARD1ERROR_CANCOMMUNICATION);
            snprintf(v[8], string_size, TSACCELLBOARD1ERROR_FLASH);
            snprintf(v[9], string_size, TSACCELLBOARD1ERROR_BMSMONITORCOMMUNICATION);
            snprintf(v[10], string_size, TSACCELLBOARD1ERROR_OPENWIRE1);
            snprintf(v[11], string_size, TSACCELLBOARD1ERROR_OPENWIRE2);
            snprintf(v[12], string_size, TSACCELLBOARD1ERROR_OPENWIRE3);
            snprintf(v[13], string_size, TSACCELLBOARD1ERROR_OPENWIRE4);
            snprintf(v[14], string_size, TSACCELLBOARD1ERROR_OPENWIRE5);
            snprintf(v[15], string_size, TSACCELLBOARD1ERROR_OPENWIRE6);
            snprintf(v[16], string_size, TSACCELLBOARD1ERROR_OPENWIRE7);
            snprintf(v[17], string_size, TSACCELLBOARD1ERROR_OPENWIRE8);
            snprintf(v[18], string_size, TSACCELLBOARD1ERROR_OPENWIRE9);
            snprintf(v[19], string_size, TSACCELLBOARD1ERROR_OPENWIRE10);
            snprintf(v[20], string_size, TSACCELLBOARD1ERROR_OPENWIRE11);
            snprintf(v[21], string_size, TSACCELLBOARD1ERROR_OPENWIRE12);
            snprintf(v[22], string_size, TSACCELLBOARD1ERROR_OPENWIRE13);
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
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4FLASH:
            if (fields_size < 1)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD4FLASH_MAINBOARDTX);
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

            snprintf(v[0], string_size, TSACCELLBOARD4VERSIONINFO_BUILDTIME);
            snprintf(v[1], string_size, TSACCELLBOARD4VERSIONINFO_COMMITHASH);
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

            snprintf(v[0], string_size, TSACCELLBOARD4LIBCANVERSIONINFO_GENERATIONTIME);
            snprintf(v[1], string_size, TSACCELLBOARD4LIBCANVERSIONINFO_COMMITHASH);
            snprintf(v[2], string_size, TSACCELLBOARD4LIBCANVERSIONINFO_DIRTY);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4BALANCINGTEMPERATURE:
            if (fields_size < 5)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD4BALANCINGTEMPERATURE_DISCHARGERESISTOR1);
            snprintf(v[1], string_size, TSACCELLBOARD4BALANCINGTEMPERATURE_DISCHARGERESISTOR2);
            snprintf(v[2], string_size, TSACCELLBOARD4BALANCINGTEMPERATURE_DISCHARGERESISTOR3);
            snprintf(v[3], string_size, TSACCELLBOARD4BALANCINGTEMPERATURE_DISCHARGERESISTOR4);
            snprintf(v[4], string_size, TSACCELLBOARD4BALANCINGTEMPERATURE_DISCHARGERESISTOR5);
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
            snprintf(v[1], string_size, TSACCELLBOARD4ERROR_CELLUNDERVOLTAGE);
            snprintf(v[2], string_size, TSACCELLBOARD4ERROR_CELLOVERVOLTAGE);
            snprintf(v[3], string_size, TSACCELLBOARD4ERROR_CELLUNDERTEMPERATURE);
            snprintf(v[4], string_size, TSACCELLBOARD4ERROR_CELLOVERTEMPERATURE);
            snprintf(v[5], string_size, TSACCELLBOARD4ERROR_DISCHARGERESISTORUNDERTEMPERATURE);
            snprintf(v[6], string_size, TSACCELLBOARD4ERROR_DISCHARGERESISTOROVERTEMPERATURE);
            snprintf(v[7], string_size, TSACCELLBOARD4ERROR_CANCOMMUNICATION);
            snprintf(v[8], string_size, TSACCELLBOARD4ERROR_FLASH);
            snprintf(v[9], string_size, TSACCELLBOARD4ERROR_BMSMONITORCOMMUNICATION);
            snprintf(v[10], string_size, TSACCELLBOARD4ERROR_OPENWIRE1);
            snprintf(v[11], string_size, TSACCELLBOARD4ERROR_OPENWIRE2);
            snprintf(v[12], string_size, TSACCELLBOARD4ERROR_OPENWIRE3);
            snprintf(v[13], string_size, TSACCELLBOARD4ERROR_OPENWIRE4);
            snprintf(v[14], string_size, TSACCELLBOARD4ERROR_OPENWIRE5);
            snprintf(v[15], string_size, TSACCELLBOARD4ERROR_OPENWIRE6);
            snprintf(v[16], string_size, TSACCELLBOARD4ERROR_OPENWIRE7);
            snprintf(v[17], string_size, TSACCELLBOARD4ERROR_OPENWIRE8);
            snprintf(v[18], string_size, TSACCELLBOARD4ERROR_OPENWIRE9);
            snprintf(v[19], string_size, TSACCELLBOARD4ERROR_OPENWIRE10);
            snprintf(v[20], string_size, TSACCELLBOARD4ERROR_OPENWIRE11);
            snprintf(v[21], string_size, TSACCELLBOARD4ERROR_OPENWIRE12);
            snprintf(v[22], string_size, TSACCELLBOARD4ERROR_OPENWIRE13);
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
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3FLASH:
            if (fields_size < 1)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD3FLASH_MAINBOARDTX);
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

            snprintf(v[0], string_size, TSACCELLBOARD3VERSIONINFO_BUILDTIME);
            snprintf(v[1], string_size, TSACCELLBOARD3VERSIONINFO_COMMITHASH);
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

            snprintf(v[0], string_size, TSACCELLBOARD3LIBCANVERSIONINFO_GENERATIONTIME);
            snprintf(v[1], string_size, TSACCELLBOARD3LIBCANVERSIONINFO_COMMITHASH);
            snprintf(v[2], string_size, TSACCELLBOARD3LIBCANVERSIONINFO_DIRTY);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3BALANCINGTEMPERATURE:
            if (fields_size < 5)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD3BALANCINGTEMPERATURE_DISCHARGERESISTOR1);
            snprintf(v[1], string_size, TSACCELLBOARD3BALANCINGTEMPERATURE_DISCHARGERESISTOR2);
            snprintf(v[2], string_size, TSACCELLBOARD3BALANCINGTEMPERATURE_DISCHARGERESISTOR3);
            snprintf(v[3], string_size, TSACCELLBOARD3BALANCINGTEMPERATURE_DISCHARGERESISTOR4);
            snprintf(v[4], string_size, TSACCELLBOARD3BALANCINGTEMPERATURE_DISCHARGERESISTOR5);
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
            snprintf(v[1], string_size, TSACCELLBOARD3ERROR_CELLUNDERVOLTAGE);
            snprintf(v[2], string_size, TSACCELLBOARD3ERROR_CELLOVERVOLTAGE);
            snprintf(v[3], string_size, TSACCELLBOARD3ERROR_CELLUNDERTEMPERATURE);
            snprintf(v[4], string_size, TSACCELLBOARD3ERROR_CELLOVERTEMPERATURE);
            snprintf(v[5], string_size, TSACCELLBOARD3ERROR_DISCHARGERESISTORUNDERTEMPERATURE);
            snprintf(v[6], string_size, TSACCELLBOARD3ERROR_DISCHARGERESISTOROVERTEMPERATURE);
            snprintf(v[7], string_size, TSACCELLBOARD3ERROR_CANCOMMUNICATION);
            snprintf(v[8], string_size, TSACCELLBOARD3ERROR_FLASH);
            snprintf(v[9], string_size, TSACCELLBOARD3ERROR_BMSMONITORCOMMUNICATION);
            snprintf(v[10], string_size, TSACCELLBOARD3ERROR_OPENWIRE1);
            snprintf(v[11], string_size, TSACCELLBOARD3ERROR_OPENWIRE2);
            snprintf(v[12], string_size, TSACCELLBOARD3ERROR_OPENWIRE3);
            snprintf(v[13], string_size, TSACCELLBOARD3ERROR_OPENWIRE4);
            snprintf(v[14], string_size, TSACCELLBOARD3ERROR_OPENWIRE5);
            snprintf(v[15], string_size, TSACCELLBOARD3ERROR_OPENWIRE6);
            snprintf(v[16], string_size, TSACCELLBOARD3ERROR_OPENWIRE7);
            snprintf(v[17], string_size, TSACCELLBOARD3ERROR_OPENWIRE8);
            snprintf(v[18], string_size, TSACCELLBOARD3ERROR_OPENWIRE9);
            snprintf(v[19], string_size, TSACCELLBOARD3ERROR_OPENWIRE10);
            snprintf(v[20], string_size, TSACCELLBOARD3ERROR_OPENWIRE11);
            snprintf(v[21], string_size, TSACCELLBOARD3ERROR_OPENWIRE12);
            snprintf(v[22], string_size, TSACCELLBOARD3ERROR_OPENWIRE13);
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
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2FLASH:
            if (fields_size < 1)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD2FLASH_MAINBOARDTX);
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

            snprintf(v[0], string_size, TSACCELLBOARD2VERSIONINFO_BUILDTIME);
            snprintf(v[1], string_size, TSACCELLBOARD2VERSIONINFO_COMMITHASH);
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

            snprintf(v[0], string_size, TSACCELLBOARD2LIBCANVERSIONINFO_GENERATIONTIME);
            snprintf(v[1], string_size, TSACCELLBOARD2LIBCANVERSIONINFO_COMMITHASH);
            snprintf(v[2], string_size, TSACCELLBOARD2LIBCANVERSIONINFO_DIRTY);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2BALANCINGTEMPERATURE:
            if (fields_size < 5)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD2BALANCINGTEMPERATURE_DISCHARGERESISTOR1);
            snprintf(v[1], string_size, TSACCELLBOARD2BALANCINGTEMPERATURE_DISCHARGERESISTOR2);
            snprintf(v[2], string_size, TSACCELLBOARD2BALANCINGTEMPERATURE_DISCHARGERESISTOR3);
            snprintf(v[3], string_size, TSACCELLBOARD2BALANCINGTEMPERATURE_DISCHARGERESISTOR4);
            snprintf(v[4], string_size, TSACCELLBOARD2BALANCINGTEMPERATURE_DISCHARGERESISTOR5);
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
            snprintf(v[1], string_size, TSACCELLBOARD2ERROR_CELLUNDERVOLTAGE);
            snprintf(v[2], string_size, TSACCELLBOARD2ERROR_CELLOVERVOLTAGE);
            snprintf(v[3], string_size, TSACCELLBOARD2ERROR_CELLUNDERTEMPERATURE);
            snprintf(v[4], string_size, TSACCELLBOARD2ERROR_CELLOVERTEMPERATURE);
            snprintf(v[5], string_size, TSACCELLBOARD2ERROR_DISCHARGERESISTORUNDERTEMPERATURE);
            snprintf(v[6], string_size, TSACCELLBOARD2ERROR_DISCHARGERESISTOROVERTEMPERATURE);
            snprintf(v[7], string_size, TSACCELLBOARD2ERROR_CANCOMMUNICATION);
            snprintf(v[8], string_size, TSACCELLBOARD2ERROR_FLASH);
            snprintf(v[9], string_size, TSACCELLBOARD2ERROR_BMSMONITORCOMMUNICATION);
            snprintf(v[10], string_size, TSACCELLBOARD2ERROR_OPENWIRE1);
            snprintf(v[11], string_size, TSACCELLBOARD2ERROR_OPENWIRE2);
            snprintf(v[12], string_size, TSACCELLBOARD2ERROR_OPENWIRE3);
            snprintf(v[13], string_size, TSACCELLBOARD2ERROR_OPENWIRE4);
            snprintf(v[14], string_size, TSACCELLBOARD2ERROR_OPENWIRE5);
            snprintf(v[15], string_size, TSACCELLBOARD2ERROR_OPENWIRE6);
            snprintf(v[16], string_size, TSACCELLBOARD2ERROR_OPENWIRE7);
            snprintf(v[17], string_size, TSACCELLBOARD2ERROR_OPENWIRE8);
            snprintf(v[18], string_size, TSACCELLBOARD2ERROR_OPENWIRE9);
            snprintf(v[19], string_size, TSACCELLBOARD2ERROR_OPENWIRE10);
            snprintf(v[20], string_size, TSACCELLBOARD2ERROR_OPENWIRE11);
            snprintf(v[21], string_size, TSACCELLBOARD2ERROR_OPENWIRE12);
            snprintf(v[22], string_size, TSACCELLBOARD2ERROR_OPENWIRE13);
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
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6FLASH:
            if (fields_size < 1)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD6FLASH_MAINBOARDTX);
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

            snprintf(v[0], string_size, TSACCELLBOARD6VERSIONINFO_BUILDTIME);
            snprintf(v[1], string_size, TSACCELLBOARD6VERSIONINFO_COMMITHASH);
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

            snprintf(v[0], string_size, TSACCELLBOARD6LIBCANVERSIONINFO_GENERATIONTIME);
            snprintf(v[1], string_size, TSACCELLBOARD6LIBCANVERSIONINFO_COMMITHASH);
            snprintf(v[2], string_size, TSACCELLBOARD6LIBCANVERSIONINFO_DIRTY);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6BALANCINGTEMPERATURE:
            if (fields_size < 5)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD6BALANCINGTEMPERATURE_DISCHARGERESISTOR1);
            snprintf(v[1], string_size, TSACCELLBOARD6BALANCINGTEMPERATURE_DISCHARGERESISTOR2);
            snprintf(v[2], string_size, TSACCELLBOARD6BALANCINGTEMPERATURE_DISCHARGERESISTOR3);
            snprintf(v[3], string_size, TSACCELLBOARD6BALANCINGTEMPERATURE_DISCHARGERESISTOR4);
            snprintf(v[4], string_size, TSACCELLBOARD6BALANCINGTEMPERATURE_DISCHARGERESISTOR5);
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
            snprintf(v[1], string_size, TSACCELLBOARD6ERROR_CELLUNDERVOLTAGE);
            snprintf(v[2], string_size, TSACCELLBOARD6ERROR_CELLOVERVOLTAGE);
            snprintf(v[3], string_size, TSACCELLBOARD6ERROR_CELLUNDERTEMPERATURE);
            snprintf(v[4], string_size, TSACCELLBOARD6ERROR_CELLOVERTEMPERATURE);
            snprintf(v[5], string_size, TSACCELLBOARD6ERROR_DISCHARGERESISTORUNDERTEMPERATURE);
            snprintf(v[6], string_size, TSACCELLBOARD6ERROR_DISCHARGERESISTOROVERTEMPERATURE);
            snprintf(v[7], string_size, TSACCELLBOARD6ERROR_CANCOMMUNICATION);
            snprintf(v[8], string_size, TSACCELLBOARD6ERROR_FLASH);
            snprintf(v[9], string_size, TSACCELLBOARD6ERROR_BMSMONITORCOMMUNICATION);
            snprintf(v[10], string_size, TSACCELLBOARD6ERROR_OPENWIRE1);
            snprintf(v[11], string_size, TSACCELLBOARD6ERROR_OPENWIRE2);
            snprintf(v[12], string_size, TSACCELLBOARD6ERROR_OPENWIRE3);
            snprintf(v[13], string_size, TSACCELLBOARD6ERROR_OPENWIRE4);
            snprintf(v[14], string_size, TSACCELLBOARD6ERROR_OPENWIRE5);
            snprintf(v[15], string_size, TSACCELLBOARD6ERROR_OPENWIRE6);
            snprintf(v[16], string_size, TSACCELLBOARD6ERROR_OPENWIRE7);
            snprintf(v[17], string_size, TSACCELLBOARD6ERROR_OPENWIRE8);
            snprintf(v[18], string_size, TSACCELLBOARD6ERROR_OPENWIRE9);
            snprintf(v[19], string_size, TSACCELLBOARD6ERROR_OPENWIRE10);
            snprintf(v[20], string_size, TSACCELLBOARD6ERROR_OPENWIRE11);
            snprintf(v[21], string_size, TSACCELLBOARD6ERROR_OPENWIRE12);
            snprintf(v[22], string_size, TSACCELLBOARD6ERROR_OPENWIRE13);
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
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDFLASHSET:
            if (fields_size < 1)
                return 1;

            snprintf(v[0], string_size, TSACMAINBOARDFLASHSET_START);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDFLASHCELLBOARD1:
            if (fields_size < 1)
                return 1;

            snprintf(v[0], string_size, TSACMAINBOARDFLASHCELLBOARD1_TX);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDFLASHCELLBOARD2:
            if (fields_size < 1)
                return 1;

            snprintf(v[0], string_size, TSACMAINBOARDFLASHCELLBOARD2_TX);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDFLASHCELLBOARD3:
            if (fields_size < 1)
                return 1;

            snprintf(v[0], string_size, TSACMAINBOARDFLASHCELLBOARD3_TX);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDFLASHCELLBOARD4:
            if (fields_size < 1)
                return 1;

            snprintf(v[0], string_size, TSACMAINBOARDFLASHCELLBOARD4_TX);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDFLASHCELLBOARD5:
            if (fields_size < 1)
                return 1;

            snprintf(v[0], string_size, TSACMAINBOARDFLASHCELLBOARD5_TX);
            return 0;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDFLASHCELLBOARD6:
            if (fields_size < 1)
                return 1;

            snprintf(v[0], string_size, TSACMAINBOARDFLASHCELLBOARD6_TX);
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
            snprintf(v[0], string_size, "CAN_BMS_TSACCELLBOARD5FSM_STATUS_INIT");
            snprintf(v[1], string_size, "CAN_BMS_TSACCELLBOARD5FSM_STATUS_IDLE");
            snprintf(v[2], string_size, "CAN_BMS_TSACCELLBOARD5FSM_STATUS_ERROR");
            snprintf(v[3], string_size, "CAN_BMS_TSACCELLBOARD5FSM_STATUS_FLASH");
            snprintf(v[4], string_size, "CAN_BMS_TSACCELLBOARD5FSM_STATUS_DISCHARGE");
            snprintf(v[5], string_size, "CAN_BMS_TSACCELLBOARD5FSM_STATUS_COOLDOWN");
            return 0;

        case 1:
            if (3 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTITRIGGERMODE_DISABLED");
            snprintf(v[1], string_size, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTITRIGGERMODE_TRIGGERED");
            snprintf(v[2], string_size, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTITRIGGERMODE_CYCLIC_RUNNING");
            return 0;
        case 2:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTIENDIANNESS_BIG_ENDIAN");
            snprintf(v[1], string_size, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTIENDIANNESS_LITTLE_ENDIAN");
            return 0;
        case 3:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTISIGN_UNCHANGED");
            snprintf(v[1], string_size, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTISIGN_CHANGED");
            return 0;

        case 4:
            if (3 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU1TRIGGERMODE_DISABLED");
            snprintf(v[1], string_size, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU1TRIGGERMODE_TRIGGERED");
            snprintf(v[2], string_size, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU1TRIGGERMODE_CYCLIC_RUNNING");
            return 0;
        case 5:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU1ENDIANNESS_BIG_ENDIAN");
            snprintf(v[1], string_size, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU1ENDIANNESS_LITTLE_ENDIAN");
            return 0;
        case 6:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU1SIGN_UNCHANGED");
            snprintf(v[1], string_size, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU1SIGN_CHANGED");
            return 0;

        case 7:
            if (3 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU2TRIGGERMODE_DISABLED");
            snprintf(v[1], string_size, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU2TRIGGERMODE_TRIGGERED");
            snprintf(v[2], string_size, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU2TRIGGERMODE_CYCLIC_RUNNING");
            return 0;
        case 8:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU2ENDIANNESS_BIG_ENDIAN");
            snprintf(v[1], string_size, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU2ENDIANNESS_LITTLE_ENDIAN");
            return 0;
        case 9:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU2SIGN_UNCHANGED");
            snprintf(v[1], string_size, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU2SIGN_CHANGED");
            return 0;

        case 10:
            if (3 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU3TRIGGERMODE_DISABLED");
            snprintf(v[1], string_size, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU3TRIGGERMODE_TRIGGERED");
            snprintf(v[2], string_size, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU3TRIGGERMODE_CYCLIC_RUNNING");
            return 0;
        case 11:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU3ENDIANNESS_BIG_ENDIAN");
            snprintf(v[1], string_size, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU3ENDIANNESS_LITTLE_ENDIAN");
            return 0;
        case 12:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU3SIGN_UNCHANGED");
            snprintf(v[1], string_size, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU3SIGN_CHANGED");
            return 0;

        case 13:
            if (3 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTTTRIGGERMODE_DISABLED");
            snprintf(v[1], string_size, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTTTRIGGERMODE_TRIGGERED");
            snprintf(v[2], string_size, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTTTRIGGERMODE_CYCLIC_RUNNING");
            return 0;
        case 14:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTTENDIANNESS_BIG_ENDIAN");
            snprintf(v[1], string_size, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTTENDIANNESS_LITTLE_ENDIAN");
            return 0;
        case 15:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTTSIGN_UNCHANGED");
            snprintf(v[1], string_size, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTTSIGN_CHANGED");
            return 0;

        case 16:
            if (3 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTWTRIGGERMODE_DISABLED");
            snprintf(v[1], string_size, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTWTRIGGERMODE_TRIGGERED");
            snprintf(v[2], string_size, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTWTRIGGERMODE_CYCLIC_RUNNING");
            return 0;
        case 17:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTWENDIANNESS_BIG_ENDIAN");
            snprintf(v[1], string_size, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTWENDIANNESS_LITTLE_ENDIAN");
            return 0;
        case 18:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTWSIGN_UNCHANGED");
            snprintf(v[1], string_size, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTWSIGN_CHANGED");
            return 0;

        case 19:
            if (3 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTASTRIGGERMODE_DISABLED");
            snprintf(v[1], string_size, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTASTRIGGERMODE_TRIGGERED");
            snprintf(v[2], string_size, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTASTRIGGERMODE_CYCLIC_RUNNING");
            return 0;
        case 20:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTASENDIANNESS_BIG_ENDIAN");
            snprintf(v[1], string_size, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTASENDIANNESS_LITTLE_ENDIAN");
            return 0;
        case 21:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTASSIGN_UNCHANGED");
            snprintf(v[1], string_size, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTASSIGN_CHANGED");
            return 0;

        case 22:
            if (3 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTWHTRIGGERMODE_DISABLED");
            snprintf(v[1], string_size, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTWHTRIGGERMODE_TRIGGERED");
            snprintf(v[2], string_size, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTWHTRIGGERMODE_CYCLIC_RUNNING");
            return 0;
        case 23:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTWHENDIANNESS_BIG_ENDIAN");
            snprintf(v[1], string_size, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTWHENDIANNESS_LITTLE_ENDIAN");
            return 0;
        case 24:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTWHSIGN_UNCHANGED");
            snprintf(v[1], string_size, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTWHSIGN_CHANGED");
            return 0;

        case 25:
            if (3 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_IVTMESSAGECOMMAND_RESETITEM_MEASUREMENT_ERROR");
            snprintf(v[1], string_size, "CAN_BMS_IVTMESSAGECOMMAND_RESETITEM_SYSTEM_ERROR");
            snprintf(v[2], string_size, "CAN_BMS_IVTMESSAGECOMMAND_RESETITEM_LOGDATA_SINCE_ERROR");
            return 0;

        case 26:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_IVTMESSAGECOMMAND_SETMODEACTUAL_STOP");
            snprintf(v[1], string_size, "CAN_BMS_IVTMESSAGECOMMAND_SETMODEACTUAL_RUN");
            return 0;
        case 27:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_IVTMESSAGECOMMAND_SETMODEOPERATION_STOP");
            snprintf(v[1], string_size, "CAN_BMS_IVTMESSAGECOMMAND_SETMODEOPERATION_RUN");
            return 0;

        case 28:
            if (29 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_ELECTRIC_CHARGE_COUNTER_OVERALL");
            snprintf(v[1], string_size, "CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_ELECTRIC_CHARGE_COUNTER_CHARGING");
            snprintf(v[2], string_size, "CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_ELECTRIC_CHARGE_COUNTER_DISCHARGING");
            snprintf(v[3], string_size, "CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_ENERGY_COUNTER_OVERALL");
            snprintf(v[4], string_size, "CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_ENERGY_COUNTER_CHARGING");
            snprintf(v[5], string_size, "CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_ENERGY_COUNTER_DISCHARGING");
            snprintf(v[6], string_size, "CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_RUNTIME_OVERALL");
            snprintf(v[7], string_size, "CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_RUNTIME_CURRENT_WITHIN_LIMITS");
            snprintf(v[8], string_size, "CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_RUNTIME_CURRENT_OUTSIDE_LIMITS");
            snprintf(v[9], string_size, "CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_RUNTIME_VOLTAGE_1_WITHIN_LIMITS");
            snprintf(v[10], string_size, "CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_RUNTIME_VOLTAGE_1_OUTSIDE_LIMITS");
            snprintf(v[11], string_size, "CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_RUNTIME_VOLTAGE_2_WITHIN_LIMITS");
            snprintf(v[12], string_size, "CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_RUNTIME_VOLTAGE_2_OUTSIDE_LIMITS");
            snprintf(v[13], string_size, "CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_RUNTIME_VOLTAGE_3_WITHIN_LIMITS");
            snprintf(v[14], string_size, "CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_RUNTIME_VOLTAGE_3_OUTSIDE_LIMITS");
            snprintf(v[15], string_size, "CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_RUNTIME_TEMPERATURE_WITHIN_LIMITS");
            snprintf(v[16], string_size, "CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_RUNTIME_TEMPERATURE_OUTSIDE_LIMITS");
            snprintf(v[17], string_size, "CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_RUNTIME_OVERCURRENT_POSITIVE_ACTIVATED");
            snprintf(v[18], string_size, "CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_RUNTIME_OVERCURRENT_NEGATIVE_ACTIVATED");
            snprintf(v[19], string_size, "CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_CURRENT_MAXIMUM");
            snprintf(v[20], string_size, "CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_CURRENT_MINIMUM");
            snprintf(v[21], string_size, "CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_VOLTAGE_1_MAXIMUM");
            snprintf(v[22], string_size, "CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_VOLTAGE_1_MINIMUM");
            snprintf(v[23], string_size, "CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_VOLTAGE_2_MAXIMUM");
            snprintf(v[24], string_size, "CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_VOLTAGE_2_MINIMUM");
            snprintf(v[25], string_size, "CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_VOLTAGE_3_MAXIMUM");
            snprintf(v[26], string_size, "CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_VOLTAGE_3_MINIMUM");
            snprintf(v[27], string_size, "CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_TEMPERATURE_MAXIMUM");
            snprintf(v[28], string_size, "CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_TEMPERATURE_MINIMUM");
            return 0;

        case 29:
            if (29 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_ELECTRIC_CHARGE_COUNTER_OVERALL");
            snprintf(v[1], string_size, "CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_ELECTRIC_CHARGE_COUNTER_CHARGING");
            snprintf(v[2], string_size, "CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_ELECTRIC_CHARGE_COUNTER_DISCHARGING");
            snprintf(v[3], string_size, "CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_ENERGY_COUNTER_OVERALL");
            snprintf(v[4], string_size, "CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_ENERGY_COUNTER_CHARGING");
            snprintf(v[5], string_size, "CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_ENERGY_COUNTER_DISCHARGING");
            snprintf(v[6], string_size, "CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_RUNTIME_OVERALL");
            snprintf(v[7], string_size, "CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_RUNTIME_CURRENT_WITHIN_LIMITS");
            snprintf(v[8], string_size, "CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_RUNTIME_CURRENT_OUTSIDE_LIMITS");
            snprintf(v[9], string_size, "CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_RUNTIME_VOLTAGE_1_WITHIN_LIMITS");
            snprintf(v[10], string_size, "CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_RUNTIME_VOLTAGE_1_OUTSIDE_LIMITS");
            snprintf(v[11], string_size, "CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_RUNTIME_VOLTAGE_2_WITHIN_LIMITS");
            snprintf(v[12], string_size, "CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_RUNTIME_VOLTAGE_2_OUTSIDE_LIMITS");
            snprintf(v[13], string_size, "CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_RUNTIME_VOLTAGE_3_WITHIN_LIMITS");
            snprintf(v[14], string_size, "CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_RUNTIME_VOLTAGE_3_OUTSIDE_LIMITS");
            snprintf(v[15], string_size, "CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_RUNTIME_TEMPERATURE_WITHIN_LIMITS");
            snprintf(v[16], string_size, "CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_RUNTIME_TEMPERATURE_OUTSIDE_LIMITS");
            snprintf(v[17], string_size, "CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_RUNTIME_OVERCURRENT_POSITIVE_ACTIVATED");
            snprintf(v[18], string_size, "CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_RUNTIME_OVERCURRENT_NEGATIVE_ACTIVATED");
            snprintf(v[19], string_size, "CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_CURRENT_MAXIMUM");
            snprintf(v[20], string_size, "CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_CURRENT_MINIMUM");
            snprintf(v[21], string_size, "CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_VOLTAGE_1_MAXIMUM");
            snprintf(v[22], string_size, "CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_VOLTAGE_1_MINIMUM");
            snprintf(v[23], string_size, "CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_VOLTAGE_2_MAXIMUM");
            snprintf(v[24], string_size, "CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_VOLTAGE_2_MINIMUM");
            snprintf(v[25], string_size, "CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_VOLTAGE_3_MAXIMUM");
            snprintf(v[26], string_size, "CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_VOLTAGE_3_MINIMUM");
            snprintf(v[27], string_size, "CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_TEMPERATURE_MAXIMUM");
            snprintf(v[28], string_size, "CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_TEMPERATURE_MINIMUM");
            return 0;

        case 30:
            if (6 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_TSACCELLBOARD1FSM_STATUS_INIT");
            snprintf(v[1], string_size, "CAN_BMS_TSACCELLBOARD1FSM_STATUS_IDLE");
            snprintf(v[2], string_size, "CAN_BMS_TSACCELLBOARD1FSM_STATUS_ERROR");
            snprintf(v[3], string_size, "CAN_BMS_TSACCELLBOARD1FSM_STATUS_FLASH");
            snprintf(v[4], string_size, "CAN_BMS_TSACCELLBOARD1FSM_STATUS_DISCHARGE");
            snprintf(v[5], string_size, "CAN_BMS_TSACCELLBOARD1FSM_STATUS_COOLDOWN");
            return 0;

        case 31:
            if (6 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_TSACCELLBOARD4FSM_STATUS_INIT");
            snprintf(v[1], string_size, "CAN_BMS_TSACCELLBOARD4FSM_STATUS_IDLE");
            snprintf(v[2], string_size, "CAN_BMS_TSACCELLBOARD4FSM_STATUS_ERROR");
            snprintf(v[3], string_size, "CAN_BMS_TSACCELLBOARD4FSM_STATUS_FLASH");
            snprintf(v[4], string_size, "CAN_BMS_TSACCELLBOARD4FSM_STATUS_DISCHARGE");
            snprintf(v[5], string_size, "CAN_BMS_TSACCELLBOARD4FSM_STATUS_COOLDOWN");
            return 0;

        case 32:
            if (6 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_TSACCELLBOARD3FSM_STATUS_INIT");
            snprintf(v[1], string_size, "CAN_BMS_TSACCELLBOARD3FSM_STATUS_IDLE");
            snprintf(v[2], string_size, "CAN_BMS_TSACCELLBOARD3FSM_STATUS_ERROR");
            snprintf(v[3], string_size, "CAN_BMS_TSACCELLBOARD3FSM_STATUS_FLASH");
            snprintf(v[4], string_size, "CAN_BMS_TSACCELLBOARD3FSM_STATUS_DISCHARGE");
            snprintf(v[5], string_size, "CAN_BMS_TSACCELLBOARD3FSM_STATUS_COOLDOWN");
            return 0;

        case 33:
            if (6 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_TSACCELLBOARD2FSM_STATUS_INIT");
            snprintf(v[1], string_size, "CAN_BMS_TSACCELLBOARD2FSM_STATUS_IDLE");
            snprintf(v[2], string_size, "CAN_BMS_TSACCELLBOARD2FSM_STATUS_ERROR");
            snprintf(v[3], string_size, "CAN_BMS_TSACCELLBOARD2FSM_STATUS_FLASH");
            snprintf(v[4], string_size, "CAN_BMS_TSACCELLBOARD2FSM_STATUS_DISCHARGE");
            snprintf(v[5], string_size, "CAN_BMS_TSACCELLBOARD2FSM_STATUS_COOLDOWN");
            return 0;

        case 34:
            if (6 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_BMS_TSACCELLBOARD6FSM_STATUS_INIT");
            snprintf(v[1], string_size, "CAN_BMS_TSACCELLBOARD6FSM_STATUS_IDLE");
            snprintf(v[2], string_size, "CAN_BMS_TSACCELLBOARD6FSM_STATUS_ERROR");
            snprintf(v[3], string_size, "CAN_BMS_TSACCELLBOARD6FSM_STATUS_FLASH");
            snprintf(v[4], string_size, "CAN_BMS_TSACCELLBOARD6FSM_STATUS_DISCHARGE");
            snprintf(v[5], string_size, "CAN_BMS_TSACCELLBOARD6FSM_STATUS_COOLDOWN");
            return 0;

        default:
            break;
    }
    return 0;
}

int bms_serialize_from_string(enum CanBmsMessageFrameId id, char *s, uint8_t *data, size_t *size) {
    switch (id) {
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5FLASH: {
            union CanBmsMessages tmp;
            uint64_t r_mainboardtx;

            sscanf(s,
                   "%" SCNu64 ",",
                   &r_mainboardtx);

            tmp.tsaccellboard5flash.mainboardtx =
                (uint64_t)r_mainboardtx;
            *size = (size_t)can_bms_byte_size_tsaccellboard5flash;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD5FLASH, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5VERSION: {
            union CanBmsMessages tmp;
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
            union CanBmsMessages tmp;
            uint32_t r_buildtime;
            uint32_t r_commithash;
            uint8_t r_dirty;

            sscanf(s,
                   "%" SCNu32 ","
                   "%" SCNu32 ","
                   "%" SCNu8 ",",
                   &r_buildtime,
                   &r_commithash,
                   &r_dirty);

            tmp.tsaccellboard5versioninfo.buildtime =
                (uint32_t)r_buildtime;
            tmp.tsaccellboard5versioninfo.commithash =
                (uint32_t)r_commithash;
            tmp.tsaccellboard5versioninfo.dirty =
                (uint8_t)r_dirty;
            *size = (size_t)can_bms_byte_size_tsaccellboard5versioninfo;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD5VERSIONINFO, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5LIBCANVERSION: {
            union CanBmsMessages tmp;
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
            union CanBmsMessages tmp;
            uint32_t r_generationtime;
            uint32_t r_commithash;
            uint8_t r_dirty;

            sscanf(s,
                   "%" SCNu32 ","
                   "%" SCNu32 ","
                   "%" SCNu8 ",",
                   &r_generationtime,
                   &r_commithash,
                   &r_dirty);

            tmp.tsaccellboard5libcanversioninfo.generationtime =
                (uint32_t)r_generationtime;
            tmp.tsaccellboard5libcanversioninfo.commithash =
                (uint32_t)r_commithash;
            tmp.tsaccellboard5libcanversioninfo.dirty =
                (uint8_t)r_dirty;
            *size = (size_t)can_bms_byte_size_tsaccellboard5libcanversioninfo;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD5LIBCANVERSIONINFO, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5BALANCINGTEMPERATURE: {
            union CanBmsMessages tmp;
            float r_dischargeresistor1;
            float r_dischargeresistor2;
            float r_dischargeresistor3;
            float r_dischargeresistor4;
            float r_dischargeresistor5;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_dischargeresistor1,
                   &r_dischargeresistor2,
                   &r_dischargeresistor3,
                   &r_dischargeresistor4,
                   &r_dischargeresistor5);

            tmp.tsaccellboard5balancingtemperature.dischargeresistor1 =
                (float)r_dischargeresistor1;
            tmp.tsaccellboard5balancingtemperature.dischargeresistor2 =
                (float)r_dischargeresistor2;
            tmp.tsaccellboard5balancingtemperature.dischargeresistor3 =
                (float)r_dischargeresistor3;
            tmp.tsaccellboard5balancingtemperature.dischargeresistor4 =
                (float)r_dischargeresistor4;
            tmp.tsaccellboard5balancingtemperature.dischargeresistor5 =
                (float)r_dischargeresistor5;
            *size = (size_t)can_bms_byte_size_tsaccellboard5balancingtemperature;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD5BALANCINGTEMPERATURE, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5BALANCING: {
            union CanBmsMessages tmp;
            uint8_t r_cell1;
            uint8_t r_cell2;
            uint8_t r_cell3;
            uint8_t r_cell4;
            uint8_t r_cell5;
            uint8_t r_cell6;
            uint8_t r_cell7;
            uint8_t r_cell8;
            uint8_t r_cell9;
            uint8_t r_cell10;
            uint8_t r_cell11;
            uint8_t r_cell12;
            uint8_t r_cell13;
            uint8_t r_cell14;
            uint8_t r_cell15;
            uint8_t r_cell16;
            uint8_t r_cell17;
            uint8_t r_cell18;
            uint8_t r_cell19;
            uint8_t r_cell20;
            uint8_t r_cell21;
            uint8_t r_cell22;
            uint8_t r_cell23;
            uint8_t r_cell24;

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
                (uint8_t)r_cell1;
            tmp.tsaccellboard5balancing.cell2 =
                (uint8_t)r_cell2;
            tmp.tsaccellboard5balancing.cell3 =
                (uint8_t)r_cell3;
            tmp.tsaccellboard5balancing.cell4 =
                (uint8_t)r_cell4;
            tmp.tsaccellboard5balancing.cell5 =
                (uint8_t)r_cell5;
            tmp.tsaccellboard5balancing.cell6 =
                (uint8_t)r_cell6;
            tmp.tsaccellboard5balancing.cell7 =
                (uint8_t)r_cell7;
            tmp.tsaccellboard5balancing.cell8 =
                (uint8_t)r_cell8;
            tmp.tsaccellboard5balancing.cell9 =
                (uint8_t)r_cell9;
            tmp.tsaccellboard5balancing.cell10 =
                (uint8_t)r_cell10;
            tmp.tsaccellboard5balancing.cell11 =
                (uint8_t)r_cell11;
            tmp.tsaccellboard5balancing.cell12 =
                (uint8_t)r_cell12;
            tmp.tsaccellboard5balancing.cell13 =
                (uint8_t)r_cell13;
            tmp.tsaccellboard5balancing.cell14 =
                (uint8_t)r_cell14;
            tmp.tsaccellboard5balancing.cell15 =
                (uint8_t)r_cell15;
            tmp.tsaccellboard5balancing.cell16 =
                (uint8_t)r_cell16;
            tmp.tsaccellboard5balancing.cell17 =
                (uint8_t)r_cell17;
            tmp.tsaccellboard5balancing.cell18 =
                (uint8_t)r_cell18;
            tmp.tsaccellboard5balancing.cell19 =
                (uint8_t)r_cell19;
            tmp.tsaccellboard5balancing.cell20 =
                (uint8_t)r_cell20;
            tmp.tsaccellboard5balancing.cell21 =
                (uint8_t)r_cell21;
            tmp.tsaccellboard5balancing.cell22 =
                (uint8_t)r_cell22;
            tmp.tsaccellboard5balancing.cell23 =
                (uint8_t)r_cell23;
            tmp.tsaccellboard5balancing.cell24 =
                (uint8_t)r_cell24;
            *size = (size_t)can_bms_byte_size_tsaccellboard5balancing;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD5BALANCING, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5ERROR: {
            union CanBmsMessages tmp;
            uint8_t r_post;
            uint8_t r_cellundervoltage;
            uint8_t r_cellovervoltage;
            uint8_t r_cellundertemperature;
            uint8_t r_cellovertemperature;
            uint8_t r_dischargeresistorundertemperature;
            uint8_t r_dischargeresistorovertemperature;
            uint8_t r_cancommunication;
            uint8_t r_flash;
            uint8_t r_bmsmonitorcommunication;
            uint8_t r_openwire1;
            uint8_t r_openwire2;
            uint8_t r_openwire3;
            uint8_t r_openwire4;
            uint8_t r_openwire5;
            uint8_t r_openwire6;
            uint8_t r_openwire7;
            uint8_t r_openwire8;
            uint8_t r_openwire9;
            uint8_t r_openwire10;
            uint8_t r_openwire11;
            uint8_t r_openwire12;
            uint8_t r_openwire13;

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
                   &r_cellundervoltage,
                   &r_cellovervoltage,
                   &r_cellundertemperature,
                   &r_cellovertemperature,
                   &r_dischargeresistorundertemperature,
                   &r_dischargeresistorovertemperature,
                   &r_cancommunication,
                   &r_flash,
                   &r_bmsmonitorcommunication,
                   &r_openwire1,
                   &r_openwire2,
                   &r_openwire3,
                   &r_openwire4,
                   &r_openwire5,
                   &r_openwire6,
                   &r_openwire7,
                   &r_openwire8,
                   &r_openwire9,
                   &r_openwire10,
                   &r_openwire11,
                   &r_openwire12,
                   &r_openwire13);

            tmp.tsaccellboard5error.post =
                (uint8_t)r_post;
            tmp.tsaccellboard5error.cellundervoltage =
                (uint8_t)r_cellundervoltage;
            tmp.tsaccellboard5error.cellovervoltage =
                (uint8_t)r_cellovervoltage;
            tmp.tsaccellboard5error.cellundertemperature =
                (uint8_t)r_cellundertemperature;
            tmp.tsaccellboard5error.cellovertemperature =
                (uint8_t)r_cellovertemperature;
            tmp.tsaccellboard5error.dischargeresistorundertemperature =
                (uint8_t)r_dischargeresistorundertemperature;
            tmp.tsaccellboard5error.dischargeresistorovertemperature =
                (uint8_t)r_dischargeresistorovertemperature;
            tmp.tsaccellboard5error.cancommunication =
                (uint8_t)r_cancommunication;
            tmp.tsaccellboard5error.flash =
                (uint8_t)r_flash;
            tmp.tsaccellboard5error.bmsmonitorcommunication =
                (uint8_t)r_bmsmonitorcommunication;
            tmp.tsaccellboard5error.openwire1 =
                (uint8_t)r_openwire1;
            tmp.tsaccellboard5error.openwire2 =
                (uint8_t)r_openwire2;
            tmp.tsaccellboard5error.openwire3 =
                (uint8_t)r_openwire3;
            tmp.tsaccellboard5error.openwire4 =
                (uint8_t)r_openwire4;
            tmp.tsaccellboard5error.openwire5 =
                (uint8_t)r_openwire5;
            tmp.tsaccellboard5error.openwire6 =
                (uint8_t)r_openwire6;
            tmp.tsaccellboard5error.openwire7 =
                (uint8_t)r_openwire7;
            tmp.tsaccellboard5error.openwire8 =
                (uint8_t)r_openwire8;
            tmp.tsaccellboard5error.openwire9 =
                (uint8_t)r_openwire9;
            tmp.tsaccellboard5error.openwire10 =
                (uint8_t)r_openwire10;
            tmp.tsaccellboard5error.openwire11 =
                (uint8_t)r_openwire11;
            tmp.tsaccellboard5error.openwire12 =
                (uint8_t)r_openwire12;
            tmp.tsaccellboard5error.openwire13 =
                (uint8_t)r_openwire13;
            *size = (size_t)can_bms_byte_size_tsaccellboard5error;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD5ERROR, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5FSM: {
            union CanBmsMessages tmp;
            uint8_t r_status;

            sscanf(s,
                   "%" SCNu8 ",",
                   &r_status);

            tmp.tsaccellboard5fsm.status =
                (uint8_t)r_status;
            *size = (size_t)can_bms_byte_size_tsaccellboard5fsm;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD5FSM, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5VOLTAGE: {
            union CanBmsMessages tmp;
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
            union CanBmsMessages tmp;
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
            union CanBmsMessages tmp;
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
            union CanBmsMessages tmp;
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
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGECOMMAND: {
            union CanBmsMessages tmp;
            int offset = 0;
            int consumed = 0;

            /* Multiplexer 'muxId' */
            uint8_t r_muxid;
            uint16_t r_setcanidmessageresulticanid;
            uint32_t r_setcanidmessageresultiserialnumber;
            uint16_t r_setcanidmessageresultu1canid;
            uint32_t r_setcanidmessageresultu1serialnumber;
            uint16_t r_setcanidmessageresultu2canid;
            uint32_t r_setcanidmessageresultu2serialnumber;
            uint16_t r_setcanidmessageresultu3canid;
            uint32_t r_setcanidmessageresultu3serialnumber;
            uint16_t r_setcanidmessageresulttcanid;
            uint32_t r_setcanidmessageresulttserialnumber;
            uint16_t r_setcanidmessageresultwcanid;
            uint32_t r_setcanidmessageresultwserialnumber;
            uint16_t r_setcanidmessageresultascanid;
            uint32_t r_setcanidmessageresultasserialnumber;
            uint16_t r_setcanidmessageresultwhcanid;
            uint32_t r_setcanidmessageresultwhserialnumber;
            uint16_t r_setcanidmessagecommandcanid;
            uint32_t r_setcanidmessagecommandserialnumber;
            uint16_t r_setcanidmessageresponsecanid;
            uint32_t r_setcanidmessageresponseserialnumber;
            uint8_t r_configmessageresultitriggermode;
            uint8_t r_configmessageresultireserved;
            uint8_t r_configmessageresultireporterror;
            uint8_t r_configmessageresultiendianness;
            uint8_t r_configmessageresultisign;
            uint16_t r_configmessageresulticycletime;
            uint8_t r_configmessageresultu1triggermode;
            uint8_t r_configmessageresultu1reserved;
            uint8_t r_configmessageresultu1reporterror;
            uint8_t r_configmessageresultu1endianness;
            uint8_t r_configmessageresultu1sign;
            uint16_t r_configmessageresultu1cycletime;
            uint8_t r_configmessageresultu2triggermode;
            uint8_t r_configmessageresultu2reserved;
            uint8_t r_configmessageresultu2reporterror;
            uint8_t r_configmessageresultu2endianness;
            uint8_t r_configmessageresultu2sign;
            uint16_t r_configmessageresultu2cycletime;
            uint8_t r_configmessageresultu3triggermode;
            uint8_t r_configmessageresultu3reserved;
            uint8_t r_configmessageresultu3reporterror;
            uint8_t r_configmessageresultu3endianness;
            uint8_t r_configmessageresultu3sign;
            uint16_t r_configmessageresultu3cycletime;
            uint8_t r_configmessageresultttriggermode;
            uint8_t r_configmessageresulttreserved;
            uint8_t r_configmessageresulttreporterror;
            uint8_t r_configmessageresulttendianness;
            uint8_t r_configmessageresulttsign;
            uint16_t r_configmessageresulttcycletime;
            uint8_t r_configmessageresultwtriggermode;
            uint8_t r_configmessageresultwreserved;
            uint8_t r_configmessageresultwreporterror;
            uint8_t r_configmessageresultwendianness;
            uint8_t r_configmessageresultwsign;
            uint16_t r_configmessageresultwcycletime;
            uint8_t r_configmessageresultastriggermode;
            uint8_t r_configmessageresultasreserved;
            uint8_t r_configmessageresultasreporterror;
            uint8_t r_configmessageresultasendianness;
            uint8_t r_configmessageresultassign;
            uint16_t r_configmessageresultascycletime;
            uint8_t r_configmessageresultwhtriggermode;
            uint8_t r_configmessageresultwhreserved;
            uint8_t r_configmessageresultwhreporterror;
            uint8_t r_configmessageresultwhendianness;
            uint8_t r_configmessageresultwhsign;
            uint8_t r_resetitem;
            uint8_t r_resetbyte;
            uint32_t r_resetserialnumber;
            uint8_t r_trigger;
            uint16_t r_overcurrenttestduration;
            uint8_t r_setmodeactual;
            uint8_t r_setmodeoperation;
            uint16_t r_setmodeaccesslevelcode;
            int16_t r_overcurrentthresholdpositiveset;
            int16_t r_overcurrentthresholdpositivereset;
            int16_t r_overcurrentthresholdnegativeset;
            int16_t r_overcurrentthresholdnegativereset;
            uint8_t r_restartbitrate;
            uint8_t r_measurementerroritem;
            uint8_t r_systemerroritem;
            uint8_t r_overalllogdataerroritem;
            uint8_t r_logdataerroritem;
            uint32_t r_canidserialnumber;

            if (sscanf(s + offset, "%" SCNu8 ",%n", &r_muxid, &consumed) != 1)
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
                   &r_setcanidmessageresulticanid,
                   &r_setcanidmessageresultiserialnumber,
                   &r_setcanidmessageresultu1canid,
                   &r_setcanidmessageresultu1serialnumber,
                   &r_setcanidmessageresultu2canid,
                   &r_setcanidmessageresultu2serialnumber,
                   &r_setcanidmessageresultu3canid,
                   &r_setcanidmessageresultu3serialnumber,
                   &r_setcanidmessageresulttcanid,
                   &r_setcanidmessageresulttserialnumber,
                   &r_setcanidmessageresultwcanid,
                   &r_setcanidmessageresultwserialnumber,
                   &r_setcanidmessageresultascanid,
                   &r_setcanidmessageresultasserialnumber,
                   &r_setcanidmessageresultwhcanid,
                   &r_setcanidmessageresultwhserialnumber,
                   &r_setcanidmessagecommandcanid,
                   &r_setcanidmessagecommandserialnumber,
                   &r_setcanidmessageresponsecanid,
                   &r_setcanidmessageresponseserialnumber,
                   &r_configmessageresultitriggermode,
                   &r_configmessageresultireserved,
                   &r_configmessageresultireporterror,
                   &r_configmessageresultiendianness,
                   &r_configmessageresultisign,
                   &r_configmessageresulticycletime,
                   &r_configmessageresultu1triggermode,
                   &r_configmessageresultu1reserved,
                   &r_configmessageresultu1reporterror,
                   &r_configmessageresultu1endianness,
                   &r_configmessageresultu1sign,
                   &r_configmessageresultu1cycletime,
                   &r_configmessageresultu2triggermode,
                   &r_configmessageresultu2reserved,
                   &r_configmessageresultu2reporterror,
                   &r_configmessageresultu2endianness,
                   &r_configmessageresultu2sign,
                   &r_configmessageresultu2cycletime,
                   &r_configmessageresultu3triggermode,
                   &r_configmessageresultu3reserved,
                   &r_configmessageresultu3reporterror,
                   &r_configmessageresultu3endianness,
                   &r_configmessageresultu3sign,
                   &r_configmessageresultu3cycletime,
                   &r_configmessageresultttriggermode,
                   &r_configmessageresulttreserved,
                   &r_configmessageresulttreporterror,
                   &r_configmessageresulttendianness,
                   &r_configmessageresulttsign,
                   &r_configmessageresulttcycletime,
                   &r_configmessageresultwtriggermode,
                   &r_configmessageresultwreserved,
                   &r_configmessageresultwreporterror,
                   &r_configmessageresultwendianness,
                   &r_configmessageresultwsign,
                   &r_configmessageresultwcycletime,
                   &r_configmessageresultastriggermode,
                   &r_configmessageresultasreserved,
                   &r_configmessageresultasreporterror,
                   &r_configmessageresultasendianness,
                   &r_configmessageresultassign,
                   &r_configmessageresultascycletime,
                   &r_configmessageresultwhtriggermode,
                   &r_configmessageresultwhreserved,
                   &r_configmessageresultwhreporterror,
                   &r_configmessageresultwhendianness,
                   &r_configmessageresultwhsign,
                   &r_resetitem,
                   &r_resetbyte,
                   &r_resetserialnumber,
                   &r_trigger,
                   &r_overcurrenttestduration,
                   &r_setmodeactual,
                   &r_setmodeoperation,
                   &r_setmodeaccesslevelcode,
                   &r_overcurrentthresholdpositiveset,
                   &r_overcurrentthresholdpositivereset,
                   &r_overcurrentthresholdnegativeset,
                   &r_overcurrentthresholdnegativereset,
                   &r_restartbitrate,
                   &r_measurementerroritem,
                   &r_systemerroritem,
                   &r_overalllogdataerroritem,
                   &r_logdataerroritem,
                   &r_canidserialnumber,
                   &consumed);
            offset += consumed;

            switch (r_muxid) {
                case 16: {
                    tmp.ivtmessagecommand.muxid_payload.mux_16.setcanidmessageresulticanid = (uint16_t)r_setcanidmessageresulticanid;
                    tmp.ivtmessagecommand.muxid_payload.mux_16.setcanidmessageresultiserialnumber = (uint32_t)r_setcanidmessageresultiserialnumber;

                    break;
                }
                case 17: {
                    tmp.ivtmessagecommand.muxid_payload.mux_17.setcanidmessageresultu1canid = (uint16_t)r_setcanidmessageresultu1canid;
                    tmp.ivtmessagecommand.muxid_payload.mux_17.setcanidmessageresultu1serialnumber = (uint32_t)r_setcanidmessageresultu1serialnumber;

                    break;
                }
                case 18: {
                    tmp.ivtmessagecommand.muxid_payload.mux_18.setcanidmessageresultu2canid = (uint16_t)r_setcanidmessageresultu2canid;
                    tmp.ivtmessagecommand.muxid_payload.mux_18.setcanidmessageresultu2serialnumber = (uint32_t)r_setcanidmessageresultu2serialnumber;

                    break;
                }
                case 19: {
                    tmp.ivtmessagecommand.muxid_payload.mux_19.setcanidmessageresultu3canid = (uint16_t)r_setcanidmessageresultu3canid;
                    tmp.ivtmessagecommand.muxid_payload.mux_19.setcanidmessageresultu3serialnumber = (uint32_t)r_setcanidmessageresultu3serialnumber;

                    break;
                }
                case 20: {
                    tmp.ivtmessagecommand.muxid_payload.mux_20.setcanidmessageresulttcanid = (uint16_t)r_setcanidmessageresulttcanid;
                    tmp.ivtmessagecommand.muxid_payload.mux_20.setcanidmessageresulttserialnumber = (uint32_t)r_setcanidmessageresulttserialnumber;

                    break;
                }
                case 21: {
                    tmp.ivtmessagecommand.muxid_payload.mux_21.setcanidmessageresultwcanid = (uint16_t)r_setcanidmessageresultwcanid;
                    tmp.ivtmessagecommand.muxid_payload.mux_21.setcanidmessageresultwserialnumber = (uint32_t)r_setcanidmessageresultwserialnumber;

                    break;
                }
                case 22: {
                    tmp.ivtmessagecommand.muxid_payload.mux_22.setcanidmessageresultascanid = (uint16_t)r_setcanidmessageresultascanid;
                    tmp.ivtmessagecommand.muxid_payload.mux_22.setcanidmessageresultasserialnumber = (uint32_t)r_setcanidmessageresultasserialnumber;

                    break;
                }
                case 23: {
                    tmp.ivtmessagecommand.muxid_payload.mux_23.setcanidmessageresultwhcanid = (uint16_t)r_setcanidmessageresultwhcanid;
                    tmp.ivtmessagecommand.muxid_payload.mux_23.setcanidmessageresultwhserialnumber = (uint32_t)r_setcanidmessageresultwhserialnumber;

                    break;
                }
                case 29: {
                    tmp.ivtmessagecommand.muxid_payload.mux_29.setcanidmessagecommandcanid = (uint16_t)r_setcanidmessagecommandcanid;
                    tmp.ivtmessagecommand.muxid_payload.mux_29.setcanidmessagecommandserialnumber = (uint32_t)r_setcanidmessagecommandserialnumber;

                    break;
                }
                case 31: {
                    tmp.ivtmessagecommand.muxid_payload.mux_31.setcanidmessageresponsecanid = (uint16_t)r_setcanidmessageresponsecanid;
                    tmp.ivtmessagecommand.muxid_payload.mux_31.setcanidmessageresponseserialnumber = (uint32_t)r_setcanidmessageresponseserialnumber;

                    break;
                }
                case 32: {
                    tmp.ivtmessagecommand.muxid_payload.mux_32.configmessageresultitriggermode = (uint8_t)r_configmessageresultitriggermode;
                    tmp.ivtmessagecommand.muxid_payload.mux_32.configmessageresultireserved = (uint8_t)r_configmessageresultireserved;
                    tmp.ivtmessagecommand.muxid_payload.mux_32.configmessageresultireporterror = (uint8_t)r_configmessageresultireporterror;
                    tmp.ivtmessagecommand.muxid_payload.mux_32.configmessageresultiendianness = (uint8_t)r_configmessageresultiendianness;
                    tmp.ivtmessagecommand.muxid_payload.mux_32.configmessageresultisign = (uint8_t)r_configmessageresultisign;
                    tmp.ivtmessagecommand.muxid_payload.mux_32.configmessageresulticycletime = (uint16_t)r_configmessageresulticycletime;

                    break;
                }
                case 33: {
                    tmp.ivtmessagecommand.muxid_payload.mux_33.configmessageresultu1triggermode = (uint8_t)r_configmessageresultu1triggermode;
                    tmp.ivtmessagecommand.muxid_payload.mux_33.configmessageresultu1reserved = (uint8_t)r_configmessageresultu1reserved;
                    tmp.ivtmessagecommand.muxid_payload.mux_33.configmessageresultu1reporterror = (uint8_t)r_configmessageresultu1reporterror;
                    tmp.ivtmessagecommand.muxid_payload.mux_33.configmessageresultu1endianness = (uint8_t)r_configmessageresultu1endianness;
                    tmp.ivtmessagecommand.muxid_payload.mux_33.configmessageresultu1sign = (uint8_t)r_configmessageresultu1sign;
                    tmp.ivtmessagecommand.muxid_payload.mux_33.configmessageresultu1cycletime = (uint16_t)r_configmessageresultu1cycletime;

                    break;
                }
                case 34: {
                    tmp.ivtmessagecommand.muxid_payload.mux_34.configmessageresultu2triggermode = (uint8_t)r_configmessageresultu2triggermode;
                    tmp.ivtmessagecommand.muxid_payload.mux_34.configmessageresultu2reserved = (uint8_t)r_configmessageresultu2reserved;
                    tmp.ivtmessagecommand.muxid_payload.mux_34.configmessageresultu2reporterror = (uint8_t)r_configmessageresultu2reporterror;
                    tmp.ivtmessagecommand.muxid_payload.mux_34.configmessageresultu2endianness = (uint8_t)r_configmessageresultu2endianness;
                    tmp.ivtmessagecommand.muxid_payload.mux_34.configmessageresultu2sign = (uint8_t)r_configmessageresultu2sign;
                    tmp.ivtmessagecommand.muxid_payload.mux_34.configmessageresultu2cycletime = (uint16_t)r_configmessageresultu2cycletime;

                    break;
                }
                case 35: {
                    tmp.ivtmessagecommand.muxid_payload.mux_35.configmessageresultu3triggermode = (uint8_t)r_configmessageresultu3triggermode;
                    tmp.ivtmessagecommand.muxid_payload.mux_35.configmessageresultu3reserved = (uint8_t)r_configmessageresultu3reserved;
                    tmp.ivtmessagecommand.muxid_payload.mux_35.configmessageresultu3reporterror = (uint8_t)r_configmessageresultu3reporterror;
                    tmp.ivtmessagecommand.muxid_payload.mux_35.configmessageresultu3endianness = (uint8_t)r_configmessageresultu3endianness;
                    tmp.ivtmessagecommand.muxid_payload.mux_35.configmessageresultu3sign = (uint8_t)r_configmessageresultu3sign;
                    tmp.ivtmessagecommand.muxid_payload.mux_35.configmessageresultu3cycletime = (uint16_t)r_configmessageresultu3cycletime;

                    break;
                }
                case 36: {
                    tmp.ivtmessagecommand.muxid_payload.mux_36.configmessageresultttriggermode = (uint8_t)r_configmessageresultttriggermode;
                    tmp.ivtmessagecommand.muxid_payload.mux_36.configmessageresulttreserved = (uint8_t)r_configmessageresulttreserved;
                    tmp.ivtmessagecommand.muxid_payload.mux_36.configmessageresulttreporterror = (uint8_t)r_configmessageresulttreporterror;
                    tmp.ivtmessagecommand.muxid_payload.mux_36.configmessageresulttendianness = (uint8_t)r_configmessageresulttendianness;
                    tmp.ivtmessagecommand.muxid_payload.mux_36.configmessageresulttsign = (uint8_t)r_configmessageresulttsign;
                    tmp.ivtmessagecommand.muxid_payload.mux_36.configmessageresulttcycletime = (uint16_t)r_configmessageresulttcycletime;

                    break;
                }
                case 37: {
                    tmp.ivtmessagecommand.muxid_payload.mux_37.configmessageresultwtriggermode = (uint8_t)r_configmessageresultwtriggermode;
                    tmp.ivtmessagecommand.muxid_payload.mux_37.configmessageresultwreserved = (uint8_t)r_configmessageresultwreserved;
                    tmp.ivtmessagecommand.muxid_payload.mux_37.configmessageresultwreporterror = (uint8_t)r_configmessageresultwreporterror;
                    tmp.ivtmessagecommand.muxid_payload.mux_37.configmessageresultwendianness = (uint8_t)r_configmessageresultwendianness;
                    tmp.ivtmessagecommand.muxid_payload.mux_37.configmessageresultwsign = (uint8_t)r_configmessageresultwsign;
                    tmp.ivtmessagecommand.muxid_payload.mux_37.configmessageresultwcycletime = (uint16_t)r_configmessageresultwcycletime;

                    break;
                }
                case 38: {
                    tmp.ivtmessagecommand.muxid_payload.mux_38.configmessageresultastriggermode = (uint8_t)r_configmessageresultastriggermode;
                    tmp.ivtmessagecommand.muxid_payload.mux_38.configmessageresultasreserved = (uint8_t)r_configmessageresultasreserved;
                    tmp.ivtmessagecommand.muxid_payload.mux_38.configmessageresultasreporterror = (uint8_t)r_configmessageresultasreporterror;
                    tmp.ivtmessagecommand.muxid_payload.mux_38.configmessageresultasendianness = (uint8_t)r_configmessageresultasendianness;
                    tmp.ivtmessagecommand.muxid_payload.mux_38.configmessageresultassign = (uint8_t)r_configmessageresultassign;
                    tmp.ivtmessagecommand.muxid_payload.mux_38.configmessageresultascycletime = (uint16_t)r_configmessageresultascycletime;

                    break;
                }
                case 39: {
                    tmp.ivtmessagecommand.muxid_payload.mux_39.configmessageresultwhtriggermode = (uint8_t)r_configmessageresultwhtriggermode;
                    tmp.ivtmessagecommand.muxid_payload.mux_39.configmessageresultwhreserved = (uint8_t)r_configmessageresultwhreserved;
                    tmp.ivtmessagecommand.muxid_payload.mux_39.configmessageresultwhreporterror = (uint8_t)r_configmessageresultwhreporterror;
                    tmp.ivtmessagecommand.muxid_payload.mux_39.configmessageresultwhendianness = (uint8_t)r_configmessageresultwhendianness;
                    tmp.ivtmessagecommand.muxid_payload.mux_39.configmessageresultwhsign = (uint8_t)r_configmessageresultwhsign;

                    break;
                }
                case 48: {
                    tmp.ivtmessagecommand.muxid_payload.mux_48.resetitem = (uint8_t)r_resetitem;
                    tmp.ivtmessagecommand.muxid_payload.mux_48.resetbyte = (uint8_t)r_resetbyte;
                    tmp.ivtmessagecommand.muxid_payload.mux_48.resetserialnumber = (uint32_t)r_resetserialnumber;

                    break;
                }
                case 49: {
                    tmp.ivtmessagecommand.muxid_payload.mux_49.trigger = (uint8_t)r_trigger;

                    break;
                }
                case 51: {
                    tmp.ivtmessagecommand.muxid_payload.mux_51.overcurrenttestduration = (uint16_t)r_overcurrenttestduration;

                    break;
                }
                case 52: {
                    tmp.ivtmessagecommand.muxid_payload.mux_52.setmodeactual = (uint8_t)r_setmodeactual;
                    tmp.ivtmessagecommand.muxid_payload.mux_52.setmodeoperation = (uint8_t)r_setmodeoperation;
                    tmp.ivtmessagecommand.muxid_payload.mux_52.setmodeaccesslevelcode = (uint16_t)r_setmodeaccesslevelcode;

                    break;
                }
                case 53: {
                    tmp.ivtmessagecommand.muxid_payload.mux_53.overcurrentthresholdpositiveset = (int16_t)r_overcurrentthresholdpositiveset;
                    tmp.ivtmessagecommand.muxid_payload.mux_53.overcurrentthresholdpositivereset = (int16_t)r_overcurrentthresholdpositivereset;

                    break;
                }
                case 54: {
                    tmp.ivtmessagecommand.muxid_payload.mux_54.overcurrentthresholdnegativeset = (int16_t)r_overcurrentthresholdnegativeset;
                    tmp.ivtmessagecommand.muxid_payload.mux_54.overcurrentthresholdnegativereset = (int16_t)r_overcurrentthresholdnegativereset;

                    break;
                }
                case 58: {
                    tmp.ivtmessagecommand.muxid_payload.mux_58.restartbitrate = (uint8_t)r_restartbitrate;

                    break;
                }
                case 64: {
                    tmp.ivtmessagecommand.muxid_payload.mux_64.measurementerroritem = (uint8_t)r_measurementerroritem;

                    break;
                }
                case 65: {
                    tmp.ivtmessagecommand.muxid_payload.mux_65.systemerroritem = (uint8_t)r_systemerroritem;

                    break;
                }
                case 66: {
                    tmp.ivtmessagecommand.muxid_payload.mux_66.overalllogdataerroritem = (uint8_t)r_overalllogdataerroritem;

                    break;
                }
                case 67: {
                    tmp.ivtmessagecommand.muxid_payload.mux_67.logdataerroritem = (uint8_t)r_logdataerroritem;

                    break;
                }
                case 80: {
                    tmp.ivtmessagecommand.muxid_payload.mux_80.canidserialnumber = (uint32_t)r_canidserialnumber;

                    break;
                }

                default:
                    return 0;
            }

            tmp.ivtmessagecommand.muxid = r_muxid;

            *size = (size_t)can_bms_byte_size_ivtmessagecommand;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_IVTMESSAGECOMMAND, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGEDEBUG: {
            union CanBmsMessages tmp;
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
            union CanBmsMessages tmp;
            int offset = 0;
            int consumed = 0;

            /* Multiplexer 'muxId' */
            uint8_t r_muxid;
            uint8_t r_dummy;

            if (sscanf(s + offset, "%" SCNu8 ",%n", &r_muxid, &consumed) != 1)
                return 0;
            offset += consumed;

            sscanf(s + offset,
                   "%" SCNu8 ","
                   "%n",
                   &r_dummy,
                   &consumed);
            offset += consumed;

            switch (r_muxid) {
                case 128: {
                    tmp.ivtmessageresponse.muxid_payload.mux_128.dummy = (uint8_t)r_dummy;

                    break;
                }

                default:
                    return 0;
            }

            tmp.ivtmessageresponse.muxid = r_muxid;

            *size = (size_t)can_bms_byte_size_ivtmessageresponse;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_IVTMESSAGERESPONSE, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTI: {
            union CanBmsMessages tmp;
            uint8_t r_muxid;
            uint8_t r_messagecount;
            uint8_t r_ocs;
            uint8_t r_channelerror;
            uint8_t r_measurementerror;
            uint8_t r_systemerror;
            int32_t r_current;

            sscanf(s,
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNi32 ",",
                   &r_muxid,
                   &r_messagecount,
                   &r_ocs,
                   &r_channelerror,
                   &r_measurementerror,
                   &r_systemerror,
                   &r_current);

            tmp.ivtmessageresulti.muxid =
                (uint8_t)r_muxid;
            tmp.ivtmessageresulti.messagecount =
                (uint8_t)r_messagecount;
            tmp.ivtmessageresulti.ocs =
                (uint8_t)r_ocs;
            tmp.ivtmessageresulti.channelerror =
                (uint8_t)r_channelerror;
            tmp.ivtmessageresulti.measurementerror =
                (uint8_t)r_measurementerror;
            tmp.ivtmessageresulti.systemerror =
                (uint8_t)r_systemerror;
            tmp.ivtmessageresulti.current =
                (int32_t)r_current;
            *size = (size_t)can_bms_byte_size_ivtmessageresulti;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_IVTMESSAGERESULTI, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTU1: {
            union CanBmsMessages tmp;
            uint8_t r_muxid;
            uint8_t r_messagecount;
            uint8_t r_ocs;
            uint8_t r_channelerror;
            uint8_t r_measurementerror;
            uint8_t r_systemerror;
            int32_t r_voltage;

            sscanf(s,
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNi32 ",",
                   &r_muxid,
                   &r_messagecount,
                   &r_ocs,
                   &r_channelerror,
                   &r_measurementerror,
                   &r_systemerror,
                   &r_voltage);

            tmp.ivtmessageresultu1.muxid =
                (uint8_t)r_muxid;
            tmp.ivtmessageresultu1.messagecount =
                (uint8_t)r_messagecount;
            tmp.ivtmessageresultu1.ocs =
                (uint8_t)r_ocs;
            tmp.ivtmessageresultu1.channelerror =
                (uint8_t)r_channelerror;
            tmp.ivtmessageresultu1.measurementerror =
                (uint8_t)r_measurementerror;
            tmp.ivtmessageresultu1.systemerror =
                (uint8_t)r_systemerror;
            tmp.ivtmessageresultu1.voltage =
                (int32_t)r_voltage;
            *size = (size_t)can_bms_byte_size_ivtmessageresultu1;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_IVTMESSAGERESULTU1, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTU2: {
            union CanBmsMessages tmp;
            uint8_t r_muxid;
            uint8_t r_messagecount;
            uint8_t r_ocs;
            uint8_t r_channelerror;
            uint8_t r_measurementerror;
            uint8_t r_systemerror;
            int32_t r_voltage;

            sscanf(s,
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNi32 ",",
                   &r_muxid,
                   &r_messagecount,
                   &r_ocs,
                   &r_channelerror,
                   &r_measurementerror,
                   &r_systemerror,
                   &r_voltage);

            tmp.ivtmessageresultu2.muxid =
                (uint8_t)r_muxid;
            tmp.ivtmessageresultu2.messagecount =
                (uint8_t)r_messagecount;
            tmp.ivtmessageresultu2.ocs =
                (uint8_t)r_ocs;
            tmp.ivtmessageresultu2.channelerror =
                (uint8_t)r_channelerror;
            tmp.ivtmessageresultu2.measurementerror =
                (uint8_t)r_measurementerror;
            tmp.ivtmessageresultu2.systemerror =
                (uint8_t)r_systemerror;
            tmp.ivtmessageresultu2.voltage =
                (int32_t)r_voltage;
            *size = (size_t)can_bms_byte_size_ivtmessageresultu2;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_IVTMESSAGERESULTU2, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTU3: {
            union CanBmsMessages tmp;
            uint8_t r_muxid;
            uint8_t r_messagecount;
            uint8_t r_ocs;
            uint8_t r_channelerror;
            uint8_t r_measurementerror;
            uint8_t r_systemerror;
            int32_t r_voltage;

            sscanf(s,
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNi32 ",",
                   &r_muxid,
                   &r_messagecount,
                   &r_ocs,
                   &r_channelerror,
                   &r_measurementerror,
                   &r_systemerror,
                   &r_voltage);

            tmp.ivtmessageresultu3.muxid =
                (uint8_t)r_muxid;
            tmp.ivtmessageresultu3.messagecount =
                (uint8_t)r_messagecount;
            tmp.ivtmessageresultu3.ocs =
                (uint8_t)r_ocs;
            tmp.ivtmessageresultu3.channelerror =
                (uint8_t)r_channelerror;
            tmp.ivtmessageresultu3.measurementerror =
                (uint8_t)r_measurementerror;
            tmp.ivtmessageresultu3.systemerror =
                (uint8_t)r_systemerror;
            tmp.ivtmessageresultu3.voltage =
                (int32_t)r_voltage;
            *size = (size_t)can_bms_byte_size_ivtmessageresultu3;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_IVTMESSAGERESULTU3, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTT: {
            union CanBmsMessages tmp;
            uint8_t r_muxid;
            uint8_t r_messagecount;
            uint8_t r_ocs;
            uint8_t r_channelerror;
            uint8_t r_measurementerror;
            uint8_t r_systemerror;
            int32_t r_temperature;

            sscanf(s,
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNi32 ",",
                   &r_muxid,
                   &r_messagecount,
                   &r_ocs,
                   &r_channelerror,
                   &r_measurementerror,
                   &r_systemerror,
                   &r_temperature);

            tmp.ivtmessageresultt.muxid =
                (uint8_t)r_muxid;
            tmp.ivtmessageresultt.messagecount =
                (uint8_t)r_messagecount;
            tmp.ivtmessageresultt.ocs =
                (uint8_t)r_ocs;
            tmp.ivtmessageresultt.channelerror =
                (uint8_t)r_channelerror;
            tmp.ivtmessageresultt.measurementerror =
                (uint8_t)r_measurementerror;
            tmp.ivtmessageresultt.systemerror =
                (uint8_t)r_systemerror;
            tmp.ivtmessageresultt.temperature =
                (int32_t)r_temperature;
            *size = (size_t)can_bms_byte_size_ivtmessageresultt;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_IVTMESSAGERESULTT, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTW: {
            union CanBmsMessages tmp;
            uint8_t r_muxid;
            uint8_t r_messagecount;
            uint8_t r_ocs;
            uint8_t r_channelerror;
            uint8_t r_measurementerror;
            uint8_t r_systemerror;
            int32_t r_power;

            sscanf(s,
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNi32 ",",
                   &r_muxid,
                   &r_messagecount,
                   &r_ocs,
                   &r_channelerror,
                   &r_measurementerror,
                   &r_systemerror,
                   &r_power);

            tmp.ivtmessageresultw.muxid =
                (uint8_t)r_muxid;
            tmp.ivtmessageresultw.messagecount =
                (uint8_t)r_messagecount;
            tmp.ivtmessageresultw.ocs =
                (uint8_t)r_ocs;
            tmp.ivtmessageresultw.channelerror =
                (uint8_t)r_channelerror;
            tmp.ivtmessageresultw.measurementerror =
                (uint8_t)r_measurementerror;
            tmp.ivtmessageresultw.systemerror =
                (uint8_t)r_systemerror;
            tmp.ivtmessageresultw.power =
                (int32_t)r_power;
            *size = (size_t)can_bms_byte_size_ivtmessageresultw;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_IVTMESSAGERESULTW, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTAS: {
            union CanBmsMessages tmp;
            uint8_t r_muxid;
            uint8_t r_messagecount;
            uint8_t r_ocs;
            uint8_t r_channelerror;
            uint8_t r_measurementerror;
            uint8_t r_systemerror;
            int32_t r_electriccharge;

            sscanf(s,
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNi32 ",",
                   &r_muxid,
                   &r_messagecount,
                   &r_ocs,
                   &r_channelerror,
                   &r_measurementerror,
                   &r_systemerror,
                   &r_electriccharge);

            tmp.ivtmessageresultas.muxid =
                (uint8_t)r_muxid;
            tmp.ivtmessageresultas.messagecount =
                (uint8_t)r_messagecount;
            tmp.ivtmessageresultas.ocs =
                (uint8_t)r_ocs;
            tmp.ivtmessageresultas.channelerror =
                (uint8_t)r_channelerror;
            tmp.ivtmessageresultas.measurementerror =
                (uint8_t)r_measurementerror;
            tmp.ivtmessageresultas.systemerror =
                (uint8_t)r_systemerror;
            tmp.ivtmessageresultas.electriccharge =
                (int32_t)r_electriccharge;
            *size = (size_t)can_bms_byte_size_ivtmessageresultas;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_IVTMESSAGERESULTAS, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTWH: {
            union CanBmsMessages tmp;
            uint8_t r_muxid;
            uint8_t r_messagecount;
            uint8_t r_ocs;
            uint8_t r_channelerror;
            uint8_t r_measurementerror;
            uint8_t r_systemerror;
            int32_t r_energy;

            sscanf(s,
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNi32 ",",
                   &r_muxid,
                   &r_messagecount,
                   &r_ocs,
                   &r_channelerror,
                   &r_measurementerror,
                   &r_systemerror,
                   &r_energy);

            tmp.ivtmessageresultwh.muxid =
                (uint8_t)r_muxid;
            tmp.ivtmessageresultwh.messagecount =
                (uint8_t)r_messagecount;
            tmp.ivtmessageresultwh.ocs =
                (uint8_t)r_ocs;
            tmp.ivtmessageresultwh.channelerror =
                (uint8_t)r_channelerror;
            tmp.ivtmessageresultwh.measurementerror =
                (uint8_t)r_measurementerror;
            tmp.ivtmessageresultwh.systemerror =
                (uint8_t)r_systemerror;
            tmp.ivtmessageresultwh.energy =
                (int32_t)r_energy;
            *size = (size_t)can_bms_byte_size_ivtmessageresultwh;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_IVTMESSAGERESULTWH, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1FLASH: {
            union CanBmsMessages tmp;
            uint64_t r_mainboardtx;

            sscanf(s,
                   "%" SCNu64 ",",
                   &r_mainboardtx);

            tmp.tsaccellboard1flash.mainboardtx =
                (uint64_t)r_mainboardtx;
            *size = (size_t)can_bms_byte_size_tsaccellboard1flash;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD1FLASH, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1VERSION: {
            union CanBmsMessages tmp;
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
            union CanBmsMessages tmp;
            uint32_t r_buildtime;
            uint32_t r_commithash;
            uint8_t r_dirty;

            sscanf(s,
                   "%" SCNu32 ","
                   "%" SCNu32 ","
                   "%" SCNu8 ",",
                   &r_buildtime,
                   &r_commithash,
                   &r_dirty);

            tmp.tsaccellboard1versioninfo.buildtime =
                (uint32_t)r_buildtime;
            tmp.tsaccellboard1versioninfo.commithash =
                (uint32_t)r_commithash;
            tmp.tsaccellboard1versioninfo.dirty =
                (uint8_t)r_dirty;
            *size = (size_t)can_bms_byte_size_tsaccellboard1versioninfo;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD1VERSIONINFO, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1LIBCANVERSION: {
            union CanBmsMessages tmp;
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
            union CanBmsMessages tmp;
            uint32_t r_generationtime;
            uint32_t r_commithash;
            uint8_t r_dirty;

            sscanf(s,
                   "%" SCNu32 ","
                   "%" SCNu32 ","
                   "%" SCNu8 ",",
                   &r_generationtime,
                   &r_commithash,
                   &r_dirty);

            tmp.tsaccellboard1libcanversioninfo.generationtime =
                (uint32_t)r_generationtime;
            tmp.tsaccellboard1libcanversioninfo.commithash =
                (uint32_t)r_commithash;
            tmp.tsaccellboard1libcanversioninfo.dirty =
                (uint8_t)r_dirty;
            *size = (size_t)can_bms_byte_size_tsaccellboard1libcanversioninfo;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD1LIBCANVERSIONINFO, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1BALANCINGTEMPERATURE: {
            union CanBmsMessages tmp;
            float r_dischargeresistor1;
            float r_dischargeresistor2;
            float r_dischargeresistor3;
            float r_dischargeresistor4;
            float r_dischargeresistor5;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_dischargeresistor1,
                   &r_dischargeresistor2,
                   &r_dischargeresistor3,
                   &r_dischargeresistor4,
                   &r_dischargeresistor5);

            tmp.tsaccellboard1balancingtemperature.dischargeresistor1 =
                (float)r_dischargeresistor1;
            tmp.tsaccellboard1balancingtemperature.dischargeresistor2 =
                (float)r_dischargeresistor2;
            tmp.tsaccellboard1balancingtemperature.dischargeresistor3 =
                (float)r_dischargeresistor3;
            tmp.tsaccellboard1balancingtemperature.dischargeresistor4 =
                (float)r_dischargeresistor4;
            tmp.tsaccellboard1balancingtemperature.dischargeresistor5 =
                (float)r_dischargeresistor5;
            *size = (size_t)can_bms_byte_size_tsaccellboard1balancingtemperature;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD1BALANCINGTEMPERATURE, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1BALANCING: {
            union CanBmsMessages tmp;
            uint8_t r_cell1;
            uint8_t r_cell2;
            uint8_t r_cell3;
            uint8_t r_cell4;
            uint8_t r_cell5;
            uint8_t r_cell6;
            uint8_t r_cell7;
            uint8_t r_cell8;
            uint8_t r_cell9;
            uint8_t r_cell10;
            uint8_t r_cell11;
            uint8_t r_cell12;
            uint8_t r_cell13;
            uint8_t r_cell14;
            uint8_t r_cell15;
            uint8_t r_cell16;
            uint8_t r_cell17;
            uint8_t r_cell18;
            uint8_t r_cell19;
            uint8_t r_cell20;
            uint8_t r_cell21;
            uint8_t r_cell22;
            uint8_t r_cell23;
            uint8_t r_cell24;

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
                (uint8_t)r_cell1;
            tmp.tsaccellboard1balancing.cell2 =
                (uint8_t)r_cell2;
            tmp.tsaccellboard1balancing.cell3 =
                (uint8_t)r_cell3;
            tmp.tsaccellboard1balancing.cell4 =
                (uint8_t)r_cell4;
            tmp.tsaccellboard1balancing.cell5 =
                (uint8_t)r_cell5;
            tmp.tsaccellboard1balancing.cell6 =
                (uint8_t)r_cell6;
            tmp.tsaccellboard1balancing.cell7 =
                (uint8_t)r_cell7;
            tmp.tsaccellboard1balancing.cell8 =
                (uint8_t)r_cell8;
            tmp.tsaccellboard1balancing.cell9 =
                (uint8_t)r_cell9;
            tmp.tsaccellboard1balancing.cell10 =
                (uint8_t)r_cell10;
            tmp.tsaccellboard1balancing.cell11 =
                (uint8_t)r_cell11;
            tmp.tsaccellboard1balancing.cell12 =
                (uint8_t)r_cell12;
            tmp.tsaccellboard1balancing.cell13 =
                (uint8_t)r_cell13;
            tmp.tsaccellboard1balancing.cell14 =
                (uint8_t)r_cell14;
            tmp.tsaccellboard1balancing.cell15 =
                (uint8_t)r_cell15;
            tmp.tsaccellboard1balancing.cell16 =
                (uint8_t)r_cell16;
            tmp.tsaccellboard1balancing.cell17 =
                (uint8_t)r_cell17;
            tmp.tsaccellboard1balancing.cell18 =
                (uint8_t)r_cell18;
            tmp.tsaccellboard1balancing.cell19 =
                (uint8_t)r_cell19;
            tmp.tsaccellboard1balancing.cell20 =
                (uint8_t)r_cell20;
            tmp.tsaccellboard1balancing.cell21 =
                (uint8_t)r_cell21;
            tmp.tsaccellboard1balancing.cell22 =
                (uint8_t)r_cell22;
            tmp.tsaccellboard1balancing.cell23 =
                (uint8_t)r_cell23;
            tmp.tsaccellboard1balancing.cell24 =
                (uint8_t)r_cell24;
            *size = (size_t)can_bms_byte_size_tsaccellboard1balancing;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD1BALANCING, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1ERROR: {
            union CanBmsMessages tmp;
            uint8_t r_post;
            uint8_t r_cellundervoltage;
            uint8_t r_cellovervoltage;
            uint8_t r_cellundertemperature;
            uint8_t r_cellovertemperature;
            uint8_t r_dischargeresistorundertemperature;
            uint8_t r_dischargeresistorovertemperature;
            uint8_t r_cancommunication;
            uint8_t r_flash;
            uint8_t r_bmsmonitorcommunication;
            uint8_t r_openwire1;
            uint8_t r_openwire2;
            uint8_t r_openwire3;
            uint8_t r_openwire4;
            uint8_t r_openwire5;
            uint8_t r_openwire6;
            uint8_t r_openwire7;
            uint8_t r_openwire8;
            uint8_t r_openwire9;
            uint8_t r_openwire10;
            uint8_t r_openwire11;
            uint8_t r_openwire12;
            uint8_t r_openwire13;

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
                   &r_cellundervoltage,
                   &r_cellovervoltage,
                   &r_cellundertemperature,
                   &r_cellovertemperature,
                   &r_dischargeresistorundertemperature,
                   &r_dischargeresistorovertemperature,
                   &r_cancommunication,
                   &r_flash,
                   &r_bmsmonitorcommunication,
                   &r_openwire1,
                   &r_openwire2,
                   &r_openwire3,
                   &r_openwire4,
                   &r_openwire5,
                   &r_openwire6,
                   &r_openwire7,
                   &r_openwire8,
                   &r_openwire9,
                   &r_openwire10,
                   &r_openwire11,
                   &r_openwire12,
                   &r_openwire13);

            tmp.tsaccellboard1error.post =
                (uint8_t)r_post;
            tmp.tsaccellboard1error.cellundervoltage =
                (uint8_t)r_cellundervoltage;
            tmp.tsaccellboard1error.cellovervoltage =
                (uint8_t)r_cellovervoltage;
            tmp.tsaccellboard1error.cellundertemperature =
                (uint8_t)r_cellundertemperature;
            tmp.tsaccellboard1error.cellovertemperature =
                (uint8_t)r_cellovertemperature;
            tmp.tsaccellboard1error.dischargeresistorundertemperature =
                (uint8_t)r_dischargeresistorundertemperature;
            tmp.tsaccellboard1error.dischargeresistorovertemperature =
                (uint8_t)r_dischargeresistorovertemperature;
            tmp.tsaccellboard1error.cancommunication =
                (uint8_t)r_cancommunication;
            tmp.tsaccellboard1error.flash =
                (uint8_t)r_flash;
            tmp.tsaccellboard1error.bmsmonitorcommunication =
                (uint8_t)r_bmsmonitorcommunication;
            tmp.tsaccellboard1error.openwire1 =
                (uint8_t)r_openwire1;
            tmp.tsaccellboard1error.openwire2 =
                (uint8_t)r_openwire2;
            tmp.tsaccellboard1error.openwire3 =
                (uint8_t)r_openwire3;
            tmp.tsaccellboard1error.openwire4 =
                (uint8_t)r_openwire4;
            tmp.tsaccellboard1error.openwire5 =
                (uint8_t)r_openwire5;
            tmp.tsaccellboard1error.openwire6 =
                (uint8_t)r_openwire6;
            tmp.tsaccellboard1error.openwire7 =
                (uint8_t)r_openwire7;
            tmp.tsaccellboard1error.openwire8 =
                (uint8_t)r_openwire8;
            tmp.tsaccellboard1error.openwire9 =
                (uint8_t)r_openwire9;
            tmp.tsaccellboard1error.openwire10 =
                (uint8_t)r_openwire10;
            tmp.tsaccellboard1error.openwire11 =
                (uint8_t)r_openwire11;
            tmp.tsaccellboard1error.openwire12 =
                (uint8_t)r_openwire12;
            tmp.tsaccellboard1error.openwire13 =
                (uint8_t)r_openwire13;
            *size = (size_t)can_bms_byte_size_tsaccellboard1error;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD1ERROR, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1FSM: {
            union CanBmsMessages tmp;
            uint8_t r_status;

            sscanf(s,
                   "%" SCNu8 ",",
                   &r_status);

            tmp.tsaccellboard1fsm.status =
                (uint8_t)r_status;
            *size = (size_t)can_bms_byte_size_tsaccellboard1fsm;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD1FSM, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1VOLTAGE: {
            union CanBmsMessages tmp;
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
            union CanBmsMessages tmp;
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
            union CanBmsMessages tmp;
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
            union CanBmsMessages tmp;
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
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4FLASH: {
            union CanBmsMessages tmp;
            uint64_t r_mainboardtx;

            sscanf(s,
                   "%" SCNu64 ",",
                   &r_mainboardtx);

            tmp.tsaccellboard4flash.mainboardtx =
                (uint64_t)r_mainboardtx;
            *size = (size_t)can_bms_byte_size_tsaccellboard4flash;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD4FLASH, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4VERSION: {
            union CanBmsMessages tmp;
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
            union CanBmsMessages tmp;
            uint32_t r_buildtime;
            uint32_t r_commithash;
            uint8_t r_dirty;

            sscanf(s,
                   "%" SCNu32 ","
                   "%" SCNu32 ","
                   "%" SCNu8 ",",
                   &r_buildtime,
                   &r_commithash,
                   &r_dirty);

            tmp.tsaccellboard4versioninfo.buildtime =
                (uint32_t)r_buildtime;
            tmp.tsaccellboard4versioninfo.commithash =
                (uint32_t)r_commithash;
            tmp.tsaccellboard4versioninfo.dirty =
                (uint8_t)r_dirty;
            *size = (size_t)can_bms_byte_size_tsaccellboard4versioninfo;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD4VERSIONINFO, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4LIBCANVERSION: {
            union CanBmsMessages tmp;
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
            union CanBmsMessages tmp;
            uint32_t r_generationtime;
            uint32_t r_commithash;
            uint8_t r_dirty;

            sscanf(s,
                   "%" SCNu32 ","
                   "%" SCNu32 ","
                   "%" SCNu8 ",",
                   &r_generationtime,
                   &r_commithash,
                   &r_dirty);

            tmp.tsaccellboard4libcanversioninfo.generationtime =
                (uint32_t)r_generationtime;
            tmp.tsaccellboard4libcanversioninfo.commithash =
                (uint32_t)r_commithash;
            tmp.tsaccellboard4libcanversioninfo.dirty =
                (uint8_t)r_dirty;
            *size = (size_t)can_bms_byte_size_tsaccellboard4libcanversioninfo;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD4LIBCANVERSIONINFO, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4BALANCINGTEMPERATURE: {
            union CanBmsMessages tmp;
            float r_dischargeresistor1;
            float r_dischargeresistor2;
            float r_dischargeresistor3;
            float r_dischargeresistor4;
            float r_dischargeresistor5;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_dischargeresistor1,
                   &r_dischargeresistor2,
                   &r_dischargeresistor3,
                   &r_dischargeresistor4,
                   &r_dischargeresistor5);

            tmp.tsaccellboard4balancingtemperature.dischargeresistor1 =
                (float)r_dischargeresistor1;
            tmp.tsaccellboard4balancingtemperature.dischargeresistor2 =
                (float)r_dischargeresistor2;
            tmp.tsaccellboard4balancingtemperature.dischargeresistor3 =
                (float)r_dischargeresistor3;
            tmp.tsaccellboard4balancingtemperature.dischargeresistor4 =
                (float)r_dischargeresistor4;
            tmp.tsaccellboard4balancingtemperature.dischargeresistor5 =
                (float)r_dischargeresistor5;
            *size = (size_t)can_bms_byte_size_tsaccellboard4balancingtemperature;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD4BALANCINGTEMPERATURE, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4BALANCING: {
            union CanBmsMessages tmp;
            uint8_t r_cell1;
            uint8_t r_cell2;
            uint8_t r_cell3;
            uint8_t r_cell4;
            uint8_t r_cell5;
            uint8_t r_cell6;
            uint8_t r_cell7;
            uint8_t r_cell8;
            uint8_t r_cell9;
            uint8_t r_cell10;
            uint8_t r_cell11;
            uint8_t r_cell12;
            uint8_t r_cell13;
            uint8_t r_cell14;
            uint8_t r_cell15;
            uint8_t r_cell16;
            uint8_t r_cell17;
            uint8_t r_cell18;
            uint8_t r_cell19;
            uint8_t r_cell20;
            uint8_t r_cell21;
            uint8_t r_cell22;
            uint8_t r_cell23;
            uint8_t r_cell24;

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
                (uint8_t)r_cell1;
            tmp.tsaccellboard4balancing.cell2 =
                (uint8_t)r_cell2;
            tmp.tsaccellboard4balancing.cell3 =
                (uint8_t)r_cell3;
            tmp.tsaccellboard4balancing.cell4 =
                (uint8_t)r_cell4;
            tmp.tsaccellboard4balancing.cell5 =
                (uint8_t)r_cell5;
            tmp.tsaccellboard4balancing.cell6 =
                (uint8_t)r_cell6;
            tmp.tsaccellboard4balancing.cell7 =
                (uint8_t)r_cell7;
            tmp.tsaccellboard4balancing.cell8 =
                (uint8_t)r_cell8;
            tmp.tsaccellboard4balancing.cell9 =
                (uint8_t)r_cell9;
            tmp.tsaccellboard4balancing.cell10 =
                (uint8_t)r_cell10;
            tmp.tsaccellboard4balancing.cell11 =
                (uint8_t)r_cell11;
            tmp.tsaccellboard4balancing.cell12 =
                (uint8_t)r_cell12;
            tmp.tsaccellboard4balancing.cell13 =
                (uint8_t)r_cell13;
            tmp.tsaccellboard4balancing.cell14 =
                (uint8_t)r_cell14;
            tmp.tsaccellboard4balancing.cell15 =
                (uint8_t)r_cell15;
            tmp.tsaccellboard4balancing.cell16 =
                (uint8_t)r_cell16;
            tmp.tsaccellboard4balancing.cell17 =
                (uint8_t)r_cell17;
            tmp.tsaccellboard4balancing.cell18 =
                (uint8_t)r_cell18;
            tmp.tsaccellboard4balancing.cell19 =
                (uint8_t)r_cell19;
            tmp.tsaccellboard4balancing.cell20 =
                (uint8_t)r_cell20;
            tmp.tsaccellboard4balancing.cell21 =
                (uint8_t)r_cell21;
            tmp.tsaccellboard4balancing.cell22 =
                (uint8_t)r_cell22;
            tmp.tsaccellboard4balancing.cell23 =
                (uint8_t)r_cell23;
            tmp.tsaccellboard4balancing.cell24 =
                (uint8_t)r_cell24;
            *size = (size_t)can_bms_byte_size_tsaccellboard4balancing;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD4BALANCING, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4ERROR: {
            union CanBmsMessages tmp;
            uint8_t r_post;
            uint8_t r_cellundervoltage;
            uint8_t r_cellovervoltage;
            uint8_t r_cellundertemperature;
            uint8_t r_cellovertemperature;
            uint8_t r_dischargeresistorundertemperature;
            uint8_t r_dischargeresistorovertemperature;
            uint8_t r_cancommunication;
            uint8_t r_flash;
            uint8_t r_bmsmonitorcommunication;
            uint8_t r_openwire1;
            uint8_t r_openwire2;
            uint8_t r_openwire3;
            uint8_t r_openwire4;
            uint8_t r_openwire5;
            uint8_t r_openwire6;
            uint8_t r_openwire7;
            uint8_t r_openwire8;
            uint8_t r_openwire9;
            uint8_t r_openwire10;
            uint8_t r_openwire11;
            uint8_t r_openwire12;
            uint8_t r_openwire13;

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
                   &r_cellundervoltage,
                   &r_cellovervoltage,
                   &r_cellundertemperature,
                   &r_cellovertemperature,
                   &r_dischargeresistorundertemperature,
                   &r_dischargeresistorovertemperature,
                   &r_cancommunication,
                   &r_flash,
                   &r_bmsmonitorcommunication,
                   &r_openwire1,
                   &r_openwire2,
                   &r_openwire3,
                   &r_openwire4,
                   &r_openwire5,
                   &r_openwire6,
                   &r_openwire7,
                   &r_openwire8,
                   &r_openwire9,
                   &r_openwire10,
                   &r_openwire11,
                   &r_openwire12,
                   &r_openwire13);

            tmp.tsaccellboard4error.post =
                (uint8_t)r_post;
            tmp.tsaccellboard4error.cellundervoltage =
                (uint8_t)r_cellundervoltage;
            tmp.tsaccellboard4error.cellovervoltage =
                (uint8_t)r_cellovervoltage;
            tmp.tsaccellboard4error.cellundertemperature =
                (uint8_t)r_cellundertemperature;
            tmp.tsaccellboard4error.cellovertemperature =
                (uint8_t)r_cellovertemperature;
            tmp.tsaccellboard4error.dischargeresistorundertemperature =
                (uint8_t)r_dischargeresistorundertemperature;
            tmp.tsaccellboard4error.dischargeresistorovertemperature =
                (uint8_t)r_dischargeresistorovertemperature;
            tmp.tsaccellboard4error.cancommunication =
                (uint8_t)r_cancommunication;
            tmp.tsaccellboard4error.flash =
                (uint8_t)r_flash;
            tmp.tsaccellboard4error.bmsmonitorcommunication =
                (uint8_t)r_bmsmonitorcommunication;
            tmp.tsaccellboard4error.openwire1 =
                (uint8_t)r_openwire1;
            tmp.tsaccellboard4error.openwire2 =
                (uint8_t)r_openwire2;
            tmp.tsaccellboard4error.openwire3 =
                (uint8_t)r_openwire3;
            tmp.tsaccellboard4error.openwire4 =
                (uint8_t)r_openwire4;
            tmp.tsaccellboard4error.openwire5 =
                (uint8_t)r_openwire5;
            tmp.tsaccellboard4error.openwire6 =
                (uint8_t)r_openwire6;
            tmp.tsaccellboard4error.openwire7 =
                (uint8_t)r_openwire7;
            tmp.tsaccellboard4error.openwire8 =
                (uint8_t)r_openwire8;
            tmp.tsaccellboard4error.openwire9 =
                (uint8_t)r_openwire9;
            tmp.tsaccellboard4error.openwire10 =
                (uint8_t)r_openwire10;
            tmp.tsaccellboard4error.openwire11 =
                (uint8_t)r_openwire11;
            tmp.tsaccellboard4error.openwire12 =
                (uint8_t)r_openwire12;
            tmp.tsaccellboard4error.openwire13 =
                (uint8_t)r_openwire13;
            *size = (size_t)can_bms_byte_size_tsaccellboard4error;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD4ERROR, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4FSM: {
            union CanBmsMessages tmp;
            uint8_t r_status;

            sscanf(s,
                   "%" SCNu8 ",",
                   &r_status);

            tmp.tsaccellboard4fsm.status =
                (uint8_t)r_status;
            *size = (size_t)can_bms_byte_size_tsaccellboard4fsm;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD4FSM, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4VOLTAGE: {
            union CanBmsMessages tmp;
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
            union CanBmsMessages tmp;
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
            union CanBmsMessages tmp;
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
            union CanBmsMessages tmp;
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
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3FLASH: {
            union CanBmsMessages tmp;
            uint64_t r_mainboardtx;

            sscanf(s,
                   "%" SCNu64 ",",
                   &r_mainboardtx);

            tmp.tsaccellboard3flash.mainboardtx =
                (uint64_t)r_mainboardtx;
            *size = (size_t)can_bms_byte_size_tsaccellboard3flash;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD3FLASH, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3VERSION: {
            union CanBmsMessages tmp;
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
            union CanBmsMessages tmp;
            uint32_t r_buildtime;
            uint32_t r_commithash;
            uint8_t r_dirty;

            sscanf(s,
                   "%" SCNu32 ","
                   "%" SCNu32 ","
                   "%" SCNu8 ",",
                   &r_buildtime,
                   &r_commithash,
                   &r_dirty);

            tmp.tsaccellboard3versioninfo.buildtime =
                (uint32_t)r_buildtime;
            tmp.tsaccellboard3versioninfo.commithash =
                (uint32_t)r_commithash;
            tmp.tsaccellboard3versioninfo.dirty =
                (uint8_t)r_dirty;
            *size = (size_t)can_bms_byte_size_tsaccellboard3versioninfo;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD3VERSIONINFO, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3LIBCANVERSION: {
            union CanBmsMessages tmp;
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
            union CanBmsMessages tmp;
            uint32_t r_generationtime;
            uint32_t r_commithash;
            uint8_t r_dirty;

            sscanf(s,
                   "%" SCNu32 ","
                   "%" SCNu32 ","
                   "%" SCNu8 ",",
                   &r_generationtime,
                   &r_commithash,
                   &r_dirty);

            tmp.tsaccellboard3libcanversioninfo.generationtime =
                (uint32_t)r_generationtime;
            tmp.tsaccellboard3libcanversioninfo.commithash =
                (uint32_t)r_commithash;
            tmp.tsaccellboard3libcanversioninfo.dirty =
                (uint8_t)r_dirty;
            *size = (size_t)can_bms_byte_size_tsaccellboard3libcanversioninfo;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD3LIBCANVERSIONINFO, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3BALANCINGTEMPERATURE: {
            union CanBmsMessages tmp;
            float r_dischargeresistor1;
            float r_dischargeresistor2;
            float r_dischargeresistor3;
            float r_dischargeresistor4;
            float r_dischargeresistor5;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_dischargeresistor1,
                   &r_dischargeresistor2,
                   &r_dischargeresistor3,
                   &r_dischargeresistor4,
                   &r_dischargeresistor5);

            tmp.tsaccellboard3balancingtemperature.dischargeresistor1 =
                (float)r_dischargeresistor1;
            tmp.tsaccellboard3balancingtemperature.dischargeresistor2 =
                (float)r_dischargeresistor2;
            tmp.tsaccellboard3balancingtemperature.dischargeresistor3 =
                (float)r_dischargeresistor3;
            tmp.tsaccellboard3balancingtemperature.dischargeresistor4 =
                (float)r_dischargeresistor4;
            tmp.tsaccellboard3balancingtemperature.dischargeresistor5 =
                (float)r_dischargeresistor5;
            *size = (size_t)can_bms_byte_size_tsaccellboard3balancingtemperature;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD3BALANCINGTEMPERATURE, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3BALANCING: {
            union CanBmsMessages tmp;
            uint8_t r_cell1;
            uint8_t r_cell2;
            uint8_t r_cell3;
            uint8_t r_cell4;
            uint8_t r_cell5;
            uint8_t r_cell6;
            uint8_t r_cell7;
            uint8_t r_cell8;
            uint8_t r_cell9;
            uint8_t r_cell10;
            uint8_t r_cell11;
            uint8_t r_cell12;
            uint8_t r_cell13;
            uint8_t r_cell14;
            uint8_t r_cell15;
            uint8_t r_cell16;
            uint8_t r_cell17;
            uint8_t r_cell18;
            uint8_t r_cell19;
            uint8_t r_cell20;
            uint8_t r_cell21;
            uint8_t r_cell22;
            uint8_t r_cell23;
            uint8_t r_cell24;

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
                (uint8_t)r_cell1;
            tmp.tsaccellboard3balancing.cell2 =
                (uint8_t)r_cell2;
            tmp.tsaccellboard3balancing.cell3 =
                (uint8_t)r_cell3;
            tmp.tsaccellboard3balancing.cell4 =
                (uint8_t)r_cell4;
            tmp.tsaccellboard3balancing.cell5 =
                (uint8_t)r_cell5;
            tmp.tsaccellboard3balancing.cell6 =
                (uint8_t)r_cell6;
            tmp.tsaccellboard3balancing.cell7 =
                (uint8_t)r_cell7;
            tmp.tsaccellboard3balancing.cell8 =
                (uint8_t)r_cell8;
            tmp.tsaccellboard3balancing.cell9 =
                (uint8_t)r_cell9;
            tmp.tsaccellboard3balancing.cell10 =
                (uint8_t)r_cell10;
            tmp.tsaccellboard3balancing.cell11 =
                (uint8_t)r_cell11;
            tmp.tsaccellboard3balancing.cell12 =
                (uint8_t)r_cell12;
            tmp.tsaccellboard3balancing.cell13 =
                (uint8_t)r_cell13;
            tmp.tsaccellboard3balancing.cell14 =
                (uint8_t)r_cell14;
            tmp.tsaccellboard3balancing.cell15 =
                (uint8_t)r_cell15;
            tmp.tsaccellboard3balancing.cell16 =
                (uint8_t)r_cell16;
            tmp.tsaccellboard3balancing.cell17 =
                (uint8_t)r_cell17;
            tmp.tsaccellboard3balancing.cell18 =
                (uint8_t)r_cell18;
            tmp.tsaccellboard3balancing.cell19 =
                (uint8_t)r_cell19;
            tmp.tsaccellboard3balancing.cell20 =
                (uint8_t)r_cell20;
            tmp.tsaccellboard3balancing.cell21 =
                (uint8_t)r_cell21;
            tmp.tsaccellboard3balancing.cell22 =
                (uint8_t)r_cell22;
            tmp.tsaccellboard3balancing.cell23 =
                (uint8_t)r_cell23;
            tmp.tsaccellboard3balancing.cell24 =
                (uint8_t)r_cell24;
            *size = (size_t)can_bms_byte_size_tsaccellboard3balancing;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD3BALANCING, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3ERROR: {
            union CanBmsMessages tmp;
            uint8_t r_post;
            uint8_t r_cellundervoltage;
            uint8_t r_cellovervoltage;
            uint8_t r_cellundertemperature;
            uint8_t r_cellovertemperature;
            uint8_t r_dischargeresistorundertemperature;
            uint8_t r_dischargeresistorovertemperature;
            uint8_t r_cancommunication;
            uint8_t r_flash;
            uint8_t r_bmsmonitorcommunication;
            uint8_t r_openwire1;
            uint8_t r_openwire2;
            uint8_t r_openwire3;
            uint8_t r_openwire4;
            uint8_t r_openwire5;
            uint8_t r_openwire6;
            uint8_t r_openwire7;
            uint8_t r_openwire8;
            uint8_t r_openwire9;
            uint8_t r_openwire10;
            uint8_t r_openwire11;
            uint8_t r_openwire12;
            uint8_t r_openwire13;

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
                   &r_cellundervoltage,
                   &r_cellovervoltage,
                   &r_cellundertemperature,
                   &r_cellovertemperature,
                   &r_dischargeresistorundertemperature,
                   &r_dischargeresistorovertemperature,
                   &r_cancommunication,
                   &r_flash,
                   &r_bmsmonitorcommunication,
                   &r_openwire1,
                   &r_openwire2,
                   &r_openwire3,
                   &r_openwire4,
                   &r_openwire5,
                   &r_openwire6,
                   &r_openwire7,
                   &r_openwire8,
                   &r_openwire9,
                   &r_openwire10,
                   &r_openwire11,
                   &r_openwire12,
                   &r_openwire13);

            tmp.tsaccellboard3error.post =
                (uint8_t)r_post;
            tmp.tsaccellboard3error.cellundervoltage =
                (uint8_t)r_cellundervoltage;
            tmp.tsaccellboard3error.cellovervoltage =
                (uint8_t)r_cellovervoltage;
            tmp.tsaccellboard3error.cellundertemperature =
                (uint8_t)r_cellundertemperature;
            tmp.tsaccellboard3error.cellovertemperature =
                (uint8_t)r_cellovertemperature;
            tmp.tsaccellboard3error.dischargeresistorundertemperature =
                (uint8_t)r_dischargeresistorundertemperature;
            tmp.tsaccellboard3error.dischargeresistorovertemperature =
                (uint8_t)r_dischargeresistorovertemperature;
            tmp.tsaccellboard3error.cancommunication =
                (uint8_t)r_cancommunication;
            tmp.tsaccellboard3error.flash =
                (uint8_t)r_flash;
            tmp.tsaccellboard3error.bmsmonitorcommunication =
                (uint8_t)r_bmsmonitorcommunication;
            tmp.tsaccellboard3error.openwire1 =
                (uint8_t)r_openwire1;
            tmp.tsaccellboard3error.openwire2 =
                (uint8_t)r_openwire2;
            tmp.tsaccellboard3error.openwire3 =
                (uint8_t)r_openwire3;
            tmp.tsaccellboard3error.openwire4 =
                (uint8_t)r_openwire4;
            tmp.tsaccellboard3error.openwire5 =
                (uint8_t)r_openwire5;
            tmp.tsaccellboard3error.openwire6 =
                (uint8_t)r_openwire6;
            tmp.tsaccellboard3error.openwire7 =
                (uint8_t)r_openwire7;
            tmp.tsaccellboard3error.openwire8 =
                (uint8_t)r_openwire8;
            tmp.tsaccellboard3error.openwire9 =
                (uint8_t)r_openwire9;
            tmp.tsaccellboard3error.openwire10 =
                (uint8_t)r_openwire10;
            tmp.tsaccellboard3error.openwire11 =
                (uint8_t)r_openwire11;
            tmp.tsaccellboard3error.openwire12 =
                (uint8_t)r_openwire12;
            tmp.tsaccellboard3error.openwire13 =
                (uint8_t)r_openwire13;
            *size = (size_t)can_bms_byte_size_tsaccellboard3error;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD3ERROR, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3FSM: {
            union CanBmsMessages tmp;
            uint8_t r_status;

            sscanf(s,
                   "%" SCNu8 ",",
                   &r_status);

            tmp.tsaccellboard3fsm.status =
                (uint8_t)r_status;
            *size = (size_t)can_bms_byte_size_tsaccellboard3fsm;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD3FSM, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3VOLTAGE: {
            union CanBmsMessages tmp;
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
            union CanBmsMessages tmp;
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
            union CanBmsMessages tmp;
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
            union CanBmsMessages tmp;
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
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2FLASH: {
            union CanBmsMessages tmp;
            uint64_t r_mainboardtx;

            sscanf(s,
                   "%" SCNu64 ",",
                   &r_mainboardtx);

            tmp.tsaccellboard2flash.mainboardtx =
                (uint64_t)r_mainboardtx;
            *size = (size_t)can_bms_byte_size_tsaccellboard2flash;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD2FLASH, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2VERSION: {
            union CanBmsMessages tmp;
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
            union CanBmsMessages tmp;
            uint32_t r_buildtime;
            uint32_t r_commithash;
            uint8_t r_dirty;

            sscanf(s,
                   "%" SCNu32 ","
                   "%" SCNu32 ","
                   "%" SCNu8 ",",
                   &r_buildtime,
                   &r_commithash,
                   &r_dirty);

            tmp.tsaccellboard2versioninfo.buildtime =
                (uint32_t)r_buildtime;
            tmp.tsaccellboard2versioninfo.commithash =
                (uint32_t)r_commithash;
            tmp.tsaccellboard2versioninfo.dirty =
                (uint8_t)r_dirty;
            *size = (size_t)can_bms_byte_size_tsaccellboard2versioninfo;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD2VERSIONINFO, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2LIBCANVERSION: {
            union CanBmsMessages tmp;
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
            union CanBmsMessages tmp;
            uint32_t r_generationtime;
            uint32_t r_commithash;
            uint8_t r_dirty;

            sscanf(s,
                   "%" SCNu32 ","
                   "%" SCNu32 ","
                   "%" SCNu8 ",",
                   &r_generationtime,
                   &r_commithash,
                   &r_dirty);

            tmp.tsaccellboard2libcanversioninfo.generationtime =
                (uint32_t)r_generationtime;
            tmp.tsaccellboard2libcanversioninfo.commithash =
                (uint32_t)r_commithash;
            tmp.tsaccellboard2libcanversioninfo.dirty =
                (uint8_t)r_dirty;
            *size = (size_t)can_bms_byte_size_tsaccellboard2libcanversioninfo;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD2LIBCANVERSIONINFO, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2BALANCINGTEMPERATURE: {
            union CanBmsMessages tmp;
            float r_dischargeresistor1;
            float r_dischargeresistor2;
            float r_dischargeresistor3;
            float r_dischargeresistor4;
            float r_dischargeresistor5;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_dischargeresistor1,
                   &r_dischargeresistor2,
                   &r_dischargeresistor3,
                   &r_dischargeresistor4,
                   &r_dischargeresistor5);

            tmp.tsaccellboard2balancingtemperature.dischargeresistor1 =
                (float)r_dischargeresistor1;
            tmp.tsaccellboard2balancingtemperature.dischargeresistor2 =
                (float)r_dischargeresistor2;
            tmp.tsaccellboard2balancingtemperature.dischargeresistor3 =
                (float)r_dischargeresistor3;
            tmp.tsaccellboard2balancingtemperature.dischargeresistor4 =
                (float)r_dischargeresistor4;
            tmp.tsaccellboard2balancingtemperature.dischargeresistor5 =
                (float)r_dischargeresistor5;
            *size = (size_t)can_bms_byte_size_tsaccellboard2balancingtemperature;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD2BALANCINGTEMPERATURE, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2BALANCING: {
            union CanBmsMessages tmp;
            uint8_t r_cell1;
            uint8_t r_cell2;
            uint8_t r_cell3;
            uint8_t r_cell4;
            uint8_t r_cell5;
            uint8_t r_cell6;
            uint8_t r_cell7;
            uint8_t r_cell8;
            uint8_t r_cell9;
            uint8_t r_cell10;
            uint8_t r_cell11;
            uint8_t r_cell12;
            uint8_t r_cell13;
            uint8_t r_cell14;
            uint8_t r_cell15;
            uint8_t r_cell16;
            uint8_t r_cell17;
            uint8_t r_cell18;
            uint8_t r_cell19;
            uint8_t r_cell20;
            uint8_t r_cell21;
            uint8_t r_cell22;
            uint8_t r_cell23;
            uint8_t r_cell24;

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
                (uint8_t)r_cell1;
            tmp.tsaccellboard2balancing.cell2 =
                (uint8_t)r_cell2;
            tmp.tsaccellboard2balancing.cell3 =
                (uint8_t)r_cell3;
            tmp.tsaccellboard2balancing.cell4 =
                (uint8_t)r_cell4;
            tmp.tsaccellboard2balancing.cell5 =
                (uint8_t)r_cell5;
            tmp.tsaccellboard2balancing.cell6 =
                (uint8_t)r_cell6;
            tmp.tsaccellboard2balancing.cell7 =
                (uint8_t)r_cell7;
            tmp.tsaccellboard2balancing.cell8 =
                (uint8_t)r_cell8;
            tmp.tsaccellboard2balancing.cell9 =
                (uint8_t)r_cell9;
            tmp.tsaccellboard2balancing.cell10 =
                (uint8_t)r_cell10;
            tmp.tsaccellboard2balancing.cell11 =
                (uint8_t)r_cell11;
            tmp.tsaccellboard2balancing.cell12 =
                (uint8_t)r_cell12;
            tmp.tsaccellboard2balancing.cell13 =
                (uint8_t)r_cell13;
            tmp.tsaccellboard2balancing.cell14 =
                (uint8_t)r_cell14;
            tmp.tsaccellboard2balancing.cell15 =
                (uint8_t)r_cell15;
            tmp.tsaccellboard2balancing.cell16 =
                (uint8_t)r_cell16;
            tmp.tsaccellboard2balancing.cell17 =
                (uint8_t)r_cell17;
            tmp.tsaccellboard2balancing.cell18 =
                (uint8_t)r_cell18;
            tmp.tsaccellboard2balancing.cell19 =
                (uint8_t)r_cell19;
            tmp.tsaccellboard2balancing.cell20 =
                (uint8_t)r_cell20;
            tmp.tsaccellboard2balancing.cell21 =
                (uint8_t)r_cell21;
            tmp.tsaccellboard2balancing.cell22 =
                (uint8_t)r_cell22;
            tmp.tsaccellboard2balancing.cell23 =
                (uint8_t)r_cell23;
            tmp.tsaccellboard2balancing.cell24 =
                (uint8_t)r_cell24;
            *size = (size_t)can_bms_byte_size_tsaccellboard2balancing;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD2BALANCING, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2ERROR: {
            union CanBmsMessages tmp;
            uint8_t r_post;
            uint8_t r_cellundervoltage;
            uint8_t r_cellovervoltage;
            uint8_t r_cellundertemperature;
            uint8_t r_cellovertemperature;
            uint8_t r_dischargeresistorundertemperature;
            uint8_t r_dischargeresistorovertemperature;
            uint8_t r_cancommunication;
            uint8_t r_flash;
            uint8_t r_bmsmonitorcommunication;
            uint8_t r_openwire1;
            uint8_t r_openwire2;
            uint8_t r_openwire3;
            uint8_t r_openwire4;
            uint8_t r_openwire5;
            uint8_t r_openwire6;
            uint8_t r_openwire7;
            uint8_t r_openwire8;
            uint8_t r_openwire9;
            uint8_t r_openwire10;
            uint8_t r_openwire11;
            uint8_t r_openwire12;
            uint8_t r_openwire13;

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
                   &r_cellundervoltage,
                   &r_cellovervoltage,
                   &r_cellundertemperature,
                   &r_cellovertemperature,
                   &r_dischargeresistorundertemperature,
                   &r_dischargeresistorovertemperature,
                   &r_cancommunication,
                   &r_flash,
                   &r_bmsmonitorcommunication,
                   &r_openwire1,
                   &r_openwire2,
                   &r_openwire3,
                   &r_openwire4,
                   &r_openwire5,
                   &r_openwire6,
                   &r_openwire7,
                   &r_openwire8,
                   &r_openwire9,
                   &r_openwire10,
                   &r_openwire11,
                   &r_openwire12,
                   &r_openwire13);

            tmp.tsaccellboard2error.post =
                (uint8_t)r_post;
            tmp.tsaccellboard2error.cellundervoltage =
                (uint8_t)r_cellundervoltage;
            tmp.tsaccellboard2error.cellovervoltage =
                (uint8_t)r_cellovervoltage;
            tmp.tsaccellboard2error.cellundertemperature =
                (uint8_t)r_cellundertemperature;
            tmp.tsaccellboard2error.cellovertemperature =
                (uint8_t)r_cellovertemperature;
            tmp.tsaccellboard2error.dischargeresistorundertemperature =
                (uint8_t)r_dischargeresistorundertemperature;
            tmp.tsaccellboard2error.dischargeresistorovertemperature =
                (uint8_t)r_dischargeresistorovertemperature;
            tmp.tsaccellboard2error.cancommunication =
                (uint8_t)r_cancommunication;
            tmp.tsaccellboard2error.flash =
                (uint8_t)r_flash;
            tmp.tsaccellboard2error.bmsmonitorcommunication =
                (uint8_t)r_bmsmonitorcommunication;
            tmp.tsaccellboard2error.openwire1 =
                (uint8_t)r_openwire1;
            tmp.tsaccellboard2error.openwire2 =
                (uint8_t)r_openwire2;
            tmp.tsaccellboard2error.openwire3 =
                (uint8_t)r_openwire3;
            tmp.tsaccellboard2error.openwire4 =
                (uint8_t)r_openwire4;
            tmp.tsaccellboard2error.openwire5 =
                (uint8_t)r_openwire5;
            tmp.tsaccellboard2error.openwire6 =
                (uint8_t)r_openwire6;
            tmp.tsaccellboard2error.openwire7 =
                (uint8_t)r_openwire7;
            tmp.tsaccellboard2error.openwire8 =
                (uint8_t)r_openwire8;
            tmp.tsaccellboard2error.openwire9 =
                (uint8_t)r_openwire9;
            tmp.tsaccellboard2error.openwire10 =
                (uint8_t)r_openwire10;
            tmp.tsaccellboard2error.openwire11 =
                (uint8_t)r_openwire11;
            tmp.tsaccellboard2error.openwire12 =
                (uint8_t)r_openwire12;
            tmp.tsaccellboard2error.openwire13 =
                (uint8_t)r_openwire13;
            *size = (size_t)can_bms_byte_size_tsaccellboard2error;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD2ERROR, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2FSM: {
            union CanBmsMessages tmp;
            uint8_t r_status;

            sscanf(s,
                   "%" SCNu8 ",",
                   &r_status);

            tmp.tsaccellboard2fsm.status =
                (uint8_t)r_status;
            *size = (size_t)can_bms_byte_size_tsaccellboard2fsm;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD2FSM, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2VOLTAGE: {
            union CanBmsMessages tmp;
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
            union CanBmsMessages tmp;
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
            union CanBmsMessages tmp;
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
            union CanBmsMessages tmp;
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
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6FLASH: {
            union CanBmsMessages tmp;
            uint64_t r_mainboardtx;

            sscanf(s,
                   "%" SCNu64 ",",
                   &r_mainboardtx);

            tmp.tsaccellboard6flash.mainboardtx =
                (uint64_t)r_mainboardtx;
            *size = (size_t)can_bms_byte_size_tsaccellboard6flash;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD6FLASH, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6VERSION: {
            union CanBmsMessages tmp;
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
            union CanBmsMessages tmp;
            uint32_t r_buildtime;
            uint32_t r_commithash;
            uint8_t r_dirty;

            sscanf(s,
                   "%" SCNu32 ","
                   "%" SCNu32 ","
                   "%" SCNu8 ",",
                   &r_buildtime,
                   &r_commithash,
                   &r_dirty);

            tmp.tsaccellboard6versioninfo.buildtime =
                (uint32_t)r_buildtime;
            tmp.tsaccellboard6versioninfo.commithash =
                (uint32_t)r_commithash;
            tmp.tsaccellboard6versioninfo.dirty =
                (uint8_t)r_dirty;
            *size = (size_t)can_bms_byte_size_tsaccellboard6versioninfo;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD6VERSIONINFO, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6LIBCANVERSION: {
            union CanBmsMessages tmp;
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
            union CanBmsMessages tmp;
            uint32_t r_generationtime;
            uint32_t r_commithash;
            uint8_t r_dirty;

            sscanf(s,
                   "%" SCNu32 ","
                   "%" SCNu32 ","
                   "%" SCNu8 ",",
                   &r_generationtime,
                   &r_commithash,
                   &r_dirty);

            tmp.tsaccellboard6libcanversioninfo.generationtime =
                (uint32_t)r_generationtime;
            tmp.tsaccellboard6libcanversioninfo.commithash =
                (uint32_t)r_commithash;
            tmp.tsaccellboard6libcanversioninfo.dirty =
                (uint8_t)r_dirty;
            *size = (size_t)can_bms_byte_size_tsaccellboard6libcanversioninfo;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD6LIBCANVERSIONINFO, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6BALANCINGTEMPERATURE: {
            union CanBmsMessages tmp;
            float r_dischargeresistor1;
            float r_dischargeresistor2;
            float r_dischargeresistor3;
            float r_dischargeresistor4;
            float r_dischargeresistor5;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_dischargeresistor1,
                   &r_dischargeresistor2,
                   &r_dischargeresistor3,
                   &r_dischargeresistor4,
                   &r_dischargeresistor5);

            tmp.tsaccellboard6balancingtemperature.dischargeresistor1 =
                (float)r_dischargeresistor1;
            tmp.tsaccellboard6balancingtemperature.dischargeresistor2 =
                (float)r_dischargeresistor2;
            tmp.tsaccellboard6balancingtemperature.dischargeresistor3 =
                (float)r_dischargeresistor3;
            tmp.tsaccellboard6balancingtemperature.dischargeresistor4 =
                (float)r_dischargeresistor4;
            tmp.tsaccellboard6balancingtemperature.dischargeresistor5 =
                (float)r_dischargeresistor5;
            *size = (size_t)can_bms_byte_size_tsaccellboard6balancingtemperature;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD6BALANCINGTEMPERATURE, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6BALANCING: {
            union CanBmsMessages tmp;
            uint8_t r_cell1;
            uint8_t r_cell2;
            uint8_t r_cell3;
            uint8_t r_cell4;
            uint8_t r_cell5;
            uint8_t r_cell6;
            uint8_t r_cell7;
            uint8_t r_cell8;
            uint8_t r_cell9;
            uint8_t r_cell10;
            uint8_t r_cell11;
            uint8_t r_cell12;
            uint8_t r_cell13;
            uint8_t r_cell14;
            uint8_t r_cell15;
            uint8_t r_cell16;
            uint8_t r_cell17;
            uint8_t r_cell18;
            uint8_t r_cell19;
            uint8_t r_cell20;
            uint8_t r_cell21;
            uint8_t r_cell22;
            uint8_t r_cell23;
            uint8_t r_cell24;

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
                (uint8_t)r_cell1;
            tmp.tsaccellboard6balancing.cell2 =
                (uint8_t)r_cell2;
            tmp.tsaccellboard6balancing.cell3 =
                (uint8_t)r_cell3;
            tmp.tsaccellboard6balancing.cell4 =
                (uint8_t)r_cell4;
            tmp.tsaccellboard6balancing.cell5 =
                (uint8_t)r_cell5;
            tmp.tsaccellboard6balancing.cell6 =
                (uint8_t)r_cell6;
            tmp.tsaccellboard6balancing.cell7 =
                (uint8_t)r_cell7;
            tmp.tsaccellboard6balancing.cell8 =
                (uint8_t)r_cell8;
            tmp.tsaccellboard6balancing.cell9 =
                (uint8_t)r_cell9;
            tmp.tsaccellboard6balancing.cell10 =
                (uint8_t)r_cell10;
            tmp.tsaccellboard6balancing.cell11 =
                (uint8_t)r_cell11;
            tmp.tsaccellboard6balancing.cell12 =
                (uint8_t)r_cell12;
            tmp.tsaccellboard6balancing.cell13 =
                (uint8_t)r_cell13;
            tmp.tsaccellboard6balancing.cell14 =
                (uint8_t)r_cell14;
            tmp.tsaccellboard6balancing.cell15 =
                (uint8_t)r_cell15;
            tmp.tsaccellboard6balancing.cell16 =
                (uint8_t)r_cell16;
            tmp.tsaccellboard6balancing.cell17 =
                (uint8_t)r_cell17;
            tmp.tsaccellboard6balancing.cell18 =
                (uint8_t)r_cell18;
            tmp.tsaccellboard6balancing.cell19 =
                (uint8_t)r_cell19;
            tmp.tsaccellboard6balancing.cell20 =
                (uint8_t)r_cell20;
            tmp.tsaccellboard6balancing.cell21 =
                (uint8_t)r_cell21;
            tmp.tsaccellboard6balancing.cell22 =
                (uint8_t)r_cell22;
            tmp.tsaccellboard6balancing.cell23 =
                (uint8_t)r_cell23;
            tmp.tsaccellboard6balancing.cell24 =
                (uint8_t)r_cell24;
            *size = (size_t)can_bms_byte_size_tsaccellboard6balancing;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD6BALANCING, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6ERROR: {
            union CanBmsMessages tmp;
            uint8_t r_post;
            uint8_t r_cellundervoltage;
            uint8_t r_cellovervoltage;
            uint8_t r_cellundertemperature;
            uint8_t r_cellovertemperature;
            uint8_t r_dischargeresistorundertemperature;
            uint8_t r_dischargeresistorovertemperature;
            uint8_t r_cancommunication;
            uint8_t r_flash;
            uint8_t r_bmsmonitorcommunication;
            uint8_t r_openwire1;
            uint8_t r_openwire2;
            uint8_t r_openwire3;
            uint8_t r_openwire4;
            uint8_t r_openwire5;
            uint8_t r_openwire6;
            uint8_t r_openwire7;
            uint8_t r_openwire8;
            uint8_t r_openwire9;
            uint8_t r_openwire10;
            uint8_t r_openwire11;
            uint8_t r_openwire12;
            uint8_t r_openwire13;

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
                   &r_cellundervoltage,
                   &r_cellovervoltage,
                   &r_cellundertemperature,
                   &r_cellovertemperature,
                   &r_dischargeresistorundertemperature,
                   &r_dischargeresistorovertemperature,
                   &r_cancommunication,
                   &r_flash,
                   &r_bmsmonitorcommunication,
                   &r_openwire1,
                   &r_openwire2,
                   &r_openwire3,
                   &r_openwire4,
                   &r_openwire5,
                   &r_openwire6,
                   &r_openwire7,
                   &r_openwire8,
                   &r_openwire9,
                   &r_openwire10,
                   &r_openwire11,
                   &r_openwire12,
                   &r_openwire13);

            tmp.tsaccellboard6error.post =
                (uint8_t)r_post;
            tmp.tsaccellboard6error.cellundervoltage =
                (uint8_t)r_cellundervoltage;
            tmp.tsaccellboard6error.cellovervoltage =
                (uint8_t)r_cellovervoltage;
            tmp.tsaccellboard6error.cellundertemperature =
                (uint8_t)r_cellundertemperature;
            tmp.tsaccellboard6error.cellovertemperature =
                (uint8_t)r_cellovertemperature;
            tmp.tsaccellboard6error.dischargeresistorundertemperature =
                (uint8_t)r_dischargeresistorundertemperature;
            tmp.tsaccellboard6error.dischargeresistorovertemperature =
                (uint8_t)r_dischargeresistorovertemperature;
            tmp.tsaccellboard6error.cancommunication =
                (uint8_t)r_cancommunication;
            tmp.tsaccellboard6error.flash =
                (uint8_t)r_flash;
            tmp.tsaccellboard6error.bmsmonitorcommunication =
                (uint8_t)r_bmsmonitorcommunication;
            tmp.tsaccellboard6error.openwire1 =
                (uint8_t)r_openwire1;
            tmp.tsaccellboard6error.openwire2 =
                (uint8_t)r_openwire2;
            tmp.tsaccellboard6error.openwire3 =
                (uint8_t)r_openwire3;
            tmp.tsaccellboard6error.openwire4 =
                (uint8_t)r_openwire4;
            tmp.tsaccellboard6error.openwire5 =
                (uint8_t)r_openwire5;
            tmp.tsaccellboard6error.openwire6 =
                (uint8_t)r_openwire6;
            tmp.tsaccellboard6error.openwire7 =
                (uint8_t)r_openwire7;
            tmp.tsaccellboard6error.openwire8 =
                (uint8_t)r_openwire8;
            tmp.tsaccellboard6error.openwire9 =
                (uint8_t)r_openwire9;
            tmp.tsaccellboard6error.openwire10 =
                (uint8_t)r_openwire10;
            tmp.tsaccellboard6error.openwire11 =
                (uint8_t)r_openwire11;
            tmp.tsaccellboard6error.openwire12 =
                (uint8_t)r_openwire12;
            tmp.tsaccellboard6error.openwire13 =
                (uint8_t)r_openwire13;
            *size = (size_t)can_bms_byte_size_tsaccellboard6error;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD6ERROR, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6FSM: {
            union CanBmsMessages tmp;
            uint8_t r_status;

            sscanf(s,
                   "%" SCNu8 ",",
                   &r_status);

            tmp.tsaccellboard6fsm.status =
                (uint8_t)r_status;
            *size = (size_t)can_bms_byte_size_tsaccellboard6fsm;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACCELLBOARD6FSM, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6VOLTAGE: {
            union CanBmsMessages tmp;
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
            union CanBmsMessages tmp;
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
            union CanBmsMessages tmp;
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
            union CanBmsMessages tmp;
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
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDFLASHSET: {
            union CanBmsMessages tmp;
            uint8_t r_start;

            sscanf(s,
                   "%" SCNu8 ",",
                   &r_start);

            tmp.tsacmainboardflashset.start =
                (uint8_t)r_start;
            *size = (size_t)can_bms_byte_size_tsacmainboardflashset;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACMAINBOARDFLASHSET, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDFLASHCELLBOARD1: {
            union CanBmsMessages tmp;
            uint64_t r_tx;

            sscanf(s,
                   "%" SCNu64 ",",
                   &r_tx);

            tmp.tsacmainboardflashcellboard1.tx =
                (uint64_t)r_tx;
            *size = (size_t)can_bms_byte_size_tsacmainboardflashcellboard1;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACMAINBOARDFLASHCELLBOARD1, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDFLASHCELLBOARD2: {
            union CanBmsMessages tmp;
            uint64_t r_tx;

            sscanf(s,
                   "%" SCNu64 ",",
                   &r_tx);

            tmp.tsacmainboardflashcellboard2.tx =
                (uint64_t)r_tx;
            *size = (size_t)can_bms_byte_size_tsacmainboardflashcellboard2;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACMAINBOARDFLASHCELLBOARD2, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDFLASHCELLBOARD3: {
            union CanBmsMessages tmp;
            uint64_t r_tx;

            sscanf(s,
                   "%" SCNu64 ",",
                   &r_tx);

            tmp.tsacmainboardflashcellboard3.tx =
                (uint64_t)r_tx;
            *size = (size_t)can_bms_byte_size_tsacmainboardflashcellboard3;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACMAINBOARDFLASHCELLBOARD3, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDFLASHCELLBOARD4: {
            union CanBmsMessages tmp;
            uint64_t r_tx;

            sscanf(s,
                   "%" SCNu64 ",",
                   &r_tx);

            tmp.tsacmainboardflashcellboard4.tx =
                (uint64_t)r_tx;
            *size = (size_t)can_bms_byte_size_tsacmainboardflashcellboard4;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACMAINBOARDFLASHCELLBOARD4, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDFLASHCELLBOARD5: {
            union CanBmsMessages tmp;
            uint64_t r_tx;

            sscanf(s,
                   "%" SCNu64 ",",
                   &r_tx);

            tmp.tsacmainboardflashcellboard5.tx =
                (uint64_t)r_tx;
            *size = (size_t)can_bms_byte_size_tsacmainboardflashcellboard5;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACMAINBOARDFLASHCELLBOARD5, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDFLASHCELLBOARD6: {
            union CanBmsMessages tmp;
            uint64_t r_tx;

            sscanf(s,
                   "%" SCNu64 ",",
                   &r_tx);

            tmp.tsacmainboardflashcellboard6.tx =
                (uint64_t)r_tx;
            *size = (size_t)can_bms_byte_size_tsacmainboardflashcellboard6;
            return can_bms_api_serialize_from_index(CAN_BMS_MESSAGE_INDEX_TSACMAINBOARDFLASHCELLBOARD6, &tmp, data);
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDBALANCINGSET: {
            union CanBmsMessages tmp;
            uint8_t r_start;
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
                (uint8_t)r_start;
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
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5FLASH:
            return 1;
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
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1FLASH:
            return 1;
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
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4FLASH:
            return 1;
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
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3FLASH:
            return 1;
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
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2FLASH:
            return 1;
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
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6FLASH:
            return 1;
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
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDFLASHSET:
            return 1;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDFLASHCELLBOARD1:
            return 1;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDFLASHCELLBOARD2:
            return 1;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDFLASHCELLBOARD3:
            return 1;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDFLASHCELLBOARD4:
            return 1;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDFLASHCELLBOARD5:
            return 1;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDFLASHCELLBOARD6:
            return 1;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDBALANCINGSET:
            return 3;
        default:
            break;
    }

    return 0;
}
int bms_fields_types_from_id(enum CanBmsMessageFrameId id, int *fields_types, int fields_types_size) {
    switch (id) {
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5FLASH:
            if (fields_types_size < 1)
                return 0;
            fields_types[0] = e_bms_uint64_t;
            return 1;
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
            fields_types[2] = e_bms_uint8_t;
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
            fields_types[2] = e_bms_uint8_t;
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
            fields_types[0] = e_bms_uint8_t;
            fields_types[1] = e_bms_uint8_t;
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
            return 24;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5ERROR:
            if (fields_types_size < 23)
                return 0;
            fields_types[0] = e_bms_uint8_t;
            fields_types[1] = e_bms_uint8_t;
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
            fields_types[20] = e_bms_ivtmessagecommand_configmessageresultitriggermode;
            fields_types[21] = e_bms_uint8_t;
            fields_types[22] = e_bms_uint8_t;
            fields_types[23] = e_bms_ivtmessagecommand_configmessageresultiendianness;
            fields_types[24] = e_bms_ivtmessagecommand_configmessageresultisign;
            fields_types[25] = e_bms_uint16_t;
            fields_types[26] = e_bms_ivtmessagecommand_configmessageresultu1triggermode;
            fields_types[27] = e_bms_uint8_t;
            fields_types[28] = e_bms_uint8_t;
            fields_types[29] = e_bms_ivtmessagecommand_configmessageresultu1endianness;
            fields_types[30] = e_bms_ivtmessagecommand_configmessageresultu1sign;
            fields_types[31] = e_bms_uint16_t;
            fields_types[32] = e_bms_ivtmessagecommand_configmessageresultu2triggermode;
            fields_types[33] = e_bms_uint8_t;
            fields_types[34] = e_bms_uint8_t;
            fields_types[35] = e_bms_ivtmessagecommand_configmessageresultu2endianness;
            fields_types[36] = e_bms_ivtmessagecommand_configmessageresultu2sign;
            fields_types[37] = e_bms_uint16_t;
            fields_types[38] = e_bms_ivtmessagecommand_configmessageresultu3triggermode;
            fields_types[39] = e_bms_uint8_t;
            fields_types[40] = e_bms_uint8_t;
            fields_types[41] = e_bms_ivtmessagecommand_configmessageresultu3endianness;
            fields_types[42] = e_bms_ivtmessagecommand_configmessageresultu3sign;
            fields_types[43] = e_bms_uint16_t;
            fields_types[44] = e_bms_ivtmessagecommand_configmessageresultttriggermode;
            fields_types[45] = e_bms_uint8_t;
            fields_types[46] = e_bms_uint8_t;
            fields_types[47] = e_bms_ivtmessagecommand_configmessageresulttendianness;
            fields_types[48] = e_bms_ivtmessagecommand_configmessageresulttsign;
            fields_types[49] = e_bms_uint16_t;
            fields_types[50] = e_bms_ivtmessagecommand_configmessageresultwtriggermode;
            fields_types[51] = e_bms_uint8_t;
            fields_types[52] = e_bms_uint8_t;
            fields_types[53] = e_bms_ivtmessagecommand_configmessageresultwendianness;
            fields_types[54] = e_bms_ivtmessagecommand_configmessageresultwsign;
            fields_types[55] = e_bms_uint16_t;
            fields_types[56] = e_bms_ivtmessagecommand_configmessageresultastriggermode;
            fields_types[57] = e_bms_uint8_t;
            fields_types[58] = e_bms_uint8_t;
            fields_types[59] = e_bms_ivtmessagecommand_configmessageresultasendianness;
            fields_types[60] = e_bms_ivtmessagecommand_configmessageresultassign;
            fields_types[61] = e_bms_uint16_t;
            fields_types[62] = e_bms_ivtmessagecommand_configmessageresultwhtriggermode;
            fields_types[63] = e_bms_uint8_t;
            fields_types[64] = e_bms_uint8_t;
            fields_types[65] = e_bms_ivtmessagecommand_configmessageresultwhendianness;
            fields_types[66] = e_bms_ivtmessagecommand_configmessageresultwhsign;
            fields_types[67] = e_bms_ivtmessagecommand_resetitem;
            fields_types[68] = e_bms_uint8_t;
            fields_types[69] = e_bms_uint32_t;
            fields_types[70] = e_bms_uint8_t;
            fields_types[71] = e_bms_uint16_t;
            fields_types[72] = e_bms_ivtmessagecommand_setmodeactual;
            fields_types[73] = e_bms_ivtmessagecommand_setmodeoperation;
            fields_types[74] = e_bms_uint16_t;
            fields_types[75] = e_bms_int16_t;
            fields_types[76] = e_bms_int16_t;
            fields_types[77] = e_bms_int16_t;
            fields_types[78] = e_bms_int16_t;
            fields_types[79] = e_bms_uint8_t;
            fields_types[80] = e_bms_uint8_t;
            fields_types[81] = e_bms_uint8_t;
            fields_types[82] = e_bms_ivtmessagecommand_overalllogdataerroritem;
            fields_types[83] = e_bms_ivtmessagecommand_logdataerroritem;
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
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1FLASH:
            if (fields_types_size < 1)
                return 0;
            fields_types[0] = e_bms_uint64_t;
            return 1;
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
            fields_types[2] = e_bms_uint8_t;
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
            fields_types[2] = e_bms_uint8_t;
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
            fields_types[0] = e_bms_uint8_t;
            fields_types[1] = e_bms_uint8_t;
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
            return 24;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1ERROR:
            if (fields_types_size < 23)
                return 0;
            fields_types[0] = e_bms_uint8_t;
            fields_types[1] = e_bms_uint8_t;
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
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4FLASH:
            if (fields_types_size < 1)
                return 0;
            fields_types[0] = e_bms_uint64_t;
            return 1;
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
            fields_types[2] = e_bms_uint8_t;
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
            fields_types[2] = e_bms_uint8_t;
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
            fields_types[0] = e_bms_uint8_t;
            fields_types[1] = e_bms_uint8_t;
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
            return 24;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4ERROR:
            if (fields_types_size < 23)
                return 0;
            fields_types[0] = e_bms_uint8_t;
            fields_types[1] = e_bms_uint8_t;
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
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3FLASH:
            if (fields_types_size < 1)
                return 0;
            fields_types[0] = e_bms_uint64_t;
            return 1;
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
            fields_types[2] = e_bms_uint8_t;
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
            fields_types[2] = e_bms_uint8_t;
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
            fields_types[0] = e_bms_uint8_t;
            fields_types[1] = e_bms_uint8_t;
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
            return 24;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3ERROR:
            if (fields_types_size < 23)
                return 0;
            fields_types[0] = e_bms_uint8_t;
            fields_types[1] = e_bms_uint8_t;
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
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2FLASH:
            if (fields_types_size < 1)
                return 0;
            fields_types[0] = e_bms_uint64_t;
            return 1;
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
            fields_types[2] = e_bms_uint8_t;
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
            fields_types[2] = e_bms_uint8_t;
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
            fields_types[0] = e_bms_uint8_t;
            fields_types[1] = e_bms_uint8_t;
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
            return 24;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2ERROR:
            if (fields_types_size < 23)
                return 0;
            fields_types[0] = e_bms_uint8_t;
            fields_types[1] = e_bms_uint8_t;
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
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6FLASH:
            if (fields_types_size < 1)
                return 0;
            fields_types[0] = e_bms_uint64_t;
            return 1;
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
            fields_types[2] = e_bms_uint8_t;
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
            fields_types[2] = e_bms_uint8_t;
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
            fields_types[0] = e_bms_uint8_t;
            fields_types[1] = e_bms_uint8_t;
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
            return 24;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6ERROR:
            if (fields_types_size < 23)
                return 0;
            fields_types[0] = e_bms_uint8_t;
            fields_types[1] = e_bms_uint8_t;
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
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDFLASHSET:
            if (fields_types_size < 1)
                return 0;
            fields_types[0] = e_bms_uint8_t;
            return 1;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDFLASHCELLBOARD1:
            if (fields_types_size < 1)
                return 0;
            fields_types[0] = e_bms_uint64_t;
            return 1;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDFLASHCELLBOARD2:
            if (fields_types_size < 1)
                return 0;
            fields_types[0] = e_bms_uint64_t;
            return 1;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDFLASHCELLBOARD3:
            if (fields_types_size < 1)
                return 0;
            fields_types[0] = e_bms_uint64_t;
            return 1;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDFLASHCELLBOARD4:
            if (fields_types_size < 1)
                return 0;
            fields_types[0] = e_bms_uint64_t;
            return 1;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDFLASHCELLBOARD5:
            if (fields_types_size < 1)
                return 0;
            fields_types[0] = e_bms_uint64_t;
            return 1;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDFLASHCELLBOARD6:
            if (fields_types_size < 1)
                return 0;
            fields_types[0] = e_bms_uint64_t;
            return 1;
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDBALANCINGSET:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_bms_uint8_t;
            fields_types[1] = e_bms_float;
            fields_types[2] = e_bms_float;
            return 3;
        default:
            break;
    }
    return 0;
}

int bms_tsaccellboard5fsm_status_enum_to_string(enum CanBmsTsaccellboard5fsmStatus value, char *buffer) {
    switch (value) {
        case CAN_BMS_TSACCELLBOARD5FSM_STATUS_INIT:
            return sprintf(buffer, "CAN_BMS_TSACCELLBOARD5FSM_STATUS_INIT");
        case CAN_BMS_TSACCELLBOARD5FSM_STATUS_IDLE:
            return sprintf(buffer, "CAN_BMS_TSACCELLBOARD5FSM_STATUS_IDLE");
        case CAN_BMS_TSACCELLBOARD5FSM_STATUS_ERROR:
            return sprintf(buffer, "CAN_BMS_TSACCELLBOARD5FSM_STATUS_ERROR");
        case CAN_BMS_TSACCELLBOARD5FSM_STATUS_FLASH:
            return sprintf(buffer, "CAN_BMS_TSACCELLBOARD5FSM_STATUS_FLASH");
        case CAN_BMS_TSACCELLBOARD5FSM_STATUS_DISCHARGE:
            return sprintf(buffer, "CAN_BMS_TSACCELLBOARD5FSM_STATUS_DISCHARGE");
        case CAN_BMS_TSACCELLBOARD5FSM_STATUS_COOLDOWN:
            return sprintf(buffer, "CAN_BMS_TSACCELLBOARD5FSM_STATUS_COOLDOWN");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}

int bms_ivtmessagecommand_configmessageresultitriggermode_enum_to_string(enum CanBmsIvtmessagecommandConfigmessageresultitriggermode value, char *buffer) {
    switch (value) {
        case CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTITRIGGERMODE_DISABLED:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTITRIGGERMODE_DISABLED");
        case CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTITRIGGERMODE_TRIGGERED:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTITRIGGERMODE_TRIGGERED");
        case CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTITRIGGERMODE_CYCLIC_RUNNING:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTITRIGGERMODE_CYCLIC_RUNNING");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int bms_ivtmessagecommand_configmessageresultiendianness_enum_to_string(enum CanBmsIvtmessagecommandConfigmessageresultiendianness value, char *buffer) {
    switch (value) {
        case CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTIENDIANNESS_BIG_ENDIAN:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTIENDIANNESS_BIG_ENDIAN");
        case CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTIENDIANNESS_LITTLE_ENDIAN:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTIENDIANNESS_LITTLE_ENDIAN");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int bms_ivtmessagecommand_configmessageresultisign_enum_to_string(enum CanBmsIvtmessagecommandConfigmessageresultisign value, char *buffer) {
    switch (value) {
        case CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTISIGN_UNCHANGED:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTISIGN_UNCHANGED");
        case CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTISIGN_CHANGED:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTISIGN_CHANGED");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int bms_ivtmessagecommand_configmessageresultu1triggermode_enum_to_string(enum CanBmsIvtmessagecommandConfigmessageresultu1triggermode value, char *buffer) {
    switch (value) {
        case CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU1TRIGGERMODE_DISABLED:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU1TRIGGERMODE_DISABLED");
        case CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU1TRIGGERMODE_TRIGGERED:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU1TRIGGERMODE_TRIGGERED");
        case CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU1TRIGGERMODE_CYCLIC_RUNNING:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU1TRIGGERMODE_CYCLIC_RUNNING");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int bms_ivtmessagecommand_configmessageresultu1endianness_enum_to_string(enum CanBmsIvtmessagecommandConfigmessageresultu1endianness value, char *buffer) {
    switch (value) {
        case CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU1ENDIANNESS_BIG_ENDIAN:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU1ENDIANNESS_BIG_ENDIAN");
        case CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU1ENDIANNESS_LITTLE_ENDIAN:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU1ENDIANNESS_LITTLE_ENDIAN");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int bms_ivtmessagecommand_configmessageresultu1sign_enum_to_string(enum CanBmsIvtmessagecommandConfigmessageresultu1sign value, char *buffer) {
    switch (value) {
        case CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU1SIGN_UNCHANGED:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU1SIGN_UNCHANGED");
        case CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU1SIGN_CHANGED:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU1SIGN_CHANGED");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int bms_ivtmessagecommand_configmessageresultu2triggermode_enum_to_string(enum CanBmsIvtmessagecommandConfigmessageresultu2triggermode value, char *buffer) {
    switch (value) {
        case CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU2TRIGGERMODE_DISABLED:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU2TRIGGERMODE_DISABLED");
        case CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU2TRIGGERMODE_TRIGGERED:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU2TRIGGERMODE_TRIGGERED");
        case CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU2TRIGGERMODE_CYCLIC_RUNNING:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU2TRIGGERMODE_CYCLIC_RUNNING");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int bms_ivtmessagecommand_configmessageresultu2endianness_enum_to_string(enum CanBmsIvtmessagecommandConfigmessageresultu2endianness value, char *buffer) {
    switch (value) {
        case CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU2ENDIANNESS_BIG_ENDIAN:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU2ENDIANNESS_BIG_ENDIAN");
        case CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU2ENDIANNESS_LITTLE_ENDIAN:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU2ENDIANNESS_LITTLE_ENDIAN");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int bms_ivtmessagecommand_configmessageresultu2sign_enum_to_string(enum CanBmsIvtmessagecommandConfigmessageresultu2sign value, char *buffer) {
    switch (value) {
        case CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU2SIGN_UNCHANGED:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU2SIGN_UNCHANGED");
        case CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU2SIGN_CHANGED:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU2SIGN_CHANGED");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int bms_ivtmessagecommand_configmessageresultu3triggermode_enum_to_string(enum CanBmsIvtmessagecommandConfigmessageresultu3triggermode value, char *buffer) {
    switch (value) {
        case CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU3TRIGGERMODE_DISABLED:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU3TRIGGERMODE_DISABLED");
        case CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU3TRIGGERMODE_TRIGGERED:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU3TRIGGERMODE_TRIGGERED");
        case CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU3TRIGGERMODE_CYCLIC_RUNNING:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU3TRIGGERMODE_CYCLIC_RUNNING");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int bms_ivtmessagecommand_configmessageresultu3endianness_enum_to_string(enum CanBmsIvtmessagecommandConfigmessageresultu3endianness value, char *buffer) {
    switch (value) {
        case CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU3ENDIANNESS_BIG_ENDIAN:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU3ENDIANNESS_BIG_ENDIAN");
        case CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU3ENDIANNESS_LITTLE_ENDIAN:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU3ENDIANNESS_LITTLE_ENDIAN");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int bms_ivtmessagecommand_configmessageresultu3sign_enum_to_string(enum CanBmsIvtmessagecommandConfigmessageresultu3sign value, char *buffer) {
    switch (value) {
        case CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU3SIGN_UNCHANGED:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU3SIGN_UNCHANGED");
        case CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU3SIGN_CHANGED:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU3SIGN_CHANGED");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int bms_ivtmessagecommand_configmessageresultttriggermode_enum_to_string(enum CanBmsIvtmessagecommandConfigmessageresultttriggermode value, char *buffer) {
    switch (value) {
        case CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTTTRIGGERMODE_DISABLED:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTTTRIGGERMODE_DISABLED");
        case CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTTTRIGGERMODE_TRIGGERED:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTTTRIGGERMODE_TRIGGERED");
        case CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTTTRIGGERMODE_CYCLIC_RUNNING:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTTTRIGGERMODE_CYCLIC_RUNNING");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int bms_ivtmessagecommand_configmessageresulttendianness_enum_to_string(enum CanBmsIvtmessagecommandConfigmessageresulttendianness value, char *buffer) {
    switch (value) {
        case CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTTENDIANNESS_BIG_ENDIAN:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTTENDIANNESS_BIG_ENDIAN");
        case CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTTENDIANNESS_LITTLE_ENDIAN:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTTENDIANNESS_LITTLE_ENDIAN");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int bms_ivtmessagecommand_configmessageresulttsign_enum_to_string(enum CanBmsIvtmessagecommandConfigmessageresulttsign value, char *buffer) {
    switch (value) {
        case CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTTSIGN_UNCHANGED:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTTSIGN_UNCHANGED");
        case CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTTSIGN_CHANGED:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTTSIGN_CHANGED");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int bms_ivtmessagecommand_configmessageresultwtriggermode_enum_to_string(enum CanBmsIvtmessagecommandConfigmessageresultwtriggermode value, char *buffer) {
    switch (value) {
        case CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTWTRIGGERMODE_DISABLED:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTWTRIGGERMODE_DISABLED");
        case CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTWTRIGGERMODE_TRIGGERED:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTWTRIGGERMODE_TRIGGERED");
        case CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTWTRIGGERMODE_CYCLIC_RUNNING:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTWTRIGGERMODE_CYCLIC_RUNNING");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int bms_ivtmessagecommand_configmessageresultwendianness_enum_to_string(enum CanBmsIvtmessagecommandConfigmessageresultwendianness value, char *buffer) {
    switch (value) {
        case CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTWENDIANNESS_BIG_ENDIAN:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTWENDIANNESS_BIG_ENDIAN");
        case CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTWENDIANNESS_LITTLE_ENDIAN:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTWENDIANNESS_LITTLE_ENDIAN");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int bms_ivtmessagecommand_configmessageresultwsign_enum_to_string(enum CanBmsIvtmessagecommandConfigmessageresultwsign value, char *buffer) {
    switch (value) {
        case CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTWSIGN_UNCHANGED:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTWSIGN_UNCHANGED");
        case CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTWSIGN_CHANGED:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTWSIGN_CHANGED");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int bms_ivtmessagecommand_configmessageresultastriggermode_enum_to_string(enum CanBmsIvtmessagecommandConfigmessageresultastriggermode value, char *buffer) {
    switch (value) {
        case CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTASTRIGGERMODE_DISABLED:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTASTRIGGERMODE_DISABLED");
        case CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTASTRIGGERMODE_TRIGGERED:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTASTRIGGERMODE_TRIGGERED");
        case CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTASTRIGGERMODE_CYCLIC_RUNNING:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTASTRIGGERMODE_CYCLIC_RUNNING");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int bms_ivtmessagecommand_configmessageresultasendianness_enum_to_string(enum CanBmsIvtmessagecommandConfigmessageresultasendianness value, char *buffer) {
    switch (value) {
        case CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTASENDIANNESS_BIG_ENDIAN:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTASENDIANNESS_BIG_ENDIAN");
        case CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTASENDIANNESS_LITTLE_ENDIAN:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTASENDIANNESS_LITTLE_ENDIAN");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int bms_ivtmessagecommand_configmessageresultassign_enum_to_string(enum CanBmsIvtmessagecommandConfigmessageresultassign value, char *buffer) {
    switch (value) {
        case CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTASSIGN_UNCHANGED:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTASSIGN_UNCHANGED");
        case CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTASSIGN_CHANGED:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTASSIGN_CHANGED");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int bms_ivtmessagecommand_configmessageresultwhtriggermode_enum_to_string(enum CanBmsIvtmessagecommandConfigmessageresultwhtriggermode value, char *buffer) {
    switch (value) {
        case CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTWHTRIGGERMODE_DISABLED:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTWHTRIGGERMODE_DISABLED");
        case CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTWHTRIGGERMODE_TRIGGERED:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTWHTRIGGERMODE_TRIGGERED");
        case CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTWHTRIGGERMODE_CYCLIC_RUNNING:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTWHTRIGGERMODE_CYCLIC_RUNNING");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int bms_ivtmessagecommand_configmessageresultwhendianness_enum_to_string(enum CanBmsIvtmessagecommandConfigmessageresultwhendianness value, char *buffer) {
    switch (value) {
        case CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTWHENDIANNESS_BIG_ENDIAN:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTWHENDIANNESS_BIG_ENDIAN");
        case CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTWHENDIANNESS_LITTLE_ENDIAN:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTWHENDIANNESS_LITTLE_ENDIAN");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int bms_ivtmessagecommand_configmessageresultwhsign_enum_to_string(enum CanBmsIvtmessagecommandConfigmessageresultwhsign value, char *buffer) {
    switch (value) {
        case CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTWHSIGN_UNCHANGED:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTWHSIGN_UNCHANGED");
        case CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTWHSIGN_CHANGED:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_CONFIGMESSAGERESULTWHSIGN_CHANGED");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int bms_ivtmessagecommand_resetitem_enum_to_string(enum CanBmsIvtmessagecommandResetitem value, char *buffer) {
    switch (value) {
        case CAN_BMS_IVTMESSAGECOMMAND_RESETITEM_MEASUREMENT_ERROR:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_RESETITEM_MEASUREMENT_ERROR");
        case CAN_BMS_IVTMESSAGECOMMAND_RESETITEM_SYSTEM_ERROR:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_RESETITEM_SYSTEM_ERROR");
        case CAN_BMS_IVTMESSAGECOMMAND_RESETITEM_LOGDATA_SINCE_ERROR:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_RESETITEM_LOGDATA_SINCE_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}

int bms_ivtmessagecommand_setmodeactual_enum_to_string(enum CanBmsIvtmessagecommandSetmodeactual value, char *buffer) {
    switch (value) {
        case CAN_BMS_IVTMESSAGECOMMAND_SETMODEACTUAL_STOP:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_SETMODEACTUAL_STOP");
        case CAN_BMS_IVTMESSAGECOMMAND_SETMODEACTUAL_RUN:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_SETMODEACTUAL_RUN");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int bms_ivtmessagecommand_setmodeoperation_enum_to_string(enum CanBmsIvtmessagecommandSetmodeoperation value, char *buffer) {
    switch (value) {
        case CAN_BMS_IVTMESSAGECOMMAND_SETMODEOPERATION_STOP:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_SETMODEOPERATION_STOP");
        case CAN_BMS_IVTMESSAGECOMMAND_SETMODEOPERATION_RUN:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_SETMODEOPERATION_RUN");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}

int bms_ivtmessagecommand_overalllogdataerroritem_enum_to_string(enum CanBmsIvtmessagecommandOveralllogdataerroritem value, char *buffer) {
    switch (value) {
        case CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_ELECTRIC_CHARGE_COUNTER_OVERALL:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_ELECTRIC_CHARGE_COUNTER_OVERALL");
        case CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_ELECTRIC_CHARGE_COUNTER_CHARGING:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_ELECTRIC_CHARGE_COUNTER_CHARGING");
        case CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_ELECTRIC_CHARGE_COUNTER_DISCHARGING:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_ELECTRIC_CHARGE_COUNTER_DISCHARGING");
        case CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_ENERGY_COUNTER_OVERALL:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_ENERGY_COUNTER_OVERALL");
        case CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_ENERGY_COUNTER_CHARGING:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_ENERGY_COUNTER_CHARGING");
        case CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_ENERGY_COUNTER_DISCHARGING:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_ENERGY_COUNTER_DISCHARGING");
        case CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_RUNTIME_OVERALL:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_RUNTIME_OVERALL");
        case CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_RUNTIME_CURRENT_WITHIN_LIMITS:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_RUNTIME_CURRENT_WITHIN_LIMITS");
        case CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_RUNTIME_CURRENT_OUTSIDE_LIMITS:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_RUNTIME_CURRENT_OUTSIDE_LIMITS");
        case CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_RUNTIME_VOLTAGE_1_WITHIN_LIMITS:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_RUNTIME_VOLTAGE_1_WITHIN_LIMITS");
        case CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_RUNTIME_VOLTAGE_1_OUTSIDE_LIMITS:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_RUNTIME_VOLTAGE_1_OUTSIDE_LIMITS");
        case CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_RUNTIME_VOLTAGE_2_WITHIN_LIMITS:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_RUNTIME_VOLTAGE_2_WITHIN_LIMITS");
        case CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_RUNTIME_VOLTAGE_2_OUTSIDE_LIMITS:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_RUNTIME_VOLTAGE_2_OUTSIDE_LIMITS");
        case CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_RUNTIME_VOLTAGE_3_WITHIN_LIMITS:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_RUNTIME_VOLTAGE_3_WITHIN_LIMITS");
        case CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_RUNTIME_VOLTAGE_3_OUTSIDE_LIMITS:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_RUNTIME_VOLTAGE_3_OUTSIDE_LIMITS");
        case CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_RUNTIME_TEMPERATURE_WITHIN_LIMITS:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_RUNTIME_TEMPERATURE_WITHIN_LIMITS");
        case CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_RUNTIME_TEMPERATURE_OUTSIDE_LIMITS:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_RUNTIME_TEMPERATURE_OUTSIDE_LIMITS");
        case CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_RUNTIME_OVERCURRENT_POSITIVE_ACTIVATED:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_RUNTIME_OVERCURRENT_POSITIVE_ACTIVATED");
        case CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_RUNTIME_OVERCURRENT_NEGATIVE_ACTIVATED:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_RUNTIME_OVERCURRENT_NEGATIVE_ACTIVATED");
        case CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_CURRENT_MAXIMUM:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_CURRENT_MAXIMUM");
        case CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_CURRENT_MINIMUM:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_CURRENT_MINIMUM");
        case CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_VOLTAGE_1_MAXIMUM:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_VOLTAGE_1_MAXIMUM");
        case CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_VOLTAGE_1_MINIMUM:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_VOLTAGE_1_MINIMUM");
        case CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_VOLTAGE_2_MAXIMUM:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_VOLTAGE_2_MAXIMUM");
        case CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_VOLTAGE_2_MINIMUM:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_VOLTAGE_2_MINIMUM");
        case CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_VOLTAGE_3_MAXIMUM:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_VOLTAGE_3_MAXIMUM");
        case CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_VOLTAGE_3_MINIMUM:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_VOLTAGE_3_MINIMUM");
        case CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_TEMPERATURE_MAXIMUM:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_TEMPERATURE_MAXIMUM");
        case CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_TEMPERATURE_MINIMUM:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM_TEMPERATURE_MINIMUM");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int bms_ivtmessagecommand_logdataerroritem_enum_to_string(enum CanBmsIvtmessagecommandLogdataerroritem value, char *buffer) {
    switch (value) {
        case CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_ELECTRIC_CHARGE_COUNTER_OVERALL:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_ELECTRIC_CHARGE_COUNTER_OVERALL");
        case CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_ELECTRIC_CHARGE_COUNTER_CHARGING:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_ELECTRIC_CHARGE_COUNTER_CHARGING");
        case CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_ELECTRIC_CHARGE_COUNTER_DISCHARGING:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_ELECTRIC_CHARGE_COUNTER_DISCHARGING");
        case CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_ENERGY_COUNTER_OVERALL:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_ENERGY_COUNTER_OVERALL");
        case CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_ENERGY_COUNTER_CHARGING:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_ENERGY_COUNTER_CHARGING");
        case CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_ENERGY_COUNTER_DISCHARGING:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_ENERGY_COUNTER_DISCHARGING");
        case CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_RUNTIME_OVERALL:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_RUNTIME_OVERALL");
        case CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_RUNTIME_CURRENT_WITHIN_LIMITS:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_RUNTIME_CURRENT_WITHIN_LIMITS");
        case CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_RUNTIME_CURRENT_OUTSIDE_LIMITS:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_RUNTIME_CURRENT_OUTSIDE_LIMITS");
        case CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_RUNTIME_VOLTAGE_1_WITHIN_LIMITS:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_RUNTIME_VOLTAGE_1_WITHIN_LIMITS");
        case CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_RUNTIME_VOLTAGE_1_OUTSIDE_LIMITS:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_RUNTIME_VOLTAGE_1_OUTSIDE_LIMITS");
        case CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_RUNTIME_VOLTAGE_2_WITHIN_LIMITS:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_RUNTIME_VOLTAGE_2_WITHIN_LIMITS");
        case CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_RUNTIME_VOLTAGE_2_OUTSIDE_LIMITS:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_RUNTIME_VOLTAGE_2_OUTSIDE_LIMITS");
        case CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_RUNTIME_VOLTAGE_3_WITHIN_LIMITS:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_RUNTIME_VOLTAGE_3_WITHIN_LIMITS");
        case CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_RUNTIME_VOLTAGE_3_OUTSIDE_LIMITS:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_RUNTIME_VOLTAGE_3_OUTSIDE_LIMITS");
        case CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_RUNTIME_TEMPERATURE_WITHIN_LIMITS:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_RUNTIME_TEMPERATURE_WITHIN_LIMITS");
        case CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_RUNTIME_TEMPERATURE_OUTSIDE_LIMITS:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_RUNTIME_TEMPERATURE_OUTSIDE_LIMITS");
        case CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_RUNTIME_OVERCURRENT_POSITIVE_ACTIVATED:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_RUNTIME_OVERCURRENT_POSITIVE_ACTIVATED");
        case CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_RUNTIME_OVERCURRENT_NEGATIVE_ACTIVATED:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_RUNTIME_OVERCURRENT_NEGATIVE_ACTIVATED");
        case CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_CURRENT_MAXIMUM:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_CURRENT_MAXIMUM");
        case CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_CURRENT_MINIMUM:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_CURRENT_MINIMUM");
        case CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_VOLTAGE_1_MAXIMUM:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_VOLTAGE_1_MAXIMUM");
        case CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_VOLTAGE_1_MINIMUM:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_VOLTAGE_1_MINIMUM");
        case CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_VOLTAGE_2_MAXIMUM:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_VOLTAGE_2_MAXIMUM");
        case CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_VOLTAGE_2_MINIMUM:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_VOLTAGE_2_MINIMUM");
        case CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_VOLTAGE_3_MAXIMUM:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_VOLTAGE_3_MAXIMUM");
        case CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_VOLTAGE_3_MINIMUM:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_VOLTAGE_3_MINIMUM");
        case CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_TEMPERATURE_MAXIMUM:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_TEMPERATURE_MAXIMUM");
        case CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_TEMPERATURE_MINIMUM:
            return sprintf(buffer, "CAN_BMS_IVTMESSAGECOMMAND_LOGDATAERRORITEM_TEMPERATURE_MINIMUM");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}

int bms_tsaccellboard1fsm_status_enum_to_string(enum CanBmsTsaccellboard1fsmStatus value, char *buffer) {
    switch (value) {
        case CAN_BMS_TSACCELLBOARD1FSM_STATUS_INIT:
            return sprintf(buffer, "CAN_BMS_TSACCELLBOARD1FSM_STATUS_INIT");
        case CAN_BMS_TSACCELLBOARD1FSM_STATUS_IDLE:
            return sprintf(buffer, "CAN_BMS_TSACCELLBOARD1FSM_STATUS_IDLE");
        case CAN_BMS_TSACCELLBOARD1FSM_STATUS_ERROR:
            return sprintf(buffer, "CAN_BMS_TSACCELLBOARD1FSM_STATUS_ERROR");
        case CAN_BMS_TSACCELLBOARD1FSM_STATUS_FLASH:
            return sprintf(buffer, "CAN_BMS_TSACCELLBOARD1FSM_STATUS_FLASH");
        case CAN_BMS_TSACCELLBOARD1FSM_STATUS_DISCHARGE:
            return sprintf(buffer, "CAN_BMS_TSACCELLBOARD1FSM_STATUS_DISCHARGE");
        case CAN_BMS_TSACCELLBOARD1FSM_STATUS_COOLDOWN:
            return sprintf(buffer, "CAN_BMS_TSACCELLBOARD1FSM_STATUS_COOLDOWN");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}

int bms_tsaccellboard4fsm_status_enum_to_string(enum CanBmsTsaccellboard4fsmStatus value, char *buffer) {
    switch (value) {
        case CAN_BMS_TSACCELLBOARD4FSM_STATUS_INIT:
            return sprintf(buffer, "CAN_BMS_TSACCELLBOARD4FSM_STATUS_INIT");
        case CAN_BMS_TSACCELLBOARD4FSM_STATUS_IDLE:
            return sprintf(buffer, "CAN_BMS_TSACCELLBOARD4FSM_STATUS_IDLE");
        case CAN_BMS_TSACCELLBOARD4FSM_STATUS_ERROR:
            return sprintf(buffer, "CAN_BMS_TSACCELLBOARD4FSM_STATUS_ERROR");
        case CAN_BMS_TSACCELLBOARD4FSM_STATUS_FLASH:
            return sprintf(buffer, "CAN_BMS_TSACCELLBOARD4FSM_STATUS_FLASH");
        case CAN_BMS_TSACCELLBOARD4FSM_STATUS_DISCHARGE:
            return sprintf(buffer, "CAN_BMS_TSACCELLBOARD4FSM_STATUS_DISCHARGE");
        case CAN_BMS_TSACCELLBOARD4FSM_STATUS_COOLDOWN:
            return sprintf(buffer, "CAN_BMS_TSACCELLBOARD4FSM_STATUS_COOLDOWN");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}

int bms_tsaccellboard3fsm_status_enum_to_string(enum CanBmsTsaccellboard3fsmStatus value, char *buffer) {
    switch (value) {
        case CAN_BMS_TSACCELLBOARD3FSM_STATUS_INIT:
            return sprintf(buffer, "CAN_BMS_TSACCELLBOARD3FSM_STATUS_INIT");
        case CAN_BMS_TSACCELLBOARD3FSM_STATUS_IDLE:
            return sprintf(buffer, "CAN_BMS_TSACCELLBOARD3FSM_STATUS_IDLE");
        case CAN_BMS_TSACCELLBOARD3FSM_STATUS_ERROR:
            return sprintf(buffer, "CAN_BMS_TSACCELLBOARD3FSM_STATUS_ERROR");
        case CAN_BMS_TSACCELLBOARD3FSM_STATUS_FLASH:
            return sprintf(buffer, "CAN_BMS_TSACCELLBOARD3FSM_STATUS_FLASH");
        case CAN_BMS_TSACCELLBOARD3FSM_STATUS_DISCHARGE:
            return sprintf(buffer, "CAN_BMS_TSACCELLBOARD3FSM_STATUS_DISCHARGE");
        case CAN_BMS_TSACCELLBOARD3FSM_STATUS_COOLDOWN:
            return sprintf(buffer, "CAN_BMS_TSACCELLBOARD3FSM_STATUS_COOLDOWN");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}

int bms_tsaccellboard2fsm_status_enum_to_string(enum CanBmsTsaccellboard2fsmStatus value, char *buffer) {
    switch (value) {
        case CAN_BMS_TSACCELLBOARD2FSM_STATUS_INIT:
            return sprintf(buffer, "CAN_BMS_TSACCELLBOARD2FSM_STATUS_INIT");
        case CAN_BMS_TSACCELLBOARD2FSM_STATUS_IDLE:
            return sprintf(buffer, "CAN_BMS_TSACCELLBOARD2FSM_STATUS_IDLE");
        case CAN_BMS_TSACCELLBOARD2FSM_STATUS_ERROR:
            return sprintf(buffer, "CAN_BMS_TSACCELLBOARD2FSM_STATUS_ERROR");
        case CAN_BMS_TSACCELLBOARD2FSM_STATUS_FLASH:
            return sprintf(buffer, "CAN_BMS_TSACCELLBOARD2FSM_STATUS_FLASH");
        case CAN_BMS_TSACCELLBOARD2FSM_STATUS_DISCHARGE:
            return sprintf(buffer, "CAN_BMS_TSACCELLBOARD2FSM_STATUS_DISCHARGE");
        case CAN_BMS_TSACCELLBOARD2FSM_STATUS_COOLDOWN:
            return sprintf(buffer, "CAN_BMS_TSACCELLBOARD2FSM_STATUS_COOLDOWN");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}

int bms_tsaccellboard6fsm_status_enum_to_string(enum CanBmsTsaccellboard6fsmStatus value, char *buffer) {
    switch (value) {
        case CAN_BMS_TSACCELLBOARD6FSM_STATUS_INIT:
            return sprintf(buffer, "CAN_BMS_TSACCELLBOARD6FSM_STATUS_INIT");
        case CAN_BMS_TSACCELLBOARD6FSM_STATUS_IDLE:
            return sprintf(buffer, "CAN_BMS_TSACCELLBOARD6FSM_STATUS_IDLE");
        case CAN_BMS_TSACCELLBOARD6FSM_STATUS_ERROR:
            return sprintf(buffer, "CAN_BMS_TSACCELLBOARD6FSM_STATUS_ERROR");
        case CAN_BMS_TSACCELLBOARD6FSM_STATUS_FLASH:
            return sprintf(buffer, "CAN_BMS_TSACCELLBOARD6FSM_STATUS_FLASH");
        case CAN_BMS_TSACCELLBOARD6FSM_STATUS_DISCHARGE:
            return sprintf(buffer, "CAN_BMS_TSACCELLBOARD6FSM_STATUS_DISCHARGE");
        case CAN_BMS_TSACCELLBOARD6FSM_STATUS_COOLDOWN:
            return sprintf(buffer, "CAN_BMS_TSACCELLBOARD6FSM_STATUS_COOLDOWN");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}

std::vector<std::string> bms_enum_fields_from_message(const std::string &msg_name) {
    std::vector<std::string> ret;

    if (msg_name == TSACCELLBOARD5FSM) {
        ret.push_back("status");
    }

    if (msg_name == IVTMESSAGECOMMAND) {
        ret.push_back("configmessageresultitriggermode");
        ret.push_back("configmessageresultireserved");
        ret.push_back("configmessageresultireporterror");
        ret.push_back("configmessageresultiendianness");
        ret.push_back("configmessageresultisign");
        ret.push_back("configmessageresultu1triggermode");
        ret.push_back("configmessageresultu1reserved");
        ret.push_back("configmessageresultu1reporterror");
        ret.push_back("configmessageresultu1endianness");
        ret.push_back("configmessageresultu1sign");
        ret.push_back("configmessageresultu2triggermode");
        ret.push_back("configmessageresultu2reserved");
        ret.push_back("configmessageresultu2reporterror");
        ret.push_back("configmessageresultu2endianness");
        ret.push_back("configmessageresultu2sign");
        ret.push_back("configmessageresultu3triggermode");
        ret.push_back("configmessageresultu3reserved");
        ret.push_back("configmessageresultu3reporterror");
        ret.push_back("configmessageresultu3endianness");
        ret.push_back("configmessageresultu3sign");
        ret.push_back("configmessageresultttriggermode");
        ret.push_back("configmessageresulttreserved");
        ret.push_back("configmessageresulttreporterror");
        ret.push_back("configmessageresulttendianness");
        ret.push_back("configmessageresulttsign");
        ret.push_back("configmessageresultwtriggermode");
        ret.push_back("configmessageresultwreserved");
        ret.push_back("configmessageresultwreporterror");
        ret.push_back("configmessageresultwendianness");
        ret.push_back("configmessageresultwsign");
        ret.push_back("configmessageresultastriggermode");
        ret.push_back("configmessageresultasreserved");
        ret.push_back("configmessageresultasreporterror");
        ret.push_back("configmessageresultasendianness");
        ret.push_back("configmessageresultassign");
        ret.push_back("configmessageresultwhtriggermode");
        ret.push_back("configmessageresultwhreserved");
        ret.push_back("configmessageresultwhreporterror");
        ret.push_back("configmessageresultwhendianness");
        ret.push_back("configmessageresultwhsign");
        ret.push_back("resetitem");
        ret.push_back("setmodeactual");
        ret.push_back("setmodeoperation");
        ret.push_back("overalllogdataerroritem");
        ret.push_back("logdataerroritem");
    }

    if (msg_name == TSACCELLBOARD1FSM) {
        ret.push_back("status");
    }

    if (msg_name == TSACCELLBOARD4FSM) {
        ret.push_back("status");
    }

    if (msg_name == TSACCELLBOARD3FSM) {
        ret.push_back("status");
    }

    if (msg_name == TSACCELLBOARD2FSM) {
        ret.push_back("status");
    }

    if (msg_name == TSACCELLBOARD6FSM) {
        ret.push_back("status");
    }

    return ret;
}
std::vector<std::string> bms_enum_names_from_fields(const std::string &msg_name, const std::string &sgn_name) {
    std::vector<std::string> ret;

    if (msg_name == TSACCELLBOARD5FSM) {
        if (sgn_name == TSACCELLBOARD5FSM_STATUS) {
            ret.push_back("INIT");
            ret.push_back("IDLE");
            ret.push_back("ERROR");
            ret.push_back("FLASH");
            ret.push_back("DISCHARGE");
            ret.push_back("COOLDOWN");
            return ret;
        }
    }
    if (msg_name == IVTMESSAGECOMMAND) {
        if (sgn_name == IVTMESSAGECOMMAND_CONFIGMESSAGERESULTITRIGGERMODE) {
            ret.push_back("DISABLED");
            ret.push_back("TRIGGERED");
            ret.push_back("CYCLIC_RUNNING");
            return ret;
        }
        if (sgn_name == IVTMESSAGECOMMAND_CONFIGMESSAGERESULTIENDIANNESS) {
            ret.push_back("BIG_ENDIAN");
            ret.push_back("LITTLE_ENDIAN");
            return ret;
        }
        if (sgn_name == IVTMESSAGECOMMAND_CONFIGMESSAGERESULTISIGN) {
            ret.push_back("UNCHANGED");
            ret.push_back("CHANGED");
            return ret;
        }
        if (sgn_name == IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU1TRIGGERMODE) {
            ret.push_back("DISABLED");
            ret.push_back("TRIGGERED");
            ret.push_back("CYCLIC_RUNNING");
            return ret;
        }
        if (sgn_name == IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU1ENDIANNESS) {
            ret.push_back("BIG_ENDIAN");
            ret.push_back("LITTLE_ENDIAN");
            return ret;
        }
        if (sgn_name == IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU1SIGN) {
            ret.push_back("UNCHANGED");
            ret.push_back("CHANGED");
            return ret;
        }
        if (sgn_name == IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU2TRIGGERMODE) {
            ret.push_back("DISABLED");
            ret.push_back("TRIGGERED");
            ret.push_back("CYCLIC_RUNNING");
            return ret;
        }
        if (sgn_name == IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU2ENDIANNESS) {
            ret.push_back("BIG_ENDIAN");
            ret.push_back("LITTLE_ENDIAN");
            return ret;
        }
        if (sgn_name == IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU2SIGN) {
            ret.push_back("UNCHANGED");
            ret.push_back("CHANGED");
            return ret;
        }
        if (sgn_name == IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU3TRIGGERMODE) {
            ret.push_back("DISABLED");
            ret.push_back("TRIGGERED");
            ret.push_back("CYCLIC_RUNNING");
            return ret;
        }
        if (sgn_name == IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU3ENDIANNESS) {
            ret.push_back("BIG_ENDIAN");
            ret.push_back("LITTLE_ENDIAN");
            return ret;
        }
        if (sgn_name == IVTMESSAGECOMMAND_CONFIGMESSAGERESULTU3SIGN) {
            ret.push_back("UNCHANGED");
            ret.push_back("CHANGED");
            return ret;
        }
        if (sgn_name == IVTMESSAGECOMMAND_CONFIGMESSAGERESULTTTRIGGERMODE) {
            ret.push_back("DISABLED");
            ret.push_back("TRIGGERED");
            ret.push_back("CYCLIC_RUNNING");
            return ret;
        }
        if (sgn_name == IVTMESSAGECOMMAND_CONFIGMESSAGERESULTTENDIANNESS) {
            ret.push_back("BIG_ENDIAN");
            ret.push_back("LITTLE_ENDIAN");
            return ret;
        }
        if (sgn_name == IVTMESSAGECOMMAND_CONFIGMESSAGERESULTTSIGN) {
            ret.push_back("UNCHANGED");
            ret.push_back("CHANGED");
            return ret;
        }
        if (sgn_name == IVTMESSAGECOMMAND_CONFIGMESSAGERESULTWTRIGGERMODE) {
            ret.push_back("DISABLED");
            ret.push_back("TRIGGERED");
            ret.push_back("CYCLIC_RUNNING");
            return ret;
        }
        if (sgn_name == IVTMESSAGECOMMAND_CONFIGMESSAGERESULTWENDIANNESS) {
            ret.push_back("BIG_ENDIAN");
            ret.push_back("LITTLE_ENDIAN");
            return ret;
        }
        if (sgn_name == IVTMESSAGECOMMAND_CONFIGMESSAGERESULTWSIGN) {
            ret.push_back("UNCHANGED");
            ret.push_back("CHANGED");
            return ret;
        }
        if (sgn_name == IVTMESSAGECOMMAND_CONFIGMESSAGERESULTASTRIGGERMODE) {
            ret.push_back("DISABLED");
            ret.push_back("TRIGGERED");
            ret.push_back("CYCLIC_RUNNING");
            return ret;
        }
        if (sgn_name == IVTMESSAGECOMMAND_CONFIGMESSAGERESULTASENDIANNESS) {
            ret.push_back("BIG_ENDIAN");
            ret.push_back("LITTLE_ENDIAN");
            return ret;
        }
        if (sgn_name == IVTMESSAGECOMMAND_CONFIGMESSAGERESULTASSIGN) {
            ret.push_back("UNCHANGED");
            ret.push_back("CHANGED");
            return ret;
        }
        if (sgn_name == IVTMESSAGECOMMAND_CONFIGMESSAGERESULTWHTRIGGERMODE) {
            ret.push_back("DISABLED");
            ret.push_back("TRIGGERED");
            ret.push_back("CYCLIC_RUNNING");
            return ret;
        }
        if (sgn_name == IVTMESSAGECOMMAND_CONFIGMESSAGERESULTWHENDIANNESS) {
            ret.push_back("BIG_ENDIAN");
            ret.push_back("LITTLE_ENDIAN");
            return ret;
        }
        if (sgn_name == IVTMESSAGECOMMAND_CONFIGMESSAGERESULTWHSIGN) {
            ret.push_back("UNCHANGED");
            ret.push_back("CHANGED");
            return ret;
        }
        if (sgn_name == IVTMESSAGECOMMAND_RESETITEM) {
            ret.push_back("MEASUREMENT_ERROR");
            ret.push_back("SYSTEM_ERROR");
            ret.push_back("LOGDATA_SINCE_ERROR");
            return ret;
        }
        if (sgn_name == IVTMESSAGECOMMAND_SETMODEACTUAL) {
            ret.push_back("STOP");
            ret.push_back("RUN");
            return ret;
        }
        if (sgn_name == IVTMESSAGECOMMAND_SETMODEOPERATION) {
            ret.push_back("STOP");
            ret.push_back("RUN");
            return ret;
        }
        if (sgn_name == IVTMESSAGECOMMAND_OVERALLLOGDATAERRORITEM) {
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
        if (sgn_name == IVTMESSAGECOMMAND_LOGDATAERRORITEM) {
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
    if (msg_name == TSACCELLBOARD1FSM) {
        if (sgn_name == TSACCELLBOARD1FSM_STATUS) {
            ret.push_back("INIT");
            ret.push_back("IDLE");
            ret.push_back("ERROR");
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
            ret.push_back("ERROR");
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
            ret.push_back("ERROR");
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
            ret.push_back("ERROR");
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
            ret.push_back("ERROR");
            ret.push_back("FLASH");
            ret.push_back("DISCHARGE");
            ret.push_back("COOLDOWN");
            return ret;
        }
    }

    return ret;
}

int bms_tsaccellboard5flash_to_string(struct CanBmsTsaccellboard5flash message, char *buffer) {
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

        message.mainboardtx

    );
}

int bms_tsaccellboard5flash_to_string_file(struct CanBmsTsaccellboard5flash message, FILE *buffer) {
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

        message.mainboardtx

    );
}

int bms_tsaccellboard5flash_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "mainboardtx"

    );
}

int bms_tsaccellboard5flash_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "mainboardtx"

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

        message.buildtime,
        message.commithash,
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

        message.buildtime,
        message.commithash,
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

        "buildtime"
        ","
        "commithash"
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

        "buildtime"
        ","
        "commithash"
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

        message.generationtime,
        message.commithash,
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

        message.generationtime,
        message.commithash,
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

        "generationtime"
        ","
        "commithash"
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

        "generationtime"
        ","
        "commithash"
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

        message.dischargeresistor1,
        message.dischargeresistor2,
        message.dischargeresistor3,
        message.dischargeresistor4,
        message.dischargeresistor5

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

        message.dischargeresistor1,
        message.dischargeresistor2,
        message.dischargeresistor3,
        message.dischargeresistor4,
        message.dischargeresistor5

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

        "dischargeresistor1"
        ","
        "dischargeresistor2"
        ","
        "dischargeresistor3"
        ","
        "dischargeresistor4"
        ","
        "dischargeresistor5"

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

        "dischargeresistor1"
        ","
        "dischargeresistor2"
        ","
        "dischargeresistor3"
        ","
        "dischargeresistor4"
        ","
        "dischargeresistor5"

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
        message.cellundervoltage,
        message.cellovervoltage,
        message.cellundertemperature,
        message.cellovertemperature,
        message.dischargeresistorundertemperature,
        message.dischargeresistorovertemperature,
        message.cancommunication,
        message.flash,
        message.bmsmonitorcommunication,
        message.openwire1,
        message.openwire2,
        message.openwire3,
        message.openwire4,
        message.openwire5,
        message.openwire6,
        message.openwire7,
        message.openwire8,
        message.openwire9,
        message.openwire10,
        message.openwire11,
        message.openwire12,
        message.openwire13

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
        message.cellundervoltage,
        message.cellovervoltage,
        message.cellundertemperature,
        message.cellovertemperature,
        message.dischargeresistorundertemperature,
        message.dischargeresistorovertemperature,
        message.cancommunication,
        message.flash,
        message.bmsmonitorcommunication,
        message.openwire1,
        message.openwire2,
        message.openwire3,
        message.openwire4,
        message.openwire5,
        message.openwire6,
        message.openwire7,
        message.openwire8,
        message.openwire9,
        message.openwire10,
        message.openwire11,
        message.openwire12,
        message.openwire13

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
        "cellundervoltage"
        ","
        "cellovervoltage"
        ","
        "cellundertemperature"
        ","
        "cellovertemperature"
        ","
        "dischargeresistorundertemperature"
        ","
        "dischargeresistorovertemperature"
        ","
        "cancommunication"
        ","
        "flash"
        ","
        "bmsmonitorcommunication"
        ","
        "openwire1"
        ","
        "openwire2"
        ","
        "openwire3"
        ","
        "openwire4"
        ","
        "openwire5"
        ","
        "openwire6"
        ","
        "openwire7"
        ","
        "openwire8"
        ","
        "openwire9"
        ","
        "openwire10"
        ","
        "openwire11"
        ","
        "openwire12"
        ","
        "openwire13"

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
        "cellundervoltage"
        ","
        "cellovervoltage"
        ","
        "cellundertemperature"
        ","
        "cellovertemperature"
        ","
        "dischargeresistorundertemperature"
        ","
        "dischargeresistorovertemperature"
        ","
        "cancommunication"
        ","
        "flash"
        ","
        "bmsmonitorcommunication"
        ","
        "openwire1"
        ","
        "openwire2"
        ","
        "openwire3"
        ","
        "openwire4"
        ","
        "openwire5"
        ","
        "openwire6"
        ","
        "openwire7"
        ","
        "openwire8"
        ","
        "openwire9"
        ","
        "openwire10"
        ","
        "openwire11"
        ","
        "openwire12"
        ","
        "openwire13"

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

        message.muxid,
        (message.muxid_payload).mux_16.setcanidmessageresulticanid,
        (message.muxid_payload).mux_16.setcanidmessageresultiserialnumber,
        (message.muxid_payload).mux_17.setcanidmessageresultu1canid,
        (message.muxid_payload).mux_17.setcanidmessageresultu1serialnumber,
        (message.muxid_payload).mux_18.setcanidmessageresultu2canid,
        (message.muxid_payload).mux_18.setcanidmessageresultu2serialnumber,
        (message.muxid_payload).mux_19.setcanidmessageresultu3canid,
        (message.muxid_payload).mux_19.setcanidmessageresultu3serialnumber,
        (message.muxid_payload).mux_20.setcanidmessageresulttcanid,
        (message.muxid_payload).mux_20.setcanidmessageresulttserialnumber,
        (message.muxid_payload).mux_21.setcanidmessageresultwcanid,
        (message.muxid_payload).mux_21.setcanidmessageresultwserialnumber,
        (message.muxid_payload).mux_22.setcanidmessageresultascanid,
        (message.muxid_payload).mux_22.setcanidmessageresultasserialnumber,
        (message.muxid_payload).mux_23.setcanidmessageresultwhcanid,
        (message.muxid_payload).mux_23.setcanidmessageresultwhserialnumber,
        (message.muxid_payload).mux_29.setcanidmessagecommandcanid,
        (message.muxid_payload).mux_29.setcanidmessagecommandserialnumber,
        (message.muxid_payload).mux_31.setcanidmessageresponsecanid,
        (message.muxid_payload).mux_31.setcanidmessageresponseserialnumber,
        (message.muxid_payload).mux_32.configmessageresultitriggermode,
        (message.muxid_payload).mux_32.configmessageresultireserved,
        (message.muxid_payload).mux_32.configmessageresultireporterror,
        (message.muxid_payload).mux_32.configmessageresultiendianness,
        (message.muxid_payload).mux_32.configmessageresultisign,
        (message.muxid_payload).mux_32.configmessageresulticycletime,
        (message.muxid_payload).mux_33.configmessageresultu1triggermode,
        (message.muxid_payload).mux_33.configmessageresultu1reserved,
        (message.muxid_payload).mux_33.configmessageresultu1reporterror,
        (message.muxid_payload).mux_33.configmessageresultu1endianness,
        (message.muxid_payload).mux_33.configmessageresultu1sign,
        (message.muxid_payload).mux_33.configmessageresultu1cycletime,
        (message.muxid_payload).mux_34.configmessageresultu2triggermode,
        (message.muxid_payload).mux_34.configmessageresultu2reserved,
        (message.muxid_payload).mux_34.configmessageresultu2reporterror,
        (message.muxid_payload).mux_34.configmessageresultu2endianness,
        (message.muxid_payload).mux_34.configmessageresultu2sign,
        (message.muxid_payload).mux_34.configmessageresultu2cycletime,
        (message.muxid_payload).mux_35.configmessageresultu3triggermode,
        (message.muxid_payload).mux_35.configmessageresultu3reserved,
        (message.muxid_payload).mux_35.configmessageresultu3reporterror,
        (message.muxid_payload).mux_35.configmessageresultu3endianness,
        (message.muxid_payload).mux_35.configmessageresultu3sign,
        (message.muxid_payload).mux_35.configmessageresultu3cycletime,
        (message.muxid_payload).mux_36.configmessageresultttriggermode,
        (message.muxid_payload).mux_36.configmessageresulttreserved,
        (message.muxid_payload).mux_36.configmessageresulttreporterror,
        (message.muxid_payload).mux_36.configmessageresulttendianness,
        (message.muxid_payload).mux_36.configmessageresulttsign,
        (message.muxid_payload).mux_36.configmessageresulttcycletime,
        (message.muxid_payload).mux_37.configmessageresultwtriggermode,
        (message.muxid_payload).mux_37.configmessageresultwreserved,
        (message.muxid_payload).mux_37.configmessageresultwreporterror,
        (message.muxid_payload).mux_37.configmessageresultwendianness,
        (message.muxid_payload).mux_37.configmessageresultwsign,
        (message.muxid_payload).mux_37.configmessageresultwcycletime,
        (message.muxid_payload).mux_38.configmessageresultastriggermode,
        (message.muxid_payload).mux_38.configmessageresultasreserved,
        (message.muxid_payload).mux_38.configmessageresultasreporterror,
        (message.muxid_payload).mux_38.configmessageresultasendianness,
        (message.muxid_payload).mux_38.configmessageresultassign,
        (message.muxid_payload).mux_38.configmessageresultascycletime,
        (message.muxid_payload).mux_39.configmessageresultwhtriggermode,
        (message.muxid_payload).mux_39.configmessageresultwhreserved,
        (message.muxid_payload).mux_39.configmessageresultwhreporterror,
        (message.muxid_payload).mux_39.configmessageresultwhendianness,
        (message.muxid_payload).mux_39.configmessageresultwhsign,
        (message.muxid_payload).mux_48.resetitem,
        (message.muxid_payload).mux_48.resetbyte,
        (message.muxid_payload).mux_48.resetserialnumber,
        (message.muxid_payload).mux_49.trigger,
        (message.muxid_payload).mux_51.overcurrenttestduration,
        (message.muxid_payload).mux_52.setmodeactual,
        (message.muxid_payload).mux_52.setmodeoperation,
        (message.muxid_payload).mux_52.setmodeaccesslevelcode,
        (message.muxid_payload).mux_53.overcurrentthresholdpositiveset,
        (message.muxid_payload).mux_53.overcurrentthresholdpositivereset,
        (message.muxid_payload).mux_54.overcurrentthresholdnegativeset,
        (message.muxid_payload).mux_54.overcurrentthresholdnegativereset,
        (message.muxid_payload).mux_58.restartbitrate,
        (message.muxid_payload).mux_64.measurementerroritem,
        (message.muxid_payload).mux_65.systemerroritem,
        (message.muxid_payload).mux_66.overalllogdataerroritem,
        (message.muxid_payload).mux_67.logdataerroritem,
        (message.muxid_payload).mux_80.canidserialnumber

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

        message.muxid,
        (message.muxid_payload).mux_16.setcanidmessageresulticanid,
        (message.muxid_payload).mux_16.setcanidmessageresultiserialnumber,
        (message.muxid_payload).mux_17.setcanidmessageresultu1canid,
        (message.muxid_payload).mux_17.setcanidmessageresultu1serialnumber,
        (message.muxid_payload).mux_18.setcanidmessageresultu2canid,
        (message.muxid_payload).mux_18.setcanidmessageresultu2serialnumber,
        (message.muxid_payload).mux_19.setcanidmessageresultu3canid,
        (message.muxid_payload).mux_19.setcanidmessageresultu3serialnumber,
        (message.muxid_payload).mux_20.setcanidmessageresulttcanid,
        (message.muxid_payload).mux_20.setcanidmessageresulttserialnumber,
        (message.muxid_payload).mux_21.setcanidmessageresultwcanid,
        (message.muxid_payload).mux_21.setcanidmessageresultwserialnumber,
        (message.muxid_payload).mux_22.setcanidmessageresultascanid,
        (message.muxid_payload).mux_22.setcanidmessageresultasserialnumber,
        (message.muxid_payload).mux_23.setcanidmessageresultwhcanid,
        (message.muxid_payload).mux_23.setcanidmessageresultwhserialnumber,
        (message.muxid_payload).mux_29.setcanidmessagecommandcanid,
        (message.muxid_payload).mux_29.setcanidmessagecommandserialnumber,
        (message.muxid_payload).mux_31.setcanidmessageresponsecanid,
        (message.muxid_payload).mux_31.setcanidmessageresponseserialnumber,
        (message.muxid_payload).mux_32.configmessageresultitriggermode,
        (message.muxid_payload).mux_32.configmessageresultireserved,
        (message.muxid_payload).mux_32.configmessageresultireporterror,
        (message.muxid_payload).mux_32.configmessageresultiendianness,
        (message.muxid_payload).mux_32.configmessageresultisign,
        (message.muxid_payload).mux_32.configmessageresulticycletime,
        (message.muxid_payload).mux_33.configmessageresultu1triggermode,
        (message.muxid_payload).mux_33.configmessageresultu1reserved,
        (message.muxid_payload).mux_33.configmessageresultu1reporterror,
        (message.muxid_payload).mux_33.configmessageresultu1endianness,
        (message.muxid_payload).mux_33.configmessageresultu1sign,
        (message.muxid_payload).mux_33.configmessageresultu1cycletime,
        (message.muxid_payload).mux_34.configmessageresultu2triggermode,
        (message.muxid_payload).mux_34.configmessageresultu2reserved,
        (message.muxid_payload).mux_34.configmessageresultu2reporterror,
        (message.muxid_payload).mux_34.configmessageresultu2endianness,
        (message.muxid_payload).mux_34.configmessageresultu2sign,
        (message.muxid_payload).mux_34.configmessageresultu2cycletime,
        (message.muxid_payload).mux_35.configmessageresultu3triggermode,
        (message.muxid_payload).mux_35.configmessageresultu3reserved,
        (message.muxid_payload).mux_35.configmessageresultu3reporterror,
        (message.muxid_payload).mux_35.configmessageresultu3endianness,
        (message.muxid_payload).mux_35.configmessageresultu3sign,
        (message.muxid_payload).mux_35.configmessageresultu3cycletime,
        (message.muxid_payload).mux_36.configmessageresultttriggermode,
        (message.muxid_payload).mux_36.configmessageresulttreserved,
        (message.muxid_payload).mux_36.configmessageresulttreporterror,
        (message.muxid_payload).mux_36.configmessageresulttendianness,
        (message.muxid_payload).mux_36.configmessageresulttsign,
        (message.muxid_payload).mux_36.configmessageresulttcycletime,
        (message.muxid_payload).mux_37.configmessageresultwtriggermode,
        (message.muxid_payload).mux_37.configmessageresultwreserved,
        (message.muxid_payload).mux_37.configmessageresultwreporterror,
        (message.muxid_payload).mux_37.configmessageresultwendianness,
        (message.muxid_payload).mux_37.configmessageresultwsign,
        (message.muxid_payload).mux_37.configmessageresultwcycletime,
        (message.muxid_payload).mux_38.configmessageresultastriggermode,
        (message.muxid_payload).mux_38.configmessageresultasreserved,
        (message.muxid_payload).mux_38.configmessageresultasreporterror,
        (message.muxid_payload).mux_38.configmessageresultasendianness,
        (message.muxid_payload).mux_38.configmessageresultassign,
        (message.muxid_payload).mux_38.configmessageresultascycletime,
        (message.muxid_payload).mux_39.configmessageresultwhtriggermode,
        (message.muxid_payload).mux_39.configmessageresultwhreserved,
        (message.muxid_payload).mux_39.configmessageresultwhreporterror,
        (message.muxid_payload).mux_39.configmessageresultwhendianness,
        (message.muxid_payload).mux_39.configmessageresultwhsign,
        (message.muxid_payload).mux_48.resetitem,
        (message.muxid_payload).mux_48.resetbyte,
        (message.muxid_payload).mux_48.resetserialnumber,
        (message.muxid_payload).mux_49.trigger,
        (message.muxid_payload).mux_51.overcurrenttestduration,
        (message.muxid_payload).mux_52.setmodeactual,
        (message.muxid_payload).mux_52.setmodeoperation,
        (message.muxid_payload).mux_52.setmodeaccesslevelcode,
        (message.muxid_payload).mux_53.overcurrentthresholdpositiveset,
        (message.muxid_payload).mux_53.overcurrentthresholdpositivereset,
        (message.muxid_payload).mux_54.overcurrentthresholdnegativeset,
        (message.muxid_payload).mux_54.overcurrentthresholdnegativereset,
        (message.muxid_payload).mux_58.restartbitrate,
        (message.muxid_payload).mux_64.measurementerroritem,
        (message.muxid_payload).mux_65.systemerroritem,
        (message.muxid_payload).mux_66.overalllogdataerroritem,
        (message.muxid_payload).mux_67.logdataerroritem,
        (message.muxid_payload).mux_80.canidserialnumber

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

        "setcanidmessageresulticanid"
        ","
        "setcanidmessageresultiserialnumber"
        ","
        "setcanidmessageresultu1canid"
        ","
        "setcanidmessageresultu1serialnumber"
        ","
        "setcanidmessageresultu2canid"
        ","
        "setcanidmessageresultu2serialnumber"
        ","
        "setcanidmessageresultu3canid"
        ","
        "setcanidmessageresultu3serialnumber"
        ","
        "setcanidmessageresulttcanid"
        ","
        "setcanidmessageresulttserialnumber"
        ","
        "setcanidmessageresultwcanid"
        ","
        "setcanidmessageresultwserialnumber"
        ","
        "setcanidmessageresultascanid"
        ","
        "setcanidmessageresultasserialnumber"
        ","
        "setcanidmessageresultwhcanid"
        ","
        "setcanidmessageresultwhserialnumber"
        ","
        "setcanidmessagecommandcanid"
        ","
        "setcanidmessagecommandserialnumber"
        ","
        "setcanidmessageresponsecanid"
        ","
        "setcanidmessageresponseserialnumber"
        ","
        "configmessageresultitriggermode"
        ","
        "configmessageresultireserved"
        ","
        "configmessageresultireporterror"
        ","
        "configmessageresultiendianness"
        ","
        "configmessageresultisign"
        ","
        "configmessageresulticycletime"
        ","
        "configmessageresultu1triggermode"
        ","
        "configmessageresultu1reserved"
        ","
        "configmessageresultu1reporterror"
        ","
        "configmessageresultu1endianness"
        ","
        "configmessageresultu1sign"
        ","
        "configmessageresultu1cycletime"
        ","
        "configmessageresultu2triggermode"
        ","
        "configmessageresultu2reserved"
        ","
        "configmessageresultu2reporterror"
        ","
        "configmessageresultu2endianness"
        ","
        "configmessageresultu2sign"
        ","
        "configmessageresultu2cycletime"
        ","
        "configmessageresultu3triggermode"
        ","
        "configmessageresultu3reserved"
        ","
        "configmessageresultu3reporterror"
        ","
        "configmessageresultu3endianness"
        ","
        "configmessageresultu3sign"
        ","
        "configmessageresultu3cycletime"
        ","
        "configmessageresultttriggermode"
        ","
        "configmessageresulttreserved"
        ","
        "configmessageresulttreporterror"
        ","
        "configmessageresulttendianness"
        ","
        "configmessageresulttsign"
        ","
        "configmessageresulttcycletime"
        ","
        "configmessageresultwtriggermode"
        ","
        "configmessageresultwreserved"
        ","
        "configmessageresultwreporterror"
        ","
        "configmessageresultwendianness"
        ","
        "configmessageresultwsign"
        ","
        "configmessageresultwcycletime"
        ","
        "configmessageresultastriggermode"
        ","
        "configmessageresultasreserved"
        ","
        "configmessageresultasreporterror"
        ","
        "configmessageresultasendianness"
        ","
        "configmessageresultassign"
        ","
        "configmessageresultascycletime"
        ","
        "configmessageresultwhtriggermode"
        ","
        "configmessageresultwhreserved"
        ","
        "configmessageresultwhreporterror"
        ","
        "configmessageresultwhendianness"
        ","
        "configmessageresultwhsign"
        ","
        "resetitem"
        ","
        "resetbyte"
        ","
        "resetserialnumber"
        ","
        "trigger"
        ","
        "overcurrenttestduration"
        ","
        "setmodeactual"
        ","
        "setmodeoperation"
        ","
        "setmodeaccesslevelcode"
        ","
        "overcurrentthresholdpositiveset"
        ","
        "overcurrentthresholdpositivereset"
        ","
        "overcurrentthresholdnegativeset"
        ","
        "overcurrentthresholdnegativereset"
        ","
        "restartbitrate"
        ","
        "measurementerroritem"
        ","
        "systemerroritem"
        ","
        "overalllogdataerroritem"
        ","
        "logdataerroritem"
        ","
        "canidserialnumber"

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

        "setcanidmessageresulticanid"
        ","
        "setcanidmessageresultiserialnumber"
        ","
        "setcanidmessageresultu1canid"
        ","
        "setcanidmessageresultu1serialnumber"
        ","
        "setcanidmessageresultu2canid"
        ","
        "setcanidmessageresultu2serialnumber"
        ","
        "setcanidmessageresultu3canid"
        ","
        "setcanidmessageresultu3serialnumber"
        ","
        "setcanidmessageresulttcanid"
        ","
        "setcanidmessageresulttserialnumber"
        ","
        "setcanidmessageresultwcanid"
        ","
        "setcanidmessageresultwserialnumber"
        ","
        "setcanidmessageresultascanid"
        ","
        "setcanidmessageresultasserialnumber"
        ","
        "setcanidmessageresultwhcanid"
        ","
        "setcanidmessageresultwhserialnumber"
        ","
        "setcanidmessagecommandcanid"
        ","
        "setcanidmessagecommandserialnumber"
        ","
        "setcanidmessageresponsecanid"
        ","
        "setcanidmessageresponseserialnumber"
        ","
        "configmessageresultitriggermode"
        ","
        "configmessageresultireserved"
        ","
        "configmessageresultireporterror"
        ","
        "configmessageresultiendianness"
        ","
        "configmessageresultisign"
        ","
        "configmessageresulticycletime"
        ","
        "configmessageresultu1triggermode"
        ","
        "configmessageresultu1reserved"
        ","
        "configmessageresultu1reporterror"
        ","
        "configmessageresultu1endianness"
        ","
        "configmessageresultu1sign"
        ","
        "configmessageresultu1cycletime"
        ","
        "configmessageresultu2triggermode"
        ","
        "configmessageresultu2reserved"
        ","
        "configmessageresultu2reporterror"
        ","
        "configmessageresultu2endianness"
        ","
        "configmessageresultu2sign"
        ","
        "configmessageresultu2cycletime"
        ","
        "configmessageresultu3triggermode"
        ","
        "configmessageresultu3reserved"
        ","
        "configmessageresultu3reporterror"
        ","
        "configmessageresultu3endianness"
        ","
        "configmessageresultu3sign"
        ","
        "configmessageresultu3cycletime"
        ","
        "configmessageresultttriggermode"
        ","
        "configmessageresulttreserved"
        ","
        "configmessageresulttreporterror"
        ","
        "configmessageresulttendianness"
        ","
        "configmessageresulttsign"
        ","
        "configmessageresulttcycletime"
        ","
        "configmessageresultwtriggermode"
        ","
        "configmessageresultwreserved"
        ","
        "configmessageresultwreporterror"
        ","
        "configmessageresultwendianness"
        ","
        "configmessageresultwsign"
        ","
        "configmessageresultwcycletime"
        ","
        "configmessageresultastriggermode"
        ","
        "configmessageresultasreserved"
        ","
        "configmessageresultasreporterror"
        ","
        "configmessageresultasendianness"
        ","
        "configmessageresultassign"
        ","
        "configmessageresultascycletime"
        ","
        "configmessageresultwhtriggermode"
        ","
        "configmessageresultwhreserved"
        ","
        "configmessageresultwhreporterror"
        ","
        "configmessageresultwhendianness"
        ","
        "configmessageresultwhsign"
        ","
        "resetitem"
        ","
        "resetbyte"
        ","
        "resetserialnumber"
        ","
        "trigger"
        ","
        "overcurrenttestduration"
        ","
        "setmodeactual"
        ","
        "setmodeoperation"
        ","
        "setmodeaccesslevelcode"
        ","
        "overcurrentthresholdpositiveset"
        ","
        "overcurrentthresholdpositivereset"
        ","
        "overcurrentthresholdnegativeset"
        ","
        "overcurrentthresholdnegativereset"
        ","
        "restartbitrate"
        ","
        "measurementerroritem"
        ","
        "systemerroritem"
        ","
        "overalllogdataerroritem"
        ","
        "logdataerroritem"
        ","
        "canidserialnumber"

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

        message.muxid,
        (message.muxid_payload).mux_128.dummy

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

        message.muxid,
        (message.muxid_payload).mux_128.dummy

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

        message.muxid,
        message.messagecount,
        message.ocs,
        message.channelerror,
        message.measurementerror,
        message.systemerror,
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

        message.muxid,
        message.messagecount,
        message.ocs,
        message.channelerror,
        message.measurementerror,
        message.systemerror,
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

        "muxid"
        ","
        "messagecount"
        ","
        "ocs"
        ","
        "channelerror"
        ","
        "measurementerror"
        ","
        "systemerror"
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

        "muxid"
        ","
        "messagecount"
        ","
        "ocs"
        ","
        "channelerror"
        ","
        "measurementerror"
        ","
        "systemerror"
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

        message.muxid,
        message.messagecount,
        message.ocs,
        message.channelerror,
        message.measurementerror,
        message.systemerror,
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

        message.muxid,
        message.messagecount,
        message.ocs,
        message.channelerror,
        message.measurementerror,
        message.systemerror,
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

        "muxid"
        ","
        "messagecount"
        ","
        "ocs"
        ","
        "channelerror"
        ","
        "measurementerror"
        ","
        "systemerror"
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

        "muxid"
        ","
        "messagecount"
        ","
        "ocs"
        ","
        "channelerror"
        ","
        "measurementerror"
        ","
        "systemerror"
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

        message.muxid,
        message.messagecount,
        message.ocs,
        message.channelerror,
        message.measurementerror,
        message.systemerror,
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

        message.muxid,
        message.messagecount,
        message.ocs,
        message.channelerror,
        message.measurementerror,
        message.systemerror,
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

        "muxid"
        ","
        "messagecount"
        ","
        "ocs"
        ","
        "channelerror"
        ","
        "measurementerror"
        ","
        "systemerror"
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

        "muxid"
        ","
        "messagecount"
        ","
        "ocs"
        ","
        "channelerror"
        ","
        "measurementerror"
        ","
        "systemerror"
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

        message.muxid,
        message.messagecount,
        message.ocs,
        message.channelerror,
        message.measurementerror,
        message.systemerror,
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

        message.muxid,
        message.messagecount,
        message.ocs,
        message.channelerror,
        message.measurementerror,
        message.systemerror,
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

        "muxid"
        ","
        "messagecount"
        ","
        "ocs"
        ","
        "channelerror"
        ","
        "measurementerror"
        ","
        "systemerror"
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

        "muxid"
        ","
        "messagecount"
        ","
        "ocs"
        ","
        "channelerror"
        ","
        "measurementerror"
        ","
        "systemerror"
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

        message.muxid,
        message.messagecount,
        message.ocs,
        message.channelerror,
        message.measurementerror,
        message.systemerror,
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

        message.muxid,
        message.messagecount,
        message.ocs,
        message.channelerror,
        message.measurementerror,
        message.systemerror,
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

        "muxid"
        ","
        "messagecount"
        ","
        "ocs"
        ","
        "channelerror"
        ","
        "measurementerror"
        ","
        "systemerror"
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

        "muxid"
        ","
        "messagecount"
        ","
        "ocs"
        ","
        "channelerror"
        ","
        "measurementerror"
        ","
        "systemerror"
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

        message.muxid,
        message.messagecount,
        message.ocs,
        message.channelerror,
        message.measurementerror,
        message.systemerror,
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

        message.muxid,
        message.messagecount,
        message.ocs,
        message.channelerror,
        message.measurementerror,
        message.systemerror,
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

        "muxid"
        ","
        "messagecount"
        ","
        "ocs"
        ","
        "channelerror"
        ","
        "measurementerror"
        ","
        "systemerror"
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

        "muxid"
        ","
        "messagecount"
        ","
        "ocs"
        ","
        "channelerror"
        ","
        "measurementerror"
        ","
        "systemerror"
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

        message.muxid,
        message.messagecount,
        message.ocs,
        message.channelerror,
        message.measurementerror,
        message.systemerror,
        message.electriccharge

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

        message.muxid,
        message.messagecount,
        message.ocs,
        message.channelerror,
        message.measurementerror,
        message.systemerror,
        message.electriccharge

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

        "muxid"
        ","
        "messagecount"
        ","
        "ocs"
        ","
        "channelerror"
        ","
        "measurementerror"
        ","
        "systemerror"
        ","
        "electriccharge"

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

        "muxid"
        ","
        "messagecount"
        ","
        "ocs"
        ","
        "channelerror"
        ","
        "measurementerror"
        ","
        "systemerror"
        ","
        "electriccharge"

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

        message.muxid,
        message.messagecount,
        message.ocs,
        message.channelerror,
        message.measurementerror,
        message.systemerror,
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

        message.muxid,
        message.messagecount,
        message.ocs,
        message.channelerror,
        message.measurementerror,
        message.systemerror,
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

        "muxid"
        ","
        "messagecount"
        ","
        "ocs"
        ","
        "channelerror"
        ","
        "measurementerror"
        ","
        "systemerror"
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

        "muxid"
        ","
        "messagecount"
        ","
        "ocs"
        ","
        "channelerror"
        ","
        "measurementerror"
        ","
        "systemerror"
        ","
        "energy"

    );
}

int bms_tsaccellboard1flash_to_string(struct CanBmsTsaccellboard1flash message, char *buffer) {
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

        message.mainboardtx

    );
}

int bms_tsaccellboard1flash_to_string_file(struct CanBmsTsaccellboard1flash message, FILE *buffer) {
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

        message.mainboardtx

    );
}

int bms_tsaccellboard1flash_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "mainboardtx"

    );
}

int bms_tsaccellboard1flash_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "mainboardtx"

    );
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

        message.buildtime,
        message.commithash,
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

        message.buildtime,
        message.commithash,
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

        "buildtime"
        ","
        "commithash"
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

        "buildtime"
        ","
        "commithash"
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

        message.generationtime,
        message.commithash,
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

        message.generationtime,
        message.commithash,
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

        "generationtime"
        ","
        "commithash"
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

        "generationtime"
        ","
        "commithash"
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

        message.dischargeresistor1,
        message.dischargeresistor2,
        message.dischargeresistor3,
        message.dischargeresistor4,
        message.dischargeresistor5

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

        message.dischargeresistor1,
        message.dischargeresistor2,
        message.dischargeresistor3,
        message.dischargeresistor4,
        message.dischargeresistor5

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

        "dischargeresistor1"
        ","
        "dischargeresistor2"
        ","
        "dischargeresistor3"
        ","
        "dischargeresistor4"
        ","
        "dischargeresistor5"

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

        "dischargeresistor1"
        ","
        "dischargeresistor2"
        ","
        "dischargeresistor3"
        ","
        "dischargeresistor4"
        ","
        "dischargeresistor5"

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
        message.cellundervoltage,
        message.cellovervoltage,
        message.cellundertemperature,
        message.cellovertemperature,
        message.dischargeresistorundertemperature,
        message.dischargeresistorovertemperature,
        message.cancommunication,
        message.flash,
        message.bmsmonitorcommunication,
        message.openwire1,
        message.openwire2,
        message.openwire3,
        message.openwire4,
        message.openwire5,
        message.openwire6,
        message.openwire7,
        message.openwire8,
        message.openwire9,
        message.openwire10,
        message.openwire11,
        message.openwire12,
        message.openwire13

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
        message.cellundervoltage,
        message.cellovervoltage,
        message.cellundertemperature,
        message.cellovertemperature,
        message.dischargeresistorundertemperature,
        message.dischargeresistorovertemperature,
        message.cancommunication,
        message.flash,
        message.bmsmonitorcommunication,
        message.openwire1,
        message.openwire2,
        message.openwire3,
        message.openwire4,
        message.openwire5,
        message.openwire6,
        message.openwire7,
        message.openwire8,
        message.openwire9,
        message.openwire10,
        message.openwire11,
        message.openwire12,
        message.openwire13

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
        "cellundervoltage"
        ","
        "cellovervoltage"
        ","
        "cellundertemperature"
        ","
        "cellovertemperature"
        ","
        "dischargeresistorundertemperature"
        ","
        "dischargeresistorovertemperature"
        ","
        "cancommunication"
        ","
        "flash"
        ","
        "bmsmonitorcommunication"
        ","
        "openwire1"
        ","
        "openwire2"
        ","
        "openwire3"
        ","
        "openwire4"
        ","
        "openwire5"
        ","
        "openwire6"
        ","
        "openwire7"
        ","
        "openwire8"
        ","
        "openwire9"
        ","
        "openwire10"
        ","
        "openwire11"
        ","
        "openwire12"
        ","
        "openwire13"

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
        "cellundervoltage"
        ","
        "cellovervoltage"
        ","
        "cellundertemperature"
        ","
        "cellovertemperature"
        ","
        "dischargeresistorundertemperature"
        ","
        "dischargeresistorovertemperature"
        ","
        "cancommunication"
        ","
        "flash"
        ","
        "bmsmonitorcommunication"
        ","
        "openwire1"
        ","
        "openwire2"
        ","
        "openwire3"
        ","
        "openwire4"
        ","
        "openwire5"
        ","
        "openwire6"
        ","
        "openwire7"
        ","
        "openwire8"
        ","
        "openwire9"
        ","
        "openwire10"
        ","
        "openwire11"
        ","
        "openwire12"
        ","
        "openwire13"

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

int bms_tsaccellboard4flash_to_string(struct CanBmsTsaccellboard4flash message, char *buffer) {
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

        message.mainboardtx

    );
}

int bms_tsaccellboard4flash_to_string_file(struct CanBmsTsaccellboard4flash message, FILE *buffer) {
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

        message.mainboardtx

    );
}

int bms_tsaccellboard4flash_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "mainboardtx"

    );
}

int bms_tsaccellboard4flash_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "mainboardtx"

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

        message.buildtime,
        message.commithash,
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

        message.buildtime,
        message.commithash,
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

        "buildtime"
        ","
        "commithash"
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

        "buildtime"
        ","
        "commithash"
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

        message.generationtime,
        message.commithash,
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

        message.generationtime,
        message.commithash,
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

        "generationtime"
        ","
        "commithash"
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

        "generationtime"
        ","
        "commithash"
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

        message.dischargeresistor1,
        message.dischargeresistor2,
        message.dischargeresistor3,
        message.dischargeresistor4,
        message.dischargeresistor5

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

        message.dischargeresistor1,
        message.dischargeresistor2,
        message.dischargeresistor3,
        message.dischargeresistor4,
        message.dischargeresistor5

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

        "dischargeresistor1"
        ","
        "dischargeresistor2"
        ","
        "dischargeresistor3"
        ","
        "dischargeresistor4"
        ","
        "dischargeresistor5"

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

        "dischargeresistor1"
        ","
        "dischargeresistor2"
        ","
        "dischargeresistor3"
        ","
        "dischargeresistor4"
        ","
        "dischargeresistor5"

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
        message.cellundervoltage,
        message.cellovervoltage,
        message.cellundertemperature,
        message.cellovertemperature,
        message.dischargeresistorundertemperature,
        message.dischargeresistorovertemperature,
        message.cancommunication,
        message.flash,
        message.bmsmonitorcommunication,
        message.openwire1,
        message.openwire2,
        message.openwire3,
        message.openwire4,
        message.openwire5,
        message.openwire6,
        message.openwire7,
        message.openwire8,
        message.openwire9,
        message.openwire10,
        message.openwire11,
        message.openwire12,
        message.openwire13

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
        message.cellundervoltage,
        message.cellovervoltage,
        message.cellundertemperature,
        message.cellovertemperature,
        message.dischargeresistorundertemperature,
        message.dischargeresistorovertemperature,
        message.cancommunication,
        message.flash,
        message.bmsmonitorcommunication,
        message.openwire1,
        message.openwire2,
        message.openwire3,
        message.openwire4,
        message.openwire5,
        message.openwire6,
        message.openwire7,
        message.openwire8,
        message.openwire9,
        message.openwire10,
        message.openwire11,
        message.openwire12,
        message.openwire13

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
        "cellundervoltage"
        ","
        "cellovervoltage"
        ","
        "cellundertemperature"
        ","
        "cellovertemperature"
        ","
        "dischargeresistorundertemperature"
        ","
        "dischargeresistorovertemperature"
        ","
        "cancommunication"
        ","
        "flash"
        ","
        "bmsmonitorcommunication"
        ","
        "openwire1"
        ","
        "openwire2"
        ","
        "openwire3"
        ","
        "openwire4"
        ","
        "openwire5"
        ","
        "openwire6"
        ","
        "openwire7"
        ","
        "openwire8"
        ","
        "openwire9"
        ","
        "openwire10"
        ","
        "openwire11"
        ","
        "openwire12"
        ","
        "openwire13"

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
        "cellundervoltage"
        ","
        "cellovervoltage"
        ","
        "cellundertemperature"
        ","
        "cellovertemperature"
        ","
        "dischargeresistorundertemperature"
        ","
        "dischargeresistorovertemperature"
        ","
        "cancommunication"
        ","
        "flash"
        ","
        "bmsmonitorcommunication"
        ","
        "openwire1"
        ","
        "openwire2"
        ","
        "openwire3"
        ","
        "openwire4"
        ","
        "openwire5"
        ","
        "openwire6"
        ","
        "openwire7"
        ","
        "openwire8"
        ","
        "openwire9"
        ","
        "openwire10"
        ","
        "openwire11"
        ","
        "openwire12"
        ","
        "openwire13"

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

int bms_tsaccellboard3flash_to_string(struct CanBmsTsaccellboard3flash message, char *buffer) {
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

        message.mainboardtx

    );
}

int bms_tsaccellboard3flash_to_string_file(struct CanBmsTsaccellboard3flash message, FILE *buffer) {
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

        message.mainboardtx

    );
}

int bms_tsaccellboard3flash_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "mainboardtx"

    );
}

int bms_tsaccellboard3flash_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "mainboardtx"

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

        message.buildtime,
        message.commithash,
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

        message.buildtime,
        message.commithash,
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

        "buildtime"
        ","
        "commithash"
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

        "buildtime"
        ","
        "commithash"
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

        message.generationtime,
        message.commithash,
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

        message.generationtime,
        message.commithash,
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

        "generationtime"
        ","
        "commithash"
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

        "generationtime"
        ","
        "commithash"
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

        message.dischargeresistor1,
        message.dischargeresistor2,
        message.dischargeresistor3,
        message.dischargeresistor4,
        message.dischargeresistor5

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

        message.dischargeresistor1,
        message.dischargeresistor2,
        message.dischargeresistor3,
        message.dischargeresistor4,
        message.dischargeresistor5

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

        "dischargeresistor1"
        ","
        "dischargeresistor2"
        ","
        "dischargeresistor3"
        ","
        "dischargeresistor4"
        ","
        "dischargeresistor5"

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

        "dischargeresistor1"
        ","
        "dischargeresistor2"
        ","
        "dischargeresistor3"
        ","
        "dischargeresistor4"
        ","
        "dischargeresistor5"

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
        message.cellundervoltage,
        message.cellovervoltage,
        message.cellundertemperature,
        message.cellovertemperature,
        message.dischargeresistorundertemperature,
        message.dischargeresistorovertemperature,
        message.cancommunication,
        message.flash,
        message.bmsmonitorcommunication,
        message.openwire1,
        message.openwire2,
        message.openwire3,
        message.openwire4,
        message.openwire5,
        message.openwire6,
        message.openwire7,
        message.openwire8,
        message.openwire9,
        message.openwire10,
        message.openwire11,
        message.openwire12,
        message.openwire13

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
        message.cellundervoltage,
        message.cellovervoltage,
        message.cellundertemperature,
        message.cellovertemperature,
        message.dischargeresistorundertemperature,
        message.dischargeresistorovertemperature,
        message.cancommunication,
        message.flash,
        message.bmsmonitorcommunication,
        message.openwire1,
        message.openwire2,
        message.openwire3,
        message.openwire4,
        message.openwire5,
        message.openwire6,
        message.openwire7,
        message.openwire8,
        message.openwire9,
        message.openwire10,
        message.openwire11,
        message.openwire12,
        message.openwire13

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
        "cellundervoltage"
        ","
        "cellovervoltage"
        ","
        "cellundertemperature"
        ","
        "cellovertemperature"
        ","
        "dischargeresistorundertemperature"
        ","
        "dischargeresistorovertemperature"
        ","
        "cancommunication"
        ","
        "flash"
        ","
        "bmsmonitorcommunication"
        ","
        "openwire1"
        ","
        "openwire2"
        ","
        "openwire3"
        ","
        "openwire4"
        ","
        "openwire5"
        ","
        "openwire6"
        ","
        "openwire7"
        ","
        "openwire8"
        ","
        "openwire9"
        ","
        "openwire10"
        ","
        "openwire11"
        ","
        "openwire12"
        ","
        "openwire13"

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
        "cellundervoltage"
        ","
        "cellovervoltage"
        ","
        "cellundertemperature"
        ","
        "cellovertemperature"
        ","
        "dischargeresistorundertemperature"
        ","
        "dischargeresistorovertemperature"
        ","
        "cancommunication"
        ","
        "flash"
        ","
        "bmsmonitorcommunication"
        ","
        "openwire1"
        ","
        "openwire2"
        ","
        "openwire3"
        ","
        "openwire4"
        ","
        "openwire5"
        ","
        "openwire6"
        ","
        "openwire7"
        ","
        "openwire8"
        ","
        "openwire9"
        ","
        "openwire10"
        ","
        "openwire11"
        ","
        "openwire12"
        ","
        "openwire13"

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

int bms_tsaccellboard2flash_to_string(struct CanBmsTsaccellboard2flash message, char *buffer) {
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

        message.mainboardtx

    );
}

int bms_tsaccellboard2flash_to_string_file(struct CanBmsTsaccellboard2flash message, FILE *buffer) {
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

        message.mainboardtx

    );
}

int bms_tsaccellboard2flash_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "mainboardtx"

    );
}

int bms_tsaccellboard2flash_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "mainboardtx"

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

        message.buildtime,
        message.commithash,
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

        message.buildtime,
        message.commithash,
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

        "buildtime"
        ","
        "commithash"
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

        "buildtime"
        ","
        "commithash"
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

        message.generationtime,
        message.commithash,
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

        message.generationtime,
        message.commithash,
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

        "generationtime"
        ","
        "commithash"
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

        "generationtime"
        ","
        "commithash"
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

        message.dischargeresistor1,
        message.dischargeresistor2,
        message.dischargeresistor3,
        message.dischargeresistor4,
        message.dischargeresistor5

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

        message.dischargeresistor1,
        message.dischargeresistor2,
        message.dischargeresistor3,
        message.dischargeresistor4,
        message.dischargeresistor5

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

        "dischargeresistor1"
        ","
        "dischargeresistor2"
        ","
        "dischargeresistor3"
        ","
        "dischargeresistor4"
        ","
        "dischargeresistor5"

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

        "dischargeresistor1"
        ","
        "dischargeresistor2"
        ","
        "dischargeresistor3"
        ","
        "dischargeresistor4"
        ","
        "dischargeresistor5"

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
        message.cellundervoltage,
        message.cellovervoltage,
        message.cellundertemperature,
        message.cellovertemperature,
        message.dischargeresistorundertemperature,
        message.dischargeresistorovertemperature,
        message.cancommunication,
        message.flash,
        message.bmsmonitorcommunication,
        message.openwire1,
        message.openwire2,
        message.openwire3,
        message.openwire4,
        message.openwire5,
        message.openwire6,
        message.openwire7,
        message.openwire8,
        message.openwire9,
        message.openwire10,
        message.openwire11,
        message.openwire12,
        message.openwire13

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
        message.cellundervoltage,
        message.cellovervoltage,
        message.cellundertemperature,
        message.cellovertemperature,
        message.dischargeresistorundertemperature,
        message.dischargeresistorovertemperature,
        message.cancommunication,
        message.flash,
        message.bmsmonitorcommunication,
        message.openwire1,
        message.openwire2,
        message.openwire3,
        message.openwire4,
        message.openwire5,
        message.openwire6,
        message.openwire7,
        message.openwire8,
        message.openwire9,
        message.openwire10,
        message.openwire11,
        message.openwire12,
        message.openwire13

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
        "cellundervoltage"
        ","
        "cellovervoltage"
        ","
        "cellundertemperature"
        ","
        "cellovertemperature"
        ","
        "dischargeresistorundertemperature"
        ","
        "dischargeresistorovertemperature"
        ","
        "cancommunication"
        ","
        "flash"
        ","
        "bmsmonitorcommunication"
        ","
        "openwire1"
        ","
        "openwire2"
        ","
        "openwire3"
        ","
        "openwire4"
        ","
        "openwire5"
        ","
        "openwire6"
        ","
        "openwire7"
        ","
        "openwire8"
        ","
        "openwire9"
        ","
        "openwire10"
        ","
        "openwire11"
        ","
        "openwire12"
        ","
        "openwire13"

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
        "cellundervoltage"
        ","
        "cellovervoltage"
        ","
        "cellundertemperature"
        ","
        "cellovertemperature"
        ","
        "dischargeresistorundertemperature"
        ","
        "dischargeresistorovertemperature"
        ","
        "cancommunication"
        ","
        "flash"
        ","
        "bmsmonitorcommunication"
        ","
        "openwire1"
        ","
        "openwire2"
        ","
        "openwire3"
        ","
        "openwire4"
        ","
        "openwire5"
        ","
        "openwire6"
        ","
        "openwire7"
        ","
        "openwire8"
        ","
        "openwire9"
        ","
        "openwire10"
        ","
        "openwire11"
        ","
        "openwire12"
        ","
        "openwire13"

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

int bms_tsaccellboard6flash_to_string(struct CanBmsTsaccellboard6flash message, char *buffer) {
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

        message.mainboardtx

    );
}

int bms_tsaccellboard6flash_to_string_file(struct CanBmsTsaccellboard6flash message, FILE *buffer) {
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

        message.mainboardtx

    );
}

int bms_tsaccellboard6flash_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "mainboardtx"

    );
}

int bms_tsaccellboard6flash_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "mainboardtx"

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

        message.buildtime,
        message.commithash,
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

        message.buildtime,
        message.commithash,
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

        "buildtime"
        ","
        "commithash"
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

        "buildtime"
        ","
        "commithash"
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

        message.generationtime,
        message.commithash,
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

        message.generationtime,
        message.commithash,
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

        "generationtime"
        ","
        "commithash"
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

        "generationtime"
        ","
        "commithash"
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

        message.dischargeresistor1,
        message.dischargeresistor2,
        message.dischargeresistor3,
        message.dischargeresistor4,
        message.dischargeresistor5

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

        message.dischargeresistor1,
        message.dischargeresistor2,
        message.dischargeresistor3,
        message.dischargeresistor4,
        message.dischargeresistor5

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

        "dischargeresistor1"
        ","
        "dischargeresistor2"
        ","
        "dischargeresistor3"
        ","
        "dischargeresistor4"
        ","
        "dischargeresistor5"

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

        "dischargeresistor1"
        ","
        "dischargeresistor2"
        ","
        "dischargeresistor3"
        ","
        "dischargeresistor4"
        ","
        "dischargeresistor5"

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
        message.cellundervoltage,
        message.cellovervoltage,
        message.cellundertemperature,
        message.cellovertemperature,
        message.dischargeresistorundertemperature,
        message.dischargeresistorovertemperature,
        message.cancommunication,
        message.flash,
        message.bmsmonitorcommunication,
        message.openwire1,
        message.openwire2,
        message.openwire3,
        message.openwire4,
        message.openwire5,
        message.openwire6,
        message.openwire7,
        message.openwire8,
        message.openwire9,
        message.openwire10,
        message.openwire11,
        message.openwire12,
        message.openwire13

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
        message.cellundervoltage,
        message.cellovervoltage,
        message.cellundertemperature,
        message.cellovertemperature,
        message.dischargeresistorundertemperature,
        message.dischargeresistorovertemperature,
        message.cancommunication,
        message.flash,
        message.bmsmonitorcommunication,
        message.openwire1,
        message.openwire2,
        message.openwire3,
        message.openwire4,
        message.openwire5,
        message.openwire6,
        message.openwire7,
        message.openwire8,
        message.openwire9,
        message.openwire10,
        message.openwire11,
        message.openwire12,
        message.openwire13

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
        "cellundervoltage"
        ","
        "cellovervoltage"
        ","
        "cellundertemperature"
        ","
        "cellovertemperature"
        ","
        "dischargeresistorundertemperature"
        ","
        "dischargeresistorovertemperature"
        ","
        "cancommunication"
        ","
        "flash"
        ","
        "bmsmonitorcommunication"
        ","
        "openwire1"
        ","
        "openwire2"
        ","
        "openwire3"
        ","
        "openwire4"
        ","
        "openwire5"
        ","
        "openwire6"
        ","
        "openwire7"
        ","
        "openwire8"
        ","
        "openwire9"
        ","
        "openwire10"
        ","
        "openwire11"
        ","
        "openwire12"
        ","
        "openwire13"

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
        "cellundervoltage"
        ","
        "cellovervoltage"
        ","
        "cellundertemperature"
        ","
        "cellovertemperature"
        ","
        "dischargeresistorundertemperature"
        ","
        "dischargeresistorovertemperature"
        ","
        "cancommunication"
        ","
        "flash"
        ","
        "bmsmonitorcommunication"
        ","
        "openwire1"
        ","
        "openwire2"
        ","
        "openwire3"
        ","
        "openwire4"
        ","
        "openwire5"
        ","
        "openwire6"
        ","
        "openwire7"
        ","
        "openwire8"
        ","
        "openwire9"
        ","
        "openwire10"
        ","
        "openwire11"
        ","
        "openwire12"
        ","
        "openwire13"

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

int bms_tsacmainboardflashset_to_string(struct CanBmsTsacmainboardflashset message, char *buffer) {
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

        message.start

    );
}

int bms_tsacmainboardflashset_to_string_file(struct CanBmsTsacmainboardflashset message, FILE *buffer) {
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

        message.start

    );
}

int bms_tsacmainboardflashset_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "start"

    );
}

int bms_tsacmainboardflashset_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "start"

    );
}

int bms_tsacmainboardflashcellboard1_to_string(struct CanBmsTsacmainboardflashcellboard1 message, char *buffer) {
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

        message.tx

    );
}

int bms_tsacmainboardflashcellboard1_to_string_file(struct CanBmsTsacmainboardflashcellboard1 message, FILE *buffer) {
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

        message.tx

    );
}

int bms_tsacmainboardflashcellboard1_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "tx"

    );
}

int bms_tsacmainboardflashcellboard1_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "tx"

    );
}

int bms_tsacmainboardflashcellboard2_to_string(struct CanBmsTsacmainboardflashcellboard2 message, char *buffer) {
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

        message.tx

    );
}

int bms_tsacmainboardflashcellboard2_to_string_file(struct CanBmsTsacmainboardflashcellboard2 message, FILE *buffer) {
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

        message.tx

    );
}

int bms_tsacmainboardflashcellboard2_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "tx"

    );
}

int bms_tsacmainboardflashcellboard2_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "tx"

    );
}

int bms_tsacmainboardflashcellboard3_to_string(struct CanBmsTsacmainboardflashcellboard3 message, char *buffer) {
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

        message.tx

    );
}

int bms_tsacmainboardflashcellboard3_to_string_file(struct CanBmsTsacmainboardflashcellboard3 message, FILE *buffer) {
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

        message.tx

    );
}

int bms_tsacmainboardflashcellboard3_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "tx"

    );
}

int bms_tsacmainboardflashcellboard3_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "tx"

    );
}

int bms_tsacmainboardflashcellboard4_to_string(struct CanBmsTsacmainboardflashcellboard4 message, char *buffer) {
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

        message.tx

    );
}

int bms_tsacmainboardflashcellboard4_to_string_file(struct CanBmsTsacmainboardflashcellboard4 message, FILE *buffer) {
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

        message.tx

    );
}

int bms_tsacmainboardflashcellboard4_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "tx"

    );
}

int bms_tsacmainboardflashcellboard4_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "tx"

    );
}

int bms_tsacmainboardflashcellboard5_to_string(struct CanBmsTsacmainboardflashcellboard5 message, char *buffer) {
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

        message.tx

    );
}

int bms_tsacmainboardflashcellboard5_to_string_file(struct CanBmsTsacmainboardflashcellboard5 message, FILE *buffer) {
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

        message.tx

    );
}

int bms_tsacmainboardflashcellboard5_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "tx"

    );
}

int bms_tsacmainboardflashcellboard5_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "tx"

    );
}

int bms_tsacmainboardflashcellboard6_to_string(struct CanBmsTsacmainboardflashcellboard6 message, char *buffer) {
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

        message.tx

    );
}

int bms_tsacmainboardflashcellboard6_to_string_file(struct CanBmsTsacmainboardflashcellboard6 message, FILE *buffer) {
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

        message.tx

    );
}

int bms_tsacmainboardflashcellboard6_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "tx"

    );
}

int bms_tsacmainboardflashcellboard6_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "tx"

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

int bms_to_string_from_id(enum CanBmsMessageFrameId message_id, union CanBmsMessages *messages, char *buffer) {
    switch (message_id) {
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5FLASH:
            return bms_tsaccellboard5flash_to_string(messages->tsaccellboard5flash, buffer);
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
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1FLASH:
            return bms_tsaccellboard1flash_to_string(messages->tsaccellboard1flash, buffer);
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
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4FLASH:
            return bms_tsaccellboard4flash_to_string(messages->tsaccellboard4flash, buffer);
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
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3FLASH:
            return bms_tsaccellboard3flash_to_string(messages->tsaccellboard3flash, buffer);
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
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2FLASH:
            return bms_tsaccellboard2flash_to_string(messages->tsaccellboard2flash, buffer);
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
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6FLASH:
            return bms_tsaccellboard6flash_to_string(messages->tsaccellboard6flash, buffer);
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
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDFLASHSET:
            return bms_tsacmainboardflashset_to_string(messages->tsacmainboardflashset, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDFLASHCELLBOARD1:
            return bms_tsacmainboardflashcellboard1_to_string(messages->tsacmainboardflashcellboard1, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDFLASHCELLBOARD2:
            return bms_tsacmainboardflashcellboard2_to_string(messages->tsacmainboardflashcellboard2, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDFLASHCELLBOARD3:
            return bms_tsacmainboardflashcellboard3_to_string(messages->tsacmainboardflashcellboard3, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDFLASHCELLBOARD4:
            return bms_tsacmainboardflashcellboard4_to_string(messages->tsacmainboardflashcellboard4, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDFLASHCELLBOARD5:
            return bms_tsacmainboardflashcellboard5_to_string(messages->tsacmainboardflashcellboard5, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDFLASHCELLBOARD6:
            return bms_tsacmainboardflashcellboard6_to_string(messages->tsacmainboardflashcellboard6, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDBALANCINGSET:
            return bms_tsacmainboardbalancingset_to_string(messages->tsacmainboardbalancingset, buffer);
        default:
            break;
    }
    return -1;
}

int bms_to_string_file_from_id(enum CanBmsMessageFrameId message_id, union CanBmsMessages *messages, FILE *buffer) {
    switch (message_id) {
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5FLASH:
            return bms_tsaccellboard5flash_to_string_file(messages->tsaccellboard5flash, buffer);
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
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1FLASH:
            return bms_tsaccellboard1flash_to_string_file(messages->tsaccellboard1flash, buffer);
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
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4FLASH:
            return bms_tsaccellboard4flash_to_string_file(messages->tsaccellboard4flash, buffer);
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
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3FLASH:
            return bms_tsaccellboard3flash_to_string_file(messages->tsaccellboard3flash, buffer);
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
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2FLASH:
            return bms_tsaccellboard2flash_to_string_file(messages->tsaccellboard2flash, buffer);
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
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6FLASH:
            return bms_tsaccellboard6flash_to_string_file(messages->tsaccellboard6flash, buffer);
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
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDFLASHSET:
            return bms_tsacmainboardflashset_to_string_file(messages->tsacmainboardflashset, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDFLASHCELLBOARD1:
            return bms_tsacmainboardflashcellboard1_to_string_file(messages->tsacmainboardflashcellboard1, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDFLASHCELLBOARD2:
            return bms_tsacmainboardflashcellboard2_to_string_file(messages->tsacmainboardflashcellboard2, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDFLASHCELLBOARD3:
            return bms_tsacmainboardflashcellboard3_to_string_file(messages->tsacmainboardflashcellboard3, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDFLASHCELLBOARD4:
            return bms_tsacmainboardflashcellboard4_to_string_file(messages->tsacmainboardflashcellboard4, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDFLASHCELLBOARD5:
            return bms_tsacmainboardflashcellboard5_to_string_file(messages->tsacmainboardflashcellboard5, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDFLASHCELLBOARD6:
            return bms_tsacmainboardflashcellboard6_to_string_file(messages->tsacmainboardflashcellboard6, buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDBALANCINGSET:
            return bms_tsacmainboardbalancingset_to_string_file(messages->tsacmainboardbalancingset, buffer);
        default:
            break;
    }
    return -1;
}

int bms_fields_file_from_id(enum CanBmsMessageFrameId message_id, FILE *buffer) {
    switch (message_id) {
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5FLASH:
            return bms_tsaccellboard5flash_fields_file(buffer);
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
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1FLASH:
            return bms_tsaccellboard1flash_fields_file(buffer);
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
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4FLASH:
            return bms_tsaccellboard4flash_fields_file(buffer);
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
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3FLASH:
            return bms_tsaccellboard3flash_fields_file(buffer);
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
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2FLASH:
            return bms_tsaccellboard2flash_fields_file(buffer);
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
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6FLASH:
            return bms_tsaccellboard6flash_fields_file(buffer);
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
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDFLASHSET:
            return bms_tsacmainboardflashset_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDFLASHCELLBOARD1:
            return bms_tsacmainboardflashcellboard1_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDFLASHCELLBOARD2:
            return bms_tsacmainboardflashcellboard2_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDFLASHCELLBOARD3:
            return bms_tsacmainboardflashcellboard3_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDFLASHCELLBOARD4:
            return bms_tsacmainboardflashcellboard4_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDFLASHCELLBOARD5:
            return bms_tsacmainboardflashcellboard5_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDFLASHCELLBOARD6:
            return bms_tsacmainboardflashcellboard6_fields_file(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDBALANCINGSET:
            return bms_tsacmainboardbalancingset_fields_file(buffer);
        default:
            break;
    }
    return -1;
}

int bms_fields_from_id(enum CanBmsMessageFrameId message_id, char *buffer) {
    switch (message_id) {
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5FLASH:
            return bms_tsaccellboard5flash_fields(buffer);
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
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1FLASH:
            return bms_tsaccellboard1flash_fields(buffer);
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
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4FLASH:
            return bms_tsaccellboard4flash_fields(buffer);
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
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3FLASH:
            return bms_tsaccellboard3flash_fields(buffer);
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
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2FLASH:
            return bms_tsaccellboard2flash_fields(buffer);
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
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6FLASH:
            return bms_tsaccellboard6flash_fields(buffer);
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
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDFLASHSET:
            return bms_tsacmainboardflashset_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDFLASHCELLBOARD1:
            return bms_tsacmainboardflashcellboard1_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDFLASHCELLBOARD2:
            return bms_tsacmainboardflashcellboard2_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDFLASHCELLBOARD3:
            return bms_tsacmainboardflashcellboard3_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDFLASHCELLBOARD4:
            return bms_tsacmainboardflashcellboard4_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDFLASHCELLBOARD5:
            return bms_tsacmainboardflashcellboard5_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDFLASHCELLBOARD6:
            return bms_tsacmainboardflashcellboard6_fields(buffer);
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDBALANCINGSET:
            return bms_tsacmainboardbalancingset_fields(buffer);
        default:
            break;
    }
    return -1;
}

int bms_message_name_from_id(enum CanBmsMessageFrameId message_id, char *buffer) {
    switch (message_id) {
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5FLASH:
            return sprintf(buffer, "%s", "tsaccellboard5flash");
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
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1FLASH:
            return sprintf(buffer, "%s", "tsaccellboard1flash");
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
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4FLASH:
            return sprintf(buffer, "%s", "tsaccellboard4flash");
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
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3FLASH:
            return sprintf(buffer, "%s", "tsaccellboard3flash");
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
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2FLASH:
            return sprintf(buffer, "%s", "tsaccellboard2flash");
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
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6FLASH:
            return sprintf(buffer, "%s", "tsaccellboard6flash");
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
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDFLASHSET:
            return sprintf(buffer, "%s", "tsacmainboardflashset");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDFLASHCELLBOARD1:
            return sprintf(buffer, "%s", "tsacmainboardflashcellboard1");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDFLASHCELLBOARD2:
            return sprintf(buffer, "%s", "tsacmainboardflashcellboard2");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDFLASHCELLBOARD3:
            return sprintf(buffer, "%s", "tsacmainboardflashcellboard3");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDFLASHCELLBOARD4:
            return sprintf(buffer, "%s", "tsacmainboardflashcellboard4");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDFLASHCELLBOARD5:
            return sprintf(buffer, "%s", "tsacmainboardflashcellboard5");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDFLASHCELLBOARD6:
            return sprintf(buffer, "%s", "tsacmainboardflashcellboard6");
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDBALANCINGSET:
            return sprintf(buffer, "%s", "tsacmainboardbalancingset");
        default:
            break;
    }
    return 0;
}