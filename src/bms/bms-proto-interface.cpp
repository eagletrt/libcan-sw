#include "bms/bms-proto-interface.hpp"

void bms_proto_interface_serialize_from_id(CanBmsMessageFrameId id, bms::Pack *pack, union CanBmsMessages *messages) {
    switch (id) {
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_FLASH: {
            bms::bms_cellboard_flash *proto_msg = pack->add_cellboard_flash();
            proto_msg->set_id((bms::bms_cellboard_flash_id)messages->cellboard_flash.id);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->cellboard_flash.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_TX_0: {
            bms::bms_cellboard_openblt_tx_0 *proto_msg = pack->add_cellboard_openblt_tx_0();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->cellboard_openblt_tx_0.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_RX_0: {
            bms::bms_cellboard_openblt_rx_0 *proto_msg = pack->add_cellboard_openblt_rx_0();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->cellboard_openblt_rx_0.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_TX_1: {
            bms::bms_cellboard_openblt_tx_1 *proto_msg = pack->add_cellboard_openblt_tx_1();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->cellboard_openblt_tx_1.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_RX_1: {
            bms::bms_cellboard_openblt_rx_1 *proto_msg = pack->add_cellboard_openblt_rx_1();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->cellboard_openblt_rx_1.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_TX_2: {
            bms::bms_cellboard_openblt_tx_2 *proto_msg = pack->add_cellboard_openblt_tx_2();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->cellboard_openblt_tx_2.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_RX_2: {
            bms::bms_cellboard_openblt_rx_2 *proto_msg = pack->add_cellboard_openblt_rx_2();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->cellboard_openblt_rx_2.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_TX_3: {
            bms::bms_cellboard_openblt_tx_3 *proto_msg = pack->add_cellboard_openblt_tx_3();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->cellboard_openblt_tx_3.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_RX_3: {
            bms::bms_cellboard_openblt_rx_3 *proto_msg = pack->add_cellboard_openblt_rx_3();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->cellboard_openblt_rx_3.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_TX_4: {
            bms::bms_cellboard_openblt_tx_4 *proto_msg = pack->add_cellboard_openblt_tx_4();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->cellboard_openblt_tx_4.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_RX_4: {
            bms::bms_cellboard_openblt_rx_4 *proto_msg = pack->add_cellboard_openblt_rx_4();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->cellboard_openblt_rx_4.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_TX_5: {
            bms::bms_cellboard_openblt_tx_5 *proto_msg = pack->add_cellboard_openblt_tx_5();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->cellboard_openblt_tx_5.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_OPENBLT_RX_5: {
            bms::bms_cellboard_openblt_rx_5 *proto_msg = pack->add_cellboard_openblt_rx_5();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->cellboard_openblt_rx_5.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_VERSION: {
            bms::bms_cellboard_version *proto_msg = pack->add_cellboard_version();
            proto_msg->set_id((bms::bms_cellboard_version_id)messages->cellboard_version.id);
            proto_msg->set_buildtime_s(messages->cellboard_version.buildtime_s);
            proto_msg->set_canlibbuildtime_s(messages->cellboard_version.canlibbuildtime_s);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->cellboard_version.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_VOLTAGES: {
            bms::bms_cellboard_voltages *proto_msg = pack->add_cellboard_voltages();
            proto_msg->set_id((bms::bms_cellboard_voltages_id)messages->cellboard_voltages.id);
            proto_msg->set_startindex(messages->cellboard_voltages.startindex);
            proto_msg->set_first_v(messages->cellboard_voltages.first_v);
            proto_msg->set_second_v(messages->cellboard_voltages.second_v);
            proto_msg->set_third_v(messages->cellboard_voltages.third_v);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->cellboard_voltages.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_VOLTAGES_INFO: {
            bms::bms_cellboard_voltages_info *proto_msg = pack->add_cellboard_voltages_info();
            proto_msg->set_id((bms::bms_cellboard_voltages_info_id)messages->cellboard_voltages_info.id);
            proto_msg->set_min_v(messages->cellboard_voltages_info.min_v);
            proto_msg->set_max_v(messages->cellboard_voltages_info.max_v);
            proto_msg->set_average_v(messages->cellboard_voltages_info.average_v);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->cellboard_voltages_info.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_TEMPERATURES: {
            bms::bms_cellboard_temperatures *proto_msg = pack->add_cellboard_temperatures();
            proto_msg->set_id((bms::bms_cellboard_temperatures_id)messages->cellboard_temperatures.id);
            proto_msg->set_startindex(messages->cellboard_temperatures.startindex);
            proto_msg->set_first_c(messages->cellboard_temperatures.first_c);
            proto_msg->set_second_c(messages->cellboard_temperatures.second_c);
            proto_msg->set_third_c(messages->cellboard_temperatures.third_c);
            proto_msg->set_fourth_c(messages->cellboard_temperatures.fourth_c);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->cellboard_temperatures.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_TEMPERATURES_INFO: {
            bms::bms_cellboard_temperatures_info *proto_msg = pack->add_cellboard_temperatures_info();
            proto_msg->set_id((bms::bms_cellboard_temperatures_info_id)messages->cellboard_temperatures_info.id);
            proto_msg->set_min_c(messages->cellboard_temperatures_info.min_c);
            proto_msg->set_max_c(messages->cellboard_temperatures_info.max_c);
            proto_msg->set_average_c(messages->cellboard_temperatures_info.average_c);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->cellboard_temperatures_info.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_SET_BALANCING_STATUS: {
            bms::bms_cellboard_set_balancing_status *proto_msg = pack->add_cellboard_set_balancing_status();
            proto_msg->set_target(messages->cellboard_set_balancing_status.target);
            proto_msg->set_threshold(messages->cellboard_set_balancing_status.threshold);
            proto_msg->set_balancingstatus((bms::bms_cellboard_set_balancing_status_balancingstatus)messages->cellboard_set_balancing_status.balancingstatus);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->cellboard_set_balancing_status.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_BMS_MESSAGE_FRAME_ID_CELLBOARD_BOARD_STATUS: {
            bms::bms_cellboard_board_status *proto_msg = pack->add_cellboard_board_status();
            proto_msg->set_id((bms::bms_cellboard_board_status_id)messages->cellboard_board_status.id);
            proto_msg->set_balancing((bms::bms_cellboard_board_status_balancing)messages->cellboard_board_status.balancing);
            proto_msg->set_errorcancomm(messages->cellboard_board_status.errorcancomm);
            proto_msg->set_errorltccomm(messages->cellboard_board_status.errorltccomm);
            proto_msg->set_erroropenwire(messages->cellboard_board_status.erroropenwire);
            proto_msg->set_errortempcomm0(messages->cellboard_board_status.errortempcomm0);
            proto_msg->set_errortempcomm1(messages->cellboard_board_status.errortempcomm1);
            proto_msg->set_errortempcomm2(messages->cellboard_board_status.errortempcomm2);
            proto_msg->set_errortempcomm3(messages->cellboard_board_status.errortempcomm3);
            proto_msg->set_errortempcomm4(messages->cellboard_board_status.errortempcomm4);
            proto_msg->set_errortempcomm5(messages->cellboard_board_status.errortempcomm5);
            proto_msg->set_balancingcell0(messages->cellboard_board_status.balancingcell0);
            proto_msg->set_balancingcell1(messages->cellboard_board_status.balancingcell1);
            proto_msg->set_balancingcell2(messages->cellboard_board_status.balancingcell2);
            proto_msg->set_balancingcell3(messages->cellboard_board_status.balancingcell3);
            proto_msg->set_balancingcell4(messages->cellboard_board_status.balancingcell4);
            proto_msg->set_balancingcell5(messages->cellboard_board_status.balancingcell5);
            proto_msg->set_balancingcell6(messages->cellboard_board_status.balancingcell6);
            proto_msg->set_balancingcell7(messages->cellboard_board_status.balancingcell7);
            proto_msg->set_balancingcell8(messages->cellboard_board_status.balancingcell8);
            proto_msg->set_balancingcell9(messages->cellboard_board_status.balancingcell9);
            proto_msg->set_balancingcell10(messages->cellboard_board_status.balancingcell10);
            proto_msg->set_balancingcell11(messages->cellboard_board_status.balancingcell11);
            proto_msg->set_balancingcell12(messages->cellboard_board_status.balancingcell12);
            proto_msg->set_balancingcell13(messages->cellboard_board_status.balancingcell13);
            proto_msg->set_balancingcell14(messages->cellboard_board_status.balancingcell14);
            proto_msg->set_balancingcell15(messages->cellboard_board_status.balancingcell15);
            proto_msg->set_balancingcell16(messages->cellboard_board_status.balancingcell16);
            proto_msg->set_balancingcell17(messages->cellboard_board_status.balancingcell17);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->cellboard_board_status.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }

        default: {
            return;
        }
    }
}