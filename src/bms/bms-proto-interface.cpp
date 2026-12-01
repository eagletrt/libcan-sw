#include "bms/bms-proto-interface.hpp"

void bms_proto_interface_serialize_from_id(CanBmsMessageFrameId id, bms::Pack *pack, union CanBmsMessage *messages) {
    switch (id) {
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
            proto_msg->set_build_time(messages->tsaccellboard1versioninfo.build_time);
            proto_msg->set_commit_hash(messages->tsaccellboard1versioninfo.commit_hash);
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
            proto_msg->set_generation_time(messages->tsaccellboard1libcanversioninfo.generation_time);
            proto_msg->set_commit_hash(messages->tsaccellboard1libcanversioninfo.commit_hash);
            proto_msg->set_dirty(messages->tsaccellboard1libcanversioninfo.dirty);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard1libcanversioninfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1BALANCINGTEMPERATURE: {
            bms::bms_tsaccellboard1balancingtemperature *proto_msg = pack->add_tsaccellboard1balancingtemperature();
            proto_msg->set_discharge_resistor1(messages->tsaccellboard1balancingtemperature.discharge_resistor1);
            proto_msg->set_discharge_resistor2(messages->tsaccellboard1balancingtemperature.discharge_resistor2);
            proto_msg->set_discharge_resistor3(messages->tsaccellboard1balancingtemperature.discharge_resistor3);
            proto_msg->set_discharge_resistor4(messages->tsaccellboard1balancingtemperature.discharge_resistor4);
            proto_msg->set_discharge_resistor5(messages->tsaccellboard1balancingtemperature.discharge_resistor5);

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
            proto_msg->set_cell_undervoltage(messages->tsaccellboard1error.cell_undervoltage);
            proto_msg->set_cell_overvoltage(messages->tsaccellboard1error.cell_overvoltage);
            proto_msg->set_cell_undertemperature(messages->tsaccellboard1error.cell_undertemperature);
            proto_msg->set_cell_overtemperature(messages->tsaccellboard1error.cell_overtemperature);
            proto_msg->set_discharge_resistor_undertemperature(messages->tsaccellboard1error.discharge_resistor_undertemperature);
            proto_msg->set_discharge_resistor_overtemperature(messages->tsaccellboard1error.discharge_resistor_overtemperature);
            proto_msg->set_can_communication(messages->tsaccellboard1error.can_communication);
            proto_msg->set_flash(messages->tsaccellboard1error.flash);
            proto_msg->set_bms_monitor_communication(messages->tsaccellboard1error.bms_monitor_communication);
            proto_msg->set_open_wire1(messages->tsaccellboard1error.open_wire1);
            proto_msg->set_open_wire2(messages->tsaccellboard1error.open_wire2);
            proto_msg->set_open_wire3(messages->tsaccellboard1error.open_wire3);
            proto_msg->set_open_wire4(messages->tsaccellboard1error.open_wire4);
            proto_msg->set_open_wire5(messages->tsaccellboard1error.open_wire5);
            proto_msg->set_open_wire6(messages->tsaccellboard1error.open_wire6);
            proto_msg->set_open_wire7(messages->tsaccellboard1error.open_wire7);
            proto_msg->set_open_wire8(messages->tsaccellboard1error.open_wire8);
            proto_msg->set_open_wire9(messages->tsaccellboard1error.open_wire9);
            proto_msg->set_open_wire10(messages->tsaccellboard1error.open_wire10);
            proto_msg->set_open_wire11(messages->tsaccellboard1error.open_wire11);
            proto_msg->set_open_wire12(messages->tsaccellboard1error.open_wire12);
            proto_msg->set_open_wire13(messages->tsaccellboard1error.open_wire13);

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
            proto_msg->set_build_time(messages->tsaccellboard2versioninfo.build_time);
            proto_msg->set_commit_hash(messages->tsaccellboard2versioninfo.commit_hash);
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
            proto_msg->set_generation_time(messages->tsaccellboard2libcanversioninfo.generation_time);
            proto_msg->set_commit_hash(messages->tsaccellboard2libcanversioninfo.commit_hash);
            proto_msg->set_dirty(messages->tsaccellboard2libcanversioninfo.dirty);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard2libcanversioninfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2BALANCINGTEMPERATURE: {
            bms::bms_tsaccellboard2balancingtemperature *proto_msg = pack->add_tsaccellboard2balancingtemperature();
            proto_msg->set_discharge_resistor1(messages->tsaccellboard2balancingtemperature.discharge_resistor1);
            proto_msg->set_discharge_resistor2(messages->tsaccellboard2balancingtemperature.discharge_resistor2);
            proto_msg->set_discharge_resistor3(messages->tsaccellboard2balancingtemperature.discharge_resistor3);
            proto_msg->set_discharge_resistor4(messages->tsaccellboard2balancingtemperature.discharge_resistor4);
            proto_msg->set_discharge_resistor5(messages->tsaccellboard2balancingtemperature.discharge_resistor5);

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
            proto_msg->set_cell_undervoltage(messages->tsaccellboard2error.cell_undervoltage);
            proto_msg->set_cell_overvoltage(messages->tsaccellboard2error.cell_overvoltage);
            proto_msg->set_cell_undertemperature(messages->tsaccellboard2error.cell_undertemperature);
            proto_msg->set_cell_overtemperature(messages->tsaccellboard2error.cell_overtemperature);
            proto_msg->set_discharge_resistor_undertemperature(messages->tsaccellboard2error.discharge_resistor_undertemperature);
            proto_msg->set_discharge_resistor_overtemperature(messages->tsaccellboard2error.discharge_resistor_overtemperature);
            proto_msg->set_can_communication(messages->tsaccellboard2error.can_communication);
            proto_msg->set_flash(messages->tsaccellboard2error.flash);
            proto_msg->set_bms_monitor_communication(messages->tsaccellboard2error.bms_monitor_communication);
            proto_msg->set_open_wire1(messages->tsaccellboard2error.open_wire1);
            proto_msg->set_open_wire2(messages->tsaccellboard2error.open_wire2);
            proto_msg->set_open_wire3(messages->tsaccellboard2error.open_wire3);
            proto_msg->set_open_wire4(messages->tsaccellboard2error.open_wire4);
            proto_msg->set_open_wire5(messages->tsaccellboard2error.open_wire5);
            proto_msg->set_open_wire6(messages->tsaccellboard2error.open_wire6);
            proto_msg->set_open_wire7(messages->tsaccellboard2error.open_wire7);
            proto_msg->set_open_wire8(messages->tsaccellboard2error.open_wire8);
            proto_msg->set_open_wire9(messages->tsaccellboard2error.open_wire9);
            proto_msg->set_open_wire10(messages->tsaccellboard2error.open_wire10);
            proto_msg->set_open_wire11(messages->tsaccellboard2error.open_wire11);
            proto_msg->set_open_wire12(messages->tsaccellboard2error.open_wire12);
            proto_msg->set_open_wire13(messages->tsaccellboard2error.open_wire13);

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
            proto_msg->set_build_time(messages->tsaccellboard3versioninfo.build_time);
            proto_msg->set_commit_hash(messages->tsaccellboard3versioninfo.commit_hash);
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
            proto_msg->set_generation_time(messages->tsaccellboard3libcanversioninfo.generation_time);
            proto_msg->set_commit_hash(messages->tsaccellboard3libcanversioninfo.commit_hash);
            proto_msg->set_dirty(messages->tsaccellboard3libcanversioninfo.dirty);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard3libcanversioninfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3BALANCINGTEMPERATURE: {
            bms::bms_tsaccellboard3balancingtemperature *proto_msg = pack->add_tsaccellboard3balancingtemperature();
            proto_msg->set_discharge_resistor1(messages->tsaccellboard3balancingtemperature.discharge_resistor1);
            proto_msg->set_discharge_resistor2(messages->tsaccellboard3balancingtemperature.discharge_resistor2);
            proto_msg->set_discharge_resistor3(messages->tsaccellboard3balancingtemperature.discharge_resistor3);
            proto_msg->set_discharge_resistor4(messages->tsaccellboard3balancingtemperature.discharge_resistor4);
            proto_msg->set_discharge_resistor5(messages->tsaccellboard3balancingtemperature.discharge_resistor5);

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
            proto_msg->set_cell_undervoltage(messages->tsaccellboard3error.cell_undervoltage);
            proto_msg->set_cell_overvoltage(messages->tsaccellboard3error.cell_overvoltage);
            proto_msg->set_cell_undertemperature(messages->tsaccellboard3error.cell_undertemperature);
            proto_msg->set_cell_overtemperature(messages->tsaccellboard3error.cell_overtemperature);
            proto_msg->set_discharge_resistor_undertemperature(messages->tsaccellboard3error.discharge_resistor_undertemperature);
            proto_msg->set_discharge_resistor_overtemperature(messages->tsaccellboard3error.discharge_resistor_overtemperature);
            proto_msg->set_can_communication(messages->tsaccellboard3error.can_communication);
            proto_msg->set_flash(messages->tsaccellboard3error.flash);
            proto_msg->set_bms_monitor_communication(messages->tsaccellboard3error.bms_monitor_communication);
            proto_msg->set_open_wire1(messages->tsaccellboard3error.open_wire1);
            proto_msg->set_open_wire2(messages->tsaccellboard3error.open_wire2);
            proto_msg->set_open_wire3(messages->tsaccellboard3error.open_wire3);
            proto_msg->set_open_wire4(messages->tsaccellboard3error.open_wire4);
            proto_msg->set_open_wire5(messages->tsaccellboard3error.open_wire5);
            proto_msg->set_open_wire6(messages->tsaccellboard3error.open_wire6);
            proto_msg->set_open_wire7(messages->tsaccellboard3error.open_wire7);
            proto_msg->set_open_wire8(messages->tsaccellboard3error.open_wire8);
            proto_msg->set_open_wire9(messages->tsaccellboard3error.open_wire9);
            proto_msg->set_open_wire10(messages->tsaccellboard3error.open_wire10);
            proto_msg->set_open_wire11(messages->tsaccellboard3error.open_wire11);
            proto_msg->set_open_wire12(messages->tsaccellboard3error.open_wire12);
            proto_msg->set_open_wire13(messages->tsaccellboard3error.open_wire13);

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
            proto_msg->set_build_time(messages->tsaccellboard4versioninfo.build_time);
            proto_msg->set_commit_hash(messages->tsaccellboard4versioninfo.commit_hash);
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
            proto_msg->set_generation_time(messages->tsaccellboard4libcanversioninfo.generation_time);
            proto_msg->set_commit_hash(messages->tsaccellboard4libcanversioninfo.commit_hash);
            proto_msg->set_dirty(messages->tsaccellboard4libcanversioninfo.dirty);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard4libcanversioninfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4BALANCINGTEMPERATURE: {
            bms::bms_tsaccellboard4balancingtemperature *proto_msg = pack->add_tsaccellboard4balancingtemperature();
            proto_msg->set_discharge_resistor1(messages->tsaccellboard4balancingtemperature.discharge_resistor1);
            proto_msg->set_discharge_resistor2(messages->tsaccellboard4balancingtemperature.discharge_resistor2);
            proto_msg->set_discharge_resistor3(messages->tsaccellboard4balancingtemperature.discharge_resistor3);
            proto_msg->set_discharge_resistor4(messages->tsaccellboard4balancingtemperature.discharge_resistor4);
            proto_msg->set_discharge_resistor5(messages->tsaccellboard4balancingtemperature.discharge_resistor5);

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
            proto_msg->set_cell_undervoltage(messages->tsaccellboard4error.cell_undervoltage);
            proto_msg->set_cell_overvoltage(messages->tsaccellboard4error.cell_overvoltage);
            proto_msg->set_cell_undertemperature(messages->tsaccellboard4error.cell_undertemperature);
            proto_msg->set_cell_overtemperature(messages->tsaccellboard4error.cell_overtemperature);
            proto_msg->set_discharge_resistor_undertemperature(messages->tsaccellboard4error.discharge_resistor_undertemperature);
            proto_msg->set_discharge_resistor_overtemperature(messages->tsaccellboard4error.discharge_resistor_overtemperature);
            proto_msg->set_can_communication(messages->tsaccellboard4error.can_communication);
            proto_msg->set_flash(messages->tsaccellboard4error.flash);
            proto_msg->set_bms_monitor_communication(messages->tsaccellboard4error.bms_monitor_communication);
            proto_msg->set_open_wire1(messages->tsaccellboard4error.open_wire1);
            proto_msg->set_open_wire2(messages->tsaccellboard4error.open_wire2);
            proto_msg->set_open_wire3(messages->tsaccellboard4error.open_wire3);
            proto_msg->set_open_wire4(messages->tsaccellboard4error.open_wire4);
            proto_msg->set_open_wire5(messages->tsaccellboard4error.open_wire5);
            proto_msg->set_open_wire6(messages->tsaccellboard4error.open_wire6);
            proto_msg->set_open_wire7(messages->tsaccellboard4error.open_wire7);
            proto_msg->set_open_wire8(messages->tsaccellboard4error.open_wire8);
            proto_msg->set_open_wire9(messages->tsaccellboard4error.open_wire9);
            proto_msg->set_open_wire10(messages->tsaccellboard4error.open_wire10);
            proto_msg->set_open_wire11(messages->tsaccellboard4error.open_wire11);
            proto_msg->set_open_wire12(messages->tsaccellboard4error.open_wire12);
            proto_msg->set_open_wire13(messages->tsaccellboard4error.open_wire13);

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
            proto_msg->set_build_time(messages->tsaccellboard5versioninfo.build_time);
            proto_msg->set_commit_hash(messages->tsaccellboard5versioninfo.commit_hash);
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
            proto_msg->set_generation_time(messages->tsaccellboard5libcanversioninfo.generation_time);
            proto_msg->set_commit_hash(messages->tsaccellboard5libcanversioninfo.commit_hash);
            proto_msg->set_dirty(messages->tsaccellboard5libcanversioninfo.dirty);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard5libcanversioninfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5BALANCINGTEMPERATURE: {
            bms::bms_tsaccellboard5balancingtemperature *proto_msg = pack->add_tsaccellboard5balancingtemperature();
            proto_msg->set_discharge_resistor1(messages->tsaccellboard5balancingtemperature.discharge_resistor1);
            proto_msg->set_discharge_resistor2(messages->tsaccellboard5balancingtemperature.discharge_resistor2);
            proto_msg->set_discharge_resistor3(messages->tsaccellboard5balancingtemperature.discharge_resistor3);
            proto_msg->set_discharge_resistor4(messages->tsaccellboard5balancingtemperature.discharge_resistor4);
            proto_msg->set_discharge_resistor5(messages->tsaccellboard5balancingtemperature.discharge_resistor5);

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
            proto_msg->set_cell_undervoltage(messages->tsaccellboard5error.cell_undervoltage);
            proto_msg->set_cell_overvoltage(messages->tsaccellboard5error.cell_overvoltage);
            proto_msg->set_cell_undertemperature(messages->tsaccellboard5error.cell_undertemperature);
            proto_msg->set_cell_overtemperature(messages->tsaccellboard5error.cell_overtemperature);
            proto_msg->set_discharge_resistor_undertemperature(messages->tsaccellboard5error.discharge_resistor_undertemperature);
            proto_msg->set_discharge_resistor_overtemperature(messages->tsaccellboard5error.discharge_resistor_overtemperature);
            proto_msg->set_can_communication(messages->tsaccellboard5error.can_communication);
            proto_msg->set_flash(messages->tsaccellboard5error.flash);
            proto_msg->set_bms_monitor_communication(messages->tsaccellboard5error.bms_monitor_communication);
            proto_msg->set_open_wire1(messages->tsaccellboard5error.open_wire1);
            proto_msg->set_open_wire2(messages->tsaccellboard5error.open_wire2);
            proto_msg->set_open_wire3(messages->tsaccellboard5error.open_wire3);
            proto_msg->set_open_wire4(messages->tsaccellboard5error.open_wire4);
            proto_msg->set_open_wire5(messages->tsaccellboard5error.open_wire5);
            proto_msg->set_open_wire6(messages->tsaccellboard5error.open_wire6);
            proto_msg->set_open_wire7(messages->tsaccellboard5error.open_wire7);
            proto_msg->set_open_wire8(messages->tsaccellboard5error.open_wire8);
            proto_msg->set_open_wire9(messages->tsaccellboard5error.open_wire9);
            proto_msg->set_open_wire10(messages->tsaccellboard5error.open_wire10);
            proto_msg->set_open_wire11(messages->tsaccellboard5error.open_wire11);
            proto_msg->set_open_wire12(messages->tsaccellboard5error.open_wire12);
            proto_msg->set_open_wire13(messages->tsaccellboard5error.open_wire13);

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
            proto_msg->set_build_time(messages->tsaccellboard6versioninfo.build_time);
            proto_msg->set_commit_hash(messages->tsaccellboard6versioninfo.commit_hash);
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
            proto_msg->set_generation_time(messages->tsaccellboard6libcanversioninfo.generation_time);
            proto_msg->set_commit_hash(messages->tsaccellboard6libcanversioninfo.commit_hash);
            proto_msg->set_dirty(messages->tsaccellboard6libcanversioninfo.dirty);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard6libcanversioninfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6BALANCINGTEMPERATURE: {
            bms::bms_tsaccellboard6balancingtemperature *proto_msg = pack->add_tsaccellboard6balancingtemperature();
            proto_msg->set_discharge_resistor1(messages->tsaccellboard6balancingtemperature.discharge_resistor1);
            proto_msg->set_discharge_resistor2(messages->tsaccellboard6balancingtemperature.discharge_resistor2);
            proto_msg->set_discharge_resistor3(messages->tsaccellboard6balancingtemperature.discharge_resistor3);
            proto_msg->set_discharge_resistor4(messages->tsaccellboard6balancingtemperature.discharge_resistor4);
            proto_msg->set_discharge_resistor5(messages->tsaccellboard6balancingtemperature.discharge_resistor5);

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
            proto_msg->set_cell_undervoltage(messages->tsaccellboard6error.cell_undervoltage);
            proto_msg->set_cell_overvoltage(messages->tsaccellboard6error.cell_overvoltage);
            proto_msg->set_cell_undertemperature(messages->tsaccellboard6error.cell_undertemperature);
            proto_msg->set_cell_overtemperature(messages->tsaccellboard6error.cell_overtemperature);
            proto_msg->set_discharge_resistor_undertemperature(messages->tsaccellboard6error.discharge_resistor_undertemperature);
            proto_msg->set_discharge_resistor_overtemperature(messages->tsaccellboard6error.discharge_resistor_overtemperature);
            proto_msg->set_can_communication(messages->tsaccellboard6error.can_communication);
            proto_msg->set_flash(messages->tsaccellboard6error.flash);
            proto_msg->set_bms_monitor_communication(messages->tsaccellboard6error.bms_monitor_communication);
            proto_msg->set_open_wire1(messages->tsaccellboard6error.open_wire1);
            proto_msg->set_open_wire2(messages->tsaccellboard6error.open_wire2);
            proto_msg->set_open_wire3(messages->tsaccellboard6error.open_wire3);
            proto_msg->set_open_wire4(messages->tsaccellboard6error.open_wire4);
            proto_msg->set_open_wire5(messages->tsaccellboard6error.open_wire5);
            proto_msg->set_open_wire6(messages->tsaccellboard6error.open_wire6);
            proto_msg->set_open_wire7(messages->tsaccellboard6error.open_wire7);
            proto_msg->set_open_wire8(messages->tsaccellboard6error.open_wire8);
            proto_msg->set_open_wire9(messages->tsaccellboard6error.open_wire9);
            proto_msg->set_open_wire10(messages->tsaccellboard6error.open_wire10);
            proto_msg->set_open_wire11(messages->tsaccellboard6error.open_wire11);
            proto_msg->set_open_wire12(messages->tsaccellboard6error.open_wire12);
            proto_msg->set_open_wire13(messages->tsaccellboard6error.open_wire13);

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
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGECOMMAND: {
            bms::bms_ivtmessagecommand *proto_msg = pack->add_ivtmessagecommand();
            switch (messages->ivtmessagecommand.mux_id) {
                case IVTMESSAGECOMMAND_MUX_ID_16: {
                    bms::bms_ivtmessagecommand_mux_id_mux_16 *mux_submessage = proto_msg->mutable_mux_id_mux16();
                    mux_submessage->set_set_can_id_message_result_i_can_id((messages->ivtmessagecommand.mux_id_payload).mux_16.set_can_id_message_result_i_can_id);
                    mux_submessage->set_set_can_id_message_result_i_serial_number((messages->ivtmessagecommand.mux_id_payload).mux_16.set_can_id_message_result_i_serial_number);
                    break;
                }
                case IVTMESSAGECOMMAND_MUX_ID_17: {
                    bms::bms_ivtmessagecommand_mux_id_mux_17 *mux_submessage = proto_msg->mutable_mux_id_mux17();
                    mux_submessage->set_set_can_id_message_result_u1_can_id((messages->ivtmessagecommand.mux_id_payload).mux_17.set_can_id_message_result_u1_can_id);
                    mux_submessage->set_set_can_id_message_result_u1_serial_number((messages->ivtmessagecommand.mux_id_payload).mux_17.set_can_id_message_result_u1_serial_number);
                    break;
                }
                case IVTMESSAGECOMMAND_MUX_ID_18: {
                    bms::bms_ivtmessagecommand_mux_id_mux_18 *mux_submessage = proto_msg->mutable_mux_id_mux18();
                    mux_submessage->set_set_can_id_message_result_u2_can_id((messages->ivtmessagecommand.mux_id_payload).mux_18.set_can_id_message_result_u2_can_id);
                    mux_submessage->set_set_can_id_message_result_u2_serial_number((messages->ivtmessagecommand.mux_id_payload).mux_18.set_can_id_message_result_u2_serial_number);
                    break;
                }
                case IVTMESSAGECOMMAND_MUX_ID_19: {
                    bms::bms_ivtmessagecommand_mux_id_mux_19 *mux_submessage = proto_msg->mutable_mux_id_mux19();
                    mux_submessage->set_set_can_id_message_result_u3_can_id((messages->ivtmessagecommand.mux_id_payload).mux_19.set_can_id_message_result_u3_can_id);
                    mux_submessage->set_set_can_id_message_result_u3_serial_number((messages->ivtmessagecommand.mux_id_payload).mux_19.set_can_id_message_result_u3_serial_number);
                    break;
                }
                case IVTMESSAGECOMMAND_MUX_ID_20: {
                    bms::bms_ivtmessagecommand_mux_id_mux_20 *mux_submessage = proto_msg->mutable_mux_id_mux20();
                    mux_submessage->set_set_can_id_message_result_t_can_id((messages->ivtmessagecommand.mux_id_payload).mux_20.set_can_id_message_result_t_can_id);
                    mux_submessage->set_set_can_id_message_result_t_serial_number((messages->ivtmessagecommand.mux_id_payload).mux_20.set_can_id_message_result_t_serial_number);
                    break;
                }
                case IVTMESSAGECOMMAND_MUX_ID_21: {
                    bms::bms_ivtmessagecommand_mux_id_mux_21 *mux_submessage = proto_msg->mutable_mux_id_mux21();
                    mux_submessage->set_set_can_id_message_result_w_can_id((messages->ivtmessagecommand.mux_id_payload).mux_21.set_can_id_message_result_w_can_id);
                    mux_submessage->set_set_can_id_message_result_w_serial_number((messages->ivtmessagecommand.mux_id_payload).mux_21.set_can_id_message_result_w_serial_number);
                    break;
                }
                case IVTMESSAGECOMMAND_MUX_ID_22: {
                    bms::bms_ivtmessagecommand_mux_id_mux_22 *mux_submessage = proto_msg->mutable_mux_id_mux22();
                    mux_submessage->set_set_can_id_message_result_as_can_id((messages->ivtmessagecommand.mux_id_payload).mux_22.set_can_id_message_result_as_can_id);
                    mux_submessage->set_set_can_id_message_result_as_serial_number((messages->ivtmessagecommand.mux_id_payload).mux_22.set_can_id_message_result_as_serial_number);
                    break;
                }
                case IVTMESSAGECOMMAND_MUX_ID_23: {
                    bms::bms_ivtmessagecommand_mux_id_mux_23 *mux_submessage = proto_msg->mutable_mux_id_mux23();
                    mux_submessage->set_set_can_id_message_result_wh_can_id((messages->ivtmessagecommand.mux_id_payload).mux_23.set_can_id_message_result_wh_can_id);
                    mux_submessage->set_set_can_id_message_result_wh_serial_number((messages->ivtmessagecommand.mux_id_payload).mux_23.set_can_id_message_result_wh_serial_number);
                    break;
                }
                case IVTMESSAGECOMMAND_MUX_ID_29: {
                    bms::bms_ivtmessagecommand_mux_id_mux_29 *mux_submessage = proto_msg->mutable_mux_id_mux29();
                    mux_submessage->set_set_can_id_message_command_can_id((messages->ivtmessagecommand.mux_id_payload).mux_29.set_can_id_message_command_can_id);
                    mux_submessage->set_set_can_id_message_command_serial_number((messages->ivtmessagecommand.mux_id_payload).mux_29.set_can_id_message_command_serial_number);
                    break;
                }
                case IVTMESSAGECOMMAND_MUX_ID_31: {
                    bms::bms_ivtmessagecommand_mux_id_mux_31 *mux_submessage = proto_msg->mutable_mux_id_mux31();
                    mux_submessage->set_set_can_id_message_response_can_id((messages->ivtmessagecommand.mux_id_payload).mux_31.set_can_id_message_response_can_id);
                    mux_submessage->set_set_can_id_message_response_serial_number((messages->ivtmessagecommand.mux_id_payload).mux_31.set_can_id_message_response_serial_number);
                    break;
                }
                case IVTMESSAGECOMMAND_MUX_ID_32: {
                    bms::bms_ivtmessagecommand_mux_id_mux_32 *mux_submessage = proto_msg->mutable_mux_id_mux32();
                    mux_submessage->set_config_message_result_i_trigger_mode((bms::bms_ivtmessagecommand_config_message_result_i_trigger_mode)(messages->ivtmessagecommand.mux_id_payload).mux_32.config_message_result_i_trigger_mode);
                    mux_submessage->set_config_message_result_i_reserved((messages->ivtmessagecommand.mux_id_payload).mux_32.config_message_result_i_reserved);
                    mux_submessage->set_config_message_result_i_report_error((messages->ivtmessagecommand.mux_id_payload).mux_32.config_message_result_i_report_error);
                    mux_submessage->set_config_message_result_i_endianness((bms::bms_ivtmessagecommand_config_message_result_i_endianness)(messages->ivtmessagecommand.mux_id_payload).mux_32.config_message_result_i_endianness);
                    mux_submessage->set_config_message_result_i_sign((bms::bms_ivtmessagecommand_config_message_result_i_sign)(messages->ivtmessagecommand.mux_id_payload).mux_32.config_message_result_i_sign);
                    mux_submessage->set_config_message_result_i_cycle_time((messages->ivtmessagecommand.mux_id_payload).mux_32.config_message_result_i_cycle_time);
                    break;
                }
                case IVTMESSAGECOMMAND_MUX_ID_33: {
                    bms::bms_ivtmessagecommand_mux_id_mux_33 *mux_submessage = proto_msg->mutable_mux_id_mux33();
                    mux_submessage->set_config_message_result_u1_trigger_mode((bms::bms_ivtmessagecommand_config_message_result_u1_trigger_mode)(messages->ivtmessagecommand.mux_id_payload).mux_33.config_message_result_u1_trigger_mode);
                    mux_submessage->set_config_message_result_u1_reserved((messages->ivtmessagecommand.mux_id_payload).mux_33.config_message_result_u1_reserved);
                    mux_submessage->set_config_message_result_u1_report_error((messages->ivtmessagecommand.mux_id_payload).mux_33.config_message_result_u1_report_error);
                    mux_submessage->set_config_message_result_u1_endianness((bms::bms_ivtmessagecommand_config_message_result_u1_endianness)(messages->ivtmessagecommand.mux_id_payload).mux_33.config_message_result_u1_endianness);
                    mux_submessage->set_config_message_result_u1_sign((bms::bms_ivtmessagecommand_config_message_result_u1_sign)(messages->ivtmessagecommand.mux_id_payload).mux_33.config_message_result_u1_sign);
                    mux_submessage->set_config_message_result_u1_cycle_time((messages->ivtmessagecommand.mux_id_payload).mux_33.config_message_result_u1_cycle_time);
                    break;
                }
                case IVTMESSAGECOMMAND_MUX_ID_34: {
                    bms::bms_ivtmessagecommand_mux_id_mux_34 *mux_submessage = proto_msg->mutable_mux_id_mux34();
                    mux_submessage->set_config_message_result_u2_trigger_mode((bms::bms_ivtmessagecommand_config_message_result_u2_trigger_mode)(messages->ivtmessagecommand.mux_id_payload).mux_34.config_message_result_u2_trigger_mode);
                    mux_submessage->set_config_message_result_u2_reserved((messages->ivtmessagecommand.mux_id_payload).mux_34.config_message_result_u2_reserved);
                    mux_submessage->set_config_message_result_u2_report_error((messages->ivtmessagecommand.mux_id_payload).mux_34.config_message_result_u2_report_error);
                    mux_submessage->set_config_message_result_u2_endianness((bms::bms_ivtmessagecommand_config_message_result_u2_endianness)(messages->ivtmessagecommand.mux_id_payload).mux_34.config_message_result_u2_endianness);
                    mux_submessage->set_config_message_result_u2_sign((bms::bms_ivtmessagecommand_config_message_result_u2_sign)(messages->ivtmessagecommand.mux_id_payload).mux_34.config_message_result_u2_sign);
                    mux_submessage->set_config_message_result_u2_cycle_time((messages->ivtmessagecommand.mux_id_payload).mux_34.config_message_result_u2_cycle_time);
                    break;
                }
                case IVTMESSAGECOMMAND_MUX_ID_35: {
                    bms::bms_ivtmessagecommand_mux_id_mux_35 *mux_submessage = proto_msg->mutable_mux_id_mux35();
                    mux_submessage->set_config_message_result_u3_trigger_mode((bms::bms_ivtmessagecommand_config_message_result_u3_trigger_mode)(messages->ivtmessagecommand.mux_id_payload).mux_35.config_message_result_u3_trigger_mode);
                    mux_submessage->set_config_message_result_u3_reserved((messages->ivtmessagecommand.mux_id_payload).mux_35.config_message_result_u3_reserved);
                    mux_submessage->set_config_message_result_u3_report_error((messages->ivtmessagecommand.mux_id_payload).mux_35.config_message_result_u3_report_error);
                    mux_submessage->set_config_message_result_u3_endianness((bms::bms_ivtmessagecommand_config_message_result_u3_endianness)(messages->ivtmessagecommand.mux_id_payload).mux_35.config_message_result_u3_endianness);
                    mux_submessage->set_config_message_result_u3_sign((bms::bms_ivtmessagecommand_config_message_result_u3_sign)(messages->ivtmessagecommand.mux_id_payload).mux_35.config_message_result_u3_sign);
                    mux_submessage->set_config_message_result_u3_cycle_time((messages->ivtmessagecommand.mux_id_payload).mux_35.config_message_result_u3_cycle_time);
                    break;
                }
                case IVTMESSAGECOMMAND_MUX_ID_36: {
                    bms::bms_ivtmessagecommand_mux_id_mux_36 *mux_submessage = proto_msg->mutable_mux_id_mux36();
                    mux_submessage->set_config_message_result_t_trigger_mode((bms::bms_ivtmessagecommand_config_message_result_t_trigger_mode)(messages->ivtmessagecommand.mux_id_payload).mux_36.config_message_result_t_trigger_mode);
                    mux_submessage->set_config_message_result_t_reserved((messages->ivtmessagecommand.mux_id_payload).mux_36.config_message_result_t_reserved);
                    mux_submessage->set_config_message_result_t_report_error((messages->ivtmessagecommand.mux_id_payload).mux_36.config_message_result_t_report_error);
                    mux_submessage->set_config_message_result_t_endianness((bms::bms_ivtmessagecommand_config_message_result_t_endianness)(messages->ivtmessagecommand.mux_id_payload).mux_36.config_message_result_t_endianness);
                    mux_submessage->set_config_message_result_t_sign((bms::bms_ivtmessagecommand_config_message_result_t_sign)(messages->ivtmessagecommand.mux_id_payload).mux_36.config_message_result_t_sign);
                    mux_submessage->set_config_message_result_t_cycle_time((messages->ivtmessagecommand.mux_id_payload).mux_36.config_message_result_t_cycle_time);
                    break;
                }
                case IVTMESSAGECOMMAND_MUX_ID_37: {
                    bms::bms_ivtmessagecommand_mux_id_mux_37 *mux_submessage = proto_msg->mutable_mux_id_mux37();
                    mux_submessage->set_config_message_result_w_trigger_mode((bms::bms_ivtmessagecommand_config_message_result_w_trigger_mode)(messages->ivtmessagecommand.mux_id_payload).mux_37.config_message_result_w_trigger_mode);
                    mux_submessage->set_config_message_result_w_reserved((messages->ivtmessagecommand.mux_id_payload).mux_37.config_message_result_w_reserved);
                    mux_submessage->set_config_message_result_w_report_error((messages->ivtmessagecommand.mux_id_payload).mux_37.config_message_result_w_report_error);
                    mux_submessage->set_config_message_result_w_endianness((bms::bms_ivtmessagecommand_config_message_result_w_endianness)(messages->ivtmessagecommand.mux_id_payload).mux_37.config_message_result_w_endianness);
                    mux_submessage->set_config_message_result_w_sign((bms::bms_ivtmessagecommand_config_message_result_w_sign)(messages->ivtmessagecommand.mux_id_payload).mux_37.config_message_result_w_sign);
                    mux_submessage->set_config_message_result_w_cycle_time((messages->ivtmessagecommand.mux_id_payload).mux_37.config_message_result_w_cycle_time);
                    break;
                }
                case IVTMESSAGECOMMAND_MUX_ID_38: {
                    bms::bms_ivtmessagecommand_mux_id_mux_38 *mux_submessage = proto_msg->mutable_mux_id_mux38();
                    mux_submessage->set_config_message_result_as_trigger_mode((bms::bms_ivtmessagecommand_config_message_result_as_trigger_mode)(messages->ivtmessagecommand.mux_id_payload).mux_38.config_message_result_as_trigger_mode);
                    mux_submessage->set_config_message_result_as_reserved((messages->ivtmessagecommand.mux_id_payload).mux_38.config_message_result_as_reserved);
                    mux_submessage->set_config_message_result_as_report_error((messages->ivtmessagecommand.mux_id_payload).mux_38.config_message_result_as_report_error);
                    mux_submessage->set_config_message_result_as_endianness((bms::bms_ivtmessagecommand_config_message_result_as_endianness)(messages->ivtmessagecommand.mux_id_payload).mux_38.config_message_result_as_endianness);
                    mux_submessage->set_config_message_result_as_sign((bms::bms_ivtmessagecommand_config_message_result_as_sign)(messages->ivtmessagecommand.mux_id_payload).mux_38.config_message_result_as_sign);
                    mux_submessage->set_config_message_result_as_cycle_time((messages->ivtmessagecommand.mux_id_payload).mux_38.config_message_result_as_cycle_time);
                    break;
                }
                case IVTMESSAGECOMMAND_MUX_ID_39: {
                    bms::bms_ivtmessagecommand_mux_id_mux_39 *mux_submessage = proto_msg->mutable_mux_id_mux39();
                    mux_submessage->set_config_message_result_wh_trigger_mode((bms::bms_ivtmessagecommand_config_message_result_wh_trigger_mode)(messages->ivtmessagecommand.mux_id_payload).mux_39.config_message_result_wh_trigger_mode);
                    mux_submessage->set_config_message_result_wh_reserved((messages->ivtmessagecommand.mux_id_payload).mux_39.config_message_result_wh_reserved);
                    mux_submessage->set_config_message_result_wh_report_error((messages->ivtmessagecommand.mux_id_payload).mux_39.config_message_result_wh_report_error);
                    mux_submessage->set_config_message_result_wh_endianness((bms::bms_ivtmessagecommand_config_message_result_wh_endianness)(messages->ivtmessagecommand.mux_id_payload).mux_39.config_message_result_wh_endianness);
                    mux_submessage->set_config_message_result_wh_sign((bms::bms_ivtmessagecommand_config_message_result_wh_sign)(messages->ivtmessagecommand.mux_id_payload).mux_39.config_message_result_wh_sign);
                    break;
                }
                case IVTMESSAGECOMMAND_MUX_ID_48: {
                    bms::bms_ivtmessagecommand_mux_id_mux_48 *mux_submessage = proto_msg->mutable_mux_id_mux48();
                    mux_submessage->set_reset_item((bms::bms_ivtmessagecommand_reset_item)(messages->ivtmessagecommand.mux_id_payload).mux_48.reset_item);
                    mux_submessage->set_reset_byte((messages->ivtmessagecommand.mux_id_payload).mux_48.reset_byte);
                    mux_submessage->set_reset_serial_number((messages->ivtmessagecommand.mux_id_payload).mux_48.reset_serial_number);
                    break;
                }
                case IVTMESSAGECOMMAND_MUX_ID_49: {
                    bms::bms_ivtmessagecommand_mux_id_mux_49 *mux_submessage = proto_msg->mutable_mux_id_mux49();
                    mux_submessage->set_trigger((messages->ivtmessagecommand.mux_id_payload).mux_49.trigger);
                    break;
                }
                case IVTMESSAGECOMMAND_MUX_ID_51: {
                    bms::bms_ivtmessagecommand_mux_id_mux_51 *mux_submessage = proto_msg->mutable_mux_id_mux51();
                    mux_submessage->set_over_current_test_duration((messages->ivtmessagecommand.mux_id_payload).mux_51.over_current_test_duration);
                    break;
                }
                case IVTMESSAGECOMMAND_MUX_ID_52: {
                    bms::bms_ivtmessagecommand_mux_id_mux_52 *mux_submessage = proto_msg->mutable_mux_id_mux52();
                    mux_submessage->set_set_mode_actual((bms::bms_ivtmessagecommand_set_mode_actual)(messages->ivtmessagecommand.mux_id_payload).mux_52.set_mode_actual);
                    mux_submessage->set_set_mode_operation((bms::bms_ivtmessagecommand_set_mode_operation)(messages->ivtmessagecommand.mux_id_payload).mux_52.set_mode_operation);
                    mux_submessage->set_set_mode_access_level_code((messages->ivtmessagecommand.mux_id_payload).mux_52.set_mode_access_level_code);
                    break;
                }
                case IVTMESSAGECOMMAND_MUX_ID_53: {
                    bms::bms_ivtmessagecommand_mux_id_mux_53 *mux_submessage = proto_msg->mutable_mux_id_mux53();
                    mux_submessage->set_over_current_threshold_positive_set((messages->ivtmessagecommand.mux_id_payload).mux_53.over_current_threshold_positive_set);
                    mux_submessage->set_over_current_threshold_positive_reset((messages->ivtmessagecommand.mux_id_payload).mux_53.over_current_threshold_positive_reset);
                    break;
                }
                case IVTMESSAGECOMMAND_MUX_ID_54: {
                    bms::bms_ivtmessagecommand_mux_id_mux_54 *mux_submessage = proto_msg->mutable_mux_id_mux54();
                    mux_submessage->set_over_current_threshold_negative_set((messages->ivtmessagecommand.mux_id_payload).mux_54.over_current_threshold_negative_set);
                    mux_submessage->set_over_current_threshold_negative_reset((messages->ivtmessagecommand.mux_id_payload).mux_54.over_current_threshold_negative_reset);
                    break;
                }
                case IVTMESSAGECOMMAND_MUX_ID_58: {
                    bms::bms_ivtmessagecommand_mux_id_mux_58 *mux_submessage = proto_msg->mutable_mux_id_mux58();
                    mux_submessage->set_restart_bitrate((messages->ivtmessagecommand.mux_id_payload).mux_58.restart_bitrate);
                    break;
                }
                case IVTMESSAGECOMMAND_MUX_ID_64: {
                    bms::bms_ivtmessagecommand_mux_id_mux_64 *mux_submessage = proto_msg->mutable_mux_id_mux64();
                    mux_submessage->set_measurement_error_item((messages->ivtmessagecommand.mux_id_payload).mux_64.measurement_error_item);
                    break;
                }
                case IVTMESSAGECOMMAND_MUX_ID_65: {
                    bms::bms_ivtmessagecommand_mux_id_mux_65 *mux_submessage = proto_msg->mutable_mux_id_mux65();
                    mux_submessage->set_system_error_item((messages->ivtmessagecommand.mux_id_payload).mux_65.system_error_item);
                    break;
                }
                case IVTMESSAGECOMMAND_MUX_ID_66: {
                    bms::bms_ivtmessagecommand_mux_id_mux_66 *mux_submessage = proto_msg->mutable_mux_id_mux66();
                    mux_submessage->set_overall_log_data_error_item((bms::bms_ivtmessagecommand_overall_log_data_error_item)(messages->ivtmessagecommand.mux_id_payload).mux_66.overall_log_data_error_item);
                    break;
                }
                case IVTMESSAGECOMMAND_MUX_ID_67: {
                    bms::bms_ivtmessagecommand_mux_id_mux_67 *mux_submessage = proto_msg->mutable_mux_id_mux67();
                    mux_submessage->set_logdata_error_item((bms::bms_ivtmessagecommand_logdata_error_item)(messages->ivtmessagecommand.mux_id_payload).mux_67.logdata_error_item);
                    break;
                }
                case IVTMESSAGECOMMAND_MUX_ID_80: {
                    bms::bms_ivtmessagecommand_mux_id_mux_80 *mux_submessage = proto_msg->mutable_mux_id_mux80();
                    mux_submessage->set_can_id_serial_number((messages->ivtmessagecommand.mux_id_payload).mux_80.can_id_serial_number);
                    break;
                }
                default: {
                    pack->mutable_ivtmessagecommand()->RemoveLast();
                    return;
                }
            }
            proto_msg->set_mux_id(messages->ivtmessagecommand.mux_id);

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
            switch (messages->ivtmessageresponse.mux_id) {
                case IVTMESSAGERESPONSE_MUX_ID_128: {
                    bms::bms_ivtmessageresponse_mux_id_mux_128 *mux_submessage = proto_msg->mutable_mux_id_mux128();
                    mux_submessage->set_dummy((messages->ivtmessageresponse.mux_id_payload).mux_128.dummy);
                    break;
                }
                default: {
                    pack->mutable_ivtmessageresponse()->RemoveLast();
                    return;
                }
            }
            proto_msg->set_mux_id(messages->ivtmessageresponse.mux_id);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->ivtmessageresponse.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTI: {
            bms::bms_ivtmessageresulti *proto_msg = pack->add_ivtmessageresulti();
            proto_msg->set_mux_id(messages->ivtmessageresulti.mux_id);
            proto_msg->set_message_count(messages->ivtmessageresulti.message_count);
            proto_msg->set_ocs(messages->ivtmessageresulti.ocs);
            proto_msg->set_channel_error(messages->ivtmessageresulti.channel_error);
            proto_msg->set_measurement_error(messages->ivtmessageresulti.measurement_error);
            proto_msg->set_system_error(messages->ivtmessageresulti.system_error);
            proto_msg->set_current(messages->ivtmessageresulti.current);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->ivtmessageresulti.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTU1: {
            bms::bms_ivtmessageresultu1 *proto_msg = pack->add_ivtmessageresultu1();
            proto_msg->set_mux_id(messages->ivtmessageresultu1.mux_id);
            proto_msg->set_message_count(messages->ivtmessageresultu1.message_count);
            proto_msg->set_ocs(messages->ivtmessageresultu1.ocs);
            proto_msg->set_channel_error(messages->ivtmessageresultu1.channel_error);
            proto_msg->set_measurement_error(messages->ivtmessageresultu1.measurement_error);
            proto_msg->set_system_error(messages->ivtmessageresultu1.system_error);
            proto_msg->set_voltage(messages->ivtmessageresultu1.voltage);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->ivtmessageresultu1.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTU2: {
            bms::bms_ivtmessageresultu2 *proto_msg = pack->add_ivtmessageresultu2();
            proto_msg->set_mux_id(messages->ivtmessageresultu2.mux_id);
            proto_msg->set_message_count(messages->ivtmessageresultu2.message_count);
            proto_msg->set_ocs(messages->ivtmessageresultu2.ocs);
            proto_msg->set_channel_error(messages->ivtmessageresultu2.channel_error);
            proto_msg->set_measurement_error(messages->ivtmessageresultu2.measurement_error);
            proto_msg->set_system_error(messages->ivtmessageresultu2.system_error);
            proto_msg->set_voltage(messages->ivtmessageresultu2.voltage);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->ivtmessageresultu2.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTU3: {
            bms::bms_ivtmessageresultu3 *proto_msg = pack->add_ivtmessageresultu3();
            proto_msg->set_mux_id(messages->ivtmessageresultu3.mux_id);
            proto_msg->set_message_count(messages->ivtmessageresultu3.message_count);
            proto_msg->set_ocs(messages->ivtmessageresultu3.ocs);
            proto_msg->set_channel_error(messages->ivtmessageresultu3.channel_error);
            proto_msg->set_measurement_error(messages->ivtmessageresultu3.measurement_error);
            proto_msg->set_system_error(messages->ivtmessageresultu3.system_error);
            proto_msg->set_voltage(messages->ivtmessageresultu3.voltage);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->ivtmessageresultu3.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTT: {
            bms::bms_ivtmessageresultt *proto_msg = pack->add_ivtmessageresultt();
            proto_msg->set_mux_id(messages->ivtmessageresultt.mux_id);
            proto_msg->set_message_count(messages->ivtmessageresultt.message_count);
            proto_msg->set_ocs(messages->ivtmessageresultt.ocs);
            proto_msg->set_channel_error(messages->ivtmessageresultt.channel_error);
            proto_msg->set_measurement_error(messages->ivtmessageresultt.measurement_error);
            proto_msg->set_system_error(messages->ivtmessageresultt.system_error);
            proto_msg->set_temperature(messages->ivtmessageresultt.temperature);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->ivtmessageresultt.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTW: {
            bms::bms_ivtmessageresultw *proto_msg = pack->add_ivtmessageresultw();
            proto_msg->set_mux_id(messages->ivtmessageresultw.mux_id);
            proto_msg->set_message_count(messages->ivtmessageresultw.message_count);
            proto_msg->set_ocs(messages->ivtmessageresultw.ocs);
            proto_msg->set_channel_error(messages->ivtmessageresultw.channel_error);
            proto_msg->set_measurement_error(messages->ivtmessageresultw.measurement_error);
            proto_msg->set_system_error(messages->ivtmessageresultw.system_error);
            proto_msg->set_power(messages->ivtmessageresultw.power);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->ivtmessageresultw.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTAS: {
            bms::bms_ivtmessageresultas *proto_msg = pack->add_ivtmessageresultas();
            proto_msg->set_mux_id(messages->ivtmessageresultas.mux_id);
            proto_msg->set_message_count(messages->ivtmessageresultas.message_count);
            proto_msg->set_ocs(messages->ivtmessageresultas.ocs);
            proto_msg->set_channel_error(messages->ivtmessageresultas.channel_error);
            proto_msg->set_measurement_error(messages->ivtmessageresultas.measurement_error);
            proto_msg->set_system_error(messages->ivtmessageresultas.system_error);
            proto_msg->set_electric_charge(messages->ivtmessageresultas.electric_charge);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->ivtmessageresultas.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_IVTMESSAGERESULTWH: {
            bms::bms_ivtmessageresultwh *proto_msg = pack->add_ivtmessageresultwh();
            proto_msg->set_mux_id(messages->ivtmessageresultwh.mux_id);
            proto_msg->set_message_count(messages->ivtmessageresultwh.message_count);
            proto_msg->set_ocs(messages->ivtmessageresultwh.ocs);
            proto_msg->set_channel_error(messages->ivtmessageresultwh.channel_error);
            proto_msg->set_measurement_error(messages->ivtmessageresultwh.measurement_error);
            proto_msg->set_system_error(messages->ivtmessageresultwh.system_error);
            proto_msg->set_energy(messages->ivtmessageresultwh.energy);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->ivtmessageresultwh.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1FLASHINGTX: {
            bms::bms_tsaccellboard1flashingtx *proto_msg = pack->add_tsaccellboard1flashingtx();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard1flashingtx.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD1FLASHINGRX: {
            bms::bms_tsaccellboard1flashingrx *proto_msg = pack->add_tsaccellboard1flashingrx();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard1flashingrx.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2FLASHINGTX: {
            bms::bms_tsaccellboard2flashingtx *proto_msg = pack->add_tsaccellboard2flashingtx();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard2flashingtx.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD2FLASHINGRX: {
            bms::bms_tsaccellboard2flashingrx *proto_msg = pack->add_tsaccellboard2flashingrx();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard2flashingrx.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3FLASHINGTX: {
            bms::bms_tsaccellboard3flashingtx *proto_msg = pack->add_tsaccellboard3flashingtx();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard3flashingtx.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD3FLASHINGRX: {
            bms::bms_tsaccellboard3flashingrx *proto_msg = pack->add_tsaccellboard3flashingrx();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard3flashingrx.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4FLASHINGTX: {
            bms::bms_tsaccellboard4flashingtx *proto_msg = pack->add_tsaccellboard4flashingtx();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard4flashingtx.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD4FLASHINGRX: {
            bms::bms_tsaccellboard4flashingrx *proto_msg = pack->add_tsaccellboard4flashingrx();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard4flashingrx.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5FLASHINGTX: {
            bms::bms_tsaccellboard5flashingtx *proto_msg = pack->add_tsaccellboard5flashingtx();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard5flashingtx.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD5FLASHINGRX: {
            bms::bms_tsaccellboard5flashingrx *proto_msg = pack->add_tsaccellboard5flashingrx();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard5flashingrx.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6FLASHINGTX: {
            bms::bms_tsaccellboard6flashingtx *proto_msg = pack->add_tsaccellboard6flashingtx();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard6flashingtx.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_TSACCELLBOARD6FLASHINGRX: {
            bms::bms_tsaccellboard6flashingrx *proto_msg = pack->add_tsaccellboard6flashingrx();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard6flashingrx.timestamp);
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

        default: {
            return;
        }
    }
}