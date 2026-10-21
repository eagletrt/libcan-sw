#include "bms/bms-proto-interface.hpp"

void bms_proto_interface_serialize_from_id(CanBmsMessageFrameId id, bms::Pack *pack, union CanBmsMessages *messages) {
    switch (id) {
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1FLASH: {
            bms::bms_tsaccellboard1flash *proto_msg = pack->add_tsaccellboard1flash();
            proto_msg->set_mainboardtx(messages->tsaccellboard1flash.mainboardtx);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard1flash.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1VERSION: {
            bms::bms_tsaccellboard1version *proto_msg = pack->add_tsaccellboard1version();
            proto_msg->set_major(messages->tsaccellboard1version.major);
            proto_msg->set_minor(messages->tsaccellboard1version.minor);
            proto_msg->set_patch(messages->tsaccellboard1version.patch);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard1version.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1VERSIONINFO: {
            bms::bms_tsaccellboard1versioninfo *proto_msg = pack->add_tsaccellboard1versioninfo();
            proto_msg->set_buildtime(messages->tsaccellboard1versioninfo.buildtime);
            proto_msg->set_commithash(messages->tsaccellboard1versioninfo.commithash);
            proto_msg->set_dirty(messages->tsaccellboard1versioninfo.dirty);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard1versioninfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1LIBCANVERSION: {
            bms::bms_tsaccellboard1libcanversion *proto_msg = pack->add_tsaccellboard1libcanversion();
            proto_msg->set_major(messages->tsaccellboard1libcanversion.major);
            proto_msg->set_minor(messages->tsaccellboard1libcanversion.minor);
            proto_msg->set_patch(messages->tsaccellboard1libcanversion.patch);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard1libcanversion.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1LIBCANVERSIONINFO: {
            bms::bms_tsaccellboard1libcanversioninfo *proto_msg = pack->add_tsaccellboard1libcanversioninfo();
            proto_msg->set_generationtime(messages->tsaccellboard1libcanversioninfo.generationtime);
            proto_msg->set_commithash(messages->tsaccellboard1libcanversioninfo.commithash);
            proto_msg->set_dirty(messages->tsaccellboard1libcanversioninfo.dirty);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard1libcanversioninfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1BALANCINGTEMPERATURE: {
            bms::bms_tsaccellboard1balancingtemperature *proto_msg = pack->add_tsaccellboard1balancingtemperature();
            proto_msg->set_dischargeresistor1(messages->tsaccellboard1balancingtemperature.dischargeresistor1);
            proto_msg->set_dischargeresistor2(messages->tsaccellboard1balancingtemperature.dischargeresistor2);
            proto_msg->set_dischargeresistor3(messages->tsaccellboard1balancingtemperature.dischargeresistor3);
            proto_msg->set_dischargeresistor4(messages->tsaccellboard1balancingtemperature.dischargeresistor4);
            proto_msg->set_dischargeresistor5(messages->tsaccellboard1balancingtemperature.dischargeresistor5);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard1balancingtemperature.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1BALANCING: {
            bms::bms_tsaccellboard1balancing *proto_msg = pack->add_tsaccellboard1balancing();
            proto_msg->set_cell1(messages->tsaccellboard1balancing.cell1);
            proto_msg->set_cell2(messages->tsaccellboard1balancing.cell2);
            proto_msg->set_cell3(messages->tsaccellboard1balancing.cell3);
            proto_msg->set_cell4(messages->tsaccellboard1balancing.cell4);
            proto_msg->set_cell5(messages->tsaccellboard1balancing.cell5);
            proto_msg->set_cell6(messages->tsaccellboard1balancing.cell6);
            proto_msg->set_cell7(messages->tsaccellboard1balancing.cell7);
            proto_msg->set_cell8(messages->tsaccellboard1balancing.cell8);
            proto_msg->set_cell9(messages->tsaccellboard1balancing.cell9);
            proto_msg->set_cell10(messages->tsaccellboard1balancing.cell10);
            proto_msg->set_cell11(messages->tsaccellboard1balancing.cell11);
            proto_msg->set_cell12(messages->tsaccellboard1balancing.cell12);
            proto_msg->set_cell13(messages->tsaccellboard1balancing.cell13);
            proto_msg->set_cell14(messages->tsaccellboard1balancing.cell14);
            proto_msg->set_cell15(messages->tsaccellboard1balancing.cell15);
            proto_msg->set_cell16(messages->tsaccellboard1balancing.cell16);
            proto_msg->set_cell17(messages->tsaccellboard1balancing.cell17);
            proto_msg->set_cell18(messages->tsaccellboard1balancing.cell18);
            proto_msg->set_cell19(messages->tsaccellboard1balancing.cell19);
            proto_msg->set_cell20(messages->tsaccellboard1balancing.cell20);
            proto_msg->set_cell21(messages->tsaccellboard1balancing.cell21);
            proto_msg->set_cell22(messages->tsaccellboard1balancing.cell22);
            proto_msg->set_cell23(messages->tsaccellboard1balancing.cell23);
            proto_msg->set_cell24(messages->tsaccellboard1balancing.cell24);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard1balancing.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1ERROR: {
            bms::bms_tsaccellboard1error *proto_msg = pack->add_tsaccellboard1error();
            proto_msg->set_post(messages->tsaccellboard1error.post);
            proto_msg->set_cellundervoltage(messages->tsaccellboard1error.cellundervoltage);
            proto_msg->set_cellovervoltage(messages->tsaccellboard1error.cellovervoltage);
            proto_msg->set_cellundertemperature(messages->tsaccellboard1error.cellundertemperature);
            proto_msg->set_cellovertemperature(messages->tsaccellboard1error.cellovertemperature);
            proto_msg->set_dischargeresistorundertemperature(messages->tsaccellboard1error.dischargeresistorundertemperature);
            proto_msg->set_dischargeresistorovertemperature(messages->tsaccellboard1error.dischargeresistorovertemperature);
            proto_msg->set_cancommunication(messages->tsaccellboard1error.cancommunication);
            proto_msg->set_flash(messages->tsaccellboard1error.flash);
            proto_msg->set_bmsmonitorcommunication(messages->tsaccellboard1error.bmsmonitorcommunication);
            proto_msg->set_openwire1(messages->tsaccellboard1error.openwire1);
            proto_msg->set_openwire2(messages->tsaccellboard1error.openwire2);
            proto_msg->set_openwire3(messages->tsaccellboard1error.openwire3);
            proto_msg->set_openwire4(messages->tsaccellboard1error.openwire4);
            proto_msg->set_openwire5(messages->tsaccellboard1error.openwire5);
            proto_msg->set_openwire6(messages->tsaccellboard1error.openwire6);
            proto_msg->set_openwire7(messages->tsaccellboard1error.openwire7);
            proto_msg->set_openwire8(messages->tsaccellboard1error.openwire8);
            proto_msg->set_openwire9(messages->tsaccellboard1error.openwire9);
            proto_msg->set_openwire10(messages->tsaccellboard1error.openwire10);
            proto_msg->set_openwire11(messages->tsaccellboard1error.openwire11);
            proto_msg->set_openwire12(messages->tsaccellboard1error.openwire12);
            proto_msg->set_openwire13(messages->tsaccellboard1error.openwire13);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard1error.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1FSM: {
            bms::bms_tsaccellboard1fsm *proto_msg = pack->add_tsaccellboard1fsm();
            proto_msg->set_status((bms::bms_tsaccellboard1fsm_status)messages->tsaccellboard1fsm.status);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard1fsm.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1VOLTAGE: {
            bms::bms_tsaccellboard1voltage *proto_msg = pack->add_tsaccellboard1voltage();
            switch (messages->tsaccellboard1voltage.group) {
                case TSACCELLBOARD1VOLTAGE_MUX_ID_0: {
                    bms::bms_tsaccellboard1voltage_group_mux_0 *mux_submessage = proto_msg->mutable_group_mux0();
                    mux_submessage->set_cell1((messages->tsaccellboard1voltage.group_payload).mux_0.cell1);
                    mux_submessage->set_cell2((messages->tsaccellboard1voltage.group_payload).mux_0.cell2);
                    mux_submessage->set_cell3((messages->tsaccellboard1voltage.group_payload).mux_0.cell3);
                    mux_submessage->set_cell4((messages->tsaccellboard1voltage.group_payload).mux_0.cell4);
                    mux_submessage->set_cell5((messages->tsaccellboard1voltage.group_payload).mux_0.cell5);
                    mux_submessage->set_cell6((messages->tsaccellboard1voltage.group_payload).mux_0.cell6);
                    break;
                }
                case TSACCELLBOARD1VOLTAGE_MUX_ID_1: {
                    bms::bms_tsaccellboard1voltage_group_mux_1 *mux_submessage = proto_msg->mutable_group_mux1();
                    mux_submessage->set_cell7((messages->tsaccellboard1voltage.group_payload).mux_1.cell7);
                    mux_submessage->set_cell8((messages->tsaccellboard1voltage.group_payload).mux_1.cell8);
                    mux_submessage->set_cell9((messages->tsaccellboard1voltage.group_payload).mux_1.cell9);
                    mux_submessage->set_cell10((messages->tsaccellboard1voltage.group_payload).mux_1.cell10);
                    mux_submessage->set_cell11((messages->tsaccellboard1voltage.group_payload).mux_1.cell11);
                    mux_submessage->set_cell12((messages->tsaccellboard1voltage.group_payload).mux_1.cell12);
                    break;
                }
                case TSACCELLBOARD1VOLTAGE_MUX_ID_2: {
                    bms::bms_tsaccellboard1voltage_group_mux_2 *mux_submessage = proto_msg->mutable_group_mux2();
                    mux_submessage->set_cell13((messages->tsaccellboard1voltage.group_payload).mux_2.cell13);
                    mux_submessage->set_cell14((messages->tsaccellboard1voltage.group_payload).mux_2.cell14);
                    mux_submessage->set_cell15((messages->tsaccellboard1voltage.group_payload).mux_2.cell15);
                    mux_submessage->set_cell16((messages->tsaccellboard1voltage.group_payload).mux_2.cell16);
                    mux_submessage->set_cell17((messages->tsaccellboard1voltage.group_payload).mux_2.cell17);
                    mux_submessage->set_cell18((messages->tsaccellboard1voltage.group_payload).mux_2.cell18);
                    break;
                }
                case TSACCELLBOARD1VOLTAGE_MUX_ID_3: {
                    bms::bms_tsaccellboard1voltage_group_mux_3 *mux_submessage = proto_msg->mutable_group_mux3();
                    mux_submessage->set_cell19((messages->tsaccellboard1voltage.group_payload).mux_3.cell19);
                    mux_submessage->set_cell20((messages->tsaccellboard1voltage.group_payload).mux_3.cell20);
                    mux_submessage->set_cell21((messages->tsaccellboard1voltage.group_payload).mux_3.cell21);
                    mux_submessage->set_cell22((messages->tsaccellboard1voltage.group_payload).mux_3.cell22);
                    mux_submessage->set_cell23((messages->tsaccellboard1voltage.group_payload).mux_3.cell23);
                    mux_submessage->set_cell24((messages->tsaccellboard1voltage.group_payload).mux_3.cell24);
                    break;
                }
                default: {
                    pack->mutable_tsaccellboard1voltage()->RemoveLast();
                    return;
                }
            }
            proto_msg->set_group(messages->tsaccellboard1voltage.group);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard1voltage.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1TEMPERATUREINFO: {
            bms::bms_tsaccellboard1temperatureinfo *proto_msg = pack->add_tsaccellboard1temperatureinfo();
            proto_msg->set_min(messages->tsaccellboard1temperatureinfo.min);
            proto_msg->set_max(messages->tsaccellboard1temperatureinfo.max);
            proto_msg->set_average(messages->tsaccellboard1temperatureinfo.average);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard1temperatureinfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1TEMPERATURE: {
            bms::bms_tsaccellboard1temperature *proto_msg = pack->add_tsaccellboard1temperature();
            switch (messages->tsaccellboard1temperature.group) {
                case TSACCELLBOARD1TEMPERATURE_MUX_ID_0: {
                    bms::bms_tsaccellboard1temperature_group_mux_0 *mux_submessage = proto_msg->mutable_group_mux0();
                    mux_submessage->set_cell1((messages->tsaccellboard1temperature.group_payload).mux_0.cell1);
                    mux_submessage->set_cell2((messages->tsaccellboard1temperature.group_payload).mux_0.cell2);
                    mux_submessage->set_cell3((messages->tsaccellboard1temperature.group_payload).mux_0.cell3);
                    mux_submessage->set_cell4((messages->tsaccellboard1temperature.group_payload).mux_0.cell4);
                    mux_submessage->set_cell5((messages->tsaccellboard1temperature.group_payload).mux_0.cell5);
                    break;
                }
                case TSACCELLBOARD1TEMPERATURE_MUX_ID_1: {
                    bms::bms_tsaccellboard1temperature_group_mux_1 *mux_submessage = proto_msg->mutable_group_mux1();
                    mux_submessage->set_cell6((messages->tsaccellboard1temperature.group_payload).mux_1.cell6);
                    mux_submessage->set_cell7((messages->tsaccellboard1temperature.group_payload).mux_1.cell7);
                    mux_submessage->set_cell8((messages->tsaccellboard1temperature.group_payload).mux_1.cell8);
                    mux_submessage->set_cell9((messages->tsaccellboard1temperature.group_payload).mux_1.cell9);
                    mux_submessage->set_cell10((messages->tsaccellboard1temperature.group_payload).mux_1.cell10);
                    break;
                }
                case TSACCELLBOARD1TEMPERATURE_MUX_ID_2: {
                    bms::bms_tsaccellboard1temperature_group_mux_2 *mux_submessage = proto_msg->mutable_group_mux2();
                    mux_submessage->set_cell11((messages->tsaccellboard1temperature.group_payload).mux_2.cell11);
                    mux_submessage->set_cell12((messages->tsaccellboard1temperature.group_payload).mux_2.cell12);
                    mux_submessage->set_cell13((messages->tsaccellboard1temperature.group_payload).mux_2.cell13);
                    mux_submessage->set_cell14((messages->tsaccellboard1temperature.group_payload).mux_2.cell14);
                    mux_submessage->set_cell15((messages->tsaccellboard1temperature.group_payload).mux_2.cell15);
                    break;
                }
                case TSACCELLBOARD1TEMPERATURE_MUX_ID_3: {
                    bms::bms_tsaccellboard1temperature_group_mux_3 *mux_submessage = proto_msg->mutable_group_mux3();
                    mux_submessage->set_cell16((messages->tsaccellboard1temperature.group_payload).mux_3.cell16);
                    mux_submessage->set_cell17((messages->tsaccellboard1temperature.group_payload).mux_3.cell17);
                    mux_submessage->set_cell18((messages->tsaccellboard1temperature.group_payload).mux_3.cell18);
                    mux_submessage->set_cell19((messages->tsaccellboard1temperature.group_payload).mux_3.cell19);
                    mux_submessage->set_cell20((messages->tsaccellboard1temperature.group_payload).mux_3.cell20);
                    break;
                }
                case TSACCELLBOARD1TEMPERATURE_MUX_ID_4: {
                    bms::bms_tsaccellboard1temperature_group_mux_4 *mux_submessage = proto_msg->mutable_group_mux4();
                    mux_submessage->set_cell21((messages->tsaccellboard1temperature.group_payload).mux_4.cell21);
                    mux_submessage->set_cell22((messages->tsaccellboard1temperature.group_payload).mux_4.cell22);
                    mux_submessage->set_cell23((messages->tsaccellboard1temperature.group_payload).mux_4.cell23);
                    mux_submessage->set_cell24((messages->tsaccellboard1temperature.group_payload).mux_4.cell24);
                    mux_submessage->set_cell25((messages->tsaccellboard1temperature.group_payload).mux_4.cell25);
                    break;
                }
                case TSACCELLBOARD1TEMPERATURE_MUX_ID_5: {
                    bms::bms_tsaccellboard1temperature_group_mux_5 *mux_submessage = proto_msg->mutable_group_mux5();
                    mux_submessage->set_cell26((messages->tsaccellboard1temperature.group_payload).mux_5.cell26);
                    mux_submessage->set_cell27((messages->tsaccellboard1temperature.group_payload).mux_5.cell27);
                    mux_submessage->set_cell28((messages->tsaccellboard1temperature.group_payload).mux_5.cell28);
                    mux_submessage->set_cell29((messages->tsaccellboard1temperature.group_payload).mux_5.cell29);
                    mux_submessage->set_cell30((messages->tsaccellboard1temperature.group_payload).mux_5.cell30);
                    break;
                }
                case TSACCELLBOARD1TEMPERATURE_MUX_ID_6: {
                    bms::bms_tsaccellboard1temperature_group_mux_6 *mux_submessage = proto_msg->mutable_group_mux6();
                    mux_submessage->set_cell31((messages->tsaccellboard1temperature.group_payload).mux_6.cell31);
                    mux_submessage->set_cell32((messages->tsaccellboard1temperature.group_payload).mux_6.cell32);
                    mux_submessage->set_cell33((messages->tsaccellboard1temperature.group_payload).mux_6.cell33);
                    mux_submessage->set_cell34((messages->tsaccellboard1temperature.group_payload).mux_6.cell34);
                    mux_submessage->set_cell35((messages->tsaccellboard1temperature.group_payload).mux_6.cell35);
                    break;
                }
                case TSACCELLBOARD1TEMPERATURE_MUX_ID_7: {
                    bms::bms_tsaccellboard1temperature_group_mux_7 *mux_submessage = proto_msg->mutable_group_mux7();
                    mux_submessage->set_cell36((messages->tsaccellboard1temperature.group_payload).mux_7.cell36);
                    mux_submessage->set_cell37((messages->tsaccellboard1temperature.group_payload).mux_7.cell37);
                    mux_submessage->set_cell38((messages->tsaccellboard1temperature.group_payload).mux_7.cell38);
                    mux_submessage->set_cell39((messages->tsaccellboard1temperature.group_payload).mux_7.cell39);
                    mux_submessage->set_cell40((messages->tsaccellboard1temperature.group_payload).mux_7.cell40);
                    break;
                }
                case TSACCELLBOARD1TEMPERATURE_MUX_ID_8: {
                    bms::bms_tsaccellboard1temperature_group_mux_8 *mux_submessage = proto_msg->mutable_group_mux8();
                    mux_submessage->set_cell41((messages->tsaccellboard1temperature.group_payload).mux_8.cell41);
                    mux_submessage->set_cell42((messages->tsaccellboard1temperature.group_payload).mux_8.cell42);
                    mux_submessage->set_cell43((messages->tsaccellboard1temperature.group_payload).mux_8.cell43);
                    mux_submessage->set_cell44((messages->tsaccellboard1temperature.group_payload).mux_8.cell44);
                    mux_submessage->set_cell45((messages->tsaccellboard1temperature.group_payload).mux_8.cell45);
                    break;
                }
                case TSACCELLBOARD1TEMPERATURE_MUX_ID_9: {
                    bms::bms_tsaccellboard1temperature_group_mux_9 *mux_submessage = proto_msg->mutable_group_mux9();
                    mux_submessage->set_cell46((messages->tsaccellboard1temperature.group_payload).mux_9.cell46);
                    mux_submessage->set_cell47((messages->tsaccellboard1temperature.group_payload).mux_9.cell47);
                    mux_submessage->set_cell48((messages->tsaccellboard1temperature.group_payload).mux_9.cell48);
                    break;
                }
                default: {
                    pack->mutable_tsaccellboard1temperature()->RemoveLast();
                    return;
                }
            }
            proto_msg->set_group(messages->tsaccellboard1temperature.group);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard1temperature.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1VOLTAGEINFO: {
            bms::bms_tsaccellboard1voltageinfo *proto_msg = pack->add_tsaccellboard1voltageinfo();
            proto_msg->set_total(messages->tsaccellboard1voltageinfo.total);
            proto_msg->set_average(messages->tsaccellboard1voltageinfo.average);
            proto_msg->set_min(messages->tsaccellboard1voltageinfo.min);
            proto_msg->set_max(messages->tsaccellboard1voltageinfo.max);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard1voltageinfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6FLASH: {
            bms::bms_tsaccellboard6flash *proto_msg = pack->add_tsaccellboard6flash();
            proto_msg->set_mainboardtx(messages->tsaccellboard6flash.mainboardtx);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard6flash.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6VERSION: {
            bms::bms_tsaccellboard6version *proto_msg = pack->add_tsaccellboard6version();
            proto_msg->set_major(messages->tsaccellboard6version.major);
            proto_msg->set_minor(messages->tsaccellboard6version.minor);
            proto_msg->set_patch(messages->tsaccellboard6version.patch);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard6version.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6VERSIONINFO: {
            bms::bms_tsaccellboard6versioninfo *proto_msg = pack->add_tsaccellboard6versioninfo();
            proto_msg->set_buildtime(messages->tsaccellboard6versioninfo.buildtime);
            proto_msg->set_commithash(messages->tsaccellboard6versioninfo.commithash);
            proto_msg->set_dirty(messages->tsaccellboard6versioninfo.dirty);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard6versioninfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6LIBCANVERSION: {
            bms::bms_tsaccellboard6libcanversion *proto_msg = pack->add_tsaccellboard6libcanversion();
            proto_msg->set_major(messages->tsaccellboard6libcanversion.major);
            proto_msg->set_minor(messages->tsaccellboard6libcanversion.minor);
            proto_msg->set_patch(messages->tsaccellboard6libcanversion.patch);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard6libcanversion.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6LIBCANVERSIONINFO: {
            bms::bms_tsaccellboard6libcanversioninfo *proto_msg = pack->add_tsaccellboard6libcanversioninfo();
            proto_msg->set_generationtime(messages->tsaccellboard6libcanversioninfo.generationtime);
            proto_msg->set_commithash(messages->tsaccellboard6libcanversioninfo.commithash);
            proto_msg->set_dirty(messages->tsaccellboard6libcanversioninfo.dirty);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard6libcanversioninfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6BALANCINGTEMPERATURE: {
            bms::bms_tsaccellboard6balancingtemperature *proto_msg = pack->add_tsaccellboard6balancingtemperature();
            proto_msg->set_dischargeresistor1(messages->tsaccellboard6balancingtemperature.dischargeresistor1);
            proto_msg->set_dischargeresistor2(messages->tsaccellboard6balancingtemperature.dischargeresistor2);
            proto_msg->set_dischargeresistor3(messages->tsaccellboard6balancingtemperature.dischargeresistor3);
            proto_msg->set_dischargeresistor4(messages->tsaccellboard6balancingtemperature.dischargeresistor4);
            proto_msg->set_dischargeresistor5(messages->tsaccellboard6balancingtemperature.dischargeresistor5);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard6balancingtemperature.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6BALANCING: {
            bms::bms_tsaccellboard6balancing *proto_msg = pack->add_tsaccellboard6balancing();
            proto_msg->set_cell1(messages->tsaccellboard6balancing.cell1);
            proto_msg->set_cell2(messages->tsaccellboard6balancing.cell2);
            proto_msg->set_cell3(messages->tsaccellboard6balancing.cell3);
            proto_msg->set_cell4(messages->tsaccellboard6balancing.cell4);
            proto_msg->set_cell5(messages->tsaccellboard6balancing.cell5);
            proto_msg->set_cell6(messages->tsaccellboard6balancing.cell6);
            proto_msg->set_cell7(messages->tsaccellboard6balancing.cell7);
            proto_msg->set_cell8(messages->tsaccellboard6balancing.cell8);
            proto_msg->set_cell9(messages->tsaccellboard6balancing.cell9);
            proto_msg->set_cell10(messages->tsaccellboard6balancing.cell10);
            proto_msg->set_cell11(messages->tsaccellboard6balancing.cell11);
            proto_msg->set_cell12(messages->tsaccellboard6balancing.cell12);
            proto_msg->set_cell13(messages->tsaccellboard6balancing.cell13);
            proto_msg->set_cell14(messages->tsaccellboard6balancing.cell14);
            proto_msg->set_cell15(messages->tsaccellboard6balancing.cell15);
            proto_msg->set_cell16(messages->tsaccellboard6balancing.cell16);
            proto_msg->set_cell17(messages->tsaccellboard6balancing.cell17);
            proto_msg->set_cell18(messages->tsaccellboard6balancing.cell18);
            proto_msg->set_cell19(messages->tsaccellboard6balancing.cell19);
            proto_msg->set_cell20(messages->tsaccellboard6balancing.cell20);
            proto_msg->set_cell21(messages->tsaccellboard6balancing.cell21);
            proto_msg->set_cell22(messages->tsaccellboard6balancing.cell22);
            proto_msg->set_cell23(messages->tsaccellboard6balancing.cell23);
            proto_msg->set_cell24(messages->tsaccellboard6balancing.cell24);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard6balancing.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6ERROR: {
            bms::bms_tsaccellboard6error *proto_msg = pack->add_tsaccellboard6error();
            proto_msg->set_post(messages->tsaccellboard6error.post);
            proto_msg->set_cellundervoltage(messages->tsaccellboard6error.cellundervoltage);
            proto_msg->set_cellovervoltage(messages->tsaccellboard6error.cellovervoltage);
            proto_msg->set_cellundertemperature(messages->tsaccellboard6error.cellundertemperature);
            proto_msg->set_cellovertemperature(messages->tsaccellboard6error.cellovertemperature);
            proto_msg->set_dischargeresistorundertemperature(messages->tsaccellboard6error.dischargeresistorundertemperature);
            proto_msg->set_dischargeresistorovertemperature(messages->tsaccellboard6error.dischargeresistorovertemperature);
            proto_msg->set_cancommunication(messages->tsaccellboard6error.cancommunication);
            proto_msg->set_flash(messages->tsaccellboard6error.flash);
            proto_msg->set_bmsmonitorcommunication(messages->tsaccellboard6error.bmsmonitorcommunication);
            proto_msg->set_openwire1(messages->tsaccellboard6error.openwire1);
            proto_msg->set_openwire2(messages->tsaccellboard6error.openwire2);
            proto_msg->set_openwire3(messages->tsaccellboard6error.openwire3);
            proto_msg->set_openwire4(messages->tsaccellboard6error.openwire4);
            proto_msg->set_openwire5(messages->tsaccellboard6error.openwire5);
            proto_msg->set_openwire6(messages->tsaccellboard6error.openwire6);
            proto_msg->set_openwire7(messages->tsaccellboard6error.openwire7);
            proto_msg->set_openwire8(messages->tsaccellboard6error.openwire8);
            proto_msg->set_openwire9(messages->tsaccellboard6error.openwire9);
            proto_msg->set_openwire10(messages->tsaccellboard6error.openwire10);
            proto_msg->set_openwire11(messages->tsaccellboard6error.openwire11);
            proto_msg->set_openwire12(messages->tsaccellboard6error.openwire12);
            proto_msg->set_openwire13(messages->tsaccellboard6error.openwire13);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard6error.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6FSM: {
            bms::bms_tsaccellboard6fsm *proto_msg = pack->add_tsaccellboard6fsm();
            proto_msg->set_status((bms::bms_tsaccellboard6fsm_status)messages->tsaccellboard6fsm.status);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard6fsm.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6VOLTAGE: {
            bms::bms_tsaccellboard6voltage *proto_msg = pack->add_tsaccellboard6voltage();
            switch (messages->tsaccellboard6voltage.group) {
                case TSACCELLBOARD6VOLTAGE_MUX_ID_0: {
                    bms::bms_tsaccellboard6voltage_group_mux_0 *mux_submessage = proto_msg->mutable_group_mux0();
                    mux_submessage->set_cell1((messages->tsaccellboard6voltage.group_payload).mux_0.cell1);
                    mux_submessage->set_cell2((messages->tsaccellboard6voltage.group_payload).mux_0.cell2);
                    mux_submessage->set_cell3((messages->tsaccellboard6voltage.group_payload).mux_0.cell3);
                    mux_submessage->set_cell4((messages->tsaccellboard6voltage.group_payload).mux_0.cell4);
                    mux_submessage->set_cell5((messages->tsaccellboard6voltage.group_payload).mux_0.cell5);
                    mux_submessage->set_cell6((messages->tsaccellboard6voltage.group_payload).mux_0.cell6);
                    break;
                }
                case TSACCELLBOARD6VOLTAGE_MUX_ID_1: {
                    bms::bms_tsaccellboard6voltage_group_mux_1 *mux_submessage = proto_msg->mutable_group_mux1();
                    mux_submessage->set_cell7((messages->tsaccellboard6voltage.group_payload).mux_1.cell7);
                    mux_submessage->set_cell8((messages->tsaccellboard6voltage.group_payload).mux_1.cell8);
                    mux_submessage->set_cell9((messages->tsaccellboard6voltage.group_payload).mux_1.cell9);
                    mux_submessage->set_cell10((messages->tsaccellboard6voltage.group_payload).mux_1.cell10);
                    mux_submessage->set_cell11((messages->tsaccellboard6voltage.group_payload).mux_1.cell11);
                    mux_submessage->set_cell12((messages->tsaccellboard6voltage.group_payload).mux_1.cell12);
                    break;
                }
                case TSACCELLBOARD6VOLTAGE_MUX_ID_2: {
                    bms::bms_tsaccellboard6voltage_group_mux_2 *mux_submessage = proto_msg->mutable_group_mux2();
                    mux_submessage->set_cell13((messages->tsaccellboard6voltage.group_payload).mux_2.cell13);
                    mux_submessage->set_cell14((messages->tsaccellboard6voltage.group_payload).mux_2.cell14);
                    mux_submessage->set_cell15((messages->tsaccellboard6voltage.group_payload).mux_2.cell15);
                    mux_submessage->set_cell16((messages->tsaccellboard6voltage.group_payload).mux_2.cell16);
                    mux_submessage->set_cell17((messages->tsaccellboard6voltage.group_payload).mux_2.cell17);
                    mux_submessage->set_cell18((messages->tsaccellboard6voltage.group_payload).mux_2.cell18);
                    break;
                }
                case TSACCELLBOARD6VOLTAGE_MUX_ID_3: {
                    bms::bms_tsaccellboard6voltage_group_mux_3 *mux_submessage = proto_msg->mutable_group_mux3();
                    mux_submessage->set_cell19((messages->tsaccellboard6voltage.group_payload).mux_3.cell19);
                    mux_submessage->set_cell20((messages->tsaccellboard6voltage.group_payload).mux_3.cell20);
                    mux_submessage->set_cell21((messages->tsaccellboard6voltage.group_payload).mux_3.cell21);
                    mux_submessage->set_cell22((messages->tsaccellboard6voltage.group_payload).mux_3.cell22);
                    mux_submessage->set_cell23((messages->tsaccellboard6voltage.group_payload).mux_3.cell23);
                    mux_submessage->set_cell24((messages->tsaccellboard6voltage.group_payload).mux_3.cell24);
                    break;
                }
                default: {
                    pack->mutable_tsaccellboard6voltage()->RemoveLast();
                    return;
                }
            }
            proto_msg->set_group(messages->tsaccellboard6voltage.group);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard6voltage.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6TEMPERATUREINFO: {
            bms::bms_tsaccellboard6temperatureinfo *proto_msg = pack->add_tsaccellboard6temperatureinfo();
            proto_msg->set_min(messages->tsaccellboard6temperatureinfo.min);
            proto_msg->set_max(messages->tsaccellboard6temperatureinfo.max);
            proto_msg->set_average(messages->tsaccellboard6temperatureinfo.average);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard6temperatureinfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6TEMPERATURE: {
            bms::bms_tsaccellboard6temperature *proto_msg = pack->add_tsaccellboard6temperature();
            switch (messages->tsaccellboard6temperature.group) {
                case TSACCELLBOARD6TEMPERATURE_MUX_ID_0: {
                    bms::bms_tsaccellboard6temperature_group_mux_0 *mux_submessage = proto_msg->mutable_group_mux0();
                    mux_submessage->set_cell1((messages->tsaccellboard6temperature.group_payload).mux_0.cell1);
                    mux_submessage->set_cell2((messages->tsaccellboard6temperature.group_payload).mux_0.cell2);
                    mux_submessage->set_cell3((messages->tsaccellboard6temperature.group_payload).mux_0.cell3);
                    mux_submessage->set_cell4((messages->tsaccellboard6temperature.group_payload).mux_0.cell4);
                    mux_submessage->set_cell5((messages->tsaccellboard6temperature.group_payload).mux_0.cell5);
                    break;
                }
                case TSACCELLBOARD6TEMPERATURE_MUX_ID_1: {
                    bms::bms_tsaccellboard6temperature_group_mux_1 *mux_submessage = proto_msg->mutable_group_mux1();
                    mux_submessage->set_cell6((messages->tsaccellboard6temperature.group_payload).mux_1.cell6);
                    mux_submessage->set_cell7((messages->tsaccellboard6temperature.group_payload).mux_1.cell7);
                    mux_submessage->set_cell8((messages->tsaccellboard6temperature.group_payload).mux_1.cell8);
                    mux_submessage->set_cell9((messages->tsaccellboard6temperature.group_payload).mux_1.cell9);
                    mux_submessage->set_cell10((messages->tsaccellboard6temperature.group_payload).mux_1.cell10);
                    break;
                }
                case TSACCELLBOARD6TEMPERATURE_MUX_ID_2: {
                    bms::bms_tsaccellboard6temperature_group_mux_2 *mux_submessage = proto_msg->mutable_group_mux2();
                    mux_submessage->set_cell11((messages->tsaccellboard6temperature.group_payload).mux_2.cell11);
                    mux_submessage->set_cell12((messages->tsaccellboard6temperature.group_payload).mux_2.cell12);
                    mux_submessage->set_cell13((messages->tsaccellboard6temperature.group_payload).mux_2.cell13);
                    mux_submessage->set_cell14((messages->tsaccellboard6temperature.group_payload).mux_2.cell14);
                    mux_submessage->set_cell15((messages->tsaccellboard6temperature.group_payload).mux_2.cell15);
                    break;
                }
                case TSACCELLBOARD6TEMPERATURE_MUX_ID_3: {
                    bms::bms_tsaccellboard6temperature_group_mux_3 *mux_submessage = proto_msg->mutable_group_mux3();
                    mux_submessage->set_cell16((messages->tsaccellboard6temperature.group_payload).mux_3.cell16);
                    mux_submessage->set_cell17((messages->tsaccellboard6temperature.group_payload).mux_3.cell17);
                    mux_submessage->set_cell18((messages->tsaccellboard6temperature.group_payload).mux_3.cell18);
                    mux_submessage->set_cell19((messages->tsaccellboard6temperature.group_payload).mux_3.cell19);
                    mux_submessage->set_cell20((messages->tsaccellboard6temperature.group_payload).mux_3.cell20);
                    break;
                }
                case TSACCELLBOARD6TEMPERATURE_MUX_ID_4: {
                    bms::bms_tsaccellboard6temperature_group_mux_4 *mux_submessage = proto_msg->mutable_group_mux4();
                    mux_submessage->set_cell21((messages->tsaccellboard6temperature.group_payload).mux_4.cell21);
                    mux_submessage->set_cell22((messages->tsaccellboard6temperature.group_payload).mux_4.cell22);
                    mux_submessage->set_cell23((messages->tsaccellboard6temperature.group_payload).mux_4.cell23);
                    mux_submessage->set_cell24((messages->tsaccellboard6temperature.group_payload).mux_4.cell24);
                    mux_submessage->set_cell25((messages->tsaccellboard6temperature.group_payload).mux_4.cell25);
                    break;
                }
                case TSACCELLBOARD6TEMPERATURE_MUX_ID_5: {
                    bms::bms_tsaccellboard6temperature_group_mux_5 *mux_submessage = proto_msg->mutable_group_mux5();
                    mux_submessage->set_cell26((messages->tsaccellboard6temperature.group_payload).mux_5.cell26);
                    mux_submessage->set_cell27((messages->tsaccellboard6temperature.group_payload).mux_5.cell27);
                    mux_submessage->set_cell28((messages->tsaccellboard6temperature.group_payload).mux_5.cell28);
                    mux_submessage->set_cell29((messages->tsaccellboard6temperature.group_payload).mux_5.cell29);
                    mux_submessage->set_cell30((messages->tsaccellboard6temperature.group_payload).mux_5.cell30);
                    break;
                }
                case TSACCELLBOARD6TEMPERATURE_MUX_ID_6: {
                    bms::bms_tsaccellboard6temperature_group_mux_6 *mux_submessage = proto_msg->mutable_group_mux6();
                    mux_submessage->set_cell31((messages->tsaccellboard6temperature.group_payload).mux_6.cell31);
                    mux_submessage->set_cell32((messages->tsaccellboard6temperature.group_payload).mux_6.cell32);
                    mux_submessage->set_cell33((messages->tsaccellboard6temperature.group_payload).mux_6.cell33);
                    mux_submessage->set_cell34((messages->tsaccellboard6temperature.group_payload).mux_6.cell34);
                    mux_submessage->set_cell35((messages->tsaccellboard6temperature.group_payload).mux_6.cell35);
                    break;
                }
                case TSACCELLBOARD6TEMPERATURE_MUX_ID_7: {
                    bms::bms_tsaccellboard6temperature_group_mux_7 *mux_submessage = proto_msg->mutable_group_mux7();
                    mux_submessage->set_cell36((messages->tsaccellboard6temperature.group_payload).mux_7.cell36);
                    mux_submessage->set_cell37((messages->tsaccellboard6temperature.group_payload).mux_7.cell37);
                    mux_submessage->set_cell38((messages->tsaccellboard6temperature.group_payload).mux_7.cell38);
                    mux_submessage->set_cell39((messages->tsaccellboard6temperature.group_payload).mux_7.cell39);
                    mux_submessage->set_cell40((messages->tsaccellboard6temperature.group_payload).mux_7.cell40);
                    break;
                }
                case TSACCELLBOARD6TEMPERATURE_MUX_ID_8: {
                    bms::bms_tsaccellboard6temperature_group_mux_8 *mux_submessage = proto_msg->mutable_group_mux8();
                    mux_submessage->set_cell41((messages->tsaccellboard6temperature.group_payload).mux_8.cell41);
                    mux_submessage->set_cell42((messages->tsaccellboard6temperature.group_payload).mux_8.cell42);
                    mux_submessage->set_cell43((messages->tsaccellboard6temperature.group_payload).mux_8.cell43);
                    mux_submessage->set_cell44((messages->tsaccellboard6temperature.group_payload).mux_8.cell44);
                    mux_submessage->set_cell45((messages->tsaccellboard6temperature.group_payload).mux_8.cell45);
                    break;
                }
                case TSACCELLBOARD6TEMPERATURE_MUX_ID_9: {
                    bms::bms_tsaccellboard6temperature_group_mux_9 *mux_submessage = proto_msg->mutable_group_mux9();
                    mux_submessage->set_cell46((messages->tsaccellboard6temperature.group_payload).mux_9.cell46);
                    mux_submessage->set_cell47((messages->tsaccellboard6temperature.group_payload).mux_9.cell47);
                    mux_submessage->set_cell48((messages->tsaccellboard6temperature.group_payload).mux_9.cell48);
                    break;
                }
                default: {
                    pack->mutable_tsaccellboard6temperature()->RemoveLast();
                    return;
                }
            }
            proto_msg->set_group(messages->tsaccellboard6temperature.group);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard6temperature.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6VOLTAGEINFO: {
            bms::bms_tsaccellboard6voltageinfo *proto_msg = pack->add_tsaccellboard6voltageinfo();
            proto_msg->set_total(messages->tsaccellboard6voltageinfo.total);
            proto_msg->set_average(messages->tsaccellboard6voltageinfo.average);
            proto_msg->set_min(messages->tsaccellboard6voltageinfo.min);
            proto_msg->set_max(messages->tsaccellboard6voltageinfo.max);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard6voltageinfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2FLASH: {
            bms::bms_tsaccellboard2flash *proto_msg = pack->add_tsaccellboard2flash();
            proto_msg->set_mainboardtx(messages->tsaccellboard2flash.mainboardtx);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard2flash.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2VERSION: {
            bms::bms_tsaccellboard2version *proto_msg = pack->add_tsaccellboard2version();
            proto_msg->set_major(messages->tsaccellboard2version.major);
            proto_msg->set_minor(messages->tsaccellboard2version.minor);
            proto_msg->set_patch(messages->tsaccellboard2version.patch);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard2version.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2VERSIONINFO: {
            bms::bms_tsaccellboard2versioninfo *proto_msg = pack->add_tsaccellboard2versioninfo();
            proto_msg->set_buildtime(messages->tsaccellboard2versioninfo.buildtime);
            proto_msg->set_commithash(messages->tsaccellboard2versioninfo.commithash);
            proto_msg->set_dirty(messages->tsaccellboard2versioninfo.dirty);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard2versioninfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2LIBCANVERSION: {
            bms::bms_tsaccellboard2libcanversion *proto_msg = pack->add_tsaccellboard2libcanversion();
            proto_msg->set_major(messages->tsaccellboard2libcanversion.major);
            proto_msg->set_minor(messages->tsaccellboard2libcanversion.minor);
            proto_msg->set_patch(messages->tsaccellboard2libcanversion.patch);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard2libcanversion.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2LIBCANVERSIONINFO: {
            bms::bms_tsaccellboard2libcanversioninfo *proto_msg = pack->add_tsaccellboard2libcanversioninfo();
            proto_msg->set_generationtime(messages->tsaccellboard2libcanversioninfo.generationtime);
            proto_msg->set_commithash(messages->tsaccellboard2libcanversioninfo.commithash);
            proto_msg->set_dirty(messages->tsaccellboard2libcanversioninfo.dirty);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard2libcanversioninfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2BALANCINGTEMPERATURE: {
            bms::bms_tsaccellboard2balancingtemperature *proto_msg = pack->add_tsaccellboard2balancingtemperature();
            proto_msg->set_dischargeresistor1(messages->tsaccellboard2balancingtemperature.dischargeresistor1);
            proto_msg->set_dischargeresistor2(messages->tsaccellboard2balancingtemperature.dischargeresistor2);
            proto_msg->set_dischargeresistor3(messages->tsaccellboard2balancingtemperature.dischargeresistor3);
            proto_msg->set_dischargeresistor4(messages->tsaccellboard2balancingtemperature.dischargeresistor4);
            proto_msg->set_dischargeresistor5(messages->tsaccellboard2balancingtemperature.dischargeresistor5);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard2balancingtemperature.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2BALANCING: {
            bms::bms_tsaccellboard2balancing *proto_msg = pack->add_tsaccellboard2balancing();
            proto_msg->set_cell1(messages->tsaccellboard2balancing.cell1);
            proto_msg->set_cell2(messages->tsaccellboard2balancing.cell2);
            proto_msg->set_cell3(messages->tsaccellboard2balancing.cell3);
            proto_msg->set_cell4(messages->tsaccellboard2balancing.cell4);
            proto_msg->set_cell5(messages->tsaccellboard2balancing.cell5);
            proto_msg->set_cell6(messages->tsaccellboard2balancing.cell6);
            proto_msg->set_cell7(messages->tsaccellboard2balancing.cell7);
            proto_msg->set_cell8(messages->tsaccellboard2balancing.cell8);
            proto_msg->set_cell9(messages->tsaccellboard2balancing.cell9);
            proto_msg->set_cell10(messages->tsaccellboard2balancing.cell10);
            proto_msg->set_cell11(messages->tsaccellboard2balancing.cell11);
            proto_msg->set_cell12(messages->tsaccellboard2balancing.cell12);
            proto_msg->set_cell13(messages->tsaccellboard2balancing.cell13);
            proto_msg->set_cell14(messages->tsaccellboard2balancing.cell14);
            proto_msg->set_cell15(messages->tsaccellboard2balancing.cell15);
            proto_msg->set_cell16(messages->tsaccellboard2balancing.cell16);
            proto_msg->set_cell17(messages->tsaccellboard2balancing.cell17);
            proto_msg->set_cell18(messages->tsaccellboard2balancing.cell18);
            proto_msg->set_cell19(messages->tsaccellboard2balancing.cell19);
            proto_msg->set_cell20(messages->tsaccellboard2balancing.cell20);
            proto_msg->set_cell21(messages->tsaccellboard2balancing.cell21);
            proto_msg->set_cell22(messages->tsaccellboard2balancing.cell22);
            proto_msg->set_cell23(messages->tsaccellboard2balancing.cell23);
            proto_msg->set_cell24(messages->tsaccellboard2balancing.cell24);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard2balancing.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2ERROR: {
            bms::bms_tsaccellboard2error *proto_msg = pack->add_tsaccellboard2error();
            proto_msg->set_post(messages->tsaccellboard2error.post);
            proto_msg->set_cellundervoltage(messages->tsaccellboard2error.cellundervoltage);
            proto_msg->set_cellovervoltage(messages->tsaccellboard2error.cellovervoltage);
            proto_msg->set_cellundertemperature(messages->tsaccellboard2error.cellundertemperature);
            proto_msg->set_cellovertemperature(messages->tsaccellboard2error.cellovertemperature);
            proto_msg->set_dischargeresistorundertemperature(messages->tsaccellboard2error.dischargeresistorundertemperature);
            proto_msg->set_dischargeresistorovertemperature(messages->tsaccellboard2error.dischargeresistorovertemperature);
            proto_msg->set_cancommunication(messages->tsaccellboard2error.cancommunication);
            proto_msg->set_flash(messages->tsaccellboard2error.flash);
            proto_msg->set_bmsmonitorcommunication(messages->tsaccellboard2error.bmsmonitorcommunication);
            proto_msg->set_openwire1(messages->tsaccellboard2error.openwire1);
            proto_msg->set_openwire2(messages->tsaccellboard2error.openwire2);
            proto_msg->set_openwire3(messages->tsaccellboard2error.openwire3);
            proto_msg->set_openwire4(messages->tsaccellboard2error.openwire4);
            proto_msg->set_openwire5(messages->tsaccellboard2error.openwire5);
            proto_msg->set_openwire6(messages->tsaccellboard2error.openwire6);
            proto_msg->set_openwire7(messages->tsaccellboard2error.openwire7);
            proto_msg->set_openwire8(messages->tsaccellboard2error.openwire8);
            proto_msg->set_openwire9(messages->tsaccellboard2error.openwire9);
            proto_msg->set_openwire10(messages->tsaccellboard2error.openwire10);
            proto_msg->set_openwire11(messages->tsaccellboard2error.openwire11);
            proto_msg->set_openwire12(messages->tsaccellboard2error.openwire12);
            proto_msg->set_openwire13(messages->tsaccellboard2error.openwire13);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard2error.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2FSM: {
            bms::bms_tsaccellboard2fsm *proto_msg = pack->add_tsaccellboard2fsm();
            proto_msg->set_status((bms::bms_tsaccellboard2fsm_status)messages->tsaccellboard2fsm.status);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard2fsm.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2VOLTAGE: {
            bms::bms_tsaccellboard2voltage *proto_msg = pack->add_tsaccellboard2voltage();
            switch (messages->tsaccellboard2voltage.group) {
                case TSACCELLBOARD2VOLTAGE_MUX_ID_0: {
                    bms::bms_tsaccellboard2voltage_group_mux_0 *mux_submessage = proto_msg->mutable_group_mux0();
                    mux_submessage->set_cell1((messages->tsaccellboard2voltage.group_payload).mux_0.cell1);
                    mux_submessage->set_cell2((messages->tsaccellboard2voltage.group_payload).mux_0.cell2);
                    mux_submessage->set_cell3((messages->tsaccellboard2voltage.group_payload).mux_0.cell3);
                    mux_submessage->set_cell4((messages->tsaccellboard2voltage.group_payload).mux_0.cell4);
                    mux_submessage->set_cell5((messages->tsaccellboard2voltage.group_payload).mux_0.cell5);
                    mux_submessage->set_cell6((messages->tsaccellboard2voltage.group_payload).mux_0.cell6);
                    break;
                }
                case TSACCELLBOARD2VOLTAGE_MUX_ID_1: {
                    bms::bms_tsaccellboard2voltage_group_mux_1 *mux_submessage = proto_msg->mutable_group_mux1();
                    mux_submessage->set_cell7((messages->tsaccellboard2voltage.group_payload).mux_1.cell7);
                    mux_submessage->set_cell8((messages->tsaccellboard2voltage.group_payload).mux_1.cell8);
                    mux_submessage->set_cell9((messages->tsaccellboard2voltage.group_payload).mux_1.cell9);
                    mux_submessage->set_cell10((messages->tsaccellboard2voltage.group_payload).mux_1.cell10);
                    mux_submessage->set_cell11((messages->tsaccellboard2voltage.group_payload).mux_1.cell11);
                    mux_submessage->set_cell12((messages->tsaccellboard2voltage.group_payload).mux_1.cell12);
                    break;
                }
                case TSACCELLBOARD2VOLTAGE_MUX_ID_2: {
                    bms::bms_tsaccellboard2voltage_group_mux_2 *mux_submessage = proto_msg->mutable_group_mux2();
                    mux_submessage->set_cell13((messages->tsaccellboard2voltage.group_payload).mux_2.cell13);
                    mux_submessage->set_cell14((messages->tsaccellboard2voltage.group_payload).mux_2.cell14);
                    mux_submessage->set_cell15((messages->tsaccellboard2voltage.group_payload).mux_2.cell15);
                    mux_submessage->set_cell16((messages->tsaccellboard2voltage.group_payload).mux_2.cell16);
                    mux_submessage->set_cell17((messages->tsaccellboard2voltage.group_payload).mux_2.cell17);
                    mux_submessage->set_cell18((messages->tsaccellboard2voltage.group_payload).mux_2.cell18);
                    break;
                }
                case TSACCELLBOARD2VOLTAGE_MUX_ID_3: {
                    bms::bms_tsaccellboard2voltage_group_mux_3 *mux_submessage = proto_msg->mutable_group_mux3();
                    mux_submessage->set_cell19((messages->tsaccellboard2voltage.group_payload).mux_3.cell19);
                    mux_submessage->set_cell20((messages->tsaccellboard2voltage.group_payload).mux_3.cell20);
                    mux_submessage->set_cell21((messages->tsaccellboard2voltage.group_payload).mux_3.cell21);
                    mux_submessage->set_cell22((messages->tsaccellboard2voltage.group_payload).mux_3.cell22);
                    mux_submessage->set_cell23((messages->tsaccellboard2voltage.group_payload).mux_3.cell23);
                    mux_submessage->set_cell24((messages->tsaccellboard2voltage.group_payload).mux_3.cell24);
                    break;
                }
                default: {
                    pack->mutable_tsaccellboard2voltage()->RemoveLast();
                    return;
                }
            }
            proto_msg->set_group(messages->tsaccellboard2voltage.group);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard2voltage.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2TEMPERATUREINFO: {
            bms::bms_tsaccellboard2temperatureinfo *proto_msg = pack->add_tsaccellboard2temperatureinfo();
            proto_msg->set_min(messages->tsaccellboard2temperatureinfo.min);
            proto_msg->set_max(messages->tsaccellboard2temperatureinfo.max);
            proto_msg->set_average(messages->tsaccellboard2temperatureinfo.average);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard2temperatureinfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2TEMPERATURE: {
            bms::bms_tsaccellboard2temperature *proto_msg = pack->add_tsaccellboard2temperature();
            switch (messages->tsaccellboard2temperature.group) {
                case TSACCELLBOARD2TEMPERATURE_MUX_ID_0: {
                    bms::bms_tsaccellboard2temperature_group_mux_0 *mux_submessage = proto_msg->mutable_group_mux0();
                    mux_submessage->set_cell1((messages->tsaccellboard2temperature.group_payload).mux_0.cell1);
                    mux_submessage->set_cell2((messages->tsaccellboard2temperature.group_payload).mux_0.cell2);
                    mux_submessage->set_cell3((messages->tsaccellboard2temperature.group_payload).mux_0.cell3);
                    mux_submessage->set_cell4((messages->tsaccellboard2temperature.group_payload).mux_0.cell4);
                    mux_submessage->set_cell5((messages->tsaccellboard2temperature.group_payload).mux_0.cell5);
                    break;
                }
                case TSACCELLBOARD2TEMPERATURE_MUX_ID_1: {
                    bms::bms_tsaccellboard2temperature_group_mux_1 *mux_submessage = proto_msg->mutable_group_mux1();
                    mux_submessage->set_cell6((messages->tsaccellboard2temperature.group_payload).mux_1.cell6);
                    mux_submessage->set_cell7((messages->tsaccellboard2temperature.group_payload).mux_1.cell7);
                    mux_submessage->set_cell8((messages->tsaccellboard2temperature.group_payload).mux_1.cell8);
                    mux_submessage->set_cell9((messages->tsaccellboard2temperature.group_payload).mux_1.cell9);
                    mux_submessage->set_cell10((messages->tsaccellboard2temperature.group_payload).mux_1.cell10);
                    break;
                }
                case TSACCELLBOARD2TEMPERATURE_MUX_ID_2: {
                    bms::bms_tsaccellboard2temperature_group_mux_2 *mux_submessage = proto_msg->mutable_group_mux2();
                    mux_submessage->set_cell11((messages->tsaccellboard2temperature.group_payload).mux_2.cell11);
                    mux_submessage->set_cell12((messages->tsaccellboard2temperature.group_payload).mux_2.cell12);
                    mux_submessage->set_cell13((messages->tsaccellboard2temperature.group_payload).mux_2.cell13);
                    mux_submessage->set_cell14((messages->tsaccellboard2temperature.group_payload).mux_2.cell14);
                    mux_submessage->set_cell15((messages->tsaccellboard2temperature.group_payload).mux_2.cell15);
                    break;
                }
                case TSACCELLBOARD2TEMPERATURE_MUX_ID_3: {
                    bms::bms_tsaccellboard2temperature_group_mux_3 *mux_submessage = proto_msg->mutable_group_mux3();
                    mux_submessage->set_cell16((messages->tsaccellboard2temperature.group_payload).mux_3.cell16);
                    mux_submessage->set_cell17((messages->tsaccellboard2temperature.group_payload).mux_3.cell17);
                    mux_submessage->set_cell18((messages->tsaccellboard2temperature.group_payload).mux_3.cell18);
                    mux_submessage->set_cell19((messages->tsaccellboard2temperature.group_payload).mux_3.cell19);
                    mux_submessage->set_cell20((messages->tsaccellboard2temperature.group_payload).mux_3.cell20);
                    break;
                }
                case TSACCELLBOARD2TEMPERATURE_MUX_ID_4: {
                    bms::bms_tsaccellboard2temperature_group_mux_4 *mux_submessage = proto_msg->mutable_group_mux4();
                    mux_submessage->set_cell21((messages->tsaccellboard2temperature.group_payload).mux_4.cell21);
                    mux_submessage->set_cell22((messages->tsaccellboard2temperature.group_payload).mux_4.cell22);
                    mux_submessage->set_cell23((messages->tsaccellboard2temperature.group_payload).mux_4.cell23);
                    mux_submessage->set_cell24((messages->tsaccellboard2temperature.group_payload).mux_4.cell24);
                    mux_submessage->set_cell25((messages->tsaccellboard2temperature.group_payload).mux_4.cell25);
                    break;
                }
                case TSACCELLBOARD2TEMPERATURE_MUX_ID_5: {
                    bms::bms_tsaccellboard2temperature_group_mux_5 *mux_submessage = proto_msg->mutable_group_mux5();
                    mux_submessage->set_cell26((messages->tsaccellboard2temperature.group_payload).mux_5.cell26);
                    mux_submessage->set_cell27((messages->tsaccellboard2temperature.group_payload).mux_5.cell27);
                    mux_submessage->set_cell28((messages->tsaccellboard2temperature.group_payload).mux_5.cell28);
                    mux_submessage->set_cell29((messages->tsaccellboard2temperature.group_payload).mux_5.cell29);
                    mux_submessage->set_cell30((messages->tsaccellboard2temperature.group_payload).mux_5.cell30);
                    break;
                }
                case TSACCELLBOARD2TEMPERATURE_MUX_ID_6: {
                    bms::bms_tsaccellboard2temperature_group_mux_6 *mux_submessage = proto_msg->mutable_group_mux6();
                    mux_submessage->set_cell31((messages->tsaccellboard2temperature.group_payload).mux_6.cell31);
                    mux_submessage->set_cell32((messages->tsaccellboard2temperature.group_payload).mux_6.cell32);
                    mux_submessage->set_cell33((messages->tsaccellboard2temperature.group_payload).mux_6.cell33);
                    mux_submessage->set_cell34((messages->tsaccellboard2temperature.group_payload).mux_6.cell34);
                    mux_submessage->set_cell35((messages->tsaccellboard2temperature.group_payload).mux_6.cell35);
                    break;
                }
                case TSACCELLBOARD2TEMPERATURE_MUX_ID_7: {
                    bms::bms_tsaccellboard2temperature_group_mux_7 *mux_submessage = proto_msg->mutable_group_mux7();
                    mux_submessage->set_cell36((messages->tsaccellboard2temperature.group_payload).mux_7.cell36);
                    mux_submessage->set_cell37((messages->tsaccellboard2temperature.group_payload).mux_7.cell37);
                    mux_submessage->set_cell38((messages->tsaccellboard2temperature.group_payload).mux_7.cell38);
                    mux_submessage->set_cell39((messages->tsaccellboard2temperature.group_payload).mux_7.cell39);
                    mux_submessage->set_cell40((messages->tsaccellboard2temperature.group_payload).mux_7.cell40);
                    break;
                }
                case TSACCELLBOARD2TEMPERATURE_MUX_ID_8: {
                    bms::bms_tsaccellboard2temperature_group_mux_8 *mux_submessage = proto_msg->mutable_group_mux8();
                    mux_submessage->set_cell41((messages->tsaccellboard2temperature.group_payload).mux_8.cell41);
                    mux_submessage->set_cell42((messages->tsaccellboard2temperature.group_payload).mux_8.cell42);
                    mux_submessage->set_cell43((messages->tsaccellboard2temperature.group_payload).mux_8.cell43);
                    mux_submessage->set_cell44((messages->tsaccellboard2temperature.group_payload).mux_8.cell44);
                    mux_submessage->set_cell45((messages->tsaccellboard2temperature.group_payload).mux_8.cell45);
                    break;
                }
                case TSACCELLBOARD2TEMPERATURE_MUX_ID_9: {
                    bms::bms_tsaccellboard2temperature_group_mux_9 *mux_submessage = proto_msg->mutable_group_mux9();
                    mux_submessage->set_cell46((messages->tsaccellboard2temperature.group_payload).mux_9.cell46);
                    mux_submessage->set_cell47((messages->tsaccellboard2temperature.group_payload).mux_9.cell47);
                    mux_submessage->set_cell48((messages->tsaccellboard2temperature.group_payload).mux_9.cell48);
                    break;
                }
                default: {
                    pack->mutable_tsaccellboard2temperature()->RemoveLast();
                    return;
                }
            }
            proto_msg->set_group(messages->tsaccellboard2temperature.group);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard2temperature.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2VOLTAGEINFO: {
            bms::bms_tsaccellboard2voltageinfo *proto_msg = pack->add_tsaccellboard2voltageinfo();
            proto_msg->set_total(messages->tsaccellboard2voltageinfo.total);
            proto_msg->set_average(messages->tsaccellboard2voltageinfo.average);
            proto_msg->set_min(messages->tsaccellboard2voltageinfo.min);
            proto_msg->set_max(messages->tsaccellboard2voltageinfo.max);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard2voltageinfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3FLASH: {
            bms::bms_tsaccellboard3flash *proto_msg = pack->add_tsaccellboard3flash();
            proto_msg->set_mainboardtx(messages->tsaccellboard3flash.mainboardtx);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard3flash.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3VERSION: {
            bms::bms_tsaccellboard3version *proto_msg = pack->add_tsaccellboard3version();
            proto_msg->set_major(messages->tsaccellboard3version.major);
            proto_msg->set_minor(messages->tsaccellboard3version.minor);
            proto_msg->set_patch(messages->tsaccellboard3version.patch);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard3version.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3VERSIONINFO: {
            bms::bms_tsaccellboard3versioninfo *proto_msg = pack->add_tsaccellboard3versioninfo();
            proto_msg->set_buildtime(messages->tsaccellboard3versioninfo.buildtime);
            proto_msg->set_commithash(messages->tsaccellboard3versioninfo.commithash);
            proto_msg->set_dirty(messages->tsaccellboard3versioninfo.dirty);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard3versioninfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3LIBCANVERSION: {
            bms::bms_tsaccellboard3libcanversion *proto_msg = pack->add_tsaccellboard3libcanversion();
            proto_msg->set_major(messages->tsaccellboard3libcanversion.major);
            proto_msg->set_minor(messages->tsaccellboard3libcanversion.minor);
            proto_msg->set_patch(messages->tsaccellboard3libcanversion.patch);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard3libcanversion.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3LIBCANVERSIONINFO: {
            bms::bms_tsaccellboard3libcanversioninfo *proto_msg = pack->add_tsaccellboard3libcanversioninfo();
            proto_msg->set_generationtime(messages->tsaccellboard3libcanversioninfo.generationtime);
            proto_msg->set_commithash(messages->tsaccellboard3libcanversioninfo.commithash);
            proto_msg->set_dirty(messages->tsaccellboard3libcanversioninfo.dirty);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard3libcanversioninfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3BALANCINGTEMPERATURE: {
            bms::bms_tsaccellboard3balancingtemperature *proto_msg = pack->add_tsaccellboard3balancingtemperature();
            proto_msg->set_dischargeresistor1(messages->tsaccellboard3balancingtemperature.dischargeresistor1);
            proto_msg->set_dischargeresistor2(messages->tsaccellboard3balancingtemperature.dischargeresistor2);
            proto_msg->set_dischargeresistor3(messages->tsaccellboard3balancingtemperature.dischargeresistor3);
            proto_msg->set_dischargeresistor4(messages->tsaccellboard3balancingtemperature.dischargeresistor4);
            proto_msg->set_dischargeresistor5(messages->tsaccellboard3balancingtemperature.dischargeresistor5);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard3balancingtemperature.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3BALANCING: {
            bms::bms_tsaccellboard3balancing *proto_msg = pack->add_tsaccellboard3balancing();
            proto_msg->set_cell1(messages->tsaccellboard3balancing.cell1);
            proto_msg->set_cell2(messages->tsaccellboard3balancing.cell2);
            proto_msg->set_cell3(messages->tsaccellboard3balancing.cell3);
            proto_msg->set_cell4(messages->tsaccellboard3balancing.cell4);
            proto_msg->set_cell5(messages->tsaccellboard3balancing.cell5);
            proto_msg->set_cell6(messages->tsaccellboard3balancing.cell6);
            proto_msg->set_cell7(messages->tsaccellboard3balancing.cell7);
            proto_msg->set_cell8(messages->tsaccellboard3balancing.cell8);
            proto_msg->set_cell9(messages->tsaccellboard3balancing.cell9);
            proto_msg->set_cell10(messages->tsaccellboard3balancing.cell10);
            proto_msg->set_cell11(messages->tsaccellboard3balancing.cell11);
            proto_msg->set_cell12(messages->tsaccellboard3balancing.cell12);
            proto_msg->set_cell13(messages->tsaccellboard3balancing.cell13);
            proto_msg->set_cell14(messages->tsaccellboard3balancing.cell14);
            proto_msg->set_cell15(messages->tsaccellboard3balancing.cell15);
            proto_msg->set_cell16(messages->tsaccellboard3balancing.cell16);
            proto_msg->set_cell17(messages->tsaccellboard3balancing.cell17);
            proto_msg->set_cell18(messages->tsaccellboard3balancing.cell18);
            proto_msg->set_cell19(messages->tsaccellboard3balancing.cell19);
            proto_msg->set_cell20(messages->tsaccellboard3balancing.cell20);
            proto_msg->set_cell21(messages->tsaccellboard3balancing.cell21);
            proto_msg->set_cell22(messages->tsaccellboard3balancing.cell22);
            proto_msg->set_cell23(messages->tsaccellboard3balancing.cell23);
            proto_msg->set_cell24(messages->tsaccellboard3balancing.cell24);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard3balancing.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3ERROR: {
            bms::bms_tsaccellboard3error *proto_msg = pack->add_tsaccellboard3error();
            proto_msg->set_post(messages->tsaccellboard3error.post);
            proto_msg->set_cellundervoltage(messages->tsaccellboard3error.cellundervoltage);
            proto_msg->set_cellovervoltage(messages->tsaccellboard3error.cellovervoltage);
            proto_msg->set_cellundertemperature(messages->tsaccellboard3error.cellundertemperature);
            proto_msg->set_cellovertemperature(messages->tsaccellboard3error.cellovertemperature);
            proto_msg->set_dischargeresistorundertemperature(messages->tsaccellboard3error.dischargeresistorundertemperature);
            proto_msg->set_dischargeresistorovertemperature(messages->tsaccellboard3error.dischargeresistorovertemperature);
            proto_msg->set_cancommunication(messages->tsaccellboard3error.cancommunication);
            proto_msg->set_flash(messages->tsaccellboard3error.flash);
            proto_msg->set_bmsmonitorcommunication(messages->tsaccellboard3error.bmsmonitorcommunication);
            proto_msg->set_openwire1(messages->tsaccellboard3error.openwire1);
            proto_msg->set_openwire2(messages->tsaccellboard3error.openwire2);
            proto_msg->set_openwire3(messages->tsaccellboard3error.openwire3);
            proto_msg->set_openwire4(messages->tsaccellboard3error.openwire4);
            proto_msg->set_openwire5(messages->tsaccellboard3error.openwire5);
            proto_msg->set_openwire6(messages->tsaccellboard3error.openwire6);
            proto_msg->set_openwire7(messages->tsaccellboard3error.openwire7);
            proto_msg->set_openwire8(messages->tsaccellboard3error.openwire8);
            proto_msg->set_openwire9(messages->tsaccellboard3error.openwire9);
            proto_msg->set_openwire10(messages->tsaccellboard3error.openwire10);
            proto_msg->set_openwire11(messages->tsaccellboard3error.openwire11);
            proto_msg->set_openwire12(messages->tsaccellboard3error.openwire12);
            proto_msg->set_openwire13(messages->tsaccellboard3error.openwire13);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard3error.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3FSM: {
            bms::bms_tsaccellboard3fsm *proto_msg = pack->add_tsaccellboard3fsm();
            proto_msg->set_status((bms::bms_tsaccellboard3fsm_status)messages->tsaccellboard3fsm.status);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard3fsm.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3VOLTAGE: {
            bms::bms_tsaccellboard3voltage *proto_msg = pack->add_tsaccellboard3voltage();
            switch (messages->tsaccellboard3voltage.group) {
                case TSACCELLBOARD3VOLTAGE_MUX_ID_0: {
                    bms::bms_tsaccellboard3voltage_group_mux_0 *mux_submessage = proto_msg->mutable_group_mux0();
                    mux_submessage->set_cell1((messages->tsaccellboard3voltage.group_payload).mux_0.cell1);
                    mux_submessage->set_cell2((messages->tsaccellboard3voltage.group_payload).mux_0.cell2);
                    mux_submessage->set_cell3((messages->tsaccellboard3voltage.group_payload).mux_0.cell3);
                    mux_submessage->set_cell4((messages->tsaccellboard3voltage.group_payload).mux_0.cell4);
                    mux_submessage->set_cell5((messages->tsaccellboard3voltage.group_payload).mux_0.cell5);
                    mux_submessage->set_cell6((messages->tsaccellboard3voltage.group_payload).mux_0.cell6);
                    break;
                }
                case TSACCELLBOARD3VOLTAGE_MUX_ID_1: {
                    bms::bms_tsaccellboard3voltage_group_mux_1 *mux_submessage = proto_msg->mutable_group_mux1();
                    mux_submessage->set_cell7((messages->tsaccellboard3voltage.group_payload).mux_1.cell7);
                    mux_submessage->set_cell8((messages->tsaccellboard3voltage.group_payload).mux_1.cell8);
                    mux_submessage->set_cell9((messages->tsaccellboard3voltage.group_payload).mux_1.cell9);
                    mux_submessage->set_cell10((messages->tsaccellboard3voltage.group_payload).mux_1.cell10);
                    mux_submessage->set_cell11((messages->tsaccellboard3voltage.group_payload).mux_1.cell11);
                    mux_submessage->set_cell12((messages->tsaccellboard3voltage.group_payload).mux_1.cell12);
                    break;
                }
                case TSACCELLBOARD3VOLTAGE_MUX_ID_2: {
                    bms::bms_tsaccellboard3voltage_group_mux_2 *mux_submessage = proto_msg->mutable_group_mux2();
                    mux_submessage->set_cell13((messages->tsaccellboard3voltage.group_payload).mux_2.cell13);
                    mux_submessage->set_cell14((messages->tsaccellboard3voltage.group_payload).mux_2.cell14);
                    mux_submessage->set_cell15((messages->tsaccellboard3voltage.group_payload).mux_2.cell15);
                    mux_submessage->set_cell16((messages->tsaccellboard3voltage.group_payload).mux_2.cell16);
                    mux_submessage->set_cell17((messages->tsaccellboard3voltage.group_payload).mux_2.cell17);
                    mux_submessage->set_cell18((messages->tsaccellboard3voltage.group_payload).mux_2.cell18);
                    break;
                }
                case TSACCELLBOARD3VOLTAGE_MUX_ID_3: {
                    bms::bms_tsaccellboard3voltage_group_mux_3 *mux_submessage = proto_msg->mutable_group_mux3();
                    mux_submessage->set_cell19((messages->tsaccellboard3voltage.group_payload).mux_3.cell19);
                    mux_submessage->set_cell20((messages->tsaccellboard3voltage.group_payload).mux_3.cell20);
                    mux_submessage->set_cell21((messages->tsaccellboard3voltage.group_payload).mux_3.cell21);
                    mux_submessage->set_cell22((messages->tsaccellboard3voltage.group_payload).mux_3.cell22);
                    mux_submessage->set_cell23((messages->tsaccellboard3voltage.group_payload).mux_3.cell23);
                    mux_submessage->set_cell24((messages->tsaccellboard3voltage.group_payload).mux_3.cell24);
                    break;
                }
                default: {
                    pack->mutable_tsaccellboard3voltage()->RemoveLast();
                    return;
                }
            }
            proto_msg->set_group(messages->tsaccellboard3voltage.group);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard3voltage.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3TEMPERATUREINFO: {
            bms::bms_tsaccellboard3temperatureinfo *proto_msg = pack->add_tsaccellboard3temperatureinfo();
            proto_msg->set_min(messages->tsaccellboard3temperatureinfo.min);
            proto_msg->set_max(messages->tsaccellboard3temperatureinfo.max);
            proto_msg->set_average(messages->tsaccellboard3temperatureinfo.average);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard3temperatureinfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3TEMPERATURE: {
            bms::bms_tsaccellboard3temperature *proto_msg = pack->add_tsaccellboard3temperature();
            switch (messages->tsaccellboard3temperature.group) {
                case TSACCELLBOARD3TEMPERATURE_MUX_ID_0: {
                    bms::bms_tsaccellboard3temperature_group_mux_0 *mux_submessage = proto_msg->mutable_group_mux0();
                    mux_submessage->set_cell1((messages->tsaccellboard3temperature.group_payload).mux_0.cell1);
                    mux_submessage->set_cell2((messages->tsaccellboard3temperature.group_payload).mux_0.cell2);
                    mux_submessage->set_cell3((messages->tsaccellboard3temperature.group_payload).mux_0.cell3);
                    mux_submessage->set_cell4((messages->tsaccellboard3temperature.group_payload).mux_0.cell4);
                    mux_submessage->set_cell5((messages->tsaccellboard3temperature.group_payload).mux_0.cell5);
                    break;
                }
                case TSACCELLBOARD3TEMPERATURE_MUX_ID_1: {
                    bms::bms_tsaccellboard3temperature_group_mux_1 *mux_submessage = proto_msg->mutable_group_mux1();
                    mux_submessage->set_cell6((messages->tsaccellboard3temperature.group_payload).mux_1.cell6);
                    mux_submessage->set_cell7((messages->tsaccellboard3temperature.group_payload).mux_1.cell7);
                    mux_submessage->set_cell8((messages->tsaccellboard3temperature.group_payload).mux_1.cell8);
                    mux_submessage->set_cell9((messages->tsaccellboard3temperature.group_payload).mux_1.cell9);
                    mux_submessage->set_cell10((messages->tsaccellboard3temperature.group_payload).mux_1.cell10);
                    break;
                }
                case TSACCELLBOARD3TEMPERATURE_MUX_ID_2: {
                    bms::bms_tsaccellboard3temperature_group_mux_2 *mux_submessage = proto_msg->mutable_group_mux2();
                    mux_submessage->set_cell11((messages->tsaccellboard3temperature.group_payload).mux_2.cell11);
                    mux_submessage->set_cell12((messages->tsaccellboard3temperature.group_payload).mux_2.cell12);
                    mux_submessage->set_cell13((messages->tsaccellboard3temperature.group_payload).mux_2.cell13);
                    mux_submessage->set_cell14((messages->tsaccellboard3temperature.group_payload).mux_2.cell14);
                    mux_submessage->set_cell15((messages->tsaccellboard3temperature.group_payload).mux_2.cell15);
                    break;
                }
                case TSACCELLBOARD3TEMPERATURE_MUX_ID_3: {
                    bms::bms_tsaccellboard3temperature_group_mux_3 *mux_submessage = proto_msg->mutable_group_mux3();
                    mux_submessage->set_cell16((messages->tsaccellboard3temperature.group_payload).mux_3.cell16);
                    mux_submessage->set_cell17((messages->tsaccellboard3temperature.group_payload).mux_3.cell17);
                    mux_submessage->set_cell18((messages->tsaccellboard3temperature.group_payload).mux_3.cell18);
                    mux_submessage->set_cell19((messages->tsaccellboard3temperature.group_payload).mux_3.cell19);
                    mux_submessage->set_cell20((messages->tsaccellboard3temperature.group_payload).mux_3.cell20);
                    break;
                }
                case TSACCELLBOARD3TEMPERATURE_MUX_ID_4: {
                    bms::bms_tsaccellboard3temperature_group_mux_4 *mux_submessage = proto_msg->mutable_group_mux4();
                    mux_submessage->set_cell21((messages->tsaccellboard3temperature.group_payload).mux_4.cell21);
                    mux_submessage->set_cell22((messages->tsaccellboard3temperature.group_payload).mux_4.cell22);
                    mux_submessage->set_cell23((messages->tsaccellboard3temperature.group_payload).mux_4.cell23);
                    mux_submessage->set_cell24((messages->tsaccellboard3temperature.group_payload).mux_4.cell24);
                    mux_submessage->set_cell25((messages->tsaccellboard3temperature.group_payload).mux_4.cell25);
                    break;
                }
                case TSACCELLBOARD3TEMPERATURE_MUX_ID_5: {
                    bms::bms_tsaccellboard3temperature_group_mux_5 *mux_submessage = proto_msg->mutable_group_mux5();
                    mux_submessage->set_cell26((messages->tsaccellboard3temperature.group_payload).mux_5.cell26);
                    mux_submessage->set_cell27((messages->tsaccellboard3temperature.group_payload).mux_5.cell27);
                    mux_submessage->set_cell28((messages->tsaccellboard3temperature.group_payload).mux_5.cell28);
                    mux_submessage->set_cell29((messages->tsaccellboard3temperature.group_payload).mux_5.cell29);
                    mux_submessage->set_cell30((messages->tsaccellboard3temperature.group_payload).mux_5.cell30);
                    break;
                }
                case TSACCELLBOARD3TEMPERATURE_MUX_ID_6: {
                    bms::bms_tsaccellboard3temperature_group_mux_6 *mux_submessage = proto_msg->mutable_group_mux6();
                    mux_submessage->set_cell31((messages->tsaccellboard3temperature.group_payload).mux_6.cell31);
                    mux_submessage->set_cell32((messages->tsaccellboard3temperature.group_payload).mux_6.cell32);
                    mux_submessage->set_cell33((messages->tsaccellboard3temperature.group_payload).mux_6.cell33);
                    mux_submessage->set_cell34((messages->tsaccellboard3temperature.group_payload).mux_6.cell34);
                    mux_submessage->set_cell35((messages->tsaccellboard3temperature.group_payload).mux_6.cell35);
                    break;
                }
                case TSACCELLBOARD3TEMPERATURE_MUX_ID_7: {
                    bms::bms_tsaccellboard3temperature_group_mux_7 *mux_submessage = proto_msg->mutable_group_mux7();
                    mux_submessage->set_cell36((messages->tsaccellboard3temperature.group_payload).mux_7.cell36);
                    mux_submessage->set_cell37((messages->tsaccellboard3temperature.group_payload).mux_7.cell37);
                    mux_submessage->set_cell38((messages->tsaccellboard3temperature.group_payload).mux_7.cell38);
                    mux_submessage->set_cell39((messages->tsaccellboard3temperature.group_payload).mux_7.cell39);
                    mux_submessage->set_cell40((messages->tsaccellboard3temperature.group_payload).mux_7.cell40);
                    break;
                }
                case TSACCELLBOARD3TEMPERATURE_MUX_ID_8: {
                    bms::bms_tsaccellboard3temperature_group_mux_8 *mux_submessage = proto_msg->mutable_group_mux8();
                    mux_submessage->set_cell41((messages->tsaccellboard3temperature.group_payload).mux_8.cell41);
                    mux_submessage->set_cell42((messages->tsaccellboard3temperature.group_payload).mux_8.cell42);
                    mux_submessage->set_cell43((messages->tsaccellboard3temperature.group_payload).mux_8.cell43);
                    mux_submessage->set_cell44((messages->tsaccellboard3temperature.group_payload).mux_8.cell44);
                    mux_submessage->set_cell45((messages->tsaccellboard3temperature.group_payload).mux_8.cell45);
                    break;
                }
                case TSACCELLBOARD3TEMPERATURE_MUX_ID_9: {
                    bms::bms_tsaccellboard3temperature_group_mux_9 *mux_submessage = proto_msg->mutable_group_mux9();
                    mux_submessage->set_cell46((messages->tsaccellboard3temperature.group_payload).mux_9.cell46);
                    mux_submessage->set_cell47((messages->tsaccellboard3temperature.group_payload).mux_9.cell47);
                    mux_submessage->set_cell48((messages->tsaccellboard3temperature.group_payload).mux_9.cell48);
                    break;
                }
                default: {
                    pack->mutable_tsaccellboard3temperature()->RemoveLast();
                    return;
                }
            }
            proto_msg->set_group(messages->tsaccellboard3temperature.group);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard3temperature.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3VOLTAGEINFO: {
            bms::bms_tsaccellboard3voltageinfo *proto_msg = pack->add_tsaccellboard3voltageinfo();
            proto_msg->set_total(messages->tsaccellboard3voltageinfo.total);
            proto_msg->set_average(messages->tsaccellboard3voltageinfo.average);
            proto_msg->set_min(messages->tsaccellboard3voltageinfo.min);
            proto_msg->set_max(messages->tsaccellboard3voltageinfo.max);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard3voltageinfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGECOMMAND: {
            bms::bms_ivtmessagecommand *proto_msg = pack->add_ivtmessagecommand();
            switch (messages->ivtmessagecommand.muxid) {
                case IVTMESSAGECOMMAND_MUX_ID_16: {
                    bms::bms_ivtmessagecommand_muxid_mux_16 *mux_submessage = proto_msg->mutable_muxid_mux16();
                    mux_submessage->set_setcanidmessageresulticanid((messages->ivtmessagecommand.muxid_payload).mux_16.setcanidmessageresulticanid);
                    mux_submessage->set_setcanidmessageresultiserialnumber((messages->ivtmessagecommand.muxid_payload).mux_16.setcanidmessageresultiserialnumber);
                    break;
                }
                case IVTMESSAGECOMMAND_MUX_ID_17: {
                    bms::bms_ivtmessagecommand_muxid_mux_17 *mux_submessage = proto_msg->mutable_muxid_mux17();
                    mux_submessage->set_setcanidmessageresultu1canid((messages->ivtmessagecommand.muxid_payload).mux_17.setcanidmessageresultu1canid);
                    mux_submessage->set_setcanidmessageresultu1serialnumber((messages->ivtmessagecommand.muxid_payload).mux_17.setcanidmessageresultu1serialnumber);
                    break;
                }
                case IVTMESSAGECOMMAND_MUX_ID_18: {
                    bms::bms_ivtmessagecommand_muxid_mux_18 *mux_submessage = proto_msg->mutable_muxid_mux18();
                    mux_submessage->set_setcanidmessageresultu2canid((messages->ivtmessagecommand.muxid_payload).mux_18.setcanidmessageresultu2canid);
                    mux_submessage->set_setcanidmessageresultu2serialnumber((messages->ivtmessagecommand.muxid_payload).mux_18.setcanidmessageresultu2serialnumber);
                    break;
                }
                case IVTMESSAGECOMMAND_MUX_ID_19: {
                    bms::bms_ivtmessagecommand_muxid_mux_19 *mux_submessage = proto_msg->mutable_muxid_mux19();
                    mux_submessage->set_setcanidmessageresultu3canid((messages->ivtmessagecommand.muxid_payload).mux_19.setcanidmessageresultu3canid);
                    mux_submessage->set_setcanidmessageresultu3serialnumber((messages->ivtmessagecommand.muxid_payload).mux_19.setcanidmessageresultu3serialnumber);
                    break;
                }
                case IVTMESSAGECOMMAND_MUX_ID_20: {
                    bms::bms_ivtmessagecommand_muxid_mux_20 *mux_submessage = proto_msg->mutable_muxid_mux20();
                    mux_submessage->set_setcanidmessageresulttcanid((messages->ivtmessagecommand.muxid_payload).mux_20.setcanidmessageresulttcanid);
                    mux_submessage->set_setcanidmessageresulttserialnumber((messages->ivtmessagecommand.muxid_payload).mux_20.setcanidmessageresulttserialnumber);
                    break;
                }
                case IVTMESSAGECOMMAND_MUX_ID_21: {
                    bms::bms_ivtmessagecommand_muxid_mux_21 *mux_submessage = proto_msg->mutable_muxid_mux21();
                    mux_submessage->set_setcanidmessageresultwcanid((messages->ivtmessagecommand.muxid_payload).mux_21.setcanidmessageresultwcanid);
                    mux_submessage->set_setcanidmessageresultwserialnumber((messages->ivtmessagecommand.muxid_payload).mux_21.setcanidmessageresultwserialnumber);
                    break;
                }
                case IVTMESSAGECOMMAND_MUX_ID_22: {
                    bms::bms_ivtmessagecommand_muxid_mux_22 *mux_submessage = proto_msg->mutable_muxid_mux22();
                    mux_submessage->set_setcanidmessageresultascanid((messages->ivtmessagecommand.muxid_payload).mux_22.setcanidmessageresultascanid);
                    mux_submessage->set_setcanidmessageresultasserialnumber((messages->ivtmessagecommand.muxid_payload).mux_22.setcanidmessageresultasserialnumber);
                    break;
                }
                case IVTMESSAGECOMMAND_MUX_ID_23: {
                    bms::bms_ivtmessagecommand_muxid_mux_23 *mux_submessage = proto_msg->mutable_muxid_mux23();
                    mux_submessage->set_setcanidmessageresultwhcanid((messages->ivtmessagecommand.muxid_payload).mux_23.setcanidmessageresultwhcanid);
                    mux_submessage->set_setcanidmessageresultwhserialnumber((messages->ivtmessagecommand.muxid_payload).mux_23.setcanidmessageresultwhserialnumber);
                    break;
                }
                case IVTMESSAGECOMMAND_MUX_ID_29: {
                    bms::bms_ivtmessagecommand_muxid_mux_29 *mux_submessage = proto_msg->mutable_muxid_mux29();
                    mux_submessage->set_setcanidmessagecommandcanid((messages->ivtmessagecommand.muxid_payload).mux_29.setcanidmessagecommandcanid);
                    mux_submessage->set_setcanidmessagecommandserialnumber((messages->ivtmessagecommand.muxid_payload).mux_29.setcanidmessagecommandserialnumber);
                    break;
                }
                case IVTMESSAGECOMMAND_MUX_ID_31: {
                    bms::bms_ivtmessagecommand_muxid_mux_31 *mux_submessage = proto_msg->mutable_muxid_mux31();
                    mux_submessage->set_setcanidmessageresponsecanid((messages->ivtmessagecommand.muxid_payload).mux_31.setcanidmessageresponsecanid);
                    mux_submessage->set_setcanidmessageresponseserialnumber((messages->ivtmessagecommand.muxid_payload).mux_31.setcanidmessageresponseserialnumber);
                    break;
                }
                case IVTMESSAGECOMMAND_MUX_ID_32: {
                    bms::bms_ivtmessagecommand_muxid_mux_32 *mux_submessage = proto_msg->mutable_muxid_mux32();
                    mux_submessage->set_configmessageresultitriggermode((bms::bms_ivtmessagecommand_configmessageresultitriggermode)(messages->ivtmessagecommand.muxid_payload).mux_32.configmessageresultitriggermode);
                    mux_submessage->set_configmessageresultireserved((messages->ivtmessagecommand.muxid_payload).mux_32.configmessageresultireserved);
                    mux_submessage->set_configmessageresultireporterror((messages->ivtmessagecommand.muxid_payload).mux_32.configmessageresultireporterror);
                    mux_submessage->set_configmessageresultiendianness((bms::bms_ivtmessagecommand_configmessageresultiendianness)(messages->ivtmessagecommand.muxid_payload).mux_32.configmessageresultiendianness);
                    mux_submessage->set_configmessageresultisign((bms::bms_ivtmessagecommand_configmessageresultisign)(messages->ivtmessagecommand.muxid_payload).mux_32.configmessageresultisign);
                    mux_submessage->set_configmessageresulticycletime((messages->ivtmessagecommand.muxid_payload).mux_32.configmessageresulticycletime);
                    break;
                }
                case IVTMESSAGECOMMAND_MUX_ID_33: {
                    bms::bms_ivtmessagecommand_muxid_mux_33 *mux_submessage = proto_msg->mutable_muxid_mux33();
                    mux_submessage->set_configmessageresultu1triggermode((bms::bms_ivtmessagecommand_configmessageresultu1triggermode)(messages->ivtmessagecommand.muxid_payload).mux_33.configmessageresultu1triggermode);
                    mux_submessage->set_configmessageresultu1reserved((messages->ivtmessagecommand.muxid_payload).mux_33.configmessageresultu1reserved);
                    mux_submessage->set_configmessageresultu1reporterror((messages->ivtmessagecommand.muxid_payload).mux_33.configmessageresultu1reporterror);
                    mux_submessage->set_configmessageresultu1endianness((bms::bms_ivtmessagecommand_configmessageresultu1endianness)(messages->ivtmessagecommand.muxid_payload).mux_33.configmessageresultu1endianness);
                    mux_submessage->set_configmessageresultu1sign((bms::bms_ivtmessagecommand_configmessageresultu1sign)(messages->ivtmessagecommand.muxid_payload).mux_33.configmessageresultu1sign);
                    mux_submessage->set_configmessageresultu1cycletime((messages->ivtmessagecommand.muxid_payload).mux_33.configmessageresultu1cycletime);
                    break;
                }
                case IVTMESSAGECOMMAND_MUX_ID_34: {
                    bms::bms_ivtmessagecommand_muxid_mux_34 *mux_submessage = proto_msg->mutable_muxid_mux34();
                    mux_submessage->set_configmessageresultu2triggermode((bms::bms_ivtmessagecommand_configmessageresultu2triggermode)(messages->ivtmessagecommand.muxid_payload).mux_34.configmessageresultu2triggermode);
                    mux_submessage->set_configmessageresultu2reserved((messages->ivtmessagecommand.muxid_payload).mux_34.configmessageresultu2reserved);
                    mux_submessage->set_configmessageresultu2reporterror((messages->ivtmessagecommand.muxid_payload).mux_34.configmessageresultu2reporterror);
                    mux_submessage->set_configmessageresultu2endianness((bms::bms_ivtmessagecommand_configmessageresultu2endianness)(messages->ivtmessagecommand.muxid_payload).mux_34.configmessageresultu2endianness);
                    mux_submessage->set_configmessageresultu2sign((bms::bms_ivtmessagecommand_configmessageresultu2sign)(messages->ivtmessagecommand.muxid_payload).mux_34.configmessageresultu2sign);
                    mux_submessage->set_configmessageresultu2cycletime((messages->ivtmessagecommand.muxid_payload).mux_34.configmessageresultu2cycletime);
                    break;
                }
                case IVTMESSAGECOMMAND_MUX_ID_35: {
                    bms::bms_ivtmessagecommand_muxid_mux_35 *mux_submessage = proto_msg->mutable_muxid_mux35();
                    mux_submessage->set_configmessageresultu3triggermode((bms::bms_ivtmessagecommand_configmessageresultu3triggermode)(messages->ivtmessagecommand.muxid_payload).mux_35.configmessageresultu3triggermode);
                    mux_submessage->set_configmessageresultu3reserved((messages->ivtmessagecommand.muxid_payload).mux_35.configmessageresultu3reserved);
                    mux_submessage->set_configmessageresultu3reporterror((messages->ivtmessagecommand.muxid_payload).mux_35.configmessageresultu3reporterror);
                    mux_submessage->set_configmessageresultu3endianness((bms::bms_ivtmessagecommand_configmessageresultu3endianness)(messages->ivtmessagecommand.muxid_payload).mux_35.configmessageresultu3endianness);
                    mux_submessage->set_configmessageresultu3sign((bms::bms_ivtmessagecommand_configmessageresultu3sign)(messages->ivtmessagecommand.muxid_payload).mux_35.configmessageresultu3sign);
                    mux_submessage->set_configmessageresultu3cycletime((messages->ivtmessagecommand.muxid_payload).mux_35.configmessageresultu3cycletime);
                    break;
                }
                case IVTMESSAGECOMMAND_MUX_ID_36: {
                    bms::bms_ivtmessagecommand_muxid_mux_36 *mux_submessage = proto_msg->mutable_muxid_mux36();
                    mux_submessage->set_configmessageresultttriggermode((bms::bms_ivtmessagecommand_configmessageresultttriggermode)(messages->ivtmessagecommand.muxid_payload).mux_36.configmessageresultttriggermode);
                    mux_submessage->set_configmessageresulttreserved((messages->ivtmessagecommand.muxid_payload).mux_36.configmessageresulttreserved);
                    mux_submessage->set_configmessageresulttreporterror((messages->ivtmessagecommand.muxid_payload).mux_36.configmessageresulttreporterror);
                    mux_submessage->set_configmessageresulttendianness((bms::bms_ivtmessagecommand_configmessageresulttendianness)(messages->ivtmessagecommand.muxid_payload).mux_36.configmessageresulttendianness);
                    mux_submessage->set_configmessageresulttsign((bms::bms_ivtmessagecommand_configmessageresulttsign)(messages->ivtmessagecommand.muxid_payload).mux_36.configmessageresulttsign);
                    mux_submessage->set_configmessageresulttcycletime((messages->ivtmessagecommand.muxid_payload).mux_36.configmessageresulttcycletime);
                    break;
                }
                case IVTMESSAGECOMMAND_MUX_ID_37: {
                    bms::bms_ivtmessagecommand_muxid_mux_37 *mux_submessage = proto_msg->mutable_muxid_mux37();
                    mux_submessage->set_configmessageresultwtriggermode((bms::bms_ivtmessagecommand_configmessageresultwtriggermode)(messages->ivtmessagecommand.muxid_payload).mux_37.configmessageresultwtriggermode);
                    mux_submessage->set_configmessageresultwreserved((messages->ivtmessagecommand.muxid_payload).mux_37.configmessageresultwreserved);
                    mux_submessage->set_configmessageresultwreporterror((messages->ivtmessagecommand.muxid_payload).mux_37.configmessageresultwreporterror);
                    mux_submessage->set_configmessageresultwendianness((bms::bms_ivtmessagecommand_configmessageresultwendianness)(messages->ivtmessagecommand.muxid_payload).mux_37.configmessageresultwendianness);
                    mux_submessage->set_configmessageresultwsign((bms::bms_ivtmessagecommand_configmessageresultwsign)(messages->ivtmessagecommand.muxid_payload).mux_37.configmessageresultwsign);
                    mux_submessage->set_configmessageresultwcycletime((messages->ivtmessagecommand.muxid_payload).mux_37.configmessageresultwcycletime);
                    break;
                }
                case IVTMESSAGECOMMAND_MUX_ID_38: {
                    bms::bms_ivtmessagecommand_muxid_mux_38 *mux_submessage = proto_msg->mutable_muxid_mux38();
                    mux_submessage->set_configmessageresultastriggermode((bms::bms_ivtmessagecommand_configmessageresultastriggermode)(messages->ivtmessagecommand.muxid_payload).mux_38.configmessageresultastriggermode);
                    mux_submessage->set_configmessageresultasreserved((messages->ivtmessagecommand.muxid_payload).mux_38.configmessageresultasreserved);
                    mux_submessage->set_configmessageresultasreporterror((messages->ivtmessagecommand.muxid_payload).mux_38.configmessageresultasreporterror);
                    mux_submessage->set_configmessageresultasendianness((bms::bms_ivtmessagecommand_configmessageresultasendianness)(messages->ivtmessagecommand.muxid_payload).mux_38.configmessageresultasendianness);
                    mux_submessage->set_configmessageresultassign((bms::bms_ivtmessagecommand_configmessageresultassign)(messages->ivtmessagecommand.muxid_payload).mux_38.configmessageresultassign);
                    mux_submessage->set_configmessageresultascycletime((messages->ivtmessagecommand.muxid_payload).mux_38.configmessageresultascycletime);
                    break;
                }
                case IVTMESSAGECOMMAND_MUX_ID_39: {
                    bms::bms_ivtmessagecommand_muxid_mux_39 *mux_submessage = proto_msg->mutable_muxid_mux39();
                    mux_submessage->set_configmessageresultwhtriggermode((bms::bms_ivtmessagecommand_configmessageresultwhtriggermode)(messages->ivtmessagecommand.muxid_payload).mux_39.configmessageresultwhtriggermode);
                    mux_submessage->set_configmessageresultwhreserved((messages->ivtmessagecommand.muxid_payload).mux_39.configmessageresultwhreserved);
                    mux_submessage->set_configmessageresultwhreporterror((messages->ivtmessagecommand.muxid_payload).mux_39.configmessageresultwhreporterror);
                    mux_submessage->set_configmessageresultwhendianness((bms::bms_ivtmessagecommand_configmessageresultwhendianness)(messages->ivtmessagecommand.muxid_payload).mux_39.configmessageresultwhendianness);
                    mux_submessage->set_configmessageresultwhsign((bms::bms_ivtmessagecommand_configmessageresultwhsign)(messages->ivtmessagecommand.muxid_payload).mux_39.configmessageresultwhsign);
                    break;
                }
                case IVTMESSAGECOMMAND_MUX_ID_48: {
                    bms::bms_ivtmessagecommand_muxid_mux_48 *mux_submessage = proto_msg->mutable_muxid_mux48();
                    mux_submessage->set_resetitem((bms::bms_ivtmessagecommand_resetitem)(messages->ivtmessagecommand.muxid_payload).mux_48.resetitem);
                    mux_submessage->set_resetbyte((messages->ivtmessagecommand.muxid_payload).mux_48.resetbyte);
                    mux_submessage->set_resetserialnumber((messages->ivtmessagecommand.muxid_payload).mux_48.resetserialnumber);
                    break;
                }
                case IVTMESSAGECOMMAND_MUX_ID_49: {
                    bms::bms_ivtmessagecommand_muxid_mux_49 *mux_submessage = proto_msg->mutable_muxid_mux49();
                    mux_submessage->set_trigger((messages->ivtmessagecommand.muxid_payload).mux_49.trigger);
                    break;
                }
                case IVTMESSAGECOMMAND_MUX_ID_51: {
                    bms::bms_ivtmessagecommand_muxid_mux_51 *mux_submessage = proto_msg->mutable_muxid_mux51();
                    mux_submessage->set_overcurrenttestduration((messages->ivtmessagecommand.muxid_payload).mux_51.overcurrenttestduration);
                    break;
                }
                case IVTMESSAGECOMMAND_MUX_ID_52: {
                    bms::bms_ivtmessagecommand_muxid_mux_52 *mux_submessage = proto_msg->mutable_muxid_mux52();
                    mux_submessage->set_setmodeactual((bms::bms_ivtmessagecommand_setmodeactual)(messages->ivtmessagecommand.muxid_payload).mux_52.setmodeactual);
                    mux_submessage->set_setmodeoperation((bms::bms_ivtmessagecommand_setmodeoperation)(messages->ivtmessagecommand.muxid_payload).mux_52.setmodeoperation);
                    mux_submessage->set_setmodeaccesslevelcode((messages->ivtmessagecommand.muxid_payload).mux_52.setmodeaccesslevelcode);
                    break;
                }
                case IVTMESSAGECOMMAND_MUX_ID_53: {
                    bms::bms_ivtmessagecommand_muxid_mux_53 *mux_submessage = proto_msg->mutable_muxid_mux53();
                    mux_submessage->set_overcurrentthresholdpositiveset((messages->ivtmessagecommand.muxid_payload).mux_53.overcurrentthresholdpositiveset);
                    mux_submessage->set_overcurrentthresholdpositivereset((messages->ivtmessagecommand.muxid_payload).mux_53.overcurrentthresholdpositivereset);
                    break;
                }
                case IVTMESSAGECOMMAND_MUX_ID_54: {
                    bms::bms_ivtmessagecommand_muxid_mux_54 *mux_submessage = proto_msg->mutable_muxid_mux54();
                    mux_submessage->set_overcurrentthresholdnegativeset((messages->ivtmessagecommand.muxid_payload).mux_54.overcurrentthresholdnegativeset);
                    mux_submessage->set_overcurrentthresholdnegativereset((messages->ivtmessagecommand.muxid_payload).mux_54.overcurrentthresholdnegativereset);
                    break;
                }
                case IVTMESSAGECOMMAND_MUX_ID_58: {
                    bms::bms_ivtmessagecommand_muxid_mux_58 *mux_submessage = proto_msg->mutable_muxid_mux58();
                    mux_submessage->set_restartbitrate((messages->ivtmessagecommand.muxid_payload).mux_58.restartbitrate);
                    break;
                }
                case IVTMESSAGECOMMAND_MUX_ID_64: {
                    bms::bms_ivtmessagecommand_muxid_mux_64 *mux_submessage = proto_msg->mutable_muxid_mux64();
                    mux_submessage->set_measurementerroritem((messages->ivtmessagecommand.muxid_payload).mux_64.measurementerroritem);
                    break;
                }
                case IVTMESSAGECOMMAND_MUX_ID_65: {
                    bms::bms_ivtmessagecommand_muxid_mux_65 *mux_submessage = proto_msg->mutable_muxid_mux65();
                    mux_submessage->set_systemerroritem((messages->ivtmessagecommand.muxid_payload).mux_65.systemerroritem);
                    break;
                }
                case IVTMESSAGECOMMAND_MUX_ID_66: {
                    bms::bms_ivtmessagecommand_muxid_mux_66 *mux_submessage = proto_msg->mutable_muxid_mux66();
                    mux_submessage->set_overalllogdataerroritem((bms::bms_ivtmessagecommand_overalllogdataerroritem)(messages->ivtmessagecommand.muxid_payload).mux_66.overalllogdataerroritem);
                    break;
                }
                case IVTMESSAGECOMMAND_MUX_ID_67: {
                    bms::bms_ivtmessagecommand_muxid_mux_67 *mux_submessage = proto_msg->mutable_muxid_mux67();
                    mux_submessage->set_logdataerroritem((bms::bms_ivtmessagecommand_logdataerroritem)(messages->ivtmessagecommand.muxid_payload).mux_67.logdataerroritem);
                    break;
                }
                case IVTMESSAGECOMMAND_MUX_ID_80: {
                    bms::bms_ivtmessagecommand_muxid_mux_80 *mux_submessage = proto_msg->mutable_muxid_mux80();
                    mux_submessage->set_canidserialnumber((messages->ivtmessagecommand.muxid_payload).mux_80.canidserialnumber);
                    break;
                }
                default: {
                    pack->mutable_ivtmessagecommand()->RemoveLast();
                    return;
                }
            }
            proto_msg->set_muxid(messages->ivtmessagecommand.muxid);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->ivtmessagecommand.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGEDEBUG: {
            bms::bms_ivtmessagedebug *proto_msg = pack->add_ivtmessagedebug();
            proto_msg->set_dummy(messages->ivtmessagedebug.dummy);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->ivtmessagedebug.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESPONSE: {
            bms::bms_ivtmessageresponse *proto_msg = pack->add_ivtmessageresponse();
            switch (messages->ivtmessageresponse.muxid) {
                case IVTMESSAGERESPONSE_MUX_ID_128: {
                    bms::bms_ivtmessageresponse_muxid_mux_128 *mux_submessage = proto_msg->mutable_muxid_mux128();
                    mux_submessage->set_dummy((messages->ivtmessageresponse.muxid_payload).mux_128.dummy);
                    break;
                }
                default: {
                    pack->mutable_ivtmessageresponse()->RemoveLast();
                    return;
                }
            }
            proto_msg->set_muxid(messages->ivtmessageresponse.muxid);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->ivtmessageresponse.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTI: {
            bms::bms_ivtmessageresulti *proto_msg = pack->add_ivtmessageresulti();
            proto_msg->set_muxid(messages->ivtmessageresulti.muxid);
            proto_msg->set_messagecount(messages->ivtmessageresulti.messagecount);
            proto_msg->set_ocs(messages->ivtmessageresulti.ocs);
            proto_msg->set_channelerror(messages->ivtmessageresulti.channelerror);
            proto_msg->set_measurementerror(messages->ivtmessageresulti.measurementerror);
            proto_msg->set_systemerror(messages->ivtmessageresulti.systemerror);
            proto_msg->set_current(messages->ivtmessageresulti.current);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->ivtmessageresulti.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTU1: {
            bms::bms_ivtmessageresultu1 *proto_msg = pack->add_ivtmessageresultu1();
            proto_msg->set_muxid(messages->ivtmessageresultu1.muxid);
            proto_msg->set_messagecount(messages->ivtmessageresultu1.messagecount);
            proto_msg->set_ocs(messages->ivtmessageresultu1.ocs);
            proto_msg->set_channelerror(messages->ivtmessageresultu1.channelerror);
            proto_msg->set_measurementerror(messages->ivtmessageresultu1.measurementerror);
            proto_msg->set_systemerror(messages->ivtmessageresultu1.systemerror);
            proto_msg->set_voltage(messages->ivtmessageresultu1.voltage);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->ivtmessageresultu1.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTU2: {
            bms::bms_ivtmessageresultu2 *proto_msg = pack->add_ivtmessageresultu2();
            proto_msg->set_muxid(messages->ivtmessageresultu2.muxid);
            proto_msg->set_messagecount(messages->ivtmessageresultu2.messagecount);
            proto_msg->set_ocs(messages->ivtmessageresultu2.ocs);
            proto_msg->set_channelerror(messages->ivtmessageresultu2.channelerror);
            proto_msg->set_measurementerror(messages->ivtmessageresultu2.measurementerror);
            proto_msg->set_systemerror(messages->ivtmessageresultu2.systemerror);
            proto_msg->set_voltage(messages->ivtmessageresultu2.voltage);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->ivtmessageresultu2.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTU3: {
            bms::bms_ivtmessageresultu3 *proto_msg = pack->add_ivtmessageresultu3();
            proto_msg->set_muxid(messages->ivtmessageresultu3.muxid);
            proto_msg->set_messagecount(messages->ivtmessageresultu3.messagecount);
            proto_msg->set_ocs(messages->ivtmessageresultu3.ocs);
            proto_msg->set_channelerror(messages->ivtmessageresultu3.channelerror);
            proto_msg->set_measurementerror(messages->ivtmessageresultu3.measurementerror);
            proto_msg->set_systemerror(messages->ivtmessageresultu3.systemerror);
            proto_msg->set_voltage(messages->ivtmessageresultu3.voltage);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->ivtmessageresultu3.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTT: {
            bms::bms_ivtmessageresultt *proto_msg = pack->add_ivtmessageresultt();
            proto_msg->set_muxid(messages->ivtmessageresultt.muxid);
            proto_msg->set_messagecount(messages->ivtmessageresultt.messagecount);
            proto_msg->set_ocs(messages->ivtmessageresultt.ocs);
            proto_msg->set_channelerror(messages->ivtmessageresultt.channelerror);
            proto_msg->set_measurementerror(messages->ivtmessageresultt.measurementerror);
            proto_msg->set_systemerror(messages->ivtmessageresultt.systemerror);
            proto_msg->set_temperature(messages->ivtmessageresultt.temperature);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->ivtmessageresultt.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTW: {
            bms::bms_ivtmessageresultw *proto_msg = pack->add_ivtmessageresultw();
            proto_msg->set_muxid(messages->ivtmessageresultw.muxid);
            proto_msg->set_messagecount(messages->ivtmessageresultw.messagecount);
            proto_msg->set_ocs(messages->ivtmessageresultw.ocs);
            proto_msg->set_channelerror(messages->ivtmessageresultw.channelerror);
            proto_msg->set_measurementerror(messages->ivtmessageresultw.measurementerror);
            proto_msg->set_systemerror(messages->ivtmessageresultw.systemerror);
            proto_msg->set_power(messages->ivtmessageresultw.power);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->ivtmessageresultw.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTAS: {
            bms::bms_ivtmessageresultas *proto_msg = pack->add_ivtmessageresultas();
            proto_msg->set_muxid(messages->ivtmessageresultas.muxid);
            proto_msg->set_messagecount(messages->ivtmessageresultas.messagecount);
            proto_msg->set_ocs(messages->ivtmessageresultas.ocs);
            proto_msg->set_channelerror(messages->ivtmessageresultas.channelerror);
            proto_msg->set_measurementerror(messages->ivtmessageresultas.measurementerror);
            proto_msg->set_systemerror(messages->ivtmessageresultas.systemerror);
            proto_msg->set_electriccharge(messages->ivtmessageresultas.electriccharge);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->ivtmessageresultas.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTWH: {
            bms::bms_ivtmessageresultwh *proto_msg = pack->add_ivtmessageresultwh();
            proto_msg->set_muxid(messages->ivtmessageresultwh.muxid);
            proto_msg->set_messagecount(messages->ivtmessageresultwh.messagecount);
            proto_msg->set_ocs(messages->ivtmessageresultwh.ocs);
            proto_msg->set_channelerror(messages->ivtmessageresultwh.channelerror);
            proto_msg->set_measurementerror(messages->ivtmessageresultwh.measurementerror);
            proto_msg->set_systemerror(messages->ivtmessageresultwh.systemerror);
            proto_msg->set_energy(messages->ivtmessageresultwh.energy);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->ivtmessageresultwh.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4FLASH: {
            bms::bms_tsaccellboard4flash *proto_msg = pack->add_tsaccellboard4flash();
            proto_msg->set_mainboardtx(messages->tsaccellboard4flash.mainboardtx);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard4flash.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4VERSION: {
            bms::bms_tsaccellboard4version *proto_msg = pack->add_tsaccellboard4version();
            proto_msg->set_major(messages->tsaccellboard4version.major);
            proto_msg->set_minor(messages->tsaccellboard4version.minor);
            proto_msg->set_patch(messages->tsaccellboard4version.patch);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard4version.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4VERSIONINFO: {
            bms::bms_tsaccellboard4versioninfo *proto_msg = pack->add_tsaccellboard4versioninfo();
            proto_msg->set_buildtime(messages->tsaccellboard4versioninfo.buildtime);
            proto_msg->set_commithash(messages->tsaccellboard4versioninfo.commithash);
            proto_msg->set_dirty(messages->tsaccellboard4versioninfo.dirty);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard4versioninfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4LIBCANVERSION: {
            bms::bms_tsaccellboard4libcanversion *proto_msg = pack->add_tsaccellboard4libcanversion();
            proto_msg->set_major(messages->tsaccellboard4libcanversion.major);
            proto_msg->set_minor(messages->tsaccellboard4libcanversion.minor);
            proto_msg->set_patch(messages->tsaccellboard4libcanversion.patch);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard4libcanversion.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4LIBCANVERSIONINFO: {
            bms::bms_tsaccellboard4libcanversioninfo *proto_msg = pack->add_tsaccellboard4libcanversioninfo();
            proto_msg->set_generationtime(messages->tsaccellboard4libcanversioninfo.generationtime);
            proto_msg->set_commithash(messages->tsaccellboard4libcanversioninfo.commithash);
            proto_msg->set_dirty(messages->tsaccellboard4libcanversioninfo.dirty);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard4libcanversioninfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4BALANCINGTEMPERATURE: {
            bms::bms_tsaccellboard4balancingtemperature *proto_msg = pack->add_tsaccellboard4balancingtemperature();
            proto_msg->set_dischargeresistor1(messages->tsaccellboard4balancingtemperature.dischargeresistor1);
            proto_msg->set_dischargeresistor2(messages->tsaccellboard4balancingtemperature.dischargeresistor2);
            proto_msg->set_dischargeresistor3(messages->tsaccellboard4balancingtemperature.dischargeresistor3);
            proto_msg->set_dischargeresistor4(messages->tsaccellboard4balancingtemperature.dischargeresistor4);
            proto_msg->set_dischargeresistor5(messages->tsaccellboard4balancingtemperature.dischargeresistor5);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard4balancingtemperature.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4BALANCING: {
            bms::bms_tsaccellboard4balancing *proto_msg = pack->add_tsaccellboard4balancing();
            proto_msg->set_cell1(messages->tsaccellboard4balancing.cell1);
            proto_msg->set_cell2(messages->tsaccellboard4balancing.cell2);
            proto_msg->set_cell3(messages->tsaccellboard4balancing.cell3);
            proto_msg->set_cell4(messages->tsaccellboard4balancing.cell4);
            proto_msg->set_cell5(messages->tsaccellboard4balancing.cell5);
            proto_msg->set_cell6(messages->tsaccellboard4balancing.cell6);
            proto_msg->set_cell7(messages->tsaccellboard4balancing.cell7);
            proto_msg->set_cell8(messages->tsaccellboard4balancing.cell8);
            proto_msg->set_cell9(messages->tsaccellboard4balancing.cell9);
            proto_msg->set_cell10(messages->tsaccellboard4balancing.cell10);
            proto_msg->set_cell11(messages->tsaccellboard4balancing.cell11);
            proto_msg->set_cell12(messages->tsaccellboard4balancing.cell12);
            proto_msg->set_cell13(messages->tsaccellboard4balancing.cell13);
            proto_msg->set_cell14(messages->tsaccellboard4balancing.cell14);
            proto_msg->set_cell15(messages->tsaccellboard4balancing.cell15);
            proto_msg->set_cell16(messages->tsaccellboard4balancing.cell16);
            proto_msg->set_cell17(messages->tsaccellboard4balancing.cell17);
            proto_msg->set_cell18(messages->tsaccellboard4balancing.cell18);
            proto_msg->set_cell19(messages->tsaccellboard4balancing.cell19);
            proto_msg->set_cell20(messages->tsaccellboard4balancing.cell20);
            proto_msg->set_cell21(messages->tsaccellboard4balancing.cell21);
            proto_msg->set_cell22(messages->tsaccellboard4balancing.cell22);
            proto_msg->set_cell23(messages->tsaccellboard4balancing.cell23);
            proto_msg->set_cell24(messages->tsaccellboard4balancing.cell24);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard4balancing.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4ERROR: {
            bms::bms_tsaccellboard4error *proto_msg = pack->add_tsaccellboard4error();
            proto_msg->set_post(messages->tsaccellboard4error.post);
            proto_msg->set_cellundervoltage(messages->tsaccellboard4error.cellundervoltage);
            proto_msg->set_cellovervoltage(messages->tsaccellboard4error.cellovervoltage);
            proto_msg->set_cellundertemperature(messages->tsaccellboard4error.cellundertemperature);
            proto_msg->set_cellovertemperature(messages->tsaccellboard4error.cellovertemperature);
            proto_msg->set_dischargeresistorundertemperature(messages->tsaccellboard4error.dischargeresistorundertemperature);
            proto_msg->set_dischargeresistorovertemperature(messages->tsaccellboard4error.dischargeresistorovertemperature);
            proto_msg->set_cancommunication(messages->tsaccellboard4error.cancommunication);
            proto_msg->set_flash(messages->tsaccellboard4error.flash);
            proto_msg->set_bmsmonitorcommunication(messages->tsaccellboard4error.bmsmonitorcommunication);
            proto_msg->set_openwire1(messages->tsaccellboard4error.openwire1);
            proto_msg->set_openwire2(messages->tsaccellboard4error.openwire2);
            proto_msg->set_openwire3(messages->tsaccellboard4error.openwire3);
            proto_msg->set_openwire4(messages->tsaccellboard4error.openwire4);
            proto_msg->set_openwire5(messages->tsaccellboard4error.openwire5);
            proto_msg->set_openwire6(messages->tsaccellboard4error.openwire6);
            proto_msg->set_openwire7(messages->tsaccellboard4error.openwire7);
            proto_msg->set_openwire8(messages->tsaccellboard4error.openwire8);
            proto_msg->set_openwire9(messages->tsaccellboard4error.openwire9);
            proto_msg->set_openwire10(messages->tsaccellboard4error.openwire10);
            proto_msg->set_openwire11(messages->tsaccellboard4error.openwire11);
            proto_msg->set_openwire12(messages->tsaccellboard4error.openwire12);
            proto_msg->set_openwire13(messages->tsaccellboard4error.openwire13);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard4error.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4FSM: {
            bms::bms_tsaccellboard4fsm *proto_msg = pack->add_tsaccellboard4fsm();
            proto_msg->set_status((bms::bms_tsaccellboard4fsm_status)messages->tsaccellboard4fsm.status);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard4fsm.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4VOLTAGE: {
            bms::bms_tsaccellboard4voltage *proto_msg = pack->add_tsaccellboard4voltage();
            switch (messages->tsaccellboard4voltage.group) {
                case TSACCELLBOARD4VOLTAGE_MUX_ID_0: {
                    bms::bms_tsaccellboard4voltage_group_mux_0 *mux_submessage = proto_msg->mutable_group_mux0();
                    mux_submessage->set_cell1((messages->tsaccellboard4voltage.group_payload).mux_0.cell1);
                    mux_submessage->set_cell2((messages->tsaccellboard4voltage.group_payload).mux_0.cell2);
                    mux_submessage->set_cell3((messages->tsaccellboard4voltage.group_payload).mux_0.cell3);
                    mux_submessage->set_cell4((messages->tsaccellboard4voltage.group_payload).mux_0.cell4);
                    mux_submessage->set_cell5((messages->tsaccellboard4voltage.group_payload).mux_0.cell5);
                    mux_submessage->set_cell6((messages->tsaccellboard4voltage.group_payload).mux_0.cell6);
                    break;
                }
                case TSACCELLBOARD4VOLTAGE_MUX_ID_1: {
                    bms::bms_tsaccellboard4voltage_group_mux_1 *mux_submessage = proto_msg->mutable_group_mux1();
                    mux_submessage->set_cell7((messages->tsaccellboard4voltage.group_payload).mux_1.cell7);
                    mux_submessage->set_cell8((messages->tsaccellboard4voltage.group_payload).mux_1.cell8);
                    mux_submessage->set_cell9((messages->tsaccellboard4voltage.group_payload).mux_1.cell9);
                    mux_submessage->set_cell10((messages->tsaccellboard4voltage.group_payload).mux_1.cell10);
                    mux_submessage->set_cell11((messages->tsaccellboard4voltage.group_payload).mux_1.cell11);
                    mux_submessage->set_cell12((messages->tsaccellboard4voltage.group_payload).mux_1.cell12);
                    break;
                }
                case TSACCELLBOARD4VOLTAGE_MUX_ID_2: {
                    bms::bms_tsaccellboard4voltage_group_mux_2 *mux_submessage = proto_msg->mutable_group_mux2();
                    mux_submessage->set_cell13((messages->tsaccellboard4voltage.group_payload).mux_2.cell13);
                    mux_submessage->set_cell14((messages->tsaccellboard4voltage.group_payload).mux_2.cell14);
                    mux_submessage->set_cell15((messages->tsaccellboard4voltage.group_payload).mux_2.cell15);
                    mux_submessage->set_cell16((messages->tsaccellboard4voltage.group_payload).mux_2.cell16);
                    mux_submessage->set_cell17((messages->tsaccellboard4voltage.group_payload).mux_2.cell17);
                    mux_submessage->set_cell18((messages->tsaccellboard4voltage.group_payload).mux_2.cell18);
                    break;
                }
                case TSACCELLBOARD4VOLTAGE_MUX_ID_3: {
                    bms::bms_tsaccellboard4voltage_group_mux_3 *mux_submessage = proto_msg->mutable_group_mux3();
                    mux_submessage->set_cell19((messages->tsaccellboard4voltage.group_payload).mux_3.cell19);
                    mux_submessage->set_cell20((messages->tsaccellboard4voltage.group_payload).mux_3.cell20);
                    mux_submessage->set_cell21((messages->tsaccellboard4voltage.group_payload).mux_3.cell21);
                    mux_submessage->set_cell22((messages->tsaccellboard4voltage.group_payload).mux_3.cell22);
                    mux_submessage->set_cell23((messages->tsaccellboard4voltage.group_payload).mux_3.cell23);
                    mux_submessage->set_cell24((messages->tsaccellboard4voltage.group_payload).mux_3.cell24);
                    break;
                }
                default: {
                    pack->mutable_tsaccellboard4voltage()->RemoveLast();
                    return;
                }
            }
            proto_msg->set_group(messages->tsaccellboard4voltage.group);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard4voltage.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4TEMPERATUREINFO: {
            bms::bms_tsaccellboard4temperatureinfo *proto_msg = pack->add_tsaccellboard4temperatureinfo();
            proto_msg->set_min(messages->tsaccellboard4temperatureinfo.min);
            proto_msg->set_max(messages->tsaccellboard4temperatureinfo.max);
            proto_msg->set_average(messages->tsaccellboard4temperatureinfo.average);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard4temperatureinfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4TEMPERATURE: {
            bms::bms_tsaccellboard4temperature *proto_msg = pack->add_tsaccellboard4temperature();
            switch (messages->tsaccellboard4temperature.group) {
                case TSACCELLBOARD4TEMPERATURE_MUX_ID_0: {
                    bms::bms_tsaccellboard4temperature_group_mux_0 *mux_submessage = proto_msg->mutable_group_mux0();
                    mux_submessage->set_cell1((messages->tsaccellboard4temperature.group_payload).mux_0.cell1);
                    mux_submessage->set_cell2((messages->tsaccellboard4temperature.group_payload).mux_0.cell2);
                    mux_submessage->set_cell3((messages->tsaccellboard4temperature.group_payload).mux_0.cell3);
                    mux_submessage->set_cell4((messages->tsaccellboard4temperature.group_payload).mux_0.cell4);
                    mux_submessage->set_cell5((messages->tsaccellboard4temperature.group_payload).mux_0.cell5);
                    break;
                }
                case TSACCELLBOARD4TEMPERATURE_MUX_ID_1: {
                    bms::bms_tsaccellboard4temperature_group_mux_1 *mux_submessage = proto_msg->mutable_group_mux1();
                    mux_submessage->set_cell6((messages->tsaccellboard4temperature.group_payload).mux_1.cell6);
                    mux_submessage->set_cell7((messages->tsaccellboard4temperature.group_payload).mux_1.cell7);
                    mux_submessage->set_cell8((messages->tsaccellboard4temperature.group_payload).mux_1.cell8);
                    mux_submessage->set_cell9((messages->tsaccellboard4temperature.group_payload).mux_1.cell9);
                    mux_submessage->set_cell10((messages->tsaccellboard4temperature.group_payload).mux_1.cell10);
                    break;
                }
                case TSACCELLBOARD4TEMPERATURE_MUX_ID_2: {
                    bms::bms_tsaccellboard4temperature_group_mux_2 *mux_submessage = proto_msg->mutable_group_mux2();
                    mux_submessage->set_cell11((messages->tsaccellboard4temperature.group_payload).mux_2.cell11);
                    mux_submessage->set_cell12((messages->tsaccellboard4temperature.group_payload).mux_2.cell12);
                    mux_submessage->set_cell13((messages->tsaccellboard4temperature.group_payload).mux_2.cell13);
                    mux_submessage->set_cell14((messages->tsaccellboard4temperature.group_payload).mux_2.cell14);
                    mux_submessage->set_cell15((messages->tsaccellboard4temperature.group_payload).mux_2.cell15);
                    break;
                }
                case TSACCELLBOARD4TEMPERATURE_MUX_ID_3: {
                    bms::bms_tsaccellboard4temperature_group_mux_3 *mux_submessage = proto_msg->mutable_group_mux3();
                    mux_submessage->set_cell16((messages->tsaccellboard4temperature.group_payload).mux_3.cell16);
                    mux_submessage->set_cell17((messages->tsaccellboard4temperature.group_payload).mux_3.cell17);
                    mux_submessage->set_cell18((messages->tsaccellboard4temperature.group_payload).mux_3.cell18);
                    mux_submessage->set_cell19((messages->tsaccellboard4temperature.group_payload).mux_3.cell19);
                    mux_submessage->set_cell20((messages->tsaccellboard4temperature.group_payload).mux_3.cell20);
                    break;
                }
                case TSACCELLBOARD4TEMPERATURE_MUX_ID_4: {
                    bms::bms_tsaccellboard4temperature_group_mux_4 *mux_submessage = proto_msg->mutable_group_mux4();
                    mux_submessage->set_cell21((messages->tsaccellboard4temperature.group_payload).mux_4.cell21);
                    mux_submessage->set_cell22((messages->tsaccellboard4temperature.group_payload).mux_4.cell22);
                    mux_submessage->set_cell23((messages->tsaccellboard4temperature.group_payload).mux_4.cell23);
                    mux_submessage->set_cell24((messages->tsaccellboard4temperature.group_payload).mux_4.cell24);
                    mux_submessage->set_cell25((messages->tsaccellboard4temperature.group_payload).mux_4.cell25);
                    break;
                }
                case TSACCELLBOARD4TEMPERATURE_MUX_ID_5: {
                    bms::bms_tsaccellboard4temperature_group_mux_5 *mux_submessage = proto_msg->mutable_group_mux5();
                    mux_submessage->set_cell26((messages->tsaccellboard4temperature.group_payload).mux_5.cell26);
                    mux_submessage->set_cell27((messages->tsaccellboard4temperature.group_payload).mux_5.cell27);
                    mux_submessage->set_cell28((messages->tsaccellboard4temperature.group_payload).mux_5.cell28);
                    mux_submessage->set_cell29((messages->tsaccellboard4temperature.group_payload).mux_5.cell29);
                    mux_submessage->set_cell30((messages->tsaccellboard4temperature.group_payload).mux_5.cell30);
                    break;
                }
                case TSACCELLBOARD4TEMPERATURE_MUX_ID_6: {
                    bms::bms_tsaccellboard4temperature_group_mux_6 *mux_submessage = proto_msg->mutable_group_mux6();
                    mux_submessage->set_cell31((messages->tsaccellboard4temperature.group_payload).mux_6.cell31);
                    mux_submessage->set_cell32((messages->tsaccellboard4temperature.group_payload).mux_6.cell32);
                    mux_submessage->set_cell33((messages->tsaccellboard4temperature.group_payload).mux_6.cell33);
                    mux_submessage->set_cell34((messages->tsaccellboard4temperature.group_payload).mux_6.cell34);
                    mux_submessage->set_cell35((messages->tsaccellboard4temperature.group_payload).mux_6.cell35);
                    break;
                }
                case TSACCELLBOARD4TEMPERATURE_MUX_ID_7: {
                    bms::bms_tsaccellboard4temperature_group_mux_7 *mux_submessage = proto_msg->mutable_group_mux7();
                    mux_submessage->set_cell36((messages->tsaccellboard4temperature.group_payload).mux_7.cell36);
                    mux_submessage->set_cell37((messages->tsaccellboard4temperature.group_payload).mux_7.cell37);
                    mux_submessage->set_cell38((messages->tsaccellboard4temperature.group_payload).mux_7.cell38);
                    mux_submessage->set_cell39((messages->tsaccellboard4temperature.group_payload).mux_7.cell39);
                    mux_submessage->set_cell40((messages->tsaccellboard4temperature.group_payload).mux_7.cell40);
                    break;
                }
                case TSACCELLBOARD4TEMPERATURE_MUX_ID_8: {
                    bms::bms_tsaccellboard4temperature_group_mux_8 *mux_submessage = proto_msg->mutable_group_mux8();
                    mux_submessage->set_cell41((messages->tsaccellboard4temperature.group_payload).mux_8.cell41);
                    mux_submessage->set_cell42((messages->tsaccellboard4temperature.group_payload).mux_8.cell42);
                    mux_submessage->set_cell43((messages->tsaccellboard4temperature.group_payload).mux_8.cell43);
                    mux_submessage->set_cell44((messages->tsaccellboard4temperature.group_payload).mux_8.cell44);
                    mux_submessage->set_cell45((messages->tsaccellboard4temperature.group_payload).mux_8.cell45);
                    break;
                }
                case TSACCELLBOARD4TEMPERATURE_MUX_ID_9: {
                    bms::bms_tsaccellboard4temperature_group_mux_9 *mux_submessage = proto_msg->mutable_group_mux9();
                    mux_submessage->set_cell46((messages->tsaccellboard4temperature.group_payload).mux_9.cell46);
                    mux_submessage->set_cell47((messages->tsaccellboard4temperature.group_payload).mux_9.cell47);
                    mux_submessage->set_cell48((messages->tsaccellboard4temperature.group_payload).mux_9.cell48);
                    break;
                }
                default: {
                    pack->mutable_tsaccellboard4temperature()->RemoveLast();
                    return;
                }
            }
            proto_msg->set_group(messages->tsaccellboard4temperature.group);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard4temperature.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4VOLTAGEINFO: {
            bms::bms_tsaccellboard4voltageinfo *proto_msg = pack->add_tsaccellboard4voltageinfo();
            proto_msg->set_total(messages->tsaccellboard4voltageinfo.total);
            proto_msg->set_average(messages->tsaccellboard4voltageinfo.average);
            proto_msg->set_min(messages->tsaccellboard4voltageinfo.min);
            proto_msg->set_max(messages->tsaccellboard4voltageinfo.max);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard4voltageinfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDFLASHSET: {
            bms::bms_tsacmainboardflashset *proto_msg = pack->add_tsacmainboardflashset();
            proto_msg->set_start(messages->tsacmainboardflashset.start);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsacmainboardflashset.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDFLASHCELLBOARD1: {
            bms::bms_tsacmainboardflashcellboard1 *proto_msg = pack->add_tsacmainboardflashcellboard1();
            proto_msg->set_tx(messages->tsacmainboardflashcellboard1.tx);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsacmainboardflashcellboard1.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDFLASHCELLBOARD2: {
            bms::bms_tsacmainboardflashcellboard2 *proto_msg = pack->add_tsacmainboardflashcellboard2();
            proto_msg->set_tx(messages->tsacmainboardflashcellboard2.tx);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsacmainboardflashcellboard2.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDFLASHCELLBOARD3: {
            bms::bms_tsacmainboardflashcellboard3 *proto_msg = pack->add_tsacmainboardflashcellboard3();
            proto_msg->set_tx(messages->tsacmainboardflashcellboard3.tx);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsacmainboardflashcellboard3.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDFLASHCELLBOARD4: {
            bms::bms_tsacmainboardflashcellboard4 *proto_msg = pack->add_tsacmainboardflashcellboard4();
            proto_msg->set_tx(messages->tsacmainboardflashcellboard4.tx);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsacmainboardflashcellboard4.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDFLASHCELLBOARD5: {
            bms::bms_tsacmainboardflashcellboard5 *proto_msg = pack->add_tsacmainboardflashcellboard5();
            proto_msg->set_tx(messages->tsacmainboardflashcellboard5.tx);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsacmainboardflashcellboard5.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDFLASHCELLBOARD6: {
            bms::bms_tsacmainboardflashcellboard6 *proto_msg = pack->add_tsacmainboardflashcellboard6();
            proto_msg->set_tx(messages->tsacmainboardflashcellboard6.tx);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsacmainboardflashcellboard6.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACMAINBOARDBALANCINGSET: {
            bms::bms_tsacmainboardbalancingset *proto_msg = pack->add_tsacmainboardbalancingset();
            proto_msg->set_start(messages->tsacmainboardbalancingset.start);
            proto_msg->set_target(messages->tsacmainboardbalancingset.target);
            proto_msg->set_threshold(messages->tsacmainboardbalancingset.threshold);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsacmainboardbalancingset.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5FLASH: {
            bms::bms_tsaccellboard5flash *proto_msg = pack->add_tsaccellboard5flash();
            proto_msg->set_mainboardtx(messages->tsaccellboard5flash.mainboardtx);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard5flash.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5VERSION: {
            bms::bms_tsaccellboard5version *proto_msg = pack->add_tsaccellboard5version();
            proto_msg->set_major(messages->tsaccellboard5version.major);
            proto_msg->set_minor(messages->tsaccellboard5version.minor);
            proto_msg->set_patch(messages->tsaccellboard5version.patch);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard5version.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5VERSIONINFO: {
            bms::bms_tsaccellboard5versioninfo *proto_msg = pack->add_tsaccellboard5versioninfo();
            proto_msg->set_buildtime(messages->tsaccellboard5versioninfo.buildtime);
            proto_msg->set_commithash(messages->tsaccellboard5versioninfo.commithash);
            proto_msg->set_dirty(messages->tsaccellboard5versioninfo.dirty);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard5versioninfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5LIBCANVERSION: {
            bms::bms_tsaccellboard5libcanversion *proto_msg = pack->add_tsaccellboard5libcanversion();
            proto_msg->set_major(messages->tsaccellboard5libcanversion.major);
            proto_msg->set_minor(messages->tsaccellboard5libcanversion.minor);
            proto_msg->set_patch(messages->tsaccellboard5libcanversion.patch);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard5libcanversion.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5LIBCANVERSIONINFO: {
            bms::bms_tsaccellboard5libcanversioninfo *proto_msg = pack->add_tsaccellboard5libcanversioninfo();
            proto_msg->set_generationtime(messages->tsaccellboard5libcanversioninfo.generationtime);
            proto_msg->set_commithash(messages->tsaccellboard5libcanversioninfo.commithash);
            proto_msg->set_dirty(messages->tsaccellboard5libcanversioninfo.dirty);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard5libcanversioninfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5BALANCINGTEMPERATURE: {
            bms::bms_tsaccellboard5balancingtemperature *proto_msg = pack->add_tsaccellboard5balancingtemperature();
            proto_msg->set_dischargeresistor1(messages->tsaccellboard5balancingtemperature.dischargeresistor1);
            proto_msg->set_dischargeresistor2(messages->tsaccellboard5balancingtemperature.dischargeresistor2);
            proto_msg->set_dischargeresistor3(messages->tsaccellboard5balancingtemperature.dischargeresistor3);
            proto_msg->set_dischargeresistor4(messages->tsaccellboard5balancingtemperature.dischargeresistor4);
            proto_msg->set_dischargeresistor5(messages->tsaccellboard5balancingtemperature.dischargeresistor5);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard5balancingtemperature.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5BALANCING: {
            bms::bms_tsaccellboard5balancing *proto_msg = pack->add_tsaccellboard5balancing();
            proto_msg->set_cell1(messages->tsaccellboard5balancing.cell1);
            proto_msg->set_cell2(messages->tsaccellboard5balancing.cell2);
            proto_msg->set_cell3(messages->tsaccellboard5balancing.cell3);
            proto_msg->set_cell4(messages->tsaccellboard5balancing.cell4);
            proto_msg->set_cell5(messages->tsaccellboard5balancing.cell5);
            proto_msg->set_cell6(messages->tsaccellboard5balancing.cell6);
            proto_msg->set_cell7(messages->tsaccellboard5balancing.cell7);
            proto_msg->set_cell8(messages->tsaccellboard5balancing.cell8);
            proto_msg->set_cell9(messages->tsaccellboard5balancing.cell9);
            proto_msg->set_cell10(messages->tsaccellboard5balancing.cell10);
            proto_msg->set_cell11(messages->tsaccellboard5balancing.cell11);
            proto_msg->set_cell12(messages->tsaccellboard5balancing.cell12);
            proto_msg->set_cell13(messages->tsaccellboard5balancing.cell13);
            proto_msg->set_cell14(messages->tsaccellboard5balancing.cell14);
            proto_msg->set_cell15(messages->tsaccellboard5balancing.cell15);
            proto_msg->set_cell16(messages->tsaccellboard5balancing.cell16);
            proto_msg->set_cell17(messages->tsaccellboard5balancing.cell17);
            proto_msg->set_cell18(messages->tsaccellboard5balancing.cell18);
            proto_msg->set_cell19(messages->tsaccellboard5balancing.cell19);
            proto_msg->set_cell20(messages->tsaccellboard5balancing.cell20);
            proto_msg->set_cell21(messages->tsaccellboard5balancing.cell21);
            proto_msg->set_cell22(messages->tsaccellboard5balancing.cell22);
            proto_msg->set_cell23(messages->tsaccellboard5balancing.cell23);
            proto_msg->set_cell24(messages->tsaccellboard5balancing.cell24);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard5balancing.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5ERROR: {
            bms::bms_tsaccellboard5error *proto_msg = pack->add_tsaccellboard5error();
            proto_msg->set_post(messages->tsaccellboard5error.post);
            proto_msg->set_cellundervoltage(messages->tsaccellboard5error.cellundervoltage);
            proto_msg->set_cellovervoltage(messages->tsaccellboard5error.cellovervoltage);
            proto_msg->set_cellundertemperature(messages->tsaccellboard5error.cellundertemperature);
            proto_msg->set_cellovertemperature(messages->tsaccellboard5error.cellovertemperature);
            proto_msg->set_dischargeresistorundertemperature(messages->tsaccellboard5error.dischargeresistorundertemperature);
            proto_msg->set_dischargeresistorovertemperature(messages->tsaccellboard5error.dischargeresistorovertemperature);
            proto_msg->set_cancommunication(messages->tsaccellboard5error.cancommunication);
            proto_msg->set_flash(messages->tsaccellboard5error.flash);
            proto_msg->set_bmsmonitorcommunication(messages->tsaccellboard5error.bmsmonitorcommunication);
            proto_msg->set_openwire1(messages->tsaccellboard5error.openwire1);
            proto_msg->set_openwire2(messages->tsaccellboard5error.openwire2);
            proto_msg->set_openwire3(messages->tsaccellboard5error.openwire3);
            proto_msg->set_openwire4(messages->tsaccellboard5error.openwire4);
            proto_msg->set_openwire5(messages->tsaccellboard5error.openwire5);
            proto_msg->set_openwire6(messages->tsaccellboard5error.openwire6);
            proto_msg->set_openwire7(messages->tsaccellboard5error.openwire7);
            proto_msg->set_openwire8(messages->tsaccellboard5error.openwire8);
            proto_msg->set_openwire9(messages->tsaccellboard5error.openwire9);
            proto_msg->set_openwire10(messages->tsaccellboard5error.openwire10);
            proto_msg->set_openwire11(messages->tsaccellboard5error.openwire11);
            proto_msg->set_openwire12(messages->tsaccellboard5error.openwire12);
            proto_msg->set_openwire13(messages->tsaccellboard5error.openwire13);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard5error.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5FSM: {
            bms::bms_tsaccellboard5fsm *proto_msg = pack->add_tsaccellboard5fsm();
            proto_msg->set_status((bms::bms_tsaccellboard5fsm_status)messages->tsaccellboard5fsm.status);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard5fsm.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5VOLTAGE: {
            bms::bms_tsaccellboard5voltage *proto_msg = pack->add_tsaccellboard5voltage();
            switch (messages->tsaccellboard5voltage.group) {
                case TSACCELLBOARD5VOLTAGE_MUX_ID_0: {
                    bms::bms_tsaccellboard5voltage_group_mux_0 *mux_submessage = proto_msg->mutable_group_mux0();
                    mux_submessage->set_cell1((messages->tsaccellboard5voltage.group_payload).mux_0.cell1);
                    mux_submessage->set_cell2((messages->tsaccellboard5voltage.group_payload).mux_0.cell2);
                    mux_submessage->set_cell3((messages->tsaccellboard5voltage.group_payload).mux_0.cell3);
                    mux_submessage->set_cell4((messages->tsaccellboard5voltage.group_payload).mux_0.cell4);
                    mux_submessage->set_cell5((messages->tsaccellboard5voltage.group_payload).mux_0.cell5);
                    mux_submessage->set_cell6((messages->tsaccellboard5voltage.group_payload).mux_0.cell6);
                    break;
                }
                case TSACCELLBOARD5VOLTAGE_MUX_ID_1: {
                    bms::bms_tsaccellboard5voltage_group_mux_1 *mux_submessage = proto_msg->mutable_group_mux1();
                    mux_submessage->set_cell7((messages->tsaccellboard5voltage.group_payload).mux_1.cell7);
                    mux_submessage->set_cell8((messages->tsaccellboard5voltage.group_payload).mux_1.cell8);
                    mux_submessage->set_cell9((messages->tsaccellboard5voltage.group_payload).mux_1.cell9);
                    mux_submessage->set_cell10((messages->tsaccellboard5voltage.group_payload).mux_1.cell10);
                    mux_submessage->set_cell11((messages->tsaccellboard5voltage.group_payload).mux_1.cell11);
                    mux_submessage->set_cell12((messages->tsaccellboard5voltage.group_payload).mux_1.cell12);
                    break;
                }
                case TSACCELLBOARD5VOLTAGE_MUX_ID_2: {
                    bms::bms_tsaccellboard5voltage_group_mux_2 *mux_submessage = proto_msg->mutable_group_mux2();
                    mux_submessage->set_cell13((messages->tsaccellboard5voltage.group_payload).mux_2.cell13);
                    mux_submessage->set_cell14((messages->tsaccellboard5voltage.group_payload).mux_2.cell14);
                    mux_submessage->set_cell15((messages->tsaccellboard5voltage.group_payload).mux_2.cell15);
                    mux_submessage->set_cell16((messages->tsaccellboard5voltage.group_payload).mux_2.cell16);
                    mux_submessage->set_cell17((messages->tsaccellboard5voltage.group_payload).mux_2.cell17);
                    mux_submessage->set_cell18((messages->tsaccellboard5voltage.group_payload).mux_2.cell18);
                    break;
                }
                case TSACCELLBOARD5VOLTAGE_MUX_ID_3: {
                    bms::bms_tsaccellboard5voltage_group_mux_3 *mux_submessage = proto_msg->mutable_group_mux3();
                    mux_submessage->set_cell19((messages->tsaccellboard5voltage.group_payload).mux_3.cell19);
                    mux_submessage->set_cell20((messages->tsaccellboard5voltage.group_payload).mux_3.cell20);
                    mux_submessage->set_cell21((messages->tsaccellboard5voltage.group_payload).mux_3.cell21);
                    mux_submessage->set_cell22((messages->tsaccellboard5voltage.group_payload).mux_3.cell22);
                    mux_submessage->set_cell23((messages->tsaccellboard5voltage.group_payload).mux_3.cell23);
                    mux_submessage->set_cell24((messages->tsaccellboard5voltage.group_payload).mux_3.cell24);
                    break;
                }
                default: {
                    pack->mutable_tsaccellboard5voltage()->RemoveLast();
                    return;
                }
            }
            proto_msg->set_group(messages->tsaccellboard5voltage.group);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard5voltage.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5TEMPERATUREINFO: {
            bms::bms_tsaccellboard5temperatureinfo *proto_msg = pack->add_tsaccellboard5temperatureinfo();
            proto_msg->set_min(messages->tsaccellboard5temperatureinfo.min);
            proto_msg->set_max(messages->tsaccellboard5temperatureinfo.max);
            proto_msg->set_average(messages->tsaccellboard5temperatureinfo.average);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard5temperatureinfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5TEMPERATURE: {
            bms::bms_tsaccellboard5temperature *proto_msg = pack->add_tsaccellboard5temperature();
            switch (messages->tsaccellboard5temperature.group) {
                case TSACCELLBOARD5TEMPERATURE_MUX_ID_0: {
                    bms::bms_tsaccellboard5temperature_group_mux_0 *mux_submessage = proto_msg->mutable_group_mux0();
                    mux_submessage->set_cell1((messages->tsaccellboard5temperature.group_payload).mux_0.cell1);
                    mux_submessage->set_cell2((messages->tsaccellboard5temperature.group_payload).mux_0.cell2);
                    mux_submessage->set_cell3((messages->tsaccellboard5temperature.group_payload).mux_0.cell3);
                    mux_submessage->set_cell4((messages->tsaccellboard5temperature.group_payload).mux_0.cell4);
                    mux_submessage->set_cell5((messages->tsaccellboard5temperature.group_payload).mux_0.cell5);
                    break;
                }
                case TSACCELLBOARD5TEMPERATURE_MUX_ID_1: {
                    bms::bms_tsaccellboard5temperature_group_mux_1 *mux_submessage = proto_msg->mutable_group_mux1();
                    mux_submessage->set_cell6((messages->tsaccellboard5temperature.group_payload).mux_1.cell6);
                    mux_submessage->set_cell7((messages->tsaccellboard5temperature.group_payload).mux_1.cell7);
                    mux_submessage->set_cell8((messages->tsaccellboard5temperature.group_payload).mux_1.cell8);
                    mux_submessage->set_cell9((messages->tsaccellboard5temperature.group_payload).mux_1.cell9);
                    mux_submessage->set_cell10((messages->tsaccellboard5temperature.group_payload).mux_1.cell10);
                    break;
                }
                case TSACCELLBOARD5TEMPERATURE_MUX_ID_2: {
                    bms::bms_tsaccellboard5temperature_group_mux_2 *mux_submessage = proto_msg->mutable_group_mux2();
                    mux_submessage->set_cell11((messages->tsaccellboard5temperature.group_payload).mux_2.cell11);
                    mux_submessage->set_cell12((messages->tsaccellboard5temperature.group_payload).mux_2.cell12);
                    mux_submessage->set_cell13((messages->tsaccellboard5temperature.group_payload).mux_2.cell13);
                    mux_submessage->set_cell14((messages->tsaccellboard5temperature.group_payload).mux_2.cell14);
                    mux_submessage->set_cell15((messages->tsaccellboard5temperature.group_payload).mux_2.cell15);
                    break;
                }
                case TSACCELLBOARD5TEMPERATURE_MUX_ID_3: {
                    bms::bms_tsaccellboard5temperature_group_mux_3 *mux_submessage = proto_msg->mutable_group_mux3();
                    mux_submessage->set_cell16((messages->tsaccellboard5temperature.group_payload).mux_3.cell16);
                    mux_submessage->set_cell17((messages->tsaccellboard5temperature.group_payload).mux_3.cell17);
                    mux_submessage->set_cell18((messages->tsaccellboard5temperature.group_payload).mux_3.cell18);
                    mux_submessage->set_cell19((messages->tsaccellboard5temperature.group_payload).mux_3.cell19);
                    mux_submessage->set_cell20((messages->tsaccellboard5temperature.group_payload).mux_3.cell20);
                    break;
                }
                case TSACCELLBOARD5TEMPERATURE_MUX_ID_4: {
                    bms::bms_tsaccellboard5temperature_group_mux_4 *mux_submessage = proto_msg->mutable_group_mux4();
                    mux_submessage->set_cell21((messages->tsaccellboard5temperature.group_payload).mux_4.cell21);
                    mux_submessage->set_cell22((messages->tsaccellboard5temperature.group_payload).mux_4.cell22);
                    mux_submessage->set_cell23((messages->tsaccellboard5temperature.group_payload).mux_4.cell23);
                    mux_submessage->set_cell24((messages->tsaccellboard5temperature.group_payload).mux_4.cell24);
                    mux_submessage->set_cell25((messages->tsaccellboard5temperature.group_payload).mux_4.cell25);
                    break;
                }
                case TSACCELLBOARD5TEMPERATURE_MUX_ID_5: {
                    bms::bms_tsaccellboard5temperature_group_mux_5 *mux_submessage = proto_msg->mutable_group_mux5();
                    mux_submessage->set_cell26((messages->tsaccellboard5temperature.group_payload).mux_5.cell26);
                    mux_submessage->set_cell27((messages->tsaccellboard5temperature.group_payload).mux_5.cell27);
                    mux_submessage->set_cell28((messages->tsaccellboard5temperature.group_payload).mux_5.cell28);
                    mux_submessage->set_cell29((messages->tsaccellboard5temperature.group_payload).mux_5.cell29);
                    mux_submessage->set_cell30((messages->tsaccellboard5temperature.group_payload).mux_5.cell30);
                    break;
                }
                case TSACCELLBOARD5TEMPERATURE_MUX_ID_6: {
                    bms::bms_tsaccellboard5temperature_group_mux_6 *mux_submessage = proto_msg->mutable_group_mux6();
                    mux_submessage->set_cell31((messages->tsaccellboard5temperature.group_payload).mux_6.cell31);
                    mux_submessage->set_cell32((messages->tsaccellboard5temperature.group_payload).mux_6.cell32);
                    mux_submessage->set_cell33((messages->tsaccellboard5temperature.group_payload).mux_6.cell33);
                    mux_submessage->set_cell34((messages->tsaccellboard5temperature.group_payload).mux_6.cell34);
                    mux_submessage->set_cell35((messages->tsaccellboard5temperature.group_payload).mux_6.cell35);
                    break;
                }
                case TSACCELLBOARD5TEMPERATURE_MUX_ID_7: {
                    bms::bms_tsaccellboard5temperature_group_mux_7 *mux_submessage = proto_msg->mutable_group_mux7();
                    mux_submessage->set_cell36((messages->tsaccellboard5temperature.group_payload).mux_7.cell36);
                    mux_submessage->set_cell37((messages->tsaccellboard5temperature.group_payload).mux_7.cell37);
                    mux_submessage->set_cell38((messages->tsaccellboard5temperature.group_payload).mux_7.cell38);
                    mux_submessage->set_cell39((messages->tsaccellboard5temperature.group_payload).mux_7.cell39);
                    mux_submessage->set_cell40((messages->tsaccellboard5temperature.group_payload).mux_7.cell40);
                    break;
                }
                case TSACCELLBOARD5TEMPERATURE_MUX_ID_8: {
                    bms::bms_tsaccellboard5temperature_group_mux_8 *mux_submessage = proto_msg->mutable_group_mux8();
                    mux_submessage->set_cell41((messages->tsaccellboard5temperature.group_payload).mux_8.cell41);
                    mux_submessage->set_cell42((messages->tsaccellboard5temperature.group_payload).mux_8.cell42);
                    mux_submessage->set_cell43((messages->tsaccellboard5temperature.group_payload).mux_8.cell43);
                    mux_submessage->set_cell44((messages->tsaccellboard5temperature.group_payload).mux_8.cell44);
                    mux_submessage->set_cell45((messages->tsaccellboard5temperature.group_payload).mux_8.cell45);
                    break;
                }
                case TSACCELLBOARD5TEMPERATURE_MUX_ID_9: {
                    bms::bms_tsaccellboard5temperature_group_mux_9 *mux_submessage = proto_msg->mutable_group_mux9();
                    mux_submessage->set_cell46((messages->tsaccellboard5temperature.group_payload).mux_9.cell46);
                    mux_submessage->set_cell47((messages->tsaccellboard5temperature.group_payload).mux_9.cell47);
                    mux_submessage->set_cell48((messages->tsaccellboard5temperature.group_payload).mux_9.cell48);
                    break;
                }
                default: {
                    pack->mutable_tsaccellboard5temperature()->RemoveLast();
                    return;
                }
            }
            proto_msg->set_group(messages->tsaccellboard5temperature.group);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard5temperature.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5VOLTAGEINFO: {
            bms::bms_tsaccellboard5voltageinfo *proto_msg = pack->add_tsaccellboard5voltageinfo();
            proto_msg->set_total(messages->tsaccellboard5voltageinfo.total);
            proto_msg->set_average(messages->tsaccellboard5voltageinfo.average);
            proto_msg->set_min(messages->tsaccellboard5voltageinfo.min);
            proto_msg->set_max(messages->tsaccellboard5voltageinfo.max);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard5voltageinfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }

        default: {
            return;
        }
    }
}