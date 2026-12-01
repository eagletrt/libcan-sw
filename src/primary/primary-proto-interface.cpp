#include "primary/primary-proto-interface.hpp"

void primary_proto_interface_serialize_from_id(CanPrimaryMessageFrameId id, primary::Pack *pack, union CanPrimaryMessage *messages) {
    switch (id) {
        case CAN_PRIMARY_MESSAGE_FRAME_ID_IMUANGULARRATE: {
            primary::primary_imuangularrate *proto_msg = pack->add_imuangularrate();
            proto_msg->set_x(messages->imuangularrate.x);
            proto_msg->set_y(messages->imuangularrate.y);
            proto_msg->set_z(messages->imuangularrate.z);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->imuangularrate.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_IMUACCELERATION: {
            primary::primary_imuacceleration *proto_msg = pack->add_imuacceleration();
            proto_msg->set_x(messages->imuacceleration.x);
            proto_msg->set_y(messages->imuacceleration.y);
            proto_msg->set_z(messages->imuacceleration.z);
            proto_msg->set_temperature(messages->imuacceleration.temperature);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->imuacceleration.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_CHARGER256: {
            primary::primary_charger256 *proto_msg = pack->add_charger256();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->charger256.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_CHARGER272: {
            primary::primary_charger272 *proto_msg = pack->add_charger272();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->charger272.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_CHARGER288: {
            primary::primary_charger288 *proto_msg = pack->add_charger288();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->charger288.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_CHARGER304: {
            primary::primary_charger304 *proto_msg = pack->add_charger304();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->charger304.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_CHARGER320: {
            primary::primary_charger320 *proto_msg = pack->add_charger320();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->charger320.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_CHARGER344: {
            primary::primary_charger344 *proto_msg = pack->add_charger344();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->charger344.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_CHARGER352: {
            primary::primary_charger352 *proto_msg = pack->add_charger352();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->charger352.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_CHARGER368: {
            primary::primary_charger368 *proto_msg = pack->add_charger368();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->charger368.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_CHARGER416: {
            primary::primary_charger416 *proto_msg = pack->add_charger416();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->charger416.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_CHARGER432: {
            primary::primary_charger432 *proto_msg = pack->add_charger432();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->charger432.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_CHARGER448: {
            primary::primary_charger448 *proto_msg = pack->add_charger448();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->charger448.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGFSM: {
            primary::primary_coolingfsm *proto_msg = pack->add_coolingfsm();
            proto_msg->set_status((primary::primary_coolingfsm_status)messages->coolingfsm.status);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->coolingfsm.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGVERSION: {
            primary::primary_coolingversion *proto_msg = pack->add_coolingversion();
            proto_msg->set_major(messages->coolingversion.major);
            proto_msg->set_minor(messages->coolingversion.minor);
            proto_msg->set_patch(messages->coolingversion.patch);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->coolingversion.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGVERSIONINFO: {
            primary::primary_coolingversioninfo *proto_msg = pack->add_coolingversioninfo();
            proto_msg->set_build_time(messages->coolingversioninfo.build_time);
            proto_msg->set_commit_hash(messages->coolingversioninfo.commit_hash);
            proto_msg->set_dirty(messages->coolingversioninfo.dirty);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->coolingversioninfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGLIBCANVERSION: {
            primary::primary_coolinglibcanversion *proto_msg = pack->add_coolinglibcanversion();
            proto_msg->set_major(messages->coolinglibcanversion.major);
            proto_msg->set_minor(messages->coolinglibcanversion.minor);
            proto_msg->set_patch(messages->coolinglibcanversion.patch);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->coolinglibcanversion.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGLIBCANVERSIONINFO: {
            primary::primary_coolinglibcanversioninfo *proto_msg = pack->add_coolinglibcanversioninfo();
            proto_msg->set_generation_time(messages->coolinglibcanversioninfo.generation_time);
            proto_msg->set_commit_hash(messages->coolinglibcanversioninfo.commit_hash);
            proto_msg->set_dirty(messages->coolinglibcanversioninfo.dirty);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->coolinglibcanversioninfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGMOTORTEMPERATURE: {
            primary::primary_coolingmotortemperature *proto_msg = pack->add_coolingmotortemperature();
            proto_msg->set_front_left(messages->coolingmotortemperature.front_left);
            proto_msg->set_front_right(messages->coolingmotortemperature.front_right);
            proto_msg->set_rear_left(messages->coolingmotortemperature.rear_left);
            proto_msg->set_rear_right(messages->coolingmotortemperature.rear_right);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->coolingmotortemperature.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGCIRCUITTEMPERATURE: {
            primary::primary_coolingcircuittemperature *proto_msg = pack->add_coolingcircuittemperature();
            proto_msg->set_radiator_left(messages->coolingcircuittemperature.radiator_left);
            proto_msg->set_radiator_right(messages->coolingcircuittemperature.radiator_right);
            proto_msg->set_pump_left(messages->coolingcircuittemperature.pump_left);
            proto_msg->set_pump_right(messages->coolingcircuittemperature.pump_right);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->coolingcircuittemperature.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGPOWERTEMPERATURE: {
            primary::primary_coolingpowertemperature *proto_msg = pack->add_coolingpowertemperature();
            proto_msg->set_tsac_in(messages->coolingpowertemperature.tsac_in);
            proto_msg->set_tsac_out(messages->coolingpowertemperature.tsac_out);
            proto_msg->set_inverters_out(messages->coolingpowertemperature.inverters_out);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->coolingpowertemperature.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGOUT: {
            primary::primary_coolingout *proto_msg = pack->add_coolingout();
            proto_msg->set_pump_left(messages->coolingout.pump_left);
            proto_msg->set_pump_right(messages->coolingout.pump_right);
            proto_msg->set_fan_left(messages->coolingout.fan_left);
            proto_msg->set_fan_right(messages->coolingout.fan_right);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->coolingout.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASFRONTFSM: {
            primary::primary_dasfrontfsm *proto_msg = pack->add_dasfrontfsm();
            proto_msg->set_status((primary::primary_dasfrontfsm_status)messages->dasfrontfsm.status);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->dasfrontfsm.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASFRONTVERSION: {
            primary::primary_dasfrontversion *proto_msg = pack->add_dasfrontversion();
            proto_msg->set_major(messages->dasfrontversion.major);
            proto_msg->set_minor(messages->dasfrontversion.minor);
            proto_msg->set_patch(messages->dasfrontversion.patch);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->dasfrontversion.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASFRONTVERSIONINFO: {
            primary::primary_dasfrontversioninfo *proto_msg = pack->add_dasfrontversioninfo();
            proto_msg->set_build_time(messages->dasfrontversioninfo.build_time);
            proto_msg->set_commit_hash(messages->dasfrontversioninfo.commit_hash);
            proto_msg->set_dirty(messages->dasfrontversioninfo.dirty);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->dasfrontversioninfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASFRONTLIBCANVERSION: {
            primary::primary_dasfrontlibcanversion *proto_msg = pack->add_dasfrontlibcanversion();
            proto_msg->set_major(messages->dasfrontlibcanversion.major);
            proto_msg->set_minor(messages->dasfrontlibcanversion.minor);
            proto_msg->set_patch(messages->dasfrontlibcanversion.patch);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->dasfrontlibcanversion.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASFRONTLIBCANVERSIONINFO: {
            primary::primary_dasfrontlibcanversioninfo *proto_msg = pack->add_dasfrontlibcanversioninfo();
            proto_msg->set_generation_time(messages->dasfrontlibcanversioninfo.generation_time);
            proto_msg->set_commit_hash(messages->dasfrontlibcanversioninfo.commit_hash);
            proto_msg->set_dirty(messages->dasfrontlibcanversioninfo.dirty);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->dasfrontlibcanversioninfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASSHUTDOWN: {
            primary::primary_dasshutdown *proto_msg = pack->add_dasshutdown();
            proto_msg->set_mushroom_right(messages->dasshutdown.mushroom_right);
            proto_msg->set_mushroom_left(messages->dasshutdown.mushroom_left);
            proto_msg->set_mushroom_cockpit(messages->dasshutdown.mushroom_cockpit);
            proto_msg->set_inertia(messages->dasshutdown.inertia);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->dasshutdown.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASREARFSM: {
            primary::primary_dasrearfsm *proto_msg = pack->add_dasrearfsm();
            proto_msg->set_status((primary::primary_dasrearfsm_status)messages->dasrearfsm.status);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->dasrearfsm.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASREARVERSION: {
            primary::primary_dasrearversion *proto_msg = pack->add_dasrearversion();
            proto_msg->set_major(messages->dasrearversion.major);
            proto_msg->set_minor(messages->dasrearversion.minor);
            proto_msg->set_patch(messages->dasrearversion.patch);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->dasrearversion.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASREARVERSIONINFO: {
            primary::primary_dasrearversioninfo *proto_msg = pack->add_dasrearversioninfo();
            proto_msg->set_build_time(messages->dasrearversioninfo.build_time);
            proto_msg->set_commit_hash(messages->dasrearversioninfo.commit_hash);
            proto_msg->set_dirty(messages->dasrearversioninfo.dirty);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->dasrearversioninfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASREARLIBCANVERSION: {
            primary::primary_dasrearlibcanversion *proto_msg = pack->add_dasrearlibcanversion();
            proto_msg->set_major(messages->dasrearlibcanversion.major);
            proto_msg->set_minor(messages->dasrearlibcanversion.minor);
            proto_msg->set_patch(messages->dasrearlibcanversion.patch);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->dasrearlibcanversion.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASREARLIBCANVERSIONINFO: {
            primary::primary_dasrearlibcanversioninfo *proto_msg = pack->add_dasrearlibcanversioninfo();
            proto_msg->set_generation_time(messages->dasrearlibcanversioninfo.generation_time);
            proto_msg->set_commit_hash(messages->dasrearlibcanversioninfo.commit_hash);
            proto_msg->set_dirty(messages->dasrearlibcanversioninfo.dirty);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->dasrearlibcanversioninfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECUFSM: {
            primary::primary_ecufsm *proto_msg = pack->add_ecufsm();
            proto_msg->set_as_status((primary::primary_ecufsm_as_status)messages->ecufsm.as_status);
            proto_msg->set_kraken_status((primary::primary_ecufsm_kraken_status)messages->ecufsm.kraken_status);
            proto_msg->set_mission((primary::primary_ecufsm_mission)messages->ecufsm.mission);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->ecufsm.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECUVERSION: {
            primary::primary_ecuversion *proto_msg = pack->add_ecuversion();
            proto_msg->set_major(messages->ecuversion.major);
            proto_msg->set_minor(messages->ecuversion.minor);
            proto_msg->set_patch(messages->ecuversion.patch);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->ecuversion.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECUVERSIONINFO: {
            primary::primary_ecuversioninfo *proto_msg = pack->add_ecuversioninfo();
            proto_msg->set_build_time(messages->ecuversioninfo.build_time);
            proto_msg->set_commit_hash(messages->ecuversioninfo.commit_hash);
            proto_msg->set_dirty(messages->ecuversioninfo.dirty);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->ecuversioninfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECULIBCANVERSION: {
            primary::primary_eculibcanversion *proto_msg = pack->add_eculibcanversion();
            proto_msg->set_major(messages->eculibcanversion.major);
            proto_msg->set_minor(messages->eculibcanversion.minor);
            proto_msg->set_patch(messages->eculibcanversion.patch);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->eculibcanversion.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECULIBCANVERSIONINFO: {
            primary::primary_eculibcanversioninfo *proto_msg = pack->add_eculibcanversioninfo();
            proto_msg->set_generation_time(messages->eculibcanversioninfo.generation_time);
            proto_msg->set_commit_hash(messages->eculibcanversioninfo.commit_hash);
            proto_msg->set_dirty(messages->eculibcanversioninfo.dirty);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->eculibcanversioninfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_BMSSET: {
            primary::primary_bmsset *proto_msg = pack->add_bmsset();
            proto_msg->set_status((primary::primary_bmsset_status)messages->bmsset.status);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->bmsset.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_SHUTDOWNECU: {
            primary::primary_shutdownecu *proto_msg = pack->add_shutdownecu();
            proto_msg->set_voltage_in(messages->shutdownecu.voltage_in);
            proto_msg->set_voltage_out(messages->shutdownecu.voltage_out);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->shutdownecu.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_CONTROLMAPS: {
            primary::primary_controlmaps *proto_msg = pack->add_controlmaps();
            proto_msg->set_power(messages->controlmaps.power);
            proto_msg->set_torque_vectoring(messages->controlmaps.torque_vectoring);
            proto_msg->set_regen(messages->controlmaps.regen);
            proto_msg->set_slip(messages->controlmaps.slip);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->controlmaps.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_INVERTERTEMPERATURE: {
            primary::primary_invertertemperature *proto_msg = pack->add_invertertemperature();
            proto_msg->set_temperature_fl(messages->invertertemperature.temperature_fl);
            proto_msg->set_temperature_fr(messages->invertertemperature.temperature_fr);
            proto_msg->set_temperature_rl(messages->invertertemperature.temperature_rl);
            proto_msg->set_temperature_rr(messages->invertertemperature.temperature_rr);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->invertertemperature.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_MOTORTEMPERATURE: {
            primary::primary_motortemperature *proto_msg = pack->add_motortemperature();
            proto_msg->set_temperature_fl(messages->motortemperature.temperature_fl);
            proto_msg->set_temperature_fr(messages->motortemperature.temperature_fr);
            proto_msg->set_temperature_rl(messages->motortemperature.temperature_rl);
            proto_msg->set_temperature_rr(messages->motortemperature.temperature_rr);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->motortemperature.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECUTORQUEREQUESTED: {
            primary::primary_ecutorquerequested *proto_msg = pack->add_ecutorquerequested();
            proto_msg->set_torque_fl(messages->ecutorquerequested.torque_fl);
            proto_msg->set_torque_fr(messages->ecutorquerequested.torque_fr);
            proto_msg->set_torque_rl(messages->ecutorquerequested.torque_rl);
            proto_msg->set_torque_rr(messages->ecutorquerequested.torque_rr);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->ecutorquerequested.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_MOTORTORQUEREADINGS: {
            primary::primary_motortorquereadings *proto_msg = pack->add_motortorquereadings();
            proto_msg->set_torque_fl(messages->motortorquereadings.torque_fl);
            proto_msg->set_torque_fr(messages->motortorquereadings.torque_fr);
            proto_msg->set_torque_rl(messages->motortorquereadings.torque_rl);
            proto_msg->set_torque_rr(messages->motortorquereadings.torque_rr);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->motortorquereadings.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_MOTORSPEED: {
            primary::primary_motorspeed *proto_msg = pack->add_motorspeed();
            proto_msg->set_speed_fl(messages->motorspeed.speed_fl);
            proto_msg->set_speed_fr(messages->motorspeed.speed_fr);
            proto_msg->set_speed_rl(messages->motorspeed.speed_rl);
            proto_msg->set_speed_rr(messages->motorspeed.speed_rr);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->motorspeed.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGECUSET: {
            primary::primary_coolingecuset *proto_msg = pack->add_coolingecuset();
            proto_msg->set_mode_auto(messages->coolingecuset.mode_auto);
            proto_msg->set_fan_right(messages->coolingecuset.fan_right);
            proto_msg->set_fan_left(messages->coolingecuset.fan_left);
            proto_msg->set_pump_right(messages->coolingecuset.pump_right);
            proto_msg->set_pump_left(messages->coolingecuset.pump_left);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->coolingecuset.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_INVERTERTELEMETRY: {
            primary::primary_invertertelemetry *proto_msg = pack->add_invertertelemetry();
            proto_msg->set_dc_link(messages->invertertelemetry.dc_link);
            proto_msg->set_control_enable(messages->invertertelemetry.control_enable);
            proto_msg->set_inverter1_status((primary::primary_invertertelemetry_inverter1_status)messages->invertertelemetry.inverter1_status);
            proto_msg->set_inverter2_status((primary::primary_invertertelemetry_inverter2_status)messages->invertertelemetry.inverter2_status);
            proto_msg->set_inverter3_status((primary::primary_invertertelemetry_inverter3_status)messages->invertertelemetry.inverter3_status);
            proto_msg->set_inverter4_status((primary::primary_invertertelemetry_inverter4_status)messages->invertertelemetry.inverter4_status);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->invertertelemetry.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECUFEEDBACKS: {
            primary::primary_ecufeedbacks *proto_msg = pack->add_ecufeedbacks();
            proto_msg->set_feedback1(messages->ecufeedbacks.feedback1);
            proto_msg->set_feedback2(messages->ecufeedbacks.feedback2);
            proto_msg->set_feedback3(messages->ecufeedbacks.feedback3);
            proto_msg->set_feedback4(messages->ecufeedbacks.feedback4);
            proto_msg->set_feedback5(messages->ecufeedbacks.feedback5);
            proto_msg->set_feedback6(messages->ecufeedbacks.feedback6);
            proto_msg->set_feedback7(messages->ecufeedbacks.feedback7);
            proto_msg->set_feedback8(messages->ecufeedbacks.feedback8);
            proto_msg->set_feedback9(messages->ecufeedbacks.feedback9);
            proto_msg->set_feedback10(messages->ecufeedbacks.feedback10);
            proto_msg->set_feedback11(messages->ecufeedbacks.feedback11);
            proto_msg->set_feedback12(messages->ecufeedbacks.feedback12);
            proto_msg->set_feedback13(messages->ecufeedbacks.feedback13);
            proto_msg->set_feedback14(messages->ecufeedbacks.feedback14);
            proto_msg->set_feedback15(messages->ecufeedbacks.feedback15);
            proto_msg->set_feedback16(messages->ecufeedbacks.feedback16);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->ecufeedbacks.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECUFLASHINGTX: {
            primary::primary_ecuflashingtx *proto_msg = pack->add_ecuflashingtx();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->ecuflashingtx.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECUFLASHINGRX: {
            primary::primary_ecuflashingrx *proto_msg = pack->add_ecuflashingrx();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->ecuflashingrx.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSFLASHINGTX: {
            primary::primary_pedalsflashingtx *proto_msg = pack->add_pedalsflashingtx();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->pedalsflashingtx.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSFLASHINGRX: {
            primary::primary_pedalsflashingrx *proto_msg = pack->add_pedalsflashingrx();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->pedalsflashingrx.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGFLASHINGTX: {
            primary::primary_coolingflashingtx *proto_msg = pack->add_coolingflashingtx();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->coolingflashingtx.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGFLASHINGRX: {
            primary::primary_coolingflashingrx *proto_msg = pack->add_coolingflashingrx();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->coolingflashingrx.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACFLASHINGTX: {
            primary::primary_lvacflashingtx *proto_msg = pack->add_lvacflashingtx();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->lvacflashingtx.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACFLASHINGRX: {
            primary::primary_lvacflashingrx *proto_msg = pack->add_lvacflashingrx();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->lvacflashingrx.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PIPOFLASHINGTX: {
            primary::primary_pipoflashingtx *proto_msg = pack->add_pipoflashingtx();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->pipoflashingtx.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PIPOFLASHINGRX: {
            primary::primary_pipoflashingrx *proto_msg = pack->add_pipoflashingrx();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->pipoflashingrx.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGWHEELFLASHINGTX: {
            primary::primary_steeringwheelflashingtx *proto_msg = pack->add_steeringwheelflashingtx();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->steeringwheelflashingtx.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGWHEELFLASHINGRX: {
            primary::primary_steeringwheelflashingrx *proto_msg = pack->add_steeringwheelflashingrx();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->steeringwheelflashingrx.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_SPAREFLASHINGTX: {
            primary::primary_spareflashingtx *proto_msg = pack->add_spareflashingtx();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->spareflashingtx.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_SPAREFLASHINGRX: {
            primary::primary_spareflashingrx *proto_msg = pack->add_spareflashingrx();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->spareflashingrx.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASFRONTFLASHINGTX: {
            primary::primary_dasfrontflashingtx *proto_msg = pack->add_dasfrontflashingtx();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->dasfrontflashingtx.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASFRONTFLASHINGRX: {
            primary::primary_dasfrontflashingrx *proto_msg = pack->add_dasfrontflashingrx();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->dasfrontflashingrx.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASREARFLASHINGTX: {
            primary::primary_dasrearflashingtx *proto_msg = pack->add_dasrearflashingtx();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->dasrearflashingtx.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASREARFLASHINGRX: {
            primary::primary_dasrearflashingrx *proto_msg = pack->add_dasrearflashingrx();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->dasrearflashingrx.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDFLASHINGTX: {
            primary::primary_tsacmainboardflashingtx *proto_msg = pack->add_tsacmainboardflashingtx();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsacmainboardflashingtx.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDFLASHINGRX: {
            primary::primary_tsacmainboardflashingrx *proto_msg = pack->add_tsacmainboardflashingrx();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsacmainboardflashingrx.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1FLASHINGTX: {
            primary::primary_tsaccellboard1flashingtx *proto_msg = pack->add_tsaccellboard1flashingtx();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard1flashingtx.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1FLASHINGRX: {
            primary::primary_tsaccellboard1flashingrx *proto_msg = pack->add_tsaccellboard1flashingrx();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard1flashingrx.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2FLASHINGTX: {
            primary::primary_tsaccellboard2flashingtx *proto_msg = pack->add_tsaccellboard2flashingtx();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard2flashingtx.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2FLASHINGRX: {
            primary::primary_tsaccellboard2flashingrx *proto_msg = pack->add_tsaccellboard2flashingrx();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard2flashingrx.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3FLASHINGTX: {
            primary::primary_tsaccellboard3flashingtx *proto_msg = pack->add_tsaccellboard3flashingtx();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard3flashingtx.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3FLASHINGRX: {
            primary::primary_tsaccellboard3flashingrx *proto_msg = pack->add_tsaccellboard3flashingrx();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard3flashingrx.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4FLASHINGTX: {
            primary::primary_tsaccellboard4flashingtx *proto_msg = pack->add_tsaccellboard4flashingtx();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard4flashingtx.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4FLASHINGRX: {
            primary::primary_tsaccellboard4flashingrx *proto_msg = pack->add_tsaccellboard4flashingrx();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard4flashingrx.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5FLASHINGTX: {
            primary::primary_tsaccellboard5flashingtx *proto_msg = pack->add_tsaccellboard5flashingtx();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard5flashingtx.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5FLASHINGRX: {
            primary::primary_tsaccellboard5flashingrx *proto_msg = pack->add_tsaccellboard5flashingrx();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard5flashingrx.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6FLASHINGTX: {
            primary::primary_tsaccellboard6flashingtx *proto_msg = pack->add_tsaccellboard6flashingtx();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard6flashingtx.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6FLASHINGRX: {
            primary::primary_tsaccellboard6flashingrx *proto_msg = pack->add_tsaccellboard6flashingrx();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard6flashingrx.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGBOARDFLASHINGTX: {
            primary::primary_steeringboardflashingtx *proto_msg = pack->add_steeringboardflashingtx();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->steeringboardflashingtx.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGBOARDFLASHINGRX: {
            primary::primary_steeringboardflashingrx *proto_msg = pack->add_steeringboardflashingrx();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->steeringboardflashingrx.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACFSM: {
            primary::primary_lvacfsm *proto_msg = pack->add_lvacfsm();
            proto_msg->set_status((primary::primary_lvacfsm_status)messages->lvacfsm.status);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->lvacfsm.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACVERSION: {
            primary::primary_lvacversion *proto_msg = pack->add_lvacversion();
            proto_msg->set_major(messages->lvacversion.major);
            proto_msg->set_minor(messages->lvacversion.minor);
            proto_msg->set_patch(messages->lvacversion.patch);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->lvacversion.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACVERSIONINFO: {
            primary::primary_lvacversioninfo *proto_msg = pack->add_lvacversioninfo();
            proto_msg->set_build_time(messages->lvacversioninfo.build_time);
            proto_msg->set_commit_hash(messages->lvacversioninfo.commit_hash);
            proto_msg->set_dirty(messages->lvacversioninfo.dirty);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->lvacversioninfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACLIBCANVERSION: {
            primary::primary_lvaclibcanversion *proto_msg = pack->add_lvaclibcanversion();
            proto_msg->set_major(messages->lvaclibcanversion.major);
            proto_msg->set_minor(messages->lvaclibcanversion.minor);
            proto_msg->set_patch(messages->lvaclibcanversion.patch);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->lvaclibcanversion.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACLIBCANVERSIONINFO: {
            primary::primary_lvaclibcanversioninfo *proto_msg = pack->add_lvaclibcanversioninfo();
            proto_msg->set_generation_time(messages->lvaclibcanversioninfo.generation_time);
            proto_msg->set_commit_hash(messages->lvaclibcanversioninfo.commit_hash);
            proto_msg->set_dirty(messages->lvaclibcanversioninfo.dirty);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->lvaclibcanversioninfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACFEEDBACKS: {
            primary::primary_lvacfeedbacks *proto_msg = pack->add_lvacfeedbacks();
            proto_msg->set_feedback1(messages->lvacfeedbacks.feedback1);
            proto_msg->set_feedback2(messages->lvacfeedbacks.feedback2);
            proto_msg->set_feedback3(messages->lvacfeedbacks.feedback3);
            proto_msg->set_feedback4(messages->lvacfeedbacks.feedback4);
            proto_msg->set_feedback5(messages->lvacfeedbacks.feedback5);
            proto_msg->set_feedback6(messages->lvacfeedbacks.feedback6);
            proto_msg->set_feedback7(messages->lvacfeedbacks.feedback7);
            proto_msg->set_feedback8(messages->lvacfeedbacks.feedback8);
            proto_msg->set_feedback9(messages->lvacfeedbacks.feedback9);
            proto_msg->set_feedback10(messages->lvacfeedbacks.feedback10);
            proto_msg->set_feedback11(messages->lvacfeedbacks.feedback11);
            proto_msg->set_feedback12(messages->lvacfeedbacks.feedback12);
            proto_msg->set_feedback13(messages->lvacfeedbacks.feedback13);
            proto_msg->set_feedback14(messages->lvacfeedbacks.feedback14);
            proto_msg->set_feedback15(messages->lvacfeedbacks.feedback15);
            proto_msg->set_feedback16(messages->lvacfeedbacks.feedback16);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->lvacfeedbacks.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACERRORS: {
            primary::primary_lvacerrors *proto_msg = pack->add_lvacerrors();
            proto_msg->set_error1(messages->lvacerrors.error1);
            proto_msg->set_error2(messages->lvacerrors.error2);
            proto_msg->set_error3(messages->lvacerrors.error3);
            proto_msg->set_error4(messages->lvacerrors.error4);
            proto_msg->set_error5(messages->lvacerrors.error5);
            proto_msg->set_error6(messages->lvacerrors.error6);
            proto_msg->set_error7(messages->lvacerrors.error7);
            proto_msg->set_error8(messages->lvacerrors.error8);
            proto_msg->set_error9(messages->lvacerrors.error9);
            proto_msg->set_error10(messages->lvacerrors.error10);
            proto_msg->set_error11(messages->lvacerrors.error11);
            proto_msg->set_error12(messages->lvacerrors.error12);
            proto_msg->set_error13(messages->lvacerrors.error13);
            proto_msg->set_error14(messages->lvacerrors.error14);
            proto_msg->set_error15(messages->lvacerrors.error15);
            proto_msg->set_error16(messages->lvacerrors.error16);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->lvacerrors.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACESTIMATEDSOC: {
            primary::primary_lvacestimatedsoc *proto_msg = pack->add_lvacestimatedsoc();
            proto_msg->set_soc(messages->lvacestimatedsoc.soc);
            proto_msg->set_vrc1(messages->lvacestimatedsoc.vrc1);
            proto_msg->set_vrc2(messages->lvacestimatedsoc.vrc2);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->lvacestimatedsoc.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACESTIMATEDCOVARIANCE: {
            primary::primary_lvacestimatedcovariance *proto_msg = pack->add_lvacestimatedcovariance();
            proto_msg->set_soc(messages->lvacestimatedcovariance.soc);
            proto_msg->set_vrc1(messages->lvacestimatedcovariance.vrc1);
            proto_msg->set_vrc2(messages->lvacestimatedcovariance.vrc2);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->lvacestimatedcovariance.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACVOLTAGEINFO: {
            primary::primary_lvacvoltageinfo *proto_msg = pack->add_lvacvoltageinfo();
            proto_msg->set_total(messages->lvacvoltageinfo.total);
            proto_msg->set_min(messages->lvacvoltageinfo.min);
            proto_msg->set_max(messages->lvacvoltageinfo.max);
            proto_msg->set_average(messages->lvacvoltageinfo.average);
            proto_msg->set_current(messages->lvacvoltageinfo.current);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->lvacvoltageinfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACCELLVOLTAGE: {
            primary::primary_lvaccellvoltage *proto_msg = pack->add_lvaccellvoltage();
            proto_msg->set_voltage1(messages->lvaccellvoltage.voltage1);
            proto_msg->set_voltage2(messages->lvaccellvoltage.voltage2);
            proto_msg->set_voltage3(messages->lvaccellvoltage.voltage3);
            proto_msg->set_voltage4(messages->lvaccellvoltage.voltage4);
            proto_msg->set_voltage5(messages->lvaccellvoltage.voltage5);
            proto_msg->set_voltage6(messages->lvaccellvoltage.voltage6);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->lvaccellvoltage.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACTEMPERATUREINFO: {
            primary::primary_lvactemperatureinfo *proto_msg = pack->add_lvactemperatureinfo();
            proto_msg->set_min(messages->lvactemperatureinfo.min);
            proto_msg->set_max(messages->lvactemperatureinfo.max);
            proto_msg->set_average(messages->lvactemperatureinfo.average);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->lvactemperatureinfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACTEMPERATURE: {
            primary::primary_lvactemperature *proto_msg = pack->add_lvactemperature();
            switch (messages->lvactemperature.group) {
                case LVACTEMPERATURE_MUX_ID_0: {
                    primary::primary_lvactemperature_group_mux_0 *mux_submessage = proto_msg->mutable_group_mux0();
                    mux_submessage->set_temperature1((messages->lvactemperature.group_payload).mux_0.temperature1);
                    mux_submessage->set_temperature2((messages->lvactemperature.group_payload).mux_0.temperature2);
                    mux_submessage->set_temperature3((messages->lvactemperature.group_payload).mux_0.temperature3);
                    mux_submessage->set_temperature4((messages->lvactemperature.group_payload).mux_0.temperature4);
                    mux_submessage->set_temperature5((messages->lvactemperature.group_payload).mux_0.temperature5);
                    break;
                }
                case LVACTEMPERATURE_MUX_ID_1: {
                    primary::primary_lvactemperature_group_mux_1 *mux_submessage = proto_msg->mutable_group_mux1();
                    mux_submessage->set_temperature6((messages->lvactemperature.group_payload).mux_1.temperature6);
                    mux_submessage->set_temperature7((messages->lvactemperature.group_payload).mux_1.temperature7);
                    mux_submessage->set_temperature8((messages->lvactemperature.group_payload).mux_1.temperature8);
                    mux_submessage->set_temperature9((messages->lvactemperature.group_payload).mux_1.temperature9);
                    mux_submessage->set_temperature10((messages->lvactemperature.group_payload).mux_1.temperature10);
                    break;
                }
                case LVACTEMPERATURE_MUX_ID_2: {
                    primary::primary_lvactemperature_group_mux_2 *mux_submessage = proto_msg->mutable_group_mux2();
                    mux_submessage->set_temperature11((messages->lvactemperature.group_payload).mux_2.temperature11);
                    mux_submessage->set_temperature12((messages->lvactemperature.group_payload).mux_2.temperature12);
                    break;
                }
                default: {
                    pack->mutable_lvactemperature()->RemoveLast();
                    return;
                }
            }
            proto_msg->set_group(messages->lvactemperature.group);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->lvactemperature.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSFSM: {
            primary::primary_pedalsfsm *proto_msg = pack->add_pedalsfsm();
            proto_msg->set_status((primary::primary_pedalsfsm_status)messages->pedalsfsm.status);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->pedalsfsm.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSVERSION: {
            primary::primary_pedalsversion *proto_msg = pack->add_pedalsversion();
            proto_msg->set_major(messages->pedalsversion.major);
            proto_msg->set_minor(messages->pedalsversion.minor);
            proto_msg->set_patch(messages->pedalsversion.patch);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->pedalsversion.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSVERSIONINFO: {
            primary::primary_pedalsversioninfo *proto_msg = pack->add_pedalsversioninfo();
            proto_msg->set_build_time(messages->pedalsversioninfo.build_time);
            proto_msg->set_commit_hash(messages->pedalsversioninfo.commit_hash);
            proto_msg->set_dirty(messages->pedalsversioninfo.dirty);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->pedalsversioninfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSLIBCANVERSION: {
            primary::primary_pedalslibcanversion *proto_msg = pack->add_pedalslibcanversion();
            proto_msg->set_major(messages->pedalslibcanversion.major);
            proto_msg->set_minor(messages->pedalslibcanversion.minor);
            proto_msg->set_patch(messages->pedalslibcanversion.patch);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->pedalslibcanversion.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSLIBCANVERSIONINFO: {
            primary::primary_pedalslibcanversioninfo *proto_msg = pack->add_pedalslibcanversioninfo();
            proto_msg->set_generation_time(messages->pedalslibcanversioninfo.generation_time);
            proto_msg->set_commit_hash(messages->pedalslibcanversioninfo.commit_hash);
            proto_msg->set_dirty(messages->pedalslibcanversioninfo.dirty);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->pedalslibcanversioninfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSTHROTTLE: {
            primary::primary_pedalsthrottle *proto_msg = pack->add_pedalsthrottle();
            proto_msg->set_apps1(messages->pedalsthrottle.apps1);
            proto_msg->set_apps2(messages->pedalsthrottle.apps2);
            proto_msg->set_apps3(messages->pedalsthrottle.apps3);
            proto_msg->set_travel(messages->pedalsthrottle.travel);
            proto_msg->set_plausibility((primary::primary_pedalsthrottle_plausibility)messages->pedalsthrottle.plausibility);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->pedalsthrottle.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSTHROTTLEVOLTAGES: {
            primary::primary_pedalsthrottlevoltages *proto_msg = pack->add_pedalsthrottlevoltages();
            proto_msg->set_apps1(messages->pedalsthrottlevoltages.apps1);
            proto_msg->set_apps2(messages->pedalsthrottlevoltages.apps2);
            proto_msg->set_apps3(messages->pedalsthrottlevoltages.apps3);
            proto_msg->set_pressure_fl(messages->pedalsthrottlevoltages.pressure_fl);
            proto_msg->set_pressure_fr(messages->pedalsthrottlevoltages.pressure_fr);
            proto_msg->set_pressure_rl(messages->pedalsthrottlevoltages.pressure_rl);
            proto_msg->set_pressure_rr(messages->pedalsthrottlevoltages.pressure_rr);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->pedalsthrottlevoltages.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSBRAKE: {
            primary::primary_pedalsbrake *proto_msg = pack->add_pedalsbrake();
            proto_msg->set_pressure_fl(messages->pedalsbrake.pressure_fl);
            proto_msg->set_pressure_fr(messages->pedalsbrake.pressure_fr);
            proto_msg->set_pressure_rl(messages->pedalsbrake.pressure_rl);
            proto_msg->set_pressure_rr(messages->pedalsbrake.pressure_rr);
            proto_msg->set_travel(messages->pedalsbrake.travel);
            proto_msg->set_bots_voltage(messages->pedalsbrake.bots_voltage);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->pedalsbrake.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_BRAKEBIAS: {
            primary::primary_brakebias *proto_msg = pack->add_brakebias();
            proto_msg->set_measured(messages->brakebias.measured);
            proto_msg->set_target(messages->brakebias.target);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->brakebias.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_BRAKESEBS: {
            primary::primary_brakesebs *proto_msg = pack->add_brakesebs();
            proto_msg->set_pressure_tank1(messages->brakesebs.pressure_tank1);
            proto_msg->set_pressure_tank2(messages->brakesebs.pressure_tank2);
            proto_msg->set_pressure_line1(messages->brakesebs.pressure_line1);
            proto_msg->set_pressure_line2(messages->brakesebs.pressure_line2);
            proto_msg->set_load_line1(messages->brakesebs.load_line1);
            proto_msg->set_load_line2(messages->brakesebs.load_line2);
            proto_msg->set_shutdown_voltage(messages->brakesebs.shutdown_voltage);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->brakesebs.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PIPOFSM: {
            primary::primary_pipofsm *proto_msg = pack->add_pipofsm();
            proto_msg->set_status((primary::primary_pipofsm_status)messages->pipofsm.status);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->pipofsm.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PIPOVERSION: {
            primary::primary_pipoversion *proto_msg = pack->add_pipoversion();
            proto_msg->set_major(messages->pipoversion.major);
            proto_msg->set_minor(messages->pipoversion.minor);
            proto_msg->set_patch(messages->pipoversion.patch);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->pipoversion.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PIPOVERSIONINFO: {
            primary::primary_pipoversioninfo *proto_msg = pack->add_pipoversioninfo();
            proto_msg->set_build_time(messages->pipoversioninfo.build_time);
            proto_msg->set_commit_hash(messages->pipoversioninfo.commit_hash);
            proto_msg->set_dirty(messages->pipoversioninfo.dirty);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->pipoversioninfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PIPOLIBCANVERSION: {
            primary::primary_pipolibcanversion *proto_msg = pack->add_pipolibcanversion();
            proto_msg->set_major(messages->pipolibcanversion.major);
            proto_msg->set_minor(messages->pipolibcanversion.minor);
            proto_msg->set_patch(messages->pipolibcanversion.patch);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->pipolibcanversion.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PIPOLIBCANVERSIONINFO: {
            primary::primary_pipolibcanversioninfo *proto_msg = pack->add_pipolibcanversioninfo();
            proto_msg->set_generation_time(messages->pipolibcanversioninfo.generation_time);
            proto_msg->set_commit_hash(messages->pipolibcanversioninfo.commit_hash);
            proto_msg->set_dirty(messages->pipolibcanversioninfo.dirty);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->pipolibcanversioninfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PIPOPOWERSUPPLY: {
            primary::primary_pipopowersupply *proto_msg = pack->add_pipopowersupply();
            proto_msg->set_voltage_in_corvi(messages->pipopowersupply.voltage_in_corvi);
            proto_msg->set_voltage_in_lvac(messages->pipopowersupply.voltage_in_lvac);
            proto_msg->set_voltage_out_hp(messages->pipopowersupply.voltage_out_hp);
            proto_msg->set_voltage_out_lp(messages->pipopowersupply.voltage_out_lp);
            proto_msg->set_current(messages->pipopowersupply.current);
            proto_msg->set_power(messages->pipopowersupply.power);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->pipopowersupply.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LINECURRENTLOWPOWER: {
            primary::primary_linecurrentlowpower *proto_msg = pack->add_linecurrentlowpower();
            proto_msg->set_tlm(messages->linecurrentlowpower.tlm);
            proto_msg->set_powertrain(messages->linecurrentlowpower.powertrain);
            proto_msg->set_lights(messages->linecurrentlowpower.lights);
            proto_msg->set_driver(messages->linecurrentlowpower.driver);
            proto_msg->set_shutdown(messages->linecurrentlowpower.shutdown);
            proto_msg->set_spare1(messages->linecurrentlowpower.spare1);
            proto_msg->set_spare2(messages->linecurrentlowpower.spare2);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->linecurrentlowpower.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LINECURRENTHIGHPOWER: {
            primary::primary_linecurrenthighpower *proto_msg = pack->add_linecurrenthighpower();
            proto_msg->set_cooling_right(messages->linecurrenthighpower.cooling_right);
            proto_msg->set_cooling_left(messages->linecurrenthighpower.cooling_left);
            proto_msg->set_spare(messages->linecurrenthighpower.spare);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->linecurrenthighpower.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LINECURRENTHIGHPOWERAS: {
            primary::primary_linecurrenthighpoweras *proto_msg = pack->add_linecurrenthighpoweras();
            proto_msg->set_vision(messages->linecurrenthighpoweras.vision);
            proto_msg->set_pc_as(messages->linecurrenthighpoweras.pc_as);
            proto_msg->set_steering(messages->linecurrenthighpoweras.steering);
            proto_msg->set_ebs(messages->linecurrenthighpoweras.ebs);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->linecurrenthighpoweras.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PIPOSHUTDOWN: {
            primary::primary_piposhutdown *proto_msg = pack->add_piposhutdown();
            proto_msg->set_lvms(messages->piposhutdown.lvms);
            proto_msg->set_hvd(messages->piposhutdown.hvd);
            proto_msg->set_bspd(messages->piposhutdown.bspd);
            proto_msg->set_asms(messages->piposhutdown.asms);
            proto_msg->set_res(messages->piposhutdown.res);
            proto_msg->set_tsms(messages->piposhutdown.tsms);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->piposhutdown.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PIPOFUSES: {
            primary::primary_pipofuses *proto_msg = pack->add_pipofuses();
            proto_msg->set_fuse_tlm(messages->pipofuses.fuse_tlm);
            proto_msg->set_fuse_powertrain(messages->pipofuses.fuse_powertrain);
            proto_msg->set_fuse_lights(messages->pipofuses.fuse_lights);
            proto_msg->set_fuse_driver(messages->pipofuses.fuse_driver);
            proto_msg->set_fuse_shutdown(messages->pipofuses.fuse_shutdown);
            proto_msg->set_fuse_spare1(messages->pipofuses.fuse_spare1);
            proto_msg->set_fuse_spare2(messages->pipofuses.fuse_spare2);
            proto_msg->set_fuse_cooling_right(messages->pipofuses.fuse_cooling_right);
            proto_msg->set_fuse_cooling_left(messages->pipofuses.fuse_cooling_left);
            proto_msg->set_fuse_spare3(messages->pipofuses.fuse_spare3);
            proto_msg->set_fuse_vision(messages->pipofuses.fuse_vision);
            proto_msg->set_fuse_pc_as(messages->pipofuses.fuse_pc_as);
            proto_msg->set_fuse_steering(messages->pipofuses.fuse_steering);
            proto_msg->set_fuse_ebs(messages->pipofuses.fuse_ebs);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->pipofuses.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRYFSM: {
            primary::primary_telemetryfsm *proto_msg = pack->add_telemetryfsm();
            proto_msg->set_status((primary::primary_telemetryfsm_status)messages->telemetryfsm.status);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->telemetryfsm.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRYVERSION: {
            primary::primary_telemetryversion *proto_msg = pack->add_telemetryversion();
            proto_msg->set_major(messages->telemetryversion.major);
            proto_msg->set_minor(messages->telemetryversion.minor);
            proto_msg->set_patch(messages->telemetryversion.patch);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->telemetryversion.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRYVERSIONINFO: {
            primary::primary_telemetryversioninfo *proto_msg = pack->add_telemetryversioninfo();
            proto_msg->set_build_time(messages->telemetryversioninfo.build_time);
            proto_msg->set_commit_hash(messages->telemetryversioninfo.commit_hash);
            proto_msg->set_dirty(messages->telemetryversioninfo.dirty);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->telemetryversioninfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRYLIBCANVERSION: {
            primary::primary_telemetrylibcanversion *proto_msg = pack->add_telemetrylibcanversion();
            proto_msg->set_major(messages->telemetrylibcanversion.major);
            proto_msg->set_minor(messages->telemetrylibcanversion.minor);
            proto_msg->set_patch(messages->telemetrylibcanversion.patch);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->telemetrylibcanversion.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRYLIBCANVERSIONINFO: {
            primary::primary_telemetrylibcanversioninfo *proto_msg = pack->add_telemetrylibcanversioninfo();
            proto_msg->set_generation_time(messages->telemetrylibcanversioninfo.generation_time);
            proto_msg->set_commit_hash(messages->telemetrylibcanversioninfo.commit_hash);
            proto_msg->set_dirty(messages->telemetrylibcanversioninfo.dirty);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->telemetrylibcanversioninfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ESTIMATEDVEHICLEPOSITION: {
            primary::primary_estimatedvehicleposition *proto_msg = pack->add_estimatedvehicleposition();
            proto_msg->set_x(messages->estimatedvehicleposition.x);
            proto_msg->set_y(messages->estimatedvehicleposition.y);
            proto_msg->set_psi(messages->estimatedvehicleposition.psi);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->estimatedvehicleposition.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ESTIMATEDVEHICLEVELOCITY: {
            primary::primary_estimatedvehiclevelocity *proto_msg = pack->add_estimatedvehiclevelocity();
            proto_msg->set_u(messages->estimatedvehiclevelocity.u);
            proto_msg->set_v(messages->estimatedvehiclevelocity.v);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->estimatedvehiclevelocity.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_SECTORINFO: {
            primary::primary_sectorinfo *proto_msg = pack->add_sectorinfo();
            proto_msg->set_count(messages->sectorinfo.count);
            proto_msg->set_index(messages->sectorinfo.index);
            proto_msg->set_lap(messages->sectorinfo.lap);
            proto_msg->set_status((primary::primary_sectorinfo_status)messages->sectorinfo.status);
            proto_msg->set_time(messages->sectorinfo.time);
            proto_msg->set_delta_best_lap(messages->sectorinfo.delta_best_lap);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->sectorinfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TOTALLAPS: {
            primary::primary_totallaps *proto_msg = pack->add_totallaps();
            proto_msg->set_total_number(messages->totallaps.total_number);
            proto_msg->set_total_time(messages->totallaps.total_time);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->totallaps.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_CURVILINEARCOORDINATES: {
            primary::primary_curvilinearcoordinates *proto_msg = pack->add_curvilinearcoordinates();
            proto_msg->set_s(messages->curvilinearcoordinates.s);
            proto_msg->set_n(messages->curvilinearcoordinates.n);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->curvilinearcoordinates.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_RASPBERRYTSACBALANCINGSET: {
            primary::primary_raspberrytsacbalancingset *proto_msg = pack->add_raspberrytsacbalancingset();
            proto_msg->set_start(messages->raspberrytsacbalancingset.start);
            proto_msg->set_threshold(messages->raspberrytsacbalancingset.threshold);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->raspberrytsacbalancingset.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_RASPBERRYLVACBALANCINGSET: {
            primary::primary_raspberrylvacbalancingset *proto_msg = pack->add_raspberrylvacbalancingset();
            proto_msg->set_start(messages->raspberrylvacbalancingset.start);
            proto_msg->set_threshold(messages->raspberrylvacbalancingset.threshold);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->raspberrylvacbalancingset.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_CONTROLSVERSION: {
            primary::primary_controlsversion *proto_msg = pack->add_controlsversion();
            proto_msg->set_major(messages->controlsversion.major);
            proto_msg->set_minor(messages->controlsversion.minor);
            proto_msg->set_patch(messages->controlsversion.patch);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->controlsversion.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_CONTROLSVERSIONINFO: {
            primary::primary_controlsversioninfo *proto_msg = pack->add_controlsversioninfo();
            proto_msg->set_build_time(messages->controlsversioninfo.build_time);
            proto_msg->set_commit_hash(messages->controlsversioninfo.commit_hash);
            proto_msg->set_dirty(messages->controlsversioninfo.dirty);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->controlsversioninfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_CONTROLSLIBCANVERSION: {
            primary::primary_controlslibcanversion *proto_msg = pack->add_controlslibcanversion();
            proto_msg->set_major(messages->controlslibcanversion.major);
            proto_msg->set_minor(messages->controlslibcanversion.minor);
            proto_msg->set_patch(messages->controlslibcanversion.patch);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->controlslibcanversion.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_CONTROLSLIBCANVERSIONINFO: {
            primary::primary_controlslibcanversioninfo *proto_msg = pack->add_controlslibcanversioninfo();
            proto_msg->set_generation_time(messages->controlslibcanversioninfo.generation_time);
            proto_msg->set_commit_hash(messages->controlslibcanversioninfo.commit_hash);
            proto_msg->set_dirty(messages->controlslibcanversioninfo.dirty);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->controlslibcanversioninfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGRASPBERRYSET: {
            primary::primary_coolingraspberryset *proto_msg = pack->add_coolingraspberryset();
            proto_msg->set_mode_auto(messages->coolingraspberryset.mode_auto);
            proto_msg->set_fan_right(messages->coolingraspberryset.fan_right);
            proto_msg->set_fan_left(messages->coolingraspberryset.fan_left);
            proto_msg->set_pump_right(messages->coolingraspberryset.pump_right);
            proto_msg->set_pump_left(messages->coolingraspberryset.pump_left);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->coolingraspberryset.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGWHEELFSM: {
            primary::primary_steeringwheelfsm *proto_msg = pack->add_steeringwheelfsm();
            proto_msg->set_status((primary::primary_steeringwheelfsm_status)messages->steeringwheelfsm.status);
            proto_msg->set_mission((primary::primary_steeringwheelfsm_mission)messages->steeringwheelfsm.mission);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->steeringwheelfsm.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGWHEELVERSION: {
            primary::primary_steeringwheelversion *proto_msg = pack->add_steeringwheelversion();
            proto_msg->set_major(messages->steeringwheelversion.major);
            proto_msg->set_minor(messages->steeringwheelversion.minor);
            proto_msg->set_patch(messages->steeringwheelversion.patch);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->steeringwheelversion.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGWHEELVERSIONINFO: {
            primary::primary_steeringwheelversioninfo *proto_msg = pack->add_steeringwheelversioninfo();
            proto_msg->set_build_time(messages->steeringwheelversioninfo.build_time);
            proto_msg->set_commit_hash(messages->steeringwheelversioninfo.commit_hash);
            proto_msg->set_dirty(messages->steeringwheelversioninfo.dirty);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->steeringwheelversioninfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGWHEELLIBCANVERSION: {
            primary::primary_steeringwheellibcanversion *proto_msg = pack->add_steeringwheellibcanversion();
            proto_msg->set_major(messages->steeringwheellibcanversion.major);
            proto_msg->set_minor(messages->steeringwheellibcanversion.minor);
            proto_msg->set_patch(messages->steeringwheellibcanversion.patch);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->steeringwheellibcanversion.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGWHEELLIBCANVERSIONINFO: {
            primary::primary_steeringwheellibcanversioninfo *proto_msg = pack->add_steeringwheellibcanversioninfo();
            proto_msg->set_generation_time(messages->steeringwheellibcanversioninfo.generation_time);
            proto_msg->set_commit_hash(messages->steeringwheellibcanversioninfo.commit_hash);
            proto_msg->set_dirty(messages->steeringwheellibcanversioninfo.dirty);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->steeringwheellibcanversioninfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_CONTROLMAPSSET: {
            primary::primary_controlmapsset *proto_msg = pack->add_controlmapsset();
            proto_msg->set_power(messages->controlmapsset.power);
            proto_msg->set_torque_vectoring(messages->controlmapsset.torque_vectoring);
            proto_msg->set_regen(messages->controlmapsset.regen);
            proto_msg->set_slip(messages->controlmapsset.slip);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->controlmapsset.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DRIVERACTION: {
            primary::primary_driveraction *proto_msg = pack->add_driveraction();
            proto_msg->set_log(messages->driveraction.log);
            proto_msg->set_marker(messages->driveraction.marker);
            proto_msg->set_ok(messages->driveraction.ok);
            proto_msg->set_repeat(messages->driveraction.repeat);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->driveraction.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGWHEELBUTTONSTATUS: {
            primary::primary_steeringwheelbuttonstatus *proto_msg = pack->add_steeringwheelbuttonstatus();
            proto_msg->set_tson(messages->steeringwheelbuttonstatus.tson);
            proto_msg->set_ptt(messages->steeringwheelbuttonstatus.ptt);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->steeringwheelbuttonstatus.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGSTEERINGWHEELSET: {
            primary::primary_coolingsteeringwheelset *proto_msg = pack->add_coolingsteeringwheelset();
            proto_msg->set_mode_auto(messages->coolingsteeringwheelset.mode_auto);
            proto_msg->set_fan_right(messages->coolingsteeringwheelset.fan_right);
            proto_msg->set_fan_left(messages->coolingsteeringwheelset.fan_left);
            proto_msg->set_pump_right(messages->coolingsteeringwheelset.pump_right);
            proto_msg->set_pump_left(messages->coolingsteeringwheelset.pump_left);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->coolingsteeringwheelset.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGFSM: {
            primary::primary_steeringfsm *proto_msg = pack->add_steeringfsm();
            proto_msg->set_status((primary::primary_steeringfsm_status)messages->steeringfsm.status);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->steeringfsm.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGVERSION: {
            primary::primary_steeringversion *proto_msg = pack->add_steeringversion();
            proto_msg->set_major(messages->steeringversion.major);
            proto_msg->set_minor(messages->steeringversion.minor);
            proto_msg->set_patch(messages->steeringversion.patch);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->steeringversion.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGVERSIONINFO: {
            primary::primary_steeringversioninfo *proto_msg = pack->add_steeringversioninfo();
            proto_msg->set_build_time(messages->steeringversioninfo.build_time);
            proto_msg->set_commit_hash(messages->steeringversioninfo.commit_hash);
            proto_msg->set_dirty(messages->steeringversioninfo.dirty);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->steeringversioninfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGLIBCANVERSION: {
            primary::primary_steeringlibcanversion *proto_msg = pack->add_steeringlibcanversion();
            proto_msg->set_major(messages->steeringlibcanversion.major);
            proto_msg->set_minor(messages->steeringlibcanversion.minor);
            proto_msg->set_patch(messages->steeringlibcanversion.patch);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->steeringlibcanversion.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGLIBCANVERSIONINFO: {
            primary::primary_steeringlibcanversioninfo *proto_msg = pack->add_steeringlibcanversioninfo();
            proto_msg->set_generation_time(messages->steeringlibcanversioninfo.generation_time);
            proto_msg->set_commit_hash(messages->steeringlibcanversioninfo.commit_hash);
            proto_msg->set_dirty(messages->steeringlibcanversioninfo.dirty);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->steeringlibcanversioninfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGENCODER: {
            primary::primary_steeringencoder *proto_msg = pack->add_steeringencoder();
            proto_msg->set_angle(messages->steeringencoder.angle);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->steeringencoder.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACSTATUS: {
            primary::primary_tsacstatus *proto_msg = pack->add_tsacstatus();
            proto_msg->set_mainboard_status((primary::primary_tsacstatus_mainboard_status)messages->tsacstatus.mainboard_status);
            proto_msg->set_cellboard1_status((primary::primary_tsacstatus_cellboard1_status)messages->tsacstatus.cellboard1_status);
            proto_msg->set_cellboard2_status((primary::primary_tsacstatus_cellboard2_status)messages->tsacstatus.cellboard2_status);
            proto_msg->set_cellboard3_status((primary::primary_tsacstatus_cellboard3_status)messages->tsacstatus.cellboard3_status);
            proto_msg->set_cellboard4_status((primary::primary_tsacstatus_cellboard4_status)messages->tsacstatus.cellboard4_status);
            proto_msg->set_cellboard5_status((primary::primary_tsacstatus_cellboard5_status)messages->tsacstatus.cellboard5_status);
            proto_msg->set_cellboard6_status((primary::primary_tsacstatus_cellboard6_status)messages->tsacstatus.cellboard6_status);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsacstatus.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDVERSION: {
            primary::primary_tsacmainboardversion *proto_msg = pack->add_tsacmainboardversion();
            proto_msg->set_major(messages->tsacmainboardversion.major);
            proto_msg->set_minor(messages->tsacmainboardversion.minor);
            proto_msg->set_patch(messages->tsacmainboardversion.patch);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsacmainboardversion.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDVERSIONINFO: {
            primary::primary_tsacmainboardversioninfo *proto_msg = pack->add_tsacmainboardversioninfo();
            proto_msg->set_build_time(messages->tsacmainboardversioninfo.build_time);
            proto_msg->set_commit_hash(messages->tsacmainboardversioninfo.commit_hash);
            proto_msg->set_dirty(messages->tsacmainboardversioninfo.dirty);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsacmainboardversioninfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDLIBCANVERSION: {
            primary::primary_tsacmainboardlibcanversion *proto_msg = pack->add_tsacmainboardlibcanversion();
            proto_msg->set_major(messages->tsacmainboardlibcanversion.major);
            proto_msg->set_minor(messages->tsacmainboardlibcanversion.minor);
            proto_msg->set_patch(messages->tsacmainboardlibcanversion.patch);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsacmainboardlibcanversion.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDLIBCANVERSIONINFO: {
            primary::primary_tsacmainboardlibcanversioninfo *proto_msg = pack->add_tsacmainboardlibcanversioninfo();
            proto_msg->set_generation_time(messages->tsacmainboardlibcanversioninfo.generation_time);
            proto_msg->set_commit_hash(messages->tsacmainboardlibcanversioninfo.commit_hash);
            proto_msg->set_dirty(messages->tsacmainboardlibcanversioninfo.dirty);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsacmainboardlibcanversioninfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1VERSION: {
            primary::primary_tsaccellboard1version *proto_msg = pack->add_tsaccellboard1version();
            proto_msg->set_major(messages->tsaccellboard1version.major);
            proto_msg->set_minor(messages->tsaccellboard1version.minor);
            proto_msg->set_patch(messages->tsaccellboard1version.patch);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard1version.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1VERSIONINFO: {
            primary::primary_tsaccellboard1versioninfo *proto_msg = pack->add_tsaccellboard1versioninfo();
            proto_msg->set_build_time(messages->tsaccellboard1versioninfo.build_time);
            proto_msg->set_commit_hash(messages->tsaccellboard1versioninfo.commit_hash);
            proto_msg->set_dirty(messages->tsaccellboard1versioninfo.dirty);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard1versioninfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1LIBCANVERSION: {
            primary::primary_tsaccellboard1libcanversion *proto_msg = pack->add_tsaccellboard1libcanversion();
            proto_msg->set_major(messages->tsaccellboard1libcanversion.major);
            proto_msg->set_minor(messages->tsaccellboard1libcanversion.minor);
            proto_msg->set_patch(messages->tsaccellboard1libcanversion.patch);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard1libcanversion.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1LIBCANVERSIONINFO: {
            primary::primary_tsaccellboard1libcanversioninfo *proto_msg = pack->add_tsaccellboard1libcanversioninfo();
            proto_msg->set_generation_time(messages->tsaccellboard1libcanversioninfo.generation_time);
            proto_msg->set_commit_hash(messages->tsaccellboard1libcanversioninfo.commit_hash);
            proto_msg->set_dirty(messages->tsaccellboard1libcanversioninfo.dirty);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard1libcanversioninfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2VERSION: {
            primary::primary_tsaccellboard2version *proto_msg = pack->add_tsaccellboard2version();
            proto_msg->set_major(messages->tsaccellboard2version.major);
            proto_msg->set_minor(messages->tsaccellboard2version.minor);
            proto_msg->set_patch(messages->tsaccellboard2version.patch);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard2version.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2VERSIONINFO: {
            primary::primary_tsaccellboard2versioninfo *proto_msg = pack->add_tsaccellboard2versioninfo();
            proto_msg->set_build_time(messages->tsaccellboard2versioninfo.build_time);
            proto_msg->set_commit_hash(messages->tsaccellboard2versioninfo.commit_hash);
            proto_msg->set_dirty(messages->tsaccellboard2versioninfo.dirty);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard2versioninfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2LIBCANVERSION: {
            primary::primary_tsaccellboard2libcanversion *proto_msg = pack->add_tsaccellboard2libcanversion();
            proto_msg->set_major(messages->tsaccellboard2libcanversion.major);
            proto_msg->set_minor(messages->tsaccellboard2libcanversion.minor);
            proto_msg->set_patch(messages->tsaccellboard2libcanversion.patch);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard2libcanversion.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2LIBCANVERSIONINFO: {
            primary::primary_tsaccellboard2libcanversioninfo *proto_msg = pack->add_tsaccellboard2libcanversioninfo();
            proto_msg->set_generation_time(messages->tsaccellboard2libcanversioninfo.generation_time);
            proto_msg->set_commit_hash(messages->tsaccellboard2libcanversioninfo.commit_hash);
            proto_msg->set_dirty(messages->tsaccellboard2libcanversioninfo.dirty);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard2libcanversioninfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3VERSION: {
            primary::primary_tsaccellboard3version *proto_msg = pack->add_tsaccellboard3version();
            proto_msg->set_major(messages->tsaccellboard3version.major);
            proto_msg->set_minor(messages->tsaccellboard3version.minor);
            proto_msg->set_patch(messages->tsaccellboard3version.patch);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard3version.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3VERSIONINFO: {
            primary::primary_tsaccellboard3versioninfo *proto_msg = pack->add_tsaccellboard3versioninfo();
            proto_msg->set_build_time(messages->tsaccellboard3versioninfo.build_time);
            proto_msg->set_commit_hash(messages->tsaccellboard3versioninfo.commit_hash);
            proto_msg->set_dirty(messages->tsaccellboard3versioninfo.dirty);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard3versioninfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3LIBCANVERSION: {
            primary::primary_tsaccellboard3libcanversion *proto_msg = pack->add_tsaccellboard3libcanversion();
            proto_msg->set_major(messages->tsaccellboard3libcanversion.major);
            proto_msg->set_minor(messages->tsaccellboard3libcanversion.minor);
            proto_msg->set_patch(messages->tsaccellboard3libcanversion.patch);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard3libcanversion.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3LIBCANVERSIONINFO: {
            primary::primary_tsaccellboard3libcanversioninfo *proto_msg = pack->add_tsaccellboard3libcanversioninfo();
            proto_msg->set_generation_time(messages->tsaccellboard3libcanversioninfo.generation_time);
            proto_msg->set_commit_hash(messages->tsaccellboard3libcanversioninfo.commit_hash);
            proto_msg->set_dirty(messages->tsaccellboard3libcanversioninfo.dirty);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard3libcanversioninfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4VERSION: {
            primary::primary_tsaccellboard4version *proto_msg = pack->add_tsaccellboard4version();
            proto_msg->set_major(messages->tsaccellboard4version.major);
            proto_msg->set_minor(messages->tsaccellboard4version.minor);
            proto_msg->set_patch(messages->tsaccellboard4version.patch);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard4version.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4VERSIONINFO: {
            primary::primary_tsaccellboard4versioninfo *proto_msg = pack->add_tsaccellboard4versioninfo();
            proto_msg->set_build_time(messages->tsaccellboard4versioninfo.build_time);
            proto_msg->set_commit_hash(messages->tsaccellboard4versioninfo.commit_hash);
            proto_msg->set_dirty(messages->tsaccellboard4versioninfo.dirty);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard4versioninfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4LIBCANVERSION: {
            primary::primary_tsaccellboard4libcanversion *proto_msg = pack->add_tsaccellboard4libcanversion();
            proto_msg->set_major(messages->tsaccellboard4libcanversion.major);
            proto_msg->set_minor(messages->tsaccellboard4libcanversion.minor);
            proto_msg->set_patch(messages->tsaccellboard4libcanversion.patch);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard4libcanversion.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4LIBCANVERSIONINFO: {
            primary::primary_tsaccellboard4libcanversioninfo *proto_msg = pack->add_tsaccellboard4libcanversioninfo();
            proto_msg->set_generation_time(messages->tsaccellboard4libcanversioninfo.generation_time);
            proto_msg->set_commit_hash(messages->tsaccellboard4libcanversioninfo.commit_hash);
            proto_msg->set_dirty(messages->tsaccellboard4libcanversioninfo.dirty);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard4libcanversioninfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5VERSION: {
            primary::primary_tsaccellboard5version *proto_msg = pack->add_tsaccellboard5version();
            proto_msg->set_major(messages->tsaccellboard5version.major);
            proto_msg->set_minor(messages->tsaccellboard5version.minor);
            proto_msg->set_patch(messages->tsaccellboard5version.patch);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard5version.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5VERSIONINFO: {
            primary::primary_tsaccellboard5versioninfo *proto_msg = pack->add_tsaccellboard5versioninfo();
            proto_msg->set_build_time(messages->tsaccellboard5versioninfo.build_time);
            proto_msg->set_commit_hash(messages->tsaccellboard5versioninfo.commit_hash);
            proto_msg->set_dirty(messages->tsaccellboard5versioninfo.dirty);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard5versioninfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5LIBCANVERSION: {
            primary::primary_tsaccellboard5libcanversion *proto_msg = pack->add_tsaccellboard5libcanversion();
            proto_msg->set_major(messages->tsaccellboard5libcanversion.major);
            proto_msg->set_minor(messages->tsaccellboard5libcanversion.minor);
            proto_msg->set_patch(messages->tsaccellboard5libcanversion.patch);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard5libcanversion.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5LIBCANVERSIONINFO: {
            primary::primary_tsaccellboard5libcanversioninfo *proto_msg = pack->add_tsaccellboard5libcanversioninfo();
            proto_msg->set_generation_time(messages->tsaccellboard5libcanversioninfo.generation_time);
            proto_msg->set_commit_hash(messages->tsaccellboard5libcanversioninfo.commit_hash);
            proto_msg->set_dirty(messages->tsaccellboard5libcanversioninfo.dirty);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard5libcanversioninfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6VERSION: {
            primary::primary_tsaccellboard6version *proto_msg = pack->add_tsaccellboard6version();
            proto_msg->set_major(messages->tsaccellboard6version.major);
            proto_msg->set_minor(messages->tsaccellboard6version.minor);
            proto_msg->set_patch(messages->tsaccellboard6version.patch);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard6version.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6VERSIONINFO: {
            primary::primary_tsaccellboard6versioninfo *proto_msg = pack->add_tsaccellboard6versioninfo();
            proto_msg->set_build_time(messages->tsaccellboard6versioninfo.build_time);
            proto_msg->set_commit_hash(messages->tsaccellboard6versioninfo.commit_hash);
            proto_msg->set_dirty(messages->tsaccellboard6versioninfo.dirty);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard6versioninfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6LIBCANVERSION: {
            primary::primary_tsaccellboard6libcanversion *proto_msg = pack->add_tsaccellboard6libcanversion();
            proto_msg->set_major(messages->tsaccellboard6libcanversion.major);
            proto_msg->set_minor(messages->tsaccellboard6libcanversion.minor);
            proto_msg->set_patch(messages->tsaccellboard6libcanversion.patch);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard6libcanversion.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6LIBCANVERSIONINFO: {
            primary::primary_tsaccellboard6libcanversioninfo *proto_msg = pack->add_tsaccellboard6libcanversioninfo();
            proto_msg->set_generation_time(messages->tsaccellboard6libcanversioninfo.generation_time);
            proto_msg->set_commit_hash(messages->tsaccellboard6libcanversioninfo.commit_hash);
            proto_msg->set_dirty(messages->tsaccellboard6libcanversioninfo.dirty);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard6libcanversioninfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDESTIMATEDSOC: {
            primary::primary_tsacmainboardestimatedsoc *proto_msg = pack->add_tsacmainboardestimatedsoc();
            proto_msg->set_soc(messages->tsacmainboardestimatedsoc.soc);
            proto_msg->set_vrc1(messages->tsacmainboardestimatedsoc.vrc1);
            proto_msg->set_vrc2(messages->tsacmainboardestimatedsoc.vrc2);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsacmainboardestimatedsoc.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDESTIMATEDCOVARIANCE: {
            primary::primary_tsacmainboardestimatedcovariance *proto_msg = pack->add_tsacmainboardestimatedcovariance();
            proto_msg->set_soc(messages->tsacmainboardestimatedcovariance.soc);
            proto_msg->set_vrc1(messages->tsacmainboardestimatedcovariance.vrc1);
            proto_msg->set_vrc2(messages->tsacmainboardestimatedcovariance.vrc2);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsacmainboardestimatedcovariance.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDCURRENTINFO: {
            primary::primary_tsacmainboardcurrentinfo *proto_msg = pack->add_tsacmainboardcurrentinfo();
            proto_msg->set_current(messages->tsacmainboardcurrentinfo.current);
            proto_msg->set_power(messages->tsacmainboardcurrentinfo.power);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsacmainboardcurrentinfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDVOLTAGEINFO: {
            primary::primary_tsacmainboardvoltageinfo *proto_msg = pack->add_tsacmainboardvoltageinfo();
            proto_msg->set_ts(messages->tsacmainboardvoltageinfo.ts);
            proto_msg->set_total(messages->tsacmainboardvoltageinfo.total);
            proto_msg->set_cell_sum(messages->tsacmainboardvoltageinfo.cell_sum);
            proto_msg->set_average(messages->tsacmainboardvoltageinfo.average);
            proto_msg->set_min(messages->tsacmainboardvoltageinfo.min);
            proto_msg->set_max(messages->tsacmainboardvoltageinfo.max);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsacmainboardvoltageinfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1VOLTAGE: {
            primary::primary_tsaccellboard1voltage *proto_msg = pack->add_tsaccellboard1voltage();
            switch (messages->tsaccellboard1voltage.group) {
                case TSACCELLBOARD1VOLTAGE_MUX_ID_0: {
                    primary::primary_tsaccellboard1voltage_group_mux_0 *mux_submessage = proto_msg->mutable_group_mux0();
                    mux_submessage->set_cell1((messages->tsaccellboard1voltage.group_payload).mux_0.cell1);
                    mux_submessage->set_cell2((messages->tsaccellboard1voltage.group_payload).mux_0.cell2);
                    mux_submessage->set_cell3((messages->tsaccellboard1voltage.group_payload).mux_0.cell3);
                    mux_submessage->set_cell4((messages->tsaccellboard1voltage.group_payload).mux_0.cell4);
                    mux_submessage->set_cell5((messages->tsaccellboard1voltage.group_payload).mux_0.cell5);
                    mux_submessage->set_cell6((messages->tsaccellboard1voltage.group_payload).mux_0.cell6);
                    break;
                }
                case TSACCELLBOARD1VOLTAGE_MUX_ID_1: {
                    primary::primary_tsaccellboard1voltage_group_mux_1 *mux_submessage = proto_msg->mutable_group_mux1();
                    mux_submessage->set_cell7((messages->tsaccellboard1voltage.group_payload).mux_1.cell7);
                    mux_submessage->set_cell8((messages->tsaccellboard1voltage.group_payload).mux_1.cell8);
                    mux_submessage->set_cell9((messages->tsaccellboard1voltage.group_payload).mux_1.cell9);
                    mux_submessage->set_cell10((messages->tsaccellboard1voltage.group_payload).mux_1.cell10);
                    mux_submessage->set_cell11((messages->tsaccellboard1voltage.group_payload).mux_1.cell11);
                    mux_submessage->set_cell12((messages->tsaccellboard1voltage.group_payload).mux_1.cell12);
                    break;
                }
                case TSACCELLBOARD1VOLTAGE_MUX_ID_2: {
                    primary::primary_tsaccellboard1voltage_group_mux_2 *mux_submessage = proto_msg->mutable_group_mux2();
                    mux_submessage->set_cell13((messages->tsaccellboard1voltage.group_payload).mux_2.cell13);
                    mux_submessage->set_cell14((messages->tsaccellboard1voltage.group_payload).mux_2.cell14);
                    mux_submessage->set_cell15((messages->tsaccellboard1voltage.group_payload).mux_2.cell15);
                    mux_submessage->set_cell16((messages->tsaccellboard1voltage.group_payload).mux_2.cell16);
                    mux_submessage->set_cell17((messages->tsaccellboard1voltage.group_payload).mux_2.cell17);
                    mux_submessage->set_cell18((messages->tsaccellboard1voltage.group_payload).mux_2.cell18);
                    break;
                }
                case TSACCELLBOARD1VOLTAGE_MUX_ID_3: {
                    primary::primary_tsaccellboard1voltage_group_mux_3 *mux_submessage = proto_msg->mutable_group_mux3();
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
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2VOLTAGE: {
            primary::primary_tsaccellboard2voltage *proto_msg = pack->add_tsaccellboard2voltage();
            switch (messages->tsaccellboard2voltage.group) {
                case TSACCELLBOARD2VOLTAGE_MUX_ID_0: {
                    primary::primary_tsaccellboard2voltage_group_mux_0 *mux_submessage = proto_msg->mutable_group_mux0();
                    mux_submessage->set_cell1((messages->tsaccellboard2voltage.group_payload).mux_0.cell1);
                    mux_submessage->set_cell2((messages->tsaccellboard2voltage.group_payload).mux_0.cell2);
                    mux_submessage->set_cell3((messages->tsaccellboard2voltage.group_payload).mux_0.cell3);
                    mux_submessage->set_cell4((messages->tsaccellboard2voltage.group_payload).mux_0.cell4);
                    mux_submessage->set_cell5((messages->tsaccellboard2voltage.group_payload).mux_0.cell5);
                    mux_submessage->set_cell6((messages->tsaccellboard2voltage.group_payload).mux_0.cell6);
                    break;
                }
                case TSACCELLBOARD2VOLTAGE_MUX_ID_1: {
                    primary::primary_tsaccellboard2voltage_group_mux_1 *mux_submessage = proto_msg->mutable_group_mux1();
                    mux_submessage->set_cell7((messages->tsaccellboard2voltage.group_payload).mux_1.cell7);
                    mux_submessage->set_cell8((messages->tsaccellboard2voltage.group_payload).mux_1.cell8);
                    mux_submessage->set_cell9((messages->tsaccellboard2voltage.group_payload).mux_1.cell9);
                    mux_submessage->set_cell10((messages->tsaccellboard2voltage.group_payload).mux_1.cell10);
                    mux_submessage->set_cell11((messages->tsaccellboard2voltage.group_payload).mux_1.cell11);
                    mux_submessage->set_cell12((messages->tsaccellboard2voltage.group_payload).mux_1.cell12);
                    break;
                }
                case TSACCELLBOARD2VOLTAGE_MUX_ID_2: {
                    primary::primary_tsaccellboard2voltage_group_mux_2 *mux_submessage = proto_msg->mutable_group_mux2();
                    mux_submessage->set_cell13((messages->tsaccellboard2voltage.group_payload).mux_2.cell13);
                    mux_submessage->set_cell14((messages->tsaccellboard2voltage.group_payload).mux_2.cell14);
                    mux_submessage->set_cell15((messages->tsaccellboard2voltage.group_payload).mux_2.cell15);
                    mux_submessage->set_cell16((messages->tsaccellboard2voltage.group_payload).mux_2.cell16);
                    mux_submessage->set_cell17((messages->tsaccellboard2voltage.group_payload).mux_2.cell17);
                    mux_submessage->set_cell18((messages->tsaccellboard2voltage.group_payload).mux_2.cell18);
                    break;
                }
                case TSACCELLBOARD2VOLTAGE_MUX_ID_3: {
                    primary::primary_tsaccellboard2voltage_group_mux_3 *mux_submessage = proto_msg->mutable_group_mux3();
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
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3VOLTAGE: {
            primary::primary_tsaccellboard3voltage *proto_msg = pack->add_tsaccellboard3voltage();
            switch (messages->tsaccellboard3voltage.group) {
                case TSACCELLBOARD3VOLTAGE_MUX_ID_0: {
                    primary::primary_tsaccellboard3voltage_group_mux_0 *mux_submessage = proto_msg->mutable_group_mux0();
                    mux_submessage->set_cell1((messages->tsaccellboard3voltage.group_payload).mux_0.cell1);
                    mux_submessage->set_cell2((messages->tsaccellboard3voltage.group_payload).mux_0.cell2);
                    mux_submessage->set_cell3((messages->tsaccellboard3voltage.group_payload).mux_0.cell3);
                    mux_submessage->set_cell4((messages->tsaccellboard3voltage.group_payload).mux_0.cell4);
                    mux_submessage->set_cell5((messages->tsaccellboard3voltage.group_payload).mux_0.cell5);
                    mux_submessage->set_cell6((messages->tsaccellboard3voltage.group_payload).mux_0.cell6);
                    break;
                }
                case TSACCELLBOARD3VOLTAGE_MUX_ID_1: {
                    primary::primary_tsaccellboard3voltage_group_mux_1 *mux_submessage = proto_msg->mutable_group_mux1();
                    mux_submessage->set_cell7((messages->tsaccellboard3voltage.group_payload).mux_1.cell7);
                    mux_submessage->set_cell8((messages->tsaccellboard3voltage.group_payload).mux_1.cell8);
                    mux_submessage->set_cell9((messages->tsaccellboard3voltage.group_payload).mux_1.cell9);
                    mux_submessage->set_cell10((messages->tsaccellboard3voltage.group_payload).mux_1.cell10);
                    mux_submessage->set_cell11((messages->tsaccellboard3voltage.group_payload).mux_1.cell11);
                    mux_submessage->set_cell12((messages->tsaccellboard3voltage.group_payload).mux_1.cell12);
                    break;
                }
                case TSACCELLBOARD3VOLTAGE_MUX_ID_2: {
                    primary::primary_tsaccellboard3voltage_group_mux_2 *mux_submessage = proto_msg->mutable_group_mux2();
                    mux_submessage->set_cell13((messages->tsaccellboard3voltage.group_payload).mux_2.cell13);
                    mux_submessage->set_cell14((messages->tsaccellboard3voltage.group_payload).mux_2.cell14);
                    mux_submessage->set_cell15((messages->tsaccellboard3voltage.group_payload).mux_2.cell15);
                    mux_submessage->set_cell16((messages->tsaccellboard3voltage.group_payload).mux_2.cell16);
                    mux_submessage->set_cell17((messages->tsaccellboard3voltage.group_payload).mux_2.cell17);
                    mux_submessage->set_cell18((messages->tsaccellboard3voltage.group_payload).mux_2.cell18);
                    break;
                }
                case TSACCELLBOARD3VOLTAGE_MUX_ID_3: {
                    primary::primary_tsaccellboard3voltage_group_mux_3 *mux_submessage = proto_msg->mutable_group_mux3();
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
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4VOLTAGE: {
            primary::primary_tsaccellboard4voltage *proto_msg = pack->add_tsaccellboard4voltage();
            switch (messages->tsaccellboard4voltage.group) {
                case TSACCELLBOARD4VOLTAGE_MUX_ID_0: {
                    primary::primary_tsaccellboard4voltage_group_mux_0 *mux_submessage = proto_msg->mutable_group_mux0();
                    mux_submessage->set_cell1((messages->tsaccellboard4voltage.group_payload).mux_0.cell1);
                    mux_submessage->set_cell2((messages->tsaccellboard4voltage.group_payload).mux_0.cell2);
                    mux_submessage->set_cell3((messages->tsaccellboard4voltage.group_payload).mux_0.cell3);
                    mux_submessage->set_cell4((messages->tsaccellboard4voltage.group_payload).mux_0.cell4);
                    mux_submessage->set_cell5((messages->tsaccellboard4voltage.group_payload).mux_0.cell5);
                    mux_submessage->set_cell6((messages->tsaccellboard4voltage.group_payload).mux_0.cell6);
                    break;
                }
                case TSACCELLBOARD4VOLTAGE_MUX_ID_1: {
                    primary::primary_tsaccellboard4voltage_group_mux_1 *mux_submessage = proto_msg->mutable_group_mux1();
                    mux_submessage->set_cell7((messages->tsaccellboard4voltage.group_payload).mux_1.cell7);
                    mux_submessage->set_cell8((messages->tsaccellboard4voltage.group_payload).mux_1.cell8);
                    mux_submessage->set_cell9((messages->tsaccellboard4voltage.group_payload).mux_1.cell9);
                    mux_submessage->set_cell10((messages->tsaccellboard4voltage.group_payload).mux_1.cell10);
                    mux_submessage->set_cell11((messages->tsaccellboard4voltage.group_payload).mux_1.cell11);
                    mux_submessage->set_cell12((messages->tsaccellboard4voltage.group_payload).mux_1.cell12);
                    break;
                }
                case TSACCELLBOARD4VOLTAGE_MUX_ID_2: {
                    primary::primary_tsaccellboard4voltage_group_mux_2 *mux_submessage = proto_msg->mutable_group_mux2();
                    mux_submessage->set_cell13((messages->tsaccellboard4voltage.group_payload).mux_2.cell13);
                    mux_submessage->set_cell14((messages->tsaccellboard4voltage.group_payload).mux_2.cell14);
                    mux_submessage->set_cell15((messages->tsaccellboard4voltage.group_payload).mux_2.cell15);
                    mux_submessage->set_cell16((messages->tsaccellboard4voltage.group_payload).mux_2.cell16);
                    mux_submessage->set_cell17((messages->tsaccellboard4voltage.group_payload).mux_2.cell17);
                    mux_submessage->set_cell18((messages->tsaccellboard4voltage.group_payload).mux_2.cell18);
                    break;
                }
                case TSACCELLBOARD4VOLTAGE_MUX_ID_3: {
                    primary::primary_tsaccellboard4voltage_group_mux_3 *mux_submessage = proto_msg->mutable_group_mux3();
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
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5VOLTAGE: {
            primary::primary_tsaccellboard5voltage *proto_msg = pack->add_tsaccellboard5voltage();
            switch (messages->tsaccellboard5voltage.group) {
                case TSACCELLBOARD5VOLTAGE_MUX_ID_0: {
                    primary::primary_tsaccellboard5voltage_group_mux_0 *mux_submessage = proto_msg->mutable_group_mux0();
                    mux_submessage->set_cell1((messages->tsaccellboard5voltage.group_payload).mux_0.cell1);
                    mux_submessage->set_cell2((messages->tsaccellboard5voltage.group_payload).mux_0.cell2);
                    mux_submessage->set_cell3((messages->tsaccellboard5voltage.group_payload).mux_0.cell3);
                    mux_submessage->set_cell4((messages->tsaccellboard5voltage.group_payload).mux_0.cell4);
                    mux_submessage->set_cell5((messages->tsaccellboard5voltage.group_payload).mux_0.cell5);
                    mux_submessage->set_cell6((messages->tsaccellboard5voltage.group_payload).mux_0.cell6);
                    break;
                }
                case TSACCELLBOARD5VOLTAGE_MUX_ID_1: {
                    primary::primary_tsaccellboard5voltage_group_mux_1 *mux_submessage = proto_msg->mutable_group_mux1();
                    mux_submessage->set_cell7((messages->tsaccellboard5voltage.group_payload).mux_1.cell7);
                    mux_submessage->set_cell8((messages->tsaccellboard5voltage.group_payload).mux_1.cell8);
                    mux_submessage->set_cell9((messages->tsaccellboard5voltage.group_payload).mux_1.cell9);
                    mux_submessage->set_cell10((messages->tsaccellboard5voltage.group_payload).mux_1.cell10);
                    mux_submessage->set_cell11((messages->tsaccellboard5voltage.group_payload).mux_1.cell11);
                    mux_submessage->set_cell12((messages->tsaccellboard5voltage.group_payload).mux_1.cell12);
                    break;
                }
                case TSACCELLBOARD5VOLTAGE_MUX_ID_2: {
                    primary::primary_tsaccellboard5voltage_group_mux_2 *mux_submessage = proto_msg->mutable_group_mux2();
                    mux_submessage->set_cell13((messages->tsaccellboard5voltage.group_payload).mux_2.cell13);
                    mux_submessage->set_cell14((messages->tsaccellboard5voltage.group_payload).mux_2.cell14);
                    mux_submessage->set_cell15((messages->tsaccellboard5voltage.group_payload).mux_2.cell15);
                    mux_submessage->set_cell16((messages->tsaccellboard5voltage.group_payload).mux_2.cell16);
                    mux_submessage->set_cell17((messages->tsaccellboard5voltage.group_payload).mux_2.cell17);
                    mux_submessage->set_cell18((messages->tsaccellboard5voltage.group_payload).mux_2.cell18);
                    break;
                }
                case TSACCELLBOARD5VOLTAGE_MUX_ID_3: {
                    primary::primary_tsaccellboard5voltage_group_mux_3 *mux_submessage = proto_msg->mutable_group_mux3();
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
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6VOLTAGE: {
            primary::primary_tsaccellboard6voltage *proto_msg = pack->add_tsaccellboard6voltage();
            switch (messages->tsaccellboard6voltage.group) {
                case TSACCELLBOARD6VOLTAGE_MUX_ID_0: {
                    primary::primary_tsaccellboard6voltage_group_mux_0 *mux_submessage = proto_msg->mutable_group_mux0();
                    mux_submessage->set_cell1((messages->tsaccellboard6voltage.group_payload).mux_0.cell1);
                    mux_submessage->set_cell2((messages->tsaccellboard6voltage.group_payload).mux_0.cell2);
                    mux_submessage->set_cell3((messages->tsaccellboard6voltage.group_payload).mux_0.cell3);
                    mux_submessage->set_cell4((messages->tsaccellboard6voltage.group_payload).mux_0.cell4);
                    mux_submessage->set_cell5((messages->tsaccellboard6voltage.group_payload).mux_0.cell5);
                    mux_submessage->set_cell6((messages->tsaccellboard6voltage.group_payload).mux_0.cell6);
                    break;
                }
                case TSACCELLBOARD6VOLTAGE_MUX_ID_1: {
                    primary::primary_tsaccellboard6voltage_group_mux_1 *mux_submessage = proto_msg->mutable_group_mux1();
                    mux_submessage->set_cell7((messages->tsaccellboard6voltage.group_payload).mux_1.cell7);
                    mux_submessage->set_cell8((messages->tsaccellboard6voltage.group_payload).mux_1.cell8);
                    mux_submessage->set_cell9((messages->tsaccellboard6voltage.group_payload).mux_1.cell9);
                    mux_submessage->set_cell10((messages->tsaccellboard6voltage.group_payload).mux_1.cell10);
                    mux_submessage->set_cell11((messages->tsaccellboard6voltage.group_payload).mux_1.cell11);
                    mux_submessage->set_cell12((messages->tsaccellboard6voltage.group_payload).mux_1.cell12);
                    break;
                }
                case TSACCELLBOARD6VOLTAGE_MUX_ID_2: {
                    primary::primary_tsaccellboard6voltage_group_mux_2 *mux_submessage = proto_msg->mutable_group_mux2();
                    mux_submessage->set_cell13((messages->tsaccellboard6voltage.group_payload).mux_2.cell13);
                    mux_submessage->set_cell14((messages->tsaccellboard6voltage.group_payload).mux_2.cell14);
                    mux_submessage->set_cell15((messages->tsaccellboard6voltage.group_payload).mux_2.cell15);
                    mux_submessage->set_cell16((messages->tsaccellboard6voltage.group_payload).mux_2.cell16);
                    mux_submessage->set_cell17((messages->tsaccellboard6voltage.group_payload).mux_2.cell17);
                    mux_submessage->set_cell18((messages->tsaccellboard6voltage.group_payload).mux_2.cell18);
                    break;
                }
                case TSACCELLBOARD6VOLTAGE_MUX_ID_3: {
                    primary::primary_tsaccellboard6voltage_group_mux_3 *mux_submessage = proto_msg->mutable_group_mux3();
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
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDTEMPERATUREINFO: {
            primary::primary_tsacmainboardtemperatureinfo *proto_msg = pack->add_tsacmainboardtemperatureinfo();
            proto_msg->set_min(messages->tsacmainboardtemperatureinfo.min);
            proto_msg->set_max(messages->tsacmainboardtemperatureinfo.max);
            proto_msg->set_average(messages->tsacmainboardtemperatureinfo.average);
            proto_msg->set_precharge(messages->tsacmainboardtemperatureinfo.precharge);
            proto_msg->set_linear_regulator(messages->tsacmainboardtemperatureinfo.linear_regulator);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsacmainboardtemperatureinfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1TEMPERATURE: {
            primary::primary_tsaccellboard1temperature *proto_msg = pack->add_tsaccellboard1temperature();
            switch (messages->tsaccellboard1temperature.group) {
                case TSACCELLBOARD1TEMPERATURE_MUX_ID_0: {
                    primary::primary_tsaccellboard1temperature_group_mux_0 *mux_submessage = proto_msg->mutable_group_mux0();
                    mux_submessage->set_cell1((messages->tsaccellboard1temperature.group_payload).mux_0.cell1);
                    mux_submessage->set_cell2((messages->tsaccellboard1temperature.group_payload).mux_0.cell2);
                    mux_submessage->set_cell3((messages->tsaccellboard1temperature.group_payload).mux_0.cell3);
                    mux_submessage->set_cell4((messages->tsaccellboard1temperature.group_payload).mux_0.cell4);
                    mux_submessage->set_cell5((messages->tsaccellboard1temperature.group_payload).mux_0.cell5);
                    break;
                }
                case TSACCELLBOARD1TEMPERATURE_MUX_ID_1: {
                    primary::primary_tsaccellboard1temperature_group_mux_1 *mux_submessage = proto_msg->mutable_group_mux1();
                    mux_submessage->set_cell6((messages->tsaccellboard1temperature.group_payload).mux_1.cell6);
                    mux_submessage->set_cell7((messages->tsaccellboard1temperature.group_payload).mux_1.cell7);
                    mux_submessage->set_cell8((messages->tsaccellboard1temperature.group_payload).mux_1.cell8);
                    mux_submessage->set_cell9((messages->tsaccellboard1temperature.group_payload).mux_1.cell9);
                    mux_submessage->set_cell10((messages->tsaccellboard1temperature.group_payload).mux_1.cell10);
                    break;
                }
                case TSACCELLBOARD1TEMPERATURE_MUX_ID_2: {
                    primary::primary_tsaccellboard1temperature_group_mux_2 *mux_submessage = proto_msg->mutable_group_mux2();
                    mux_submessage->set_cell11((messages->tsaccellboard1temperature.group_payload).mux_2.cell11);
                    mux_submessage->set_cell12((messages->tsaccellboard1temperature.group_payload).mux_2.cell12);
                    mux_submessage->set_cell13((messages->tsaccellboard1temperature.group_payload).mux_2.cell13);
                    mux_submessage->set_cell14((messages->tsaccellboard1temperature.group_payload).mux_2.cell14);
                    mux_submessage->set_cell15((messages->tsaccellboard1temperature.group_payload).mux_2.cell15);
                    break;
                }
                case TSACCELLBOARD1TEMPERATURE_MUX_ID_3: {
                    primary::primary_tsaccellboard1temperature_group_mux_3 *mux_submessage = proto_msg->mutable_group_mux3();
                    mux_submessage->set_cell16((messages->tsaccellboard1temperature.group_payload).mux_3.cell16);
                    mux_submessage->set_cell17((messages->tsaccellboard1temperature.group_payload).mux_3.cell17);
                    mux_submessage->set_cell18((messages->tsaccellboard1temperature.group_payload).mux_3.cell18);
                    mux_submessage->set_cell19((messages->tsaccellboard1temperature.group_payload).mux_3.cell19);
                    mux_submessage->set_cell20((messages->tsaccellboard1temperature.group_payload).mux_3.cell20);
                    break;
                }
                case TSACCELLBOARD1TEMPERATURE_MUX_ID_4: {
                    primary::primary_tsaccellboard1temperature_group_mux_4 *mux_submessage = proto_msg->mutable_group_mux4();
                    mux_submessage->set_cell21((messages->tsaccellboard1temperature.group_payload).mux_4.cell21);
                    mux_submessage->set_cell22((messages->tsaccellboard1temperature.group_payload).mux_4.cell22);
                    mux_submessage->set_cell23((messages->tsaccellboard1temperature.group_payload).mux_4.cell23);
                    mux_submessage->set_cell24((messages->tsaccellboard1temperature.group_payload).mux_4.cell24);
                    mux_submessage->set_cell25((messages->tsaccellboard1temperature.group_payload).mux_4.cell25);
                    break;
                }
                case TSACCELLBOARD1TEMPERATURE_MUX_ID_5: {
                    primary::primary_tsaccellboard1temperature_group_mux_5 *mux_submessage = proto_msg->mutable_group_mux5();
                    mux_submessage->set_cell26((messages->tsaccellboard1temperature.group_payload).mux_5.cell26);
                    mux_submessage->set_cell27((messages->tsaccellboard1temperature.group_payload).mux_5.cell27);
                    mux_submessage->set_cell28((messages->tsaccellboard1temperature.group_payload).mux_5.cell28);
                    mux_submessage->set_cell29((messages->tsaccellboard1temperature.group_payload).mux_5.cell29);
                    mux_submessage->set_cell30((messages->tsaccellboard1temperature.group_payload).mux_5.cell30);
                    break;
                }
                case TSACCELLBOARD1TEMPERATURE_MUX_ID_6: {
                    primary::primary_tsaccellboard1temperature_group_mux_6 *mux_submessage = proto_msg->mutable_group_mux6();
                    mux_submessage->set_cell31((messages->tsaccellboard1temperature.group_payload).mux_6.cell31);
                    mux_submessage->set_cell32((messages->tsaccellboard1temperature.group_payload).mux_6.cell32);
                    mux_submessage->set_cell33((messages->tsaccellboard1temperature.group_payload).mux_6.cell33);
                    mux_submessage->set_cell34((messages->tsaccellboard1temperature.group_payload).mux_6.cell34);
                    mux_submessage->set_cell35((messages->tsaccellboard1temperature.group_payload).mux_6.cell35);
                    break;
                }
                case TSACCELLBOARD1TEMPERATURE_MUX_ID_7: {
                    primary::primary_tsaccellboard1temperature_group_mux_7 *mux_submessage = proto_msg->mutable_group_mux7();
                    mux_submessage->set_cell36((messages->tsaccellboard1temperature.group_payload).mux_7.cell36);
                    mux_submessage->set_cell37((messages->tsaccellboard1temperature.group_payload).mux_7.cell37);
                    mux_submessage->set_cell38((messages->tsaccellboard1temperature.group_payload).mux_7.cell38);
                    mux_submessage->set_cell39((messages->tsaccellboard1temperature.group_payload).mux_7.cell39);
                    mux_submessage->set_cell40((messages->tsaccellboard1temperature.group_payload).mux_7.cell40);
                    break;
                }
                case TSACCELLBOARD1TEMPERATURE_MUX_ID_8: {
                    primary::primary_tsaccellboard1temperature_group_mux_8 *mux_submessage = proto_msg->mutable_group_mux8();
                    mux_submessage->set_cell41((messages->tsaccellboard1temperature.group_payload).mux_8.cell41);
                    mux_submessage->set_cell42((messages->tsaccellboard1temperature.group_payload).mux_8.cell42);
                    mux_submessage->set_cell43((messages->tsaccellboard1temperature.group_payload).mux_8.cell43);
                    mux_submessage->set_cell44((messages->tsaccellboard1temperature.group_payload).mux_8.cell44);
                    mux_submessage->set_cell45((messages->tsaccellboard1temperature.group_payload).mux_8.cell45);
                    break;
                }
                case TSACCELLBOARD1TEMPERATURE_MUX_ID_9: {
                    primary::primary_tsaccellboard1temperature_group_mux_9 *mux_submessage = proto_msg->mutable_group_mux9();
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
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2TEMPERATURE: {
            primary::primary_tsaccellboard2temperature *proto_msg = pack->add_tsaccellboard2temperature();
            switch (messages->tsaccellboard2temperature.group) {
                case TSACCELLBOARD2TEMPERATURE_MUX_ID_0: {
                    primary::primary_tsaccellboard2temperature_group_mux_0 *mux_submessage = proto_msg->mutable_group_mux0();
                    mux_submessage->set_cell1((messages->tsaccellboard2temperature.group_payload).mux_0.cell1);
                    mux_submessage->set_cell2((messages->tsaccellboard2temperature.group_payload).mux_0.cell2);
                    mux_submessage->set_cell3((messages->tsaccellboard2temperature.group_payload).mux_0.cell3);
                    mux_submessage->set_cell4((messages->tsaccellboard2temperature.group_payload).mux_0.cell4);
                    mux_submessage->set_cell5((messages->tsaccellboard2temperature.group_payload).mux_0.cell5);
                    break;
                }
                case TSACCELLBOARD2TEMPERATURE_MUX_ID_1: {
                    primary::primary_tsaccellboard2temperature_group_mux_1 *mux_submessage = proto_msg->mutable_group_mux1();
                    mux_submessage->set_cell6((messages->tsaccellboard2temperature.group_payload).mux_1.cell6);
                    mux_submessage->set_cell7((messages->tsaccellboard2temperature.group_payload).mux_1.cell7);
                    mux_submessage->set_cell8((messages->tsaccellboard2temperature.group_payload).mux_1.cell8);
                    mux_submessage->set_cell9((messages->tsaccellboard2temperature.group_payload).mux_1.cell9);
                    mux_submessage->set_cell10((messages->tsaccellboard2temperature.group_payload).mux_1.cell10);
                    break;
                }
                case TSACCELLBOARD2TEMPERATURE_MUX_ID_2: {
                    primary::primary_tsaccellboard2temperature_group_mux_2 *mux_submessage = proto_msg->mutable_group_mux2();
                    mux_submessage->set_cell11((messages->tsaccellboard2temperature.group_payload).mux_2.cell11);
                    mux_submessage->set_cell12((messages->tsaccellboard2temperature.group_payload).mux_2.cell12);
                    mux_submessage->set_cell13((messages->tsaccellboard2temperature.group_payload).mux_2.cell13);
                    mux_submessage->set_cell14((messages->tsaccellboard2temperature.group_payload).mux_2.cell14);
                    mux_submessage->set_cell15((messages->tsaccellboard2temperature.group_payload).mux_2.cell15);
                    break;
                }
                case TSACCELLBOARD2TEMPERATURE_MUX_ID_3: {
                    primary::primary_tsaccellboard2temperature_group_mux_3 *mux_submessage = proto_msg->mutable_group_mux3();
                    mux_submessage->set_cell16((messages->tsaccellboard2temperature.group_payload).mux_3.cell16);
                    mux_submessage->set_cell17((messages->tsaccellboard2temperature.group_payload).mux_3.cell17);
                    mux_submessage->set_cell18((messages->tsaccellboard2temperature.group_payload).mux_3.cell18);
                    mux_submessage->set_cell19((messages->tsaccellboard2temperature.group_payload).mux_3.cell19);
                    mux_submessage->set_cell20((messages->tsaccellboard2temperature.group_payload).mux_3.cell20);
                    break;
                }
                case TSACCELLBOARD2TEMPERATURE_MUX_ID_4: {
                    primary::primary_tsaccellboard2temperature_group_mux_4 *mux_submessage = proto_msg->mutable_group_mux4();
                    mux_submessage->set_cell21((messages->tsaccellboard2temperature.group_payload).mux_4.cell21);
                    mux_submessage->set_cell22((messages->tsaccellboard2temperature.group_payload).mux_4.cell22);
                    mux_submessage->set_cell23((messages->tsaccellboard2temperature.group_payload).mux_4.cell23);
                    mux_submessage->set_cell24((messages->tsaccellboard2temperature.group_payload).mux_4.cell24);
                    mux_submessage->set_cell25((messages->tsaccellboard2temperature.group_payload).mux_4.cell25);
                    break;
                }
                case TSACCELLBOARD2TEMPERATURE_MUX_ID_5: {
                    primary::primary_tsaccellboard2temperature_group_mux_5 *mux_submessage = proto_msg->mutable_group_mux5();
                    mux_submessage->set_cell26((messages->tsaccellboard2temperature.group_payload).mux_5.cell26);
                    mux_submessage->set_cell27((messages->tsaccellboard2temperature.group_payload).mux_5.cell27);
                    mux_submessage->set_cell28((messages->tsaccellboard2temperature.group_payload).mux_5.cell28);
                    mux_submessage->set_cell29((messages->tsaccellboard2temperature.group_payload).mux_5.cell29);
                    mux_submessage->set_cell30((messages->tsaccellboard2temperature.group_payload).mux_5.cell30);
                    break;
                }
                case TSACCELLBOARD2TEMPERATURE_MUX_ID_6: {
                    primary::primary_tsaccellboard2temperature_group_mux_6 *mux_submessage = proto_msg->mutable_group_mux6();
                    mux_submessage->set_cell31((messages->tsaccellboard2temperature.group_payload).mux_6.cell31);
                    mux_submessage->set_cell32((messages->tsaccellboard2temperature.group_payload).mux_6.cell32);
                    mux_submessage->set_cell33((messages->tsaccellboard2temperature.group_payload).mux_6.cell33);
                    mux_submessage->set_cell34((messages->tsaccellboard2temperature.group_payload).mux_6.cell34);
                    mux_submessage->set_cell35((messages->tsaccellboard2temperature.group_payload).mux_6.cell35);
                    break;
                }
                case TSACCELLBOARD2TEMPERATURE_MUX_ID_7: {
                    primary::primary_tsaccellboard2temperature_group_mux_7 *mux_submessage = proto_msg->mutable_group_mux7();
                    mux_submessage->set_cell36((messages->tsaccellboard2temperature.group_payload).mux_7.cell36);
                    mux_submessage->set_cell37((messages->tsaccellboard2temperature.group_payload).mux_7.cell37);
                    mux_submessage->set_cell38((messages->tsaccellboard2temperature.group_payload).mux_7.cell38);
                    mux_submessage->set_cell39((messages->tsaccellboard2temperature.group_payload).mux_7.cell39);
                    mux_submessage->set_cell40((messages->tsaccellboard2temperature.group_payload).mux_7.cell40);
                    break;
                }
                case TSACCELLBOARD2TEMPERATURE_MUX_ID_8: {
                    primary::primary_tsaccellboard2temperature_group_mux_8 *mux_submessage = proto_msg->mutable_group_mux8();
                    mux_submessage->set_cell41((messages->tsaccellboard2temperature.group_payload).mux_8.cell41);
                    mux_submessage->set_cell42((messages->tsaccellboard2temperature.group_payload).mux_8.cell42);
                    mux_submessage->set_cell43((messages->tsaccellboard2temperature.group_payload).mux_8.cell43);
                    mux_submessage->set_cell44((messages->tsaccellboard2temperature.group_payload).mux_8.cell44);
                    mux_submessage->set_cell45((messages->tsaccellboard2temperature.group_payload).mux_8.cell45);
                    break;
                }
                case TSACCELLBOARD2TEMPERATURE_MUX_ID_9: {
                    primary::primary_tsaccellboard2temperature_group_mux_9 *mux_submessage = proto_msg->mutable_group_mux9();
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
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3TEMPERATURE: {
            primary::primary_tsaccellboard3temperature *proto_msg = pack->add_tsaccellboard3temperature();
            switch (messages->tsaccellboard3temperature.group) {
                case TSACCELLBOARD3TEMPERATURE_MUX_ID_0: {
                    primary::primary_tsaccellboard3temperature_group_mux_0 *mux_submessage = proto_msg->mutable_group_mux0();
                    mux_submessage->set_cell1((messages->tsaccellboard3temperature.group_payload).mux_0.cell1);
                    mux_submessage->set_cell2((messages->tsaccellboard3temperature.group_payload).mux_0.cell2);
                    mux_submessage->set_cell3((messages->tsaccellboard3temperature.group_payload).mux_0.cell3);
                    mux_submessage->set_cell4((messages->tsaccellboard3temperature.group_payload).mux_0.cell4);
                    mux_submessage->set_cell5((messages->tsaccellboard3temperature.group_payload).mux_0.cell5);
                    break;
                }
                case TSACCELLBOARD3TEMPERATURE_MUX_ID_1: {
                    primary::primary_tsaccellboard3temperature_group_mux_1 *mux_submessage = proto_msg->mutable_group_mux1();
                    mux_submessage->set_cell6((messages->tsaccellboard3temperature.group_payload).mux_1.cell6);
                    mux_submessage->set_cell7((messages->tsaccellboard3temperature.group_payload).mux_1.cell7);
                    mux_submessage->set_cell8((messages->tsaccellboard3temperature.group_payload).mux_1.cell8);
                    mux_submessage->set_cell9((messages->tsaccellboard3temperature.group_payload).mux_1.cell9);
                    mux_submessage->set_cell10((messages->tsaccellboard3temperature.group_payload).mux_1.cell10);
                    break;
                }
                case TSACCELLBOARD3TEMPERATURE_MUX_ID_2: {
                    primary::primary_tsaccellboard3temperature_group_mux_2 *mux_submessage = proto_msg->mutable_group_mux2();
                    mux_submessage->set_cell11((messages->tsaccellboard3temperature.group_payload).mux_2.cell11);
                    mux_submessage->set_cell12((messages->tsaccellboard3temperature.group_payload).mux_2.cell12);
                    mux_submessage->set_cell13((messages->tsaccellboard3temperature.group_payload).mux_2.cell13);
                    mux_submessage->set_cell14((messages->tsaccellboard3temperature.group_payload).mux_2.cell14);
                    mux_submessage->set_cell15((messages->tsaccellboard3temperature.group_payload).mux_2.cell15);
                    break;
                }
                case TSACCELLBOARD3TEMPERATURE_MUX_ID_3: {
                    primary::primary_tsaccellboard3temperature_group_mux_3 *mux_submessage = proto_msg->mutable_group_mux3();
                    mux_submessage->set_cell16((messages->tsaccellboard3temperature.group_payload).mux_3.cell16);
                    mux_submessage->set_cell17((messages->tsaccellboard3temperature.group_payload).mux_3.cell17);
                    mux_submessage->set_cell18((messages->tsaccellboard3temperature.group_payload).mux_3.cell18);
                    mux_submessage->set_cell19((messages->tsaccellboard3temperature.group_payload).mux_3.cell19);
                    mux_submessage->set_cell20((messages->tsaccellboard3temperature.group_payload).mux_3.cell20);
                    break;
                }
                case TSACCELLBOARD3TEMPERATURE_MUX_ID_4: {
                    primary::primary_tsaccellboard3temperature_group_mux_4 *mux_submessage = proto_msg->mutable_group_mux4();
                    mux_submessage->set_cell21((messages->tsaccellboard3temperature.group_payload).mux_4.cell21);
                    mux_submessage->set_cell22((messages->tsaccellboard3temperature.group_payload).mux_4.cell22);
                    mux_submessage->set_cell23((messages->tsaccellboard3temperature.group_payload).mux_4.cell23);
                    mux_submessage->set_cell24((messages->tsaccellboard3temperature.group_payload).mux_4.cell24);
                    mux_submessage->set_cell25((messages->tsaccellboard3temperature.group_payload).mux_4.cell25);
                    break;
                }
                case TSACCELLBOARD3TEMPERATURE_MUX_ID_5: {
                    primary::primary_tsaccellboard3temperature_group_mux_5 *mux_submessage = proto_msg->mutable_group_mux5();
                    mux_submessage->set_cell26((messages->tsaccellboard3temperature.group_payload).mux_5.cell26);
                    mux_submessage->set_cell27((messages->tsaccellboard3temperature.group_payload).mux_5.cell27);
                    mux_submessage->set_cell28((messages->tsaccellboard3temperature.group_payload).mux_5.cell28);
                    mux_submessage->set_cell29((messages->tsaccellboard3temperature.group_payload).mux_5.cell29);
                    mux_submessage->set_cell30((messages->tsaccellboard3temperature.group_payload).mux_5.cell30);
                    break;
                }
                case TSACCELLBOARD3TEMPERATURE_MUX_ID_6: {
                    primary::primary_tsaccellboard3temperature_group_mux_6 *mux_submessage = proto_msg->mutable_group_mux6();
                    mux_submessage->set_cell31((messages->tsaccellboard3temperature.group_payload).mux_6.cell31);
                    mux_submessage->set_cell32((messages->tsaccellboard3temperature.group_payload).mux_6.cell32);
                    mux_submessage->set_cell33((messages->tsaccellboard3temperature.group_payload).mux_6.cell33);
                    mux_submessage->set_cell34((messages->tsaccellboard3temperature.group_payload).mux_6.cell34);
                    mux_submessage->set_cell35((messages->tsaccellboard3temperature.group_payload).mux_6.cell35);
                    break;
                }
                case TSACCELLBOARD3TEMPERATURE_MUX_ID_7: {
                    primary::primary_tsaccellboard3temperature_group_mux_7 *mux_submessage = proto_msg->mutable_group_mux7();
                    mux_submessage->set_cell36((messages->tsaccellboard3temperature.group_payload).mux_7.cell36);
                    mux_submessage->set_cell37((messages->tsaccellboard3temperature.group_payload).mux_7.cell37);
                    mux_submessage->set_cell38((messages->tsaccellboard3temperature.group_payload).mux_7.cell38);
                    mux_submessage->set_cell39((messages->tsaccellboard3temperature.group_payload).mux_7.cell39);
                    mux_submessage->set_cell40((messages->tsaccellboard3temperature.group_payload).mux_7.cell40);
                    break;
                }
                case TSACCELLBOARD3TEMPERATURE_MUX_ID_8: {
                    primary::primary_tsaccellboard3temperature_group_mux_8 *mux_submessage = proto_msg->mutable_group_mux8();
                    mux_submessage->set_cell41((messages->tsaccellboard3temperature.group_payload).mux_8.cell41);
                    mux_submessage->set_cell42((messages->tsaccellboard3temperature.group_payload).mux_8.cell42);
                    mux_submessage->set_cell43((messages->tsaccellboard3temperature.group_payload).mux_8.cell43);
                    mux_submessage->set_cell44((messages->tsaccellboard3temperature.group_payload).mux_8.cell44);
                    mux_submessage->set_cell45((messages->tsaccellboard3temperature.group_payload).mux_8.cell45);
                    break;
                }
                case TSACCELLBOARD3TEMPERATURE_MUX_ID_9: {
                    primary::primary_tsaccellboard3temperature_group_mux_9 *mux_submessage = proto_msg->mutable_group_mux9();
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
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4TEMPERATURE: {
            primary::primary_tsaccellboard4temperature *proto_msg = pack->add_tsaccellboard4temperature();
            switch (messages->tsaccellboard4temperature.group) {
                case TSACCELLBOARD4TEMPERATURE_MUX_ID_0: {
                    primary::primary_tsaccellboard4temperature_group_mux_0 *mux_submessage = proto_msg->mutable_group_mux0();
                    mux_submessage->set_cell1((messages->tsaccellboard4temperature.group_payload).mux_0.cell1);
                    mux_submessage->set_cell2((messages->tsaccellboard4temperature.group_payload).mux_0.cell2);
                    mux_submessage->set_cell3((messages->tsaccellboard4temperature.group_payload).mux_0.cell3);
                    mux_submessage->set_cell4((messages->tsaccellboard4temperature.group_payload).mux_0.cell4);
                    mux_submessage->set_cell5((messages->tsaccellboard4temperature.group_payload).mux_0.cell5);
                    break;
                }
                case TSACCELLBOARD4TEMPERATURE_MUX_ID_1: {
                    primary::primary_tsaccellboard4temperature_group_mux_1 *mux_submessage = proto_msg->mutable_group_mux1();
                    mux_submessage->set_cell6((messages->tsaccellboard4temperature.group_payload).mux_1.cell6);
                    mux_submessage->set_cell7((messages->tsaccellboard4temperature.group_payload).mux_1.cell7);
                    mux_submessage->set_cell8((messages->tsaccellboard4temperature.group_payload).mux_1.cell8);
                    mux_submessage->set_cell9((messages->tsaccellboard4temperature.group_payload).mux_1.cell9);
                    mux_submessage->set_cell10((messages->tsaccellboard4temperature.group_payload).mux_1.cell10);
                    break;
                }
                case TSACCELLBOARD4TEMPERATURE_MUX_ID_2: {
                    primary::primary_tsaccellboard4temperature_group_mux_2 *mux_submessage = proto_msg->mutable_group_mux2();
                    mux_submessage->set_cell11((messages->tsaccellboard4temperature.group_payload).mux_2.cell11);
                    mux_submessage->set_cell12((messages->tsaccellboard4temperature.group_payload).mux_2.cell12);
                    mux_submessage->set_cell13((messages->tsaccellboard4temperature.group_payload).mux_2.cell13);
                    mux_submessage->set_cell14((messages->tsaccellboard4temperature.group_payload).mux_2.cell14);
                    mux_submessage->set_cell15((messages->tsaccellboard4temperature.group_payload).mux_2.cell15);
                    break;
                }
                case TSACCELLBOARD4TEMPERATURE_MUX_ID_3: {
                    primary::primary_tsaccellboard4temperature_group_mux_3 *mux_submessage = proto_msg->mutable_group_mux3();
                    mux_submessage->set_cell16((messages->tsaccellboard4temperature.group_payload).mux_3.cell16);
                    mux_submessage->set_cell17((messages->tsaccellboard4temperature.group_payload).mux_3.cell17);
                    mux_submessage->set_cell18((messages->tsaccellboard4temperature.group_payload).mux_3.cell18);
                    mux_submessage->set_cell19((messages->tsaccellboard4temperature.group_payload).mux_3.cell19);
                    mux_submessage->set_cell20((messages->tsaccellboard4temperature.group_payload).mux_3.cell20);
                    break;
                }
                case TSACCELLBOARD4TEMPERATURE_MUX_ID_4: {
                    primary::primary_tsaccellboard4temperature_group_mux_4 *mux_submessage = proto_msg->mutable_group_mux4();
                    mux_submessage->set_cell21((messages->tsaccellboard4temperature.group_payload).mux_4.cell21);
                    mux_submessage->set_cell22((messages->tsaccellboard4temperature.group_payload).mux_4.cell22);
                    mux_submessage->set_cell23((messages->tsaccellboard4temperature.group_payload).mux_4.cell23);
                    mux_submessage->set_cell24((messages->tsaccellboard4temperature.group_payload).mux_4.cell24);
                    mux_submessage->set_cell25((messages->tsaccellboard4temperature.group_payload).mux_4.cell25);
                    break;
                }
                case TSACCELLBOARD4TEMPERATURE_MUX_ID_5: {
                    primary::primary_tsaccellboard4temperature_group_mux_5 *mux_submessage = proto_msg->mutable_group_mux5();
                    mux_submessage->set_cell26((messages->tsaccellboard4temperature.group_payload).mux_5.cell26);
                    mux_submessage->set_cell27((messages->tsaccellboard4temperature.group_payload).mux_5.cell27);
                    mux_submessage->set_cell28((messages->tsaccellboard4temperature.group_payload).mux_5.cell28);
                    mux_submessage->set_cell29((messages->tsaccellboard4temperature.group_payload).mux_5.cell29);
                    mux_submessage->set_cell30((messages->tsaccellboard4temperature.group_payload).mux_5.cell30);
                    break;
                }
                case TSACCELLBOARD4TEMPERATURE_MUX_ID_6: {
                    primary::primary_tsaccellboard4temperature_group_mux_6 *mux_submessage = proto_msg->mutable_group_mux6();
                    mux_submessage->set_cell31((messages->tsaccellboard4temperature.group_payload).mux_6.cell31);
                    mux_submessage->set_cell32((messages->tsaccellboard4temperature.group_payload).mux_6.cell32);
                    mux_submessage->set_cell33((messages->tsaccellboard4temperature.group_payload).mux_6.cell33);
                    mux_submessage->set_cell34((messages->tsaccellboard4temperature.group_payload).mux_6.cell34);
                    mux_submessage->set_cell35((messages->tsaccellboard4temperature.group_payload).mux_6.cell35);
                    break;
                }
                case TSACCELLBOARD4TEMPERATURE_MUX_ID_7: {
                    primary::primary_tsaccellboard4temperature_group_mux_7 *mux_submessage = proto_msg->mutable_group_mux7();
                    mux_submessage->set_cell36((messages->tsaccellboard4temperature.group_payload).mux_7.cell36);
                    mux_submessage->set_cell37((messages->tsaccellboard4temperature.group_payload).mux_7.cell37);
                    mux_submessage->set_cell38((messages->tsaccellboard4temperature.group_payload).mux_7.cell38);
                    mux_submessage->set_cell39((messages->tsaccellboard4temperature.group_payload).mux_7.cell39);
                    mux_submessage->set_cell40((messages->tsaccellboard4temperature.group_payload).mux_7.cell40);
                    break;
                }
                case TSACCELLBOARD4TEMPERATURE_MUX_ID_8: {
                    primary::primary_tsaccellboard4temperature_group_mux_8 *mux_submessage = proto_msg->mutable_group_mux8();
                    mux_submessage->set_cell41((messages->tsaccellboard4temperature.group_payload).mux_8.cell41);
                    mux_submessage->set_cell42((messages->tsaccellboard4temperature.group_payload).mux_8.cell42);
                    mux_submessage->set_cell43((messages->tsaccellboard4temperature.group_payload).mux_8.cell43);
                    mux_submessage->set_cell44((messages->tsaccellboard4temperature.group_payload).mux_8.cell44);
                    mux_submessage->set_cell45((messages->tsaccellboard4temperature.group_payload).mux_8.cell45);
                    break;
                }
                case TSACCELLBOARD4TEMPERATURE_MUX_ID_9: {
                    primary::primary_tsaccellboard4temperature_group_mux_9 *mux_submessage = proto_msg->mutable_group_mux9();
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
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5TEMPERATURE: {
            primary::primary_tsaccellboard5temperature *proto_msg = pack->add_tsaccellboard5temperature();
            switch (messages->tsaccellboard5temperature.group) {
                case TSACCELLBOARD5TEMPERATURE_MUX_ID_0: {
                    primary::primary_tsaccellboard5temperature_group_mux_0 *mux_submessage = proto_msg->mutable_group_mux0();
                    mux_submessage->set_cell1((messages->tsaccellboard5temperature.group_payload).mux_0.cell1);
                    mux_submessage->set_cell2((messages->tsaccellboard5temperature.group_payload).mux_0.cell2);
                    mux_submessage->set_cell3((messages->tsaccellboard5temperature.group_payload).mux_0.cell3);
                    mux_submessage->set_cell4((messages->tsaccellboard5temperature.group_payload).mux_0.cell4);
                    mux_submessage->set_cell5((messages->tsaccellboard5temperature.group_payload).mux_0.cell5);
                    break;
                }
                case TSACCELLBOARD5TEMPERATURE_MUX_ID_1: {
                    primary::primary_tsaccellboard5temperature_group_mux_1 *mux_submessage = proto_msg->mutable_group_mux1();
                    mux_submessage->set_cell6((messages->tsaccellboard5temperature.group_payload).mux_1.cell6);
                    mux_submessage->set_cell7((messages->tsaccellboard5temperature.group_payload).mux_1.cell7);
                    mux_submessage->set_cell8((messages->tsaccellboard5temperature.group_payload).mux_1.cell8);
                    mux_submessage->set_cell9((messages->tsaccellboard5temperature.group_payload).mux_1.cell9);
                    mux_submessage->set_cell10((messages->tsaccellboard5temperature.group_payload).mux_1.cell10);
                    break;
                }
                case TSACCELLBOARD5TEMPERATURE_MUX_ID_2: {
                    primary::primary_tsaccellboard5temperature_group_mux_2 *mux_submessage = proto_msg->mutable_group_mux2();
                    mux_submessage->set_cell11((messages->tsaccellboard5temperature.group_payload).mux_2.cell11);
                    mux_submessage->set_cell12((messages->tsaccellboard5temperature.group_payload).mux_2.cell12);
                    mux_submessage->set_cell13((messages->tsaccellboard5temperature.group_payload).mux_2.cell13);
                    mux_submessage->set_cell14((messages->tsaccellboard5temperature.group_payload).mux_2.cell14);
                    mux_submessage->set_cell15((messages->tsaccellboard5temperature.group_payload).mux_2.cell15);
                    break;
                }
                case TSACCELLBOARD5TEMPERATURE_MUX_ID_3: {
                    primary::primary_tsaccellboard5temperature_group_mux_3 *mux_submessage = proto_msg->mutable_group_mux3();
                    mux_submessage->set_cell16((messages->tsaccellboard5temperature.group_payload).mux_3.cell16);
                    mux_submessage->set_cell17((messages->tsaccellboard5temperature.group_payload).mux_3.cell17);
                    mux_submessage->set_cell18((messages->tsaccellboard5temperature.group_payload).mux_3.cell18);
                    mux_submessage->set_cell19((messages->tsaccellboard5temperature.group_payload).mux_3.cell19);
                    mux_submessage->set_cell20((messages->tsaccellboard5temperature.group_payload).mux_3.cell20);
                    break;
                }
                case TSACCELLBOARD5TEMPERATURE_MUX_ID_4: {
                    primary::primary_tsaccellboard5temperature_group_mux_4 *mux_submessage = proto_msg->mutable_group_mux4();
                    mux_submessage->set_cell21((messages->tsaccellboard5temperature.group_payload).mux_4.cell21);
                    mux_submessage->set_cell22((messages->tsaccellboard5temperature.group_payload).mux_4.cell22);
                    mux_submessage->set_cell23((messages->tsaccellboard5temperature.group_payload).mux_4.cell23);
                    mux_submessage->set_cell24((messages->tsaccellboard5temperature.group_payload).mux_4.cell24);
                    mux_submessage->set_cell25((messages->tsaccellboard5temperature.group_payload).mux_4.cell25);
                    break;
                }
                case TSACCELLBOARD5TEMPERATURE_MUX_ID_5: {
                    primary::primary_tsaccellboard5temperature_group_mux_5 *mux_submessage = proto_msg->mutable_group_mux5();
                    mux_submessage->set_cell26((messages->tsaccellboard5temperature.group_payload).mux_5.cell26);
                    mux_submessage->set_cell27((messages->tsaccellboard5temperature.group_payload).mux_5.cell27);
                    mux_submessage->set_cell28((messages->tsaccellboard5temperature.group_payload).mux_5.cell28);
                    mux_submessage->set_cell29((messages->tsaccellboard5temperature.group_payload).mux_5.cell29);
                    mux_submessage->set_cell30((messages->tsaccellboard5temperature.group_payload).mux_5.cell30);
                    break;
                }
                case TSACCELLBOARD5TEMPERATURE_MUX_ID_6: {
                    primary::primary_tsaccellboard5temperature_group_mux_6 *mux_submessage = proto_msg->mutable_group_mux6();
                    mux_submessage->set_cell31((messages->tsaccellboard5temperature.group_payload).mux_6.cell31);
                    mux_submessage->set_cell32((messages->tsaccellboard5temperature.group_payload).mux_6.cell32);
                    mux_submessage->set_cell33((messages->tsaccellboard5temperature.group_payload).mux_6.cell33);
                    mux_submessage->set_cell34((messages->tsaccellboard5temperature.group_payload).mux_6.cell34);
                    mux_submessage->set_cell35((messages->tsaccellboard5temperature.group_payload).mux_6.cell35);
                    break;
                }
                case TSACCELLBOARD5TEMPERATURE_MUX_ID_7: {
                    primary::primary_tsaccellboard5temperature_group_mux_7 *mux_submessage = proto_msg->mutable_group_mux7();
                    mux_submessage->set_cell36((messages->tsaccellboard5temperature.group_payload).mux_7.cell36);
                    mux_submessage->set_cell37((messages->tsaccellboard5temperature.group_payload).mux_7.cell37);
                    mux_submessage->set_cell38((messages->tsaccellboard5temperature.group_payload).mux_7.cell38);
                    mux_submessage->set_cell39((messages->tsaccellboard5temperature.group_payload).mux_7.cell39);
                    mux_submessage->set_cell40((messages->tsaccellboard5temperature.group_payload).mux_7.cell40);
                    break;
                }
                case TSACCELLBOARD5TEMPERATURE_MUX_ID_8: {
                    primary::primary_tsaccellboard5temperature_group_mux_8 *mux_submessage = proto_msg->mutable_group_mux8();
                    mux_submessage->set_cell41((messages->tsaccellboard5temperature.group_payload).mux_8.cell41);
                    mux_submessage->set_cell42((messages->tsaccellboard5temperature.group_payload).mux_8.cell42);
                    mux_submessage->set_cell43((messages->tsaccellboard5temperature.group_payload).mux_8.cell43);
                    mux_submessage->set_cell44((messages->tsaccellboard5temperature.group_payload).mux_8.cell44);
                    mux_submessage->set_cell45((messages->tsaccellboard5temperature.group_payload).mux_8.cell45);
                    break;
                }
                case TSACCELLBOARD5TEMPERATURE_MUX_ID_9: {
                    primary::primary_tsaccellboard5temperature_group_mux_9 *mux_submessage = proto_msg->mutable_group_mux9();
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
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6TEMPERATURE: {
            primary::primary_tsaccellboard6temperature *proto_msg = pack->add_tsaccellboard6temperature();
            switch (messages->tsaccellboard6temperature.group) {
                case TSACCELLBOARD6TEMPERATURE_MUX_ID_0: {
                    primary::primary_tsaccellboard6temperature_group_mux_0 *mux_submessage = proto_msg->mutable_group_mux0();
                    mux_submessage->set_cell1((messages->tsaccellboard6temperature.group_payload).mux_0.cell1);
                    mux_submessage->set_cell2((messages->tsaccellboard6temperature.group_payload).mux_0.cell2);
                    mux_submessage->set_cell3((messages->tsaccellboard6temperature.group_payload).mux_0.cell3);
                    mux_submessage->set_cell4((messages->tsaccellboard6temperature.group_payload).mux_0.cell4);
                    mux_submessage->set_cell5((messages->tsaccellboard6temperature.group_payload).mux_0.cell5);
                    break;
                }
                case TSACCELLBOARD6TEMPERATURE_MUX_ID_1: {
                    primary::primary_tsaccellboard6temperature_group_mux_1 *mux_submessage = proto_msg->mutable_group_mux1();
                    mux_submessage->set_cell6((messages->tsaccellboard6temperature.group_payload).mux_1.cell6);
                    mux_submessage->set_cell7((messages->tsaccellboard6temperature.group_payload).mux_1.cell7);
                    mux_submessage->set_cell8((messages->tsaccellboard6temperature.group_payload).mux_1.cell8);
                    mux_submessage->set_cell9((messages->tsaccellboard6temperature.group_payload).mux_1.cell9);
                    mux_submessage->set_cell10((messages->tsaccellboard6temperature.group_payload).mux_1.cell10);
                    break;
                }
                case TSACCELLBOARD6TEMPERATURE_MUX_ID_2: {
                    primary::primary_tsaccellboard6temperature_group_mux_2 *mux_submessage = proto_msg->mutable_group_mux2();
                    mux_submessage->set_cell11((messages->tsaccellboard6temperature.group_payload).mux_2.cell11);
                    mux_submessage->set_cell12((messages->tsaccellboard6temperature.group_payload).mux_2.cell12);
                    mux_submessage->set_cell13((messages->tsaccellboard6temperature.group_payload).mux_2.cell13);
                    mux_submessage->set_cell14((messages->tsaccellboard6temperature.group_payload).mux_2.cell14);
                    mux_submessage->set_cell15((messages->tsaccellboard6temperature.group_payload).mux_2.cell15);
                    break;
                }
                case TSACCELLBOARD6TEMPERATURE_MUX_ID_3: {
                    primary::primary_tsaccellboard6temperature_group_mux_3 *mux_submessage = proto_msg->mutable_group_mux3();
                    mux_submessage->set_cell16((messages->tsaccellboard6temperature.group_payload).mux_3.cell16);
                    mux_submessage->set_cell17((messages->tsaccellboard6temperature.group_payload).mux_3.cell17);
                    mux_submessage->set_cell18((messages->tsaccellboard6temperature.group_payload).mux_3.cell18);
                    mux_submessage->set_cell19((messages->tsaccellboard6temperature.group_payload).mux_3.cell19);
                    mux_submessage->set_cell20((messages->tsaccellboard6temperature.group_payload).mux_3.cell20);
                    break;
                }
                case TSACCELLBOARD6TEMPERATURE_MUX_ID_4: {
                    primary::primary_tsaccellboard6temperature_group_mux_4 *mux_submessage = proto_msg->mutable_group_mux4();
                    mux_submessage->set_cell21((messages->tsaccellboard6temperature.group_payload).mux_4.cell21);
                    mux_submessage->set_cell22((messages->tsaccellboard6temperature.group_payload).mux_4.cell22);
                    mux_submessage->set_cell23((messages->tsaccellboard6temperature.group_payload).mux_4.cell23);
                    mux_submessage->set_cell24((messages->tsaccellboard6temperature.group_payload).mux_4.cell24);
                    mux_submessage->set_cell25((messages->tsaccellboard6temperature.group_payload).mux_4.cell25);
                    break;
                }
                case TSACCELLBOARD6TEMPERATURE_MUX_ID_5: {
                    primary::primary_tsaccellboard6temperature_group_mux_5 *mux_submessage = proto_msg->mutable_group_mux5();
                    mux_submessage->set_cell26((messages->tsaccellboard6temperature.group_payload).mux_5.cell26);
                    mux_submessage->set_cell27((messages->tsaccellboard6temperature.group_payload).mux_5.cell27);
                    mux_submessage->set_cell28((messages->tsaccellboard6temperature.group_payload).mux_5.cell28);
                    mux_submessage->set_cell29((messages->tsaccellboard6temperature.group_payload).mux_5.cell29);
                    mux_submessage->set_cell30((messages->tsaccellboard6temperature.group_payload).mux_5.cell30);
                    break;
                }
                case TSACCELLBOARD6TEMPERATURE_MUX_ID_6: {
                    primary::primary_tsaccellboard6temperature_group_mux_6 *mux_submessage = proto_msg->mutable_group_mux6();
                    mux_submessage->set_cell31((messages->tsaccellboard6temperature.group_payload).mux_6.cell31);
                    mux_submessage->set_cell32((messages->tsaccellboard6temperature.group_payload).mux_6.cell32);
                    mux_submessage->set_cell33((messages->tsaccellboard6temperature.group_payload).mux_6.cell33);
                    mux_submessage->set_cell34((messages->tsaccellboard6temperature.group_payload).mux_6.cell34);
                    mux_submessage->set_cell35((messages->tsaccellboard6temperature.group_payload).mux_6.cell35);
                    break;
                }
                case TSACCELLBOARD6TEMPERATURE_MUX_ID_7: {
                    primary::primary_tsaccellboard6temperature_group_mux_7 *mux_submessage = proto_msg->mutable_group_mux7();
                    mux_submessage->set_cell36((messages->tsaccellboard6temperature.group_payload).mux_7.cell36);
                    mux_submessage->set_cell37((messages->tsaccellboard6temperature.group_payload).mux_7.cell37);
                    mux_submessage->set_cell38((messages->tsaccellboard6temperature.group_payload).mux_7.cell38);
                    mux_submessage->set_cell39((messages->tsaccellboard6temperature.group_payload).mux_7.cell39);
                    mux_submessage->set_cell40((messages->tsaccellboard6temperature.group_payload).mux_7.cell40);
                    break;
                }
                case TSACCELLBOARD6TEMPERATURE_MUX_ID_8: {
                    primary::primary_tsaccellboard6temperature_group_mux_8 *mux_submessage = proto_msg->mutable_group_mux8();
                    mux_submessage->set_cell41((messages->tsaccellboard6temperature.group_payload).mux_8.cell41);
                    mux_submessage->set_cell42((messages->tsaccellboard6temperature.group_payload).mux_8.cell42);
                    mux_submessage->set_cell43((messages->tsaccellboard6temperature.group_payload).mux_8.cell43);
                    mux_submessage->set_cell44((messages->tsaccellboard6temperature.group_payload).mux_8.cell44);
                    mux_submessage->set_cell45((messages->tsaccellboard6temperature.group_payload).mux_8.cell45);
                    break;
                }
                case TSACCELLBOARD6TEMPERATURE_MUX_ID_9: {
                    primary::primary_tsaccellboard6temperature_group_mux_9 *mux_submessage = proto_msg->mutable_group_mux9();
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
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDCOOLINGTEMPERATURE1: {
            primary::primary_tsacmainboardcoolingtemperature1 *proto_msg = pack->add_tsacmainboardcoolingtemperature1();
            proto_msg->set_inlet(messages->tsacmainboardcoolingtemperature1.inlet);
            proto_msg->set_outlet1(messages->tsacmainboardcoolingtemperature1.outlet1);
            proto_msg->set_outlet2(messages->tsacmainboardcoolingtemperature1.outlet2);
            proto_msg->set_outlet3(messages->tsacmainboardcoolingtemperature1.outlet3);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsacmainboardcoolingtemperature1.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDCOOLINGTEMPERATURE2: {
            primary::primary_tsacmainboardcoolingtemperature2 *proto_msg = pack->add_tsacmainboardcoolingtemperature2();
            proto_msg->set_outlet4(messages->tsacmainboardcoolingtemperature2.outlet4);
            proto_msg->set_outlet5(messages->tsacmainboardcoolingtemperature2.outlet5);
            proto_msg->set_outlet6(messages->tsacmainboardcoolingtemperature2.outlet6);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsacmainboardcoolingtemperature2.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1BALANCINGTEMPERATURE: {
            primary::primary_tsaccellboard1balancingtemperature *proto_msg = pack->add_tsaccellboard1balancingtemperature();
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
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2BALANCINGTEMPERATURE: {
            primary::primary_tsaccellboard2balancingtemperature *proto_msg = pack->add_tsaccellboard2balancingtemperature();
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
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3BALANCINGTEMPERATURE: {
            primary::primary_tsaccellboard3balancingtemperature *proto_msg = pack->add_tsaccellboard3balancingtemperature();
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
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4BALANCINGTEMPERATURE: {
            primary::primary_tsaccellboard4balancingtemperature *proto_msg = pack->add_tsaccellboard4balancingtemperature();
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
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5BALANCINGTEMPERATURE: {
            primary::primary_tsaccellboard5balancingtemperature *proto_msg = pack->add_tsaccellboard5balancingtemperature();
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
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6BALANCINGTEMPERATURE: {
            primary::primary_tsaccellboard6balancingtemperature *proto_msg = pack->add_tsaccellboard6balancingtemperature();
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
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1BALANCING: {
            primary::primary_tsaccellboard1balancing *proto_msg = pack->add_tsaccellboard1balancing();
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
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2BALANCING: {
            primary::primary_tsaccellboard2balancing *proto_msg = pack->add_tsaccellboard2balancing();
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
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3BALANCING: {
            primary::primary_tsaccellboard3balancing *proto_msg = pack->add_tsaccellboard3balancing();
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
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4BALANCING: {
            primary::primary_tsaccellboard4balancing *proto_msg = pack->add_tsaccellboard4balancing();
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
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5BALANCING: {
            primary::primary_tsaccellboard5balancing *proto_msg = pack->add_tsaccellboard5balancing();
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
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6BALANCING: {
            primary::primary_tsaccellboard6balancing *proto_msg = pack->add_tsaccellboard6balancing();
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
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDIMD: {
            primary::primary_tsacmainboardimd *proto_msg = pack->add_tsacmainboardimd();
            proto_msg->set_status((primary::primary_tsacmainboardimd_status)messages->tsacmainboardimd.status);
            proto_msg->set_frequency(messages->tsacmainboardimd.frequency);
            proto_msg->set_duty_cycle(messages->tsacmainboardimd.duty_cycle);
            proto_msg->set_ok(messages->tsacmainboardimd.ok);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsacmainboardimd.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDSHUTDOWN: {
            primary::primary_tsacmainboardshutdown *proto_msg = pack->add_tsacmainboardshutdown();
            proto_msg->set_interlock_tsac_voltage(messages->tsacmainboardshutdown.interlock_tsac_voltage);
            proto_msg->set_ams_voltage(messages->tsacmainboardshutdown.ams_voltage);
            proto_msg->set_imd_status((primary::primary_tsacmainboardshutdown_imd_status)messages->tsacmainboardshutdown.imd_status);
            proto_msg->set_imd_voltage(messages->tsacmainboardshutdown.imd_voltage);
            proto_msg->set_airn_voltage(messages->tsacmainboardshutdown.airn_voltage);
            proto_msg->set_airp_voltage(messages->tsacmainboardshutdown.airp_voltage);
            proto_msg->set_precharge_voltage(messages->tsacmainboardshutdown.precharge_voltage);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsacmainboardshutdown.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDFEEDBACK: {
            primary::primary_tsacmainboardfeedback *proto_msg = pack->add_tsacmainboardfeedback();
            proto_msg->set_airn_close_com(messages->tsacmainboardfeedback.airn_close_com);
            proto_msg->set_precharge_close_com(messages->tsacmainboardfeedback.precharge_close_com);
            proto_msg->set_airp_close_com(messages->tsacmainboardfeedback.airp_close_com);
            proto_msg->set_airn_open_mec(messages->tsacmainboardfeedback.airn_open_mec);
            proto_msg->set_precharge_open_mec(messages->tsacmainboardfeedback.precharge_open_mec);
            proto_msg->set_airp_open_mec(messages->tsacmainboardfeedback.airp_open_mec);
            proto_msg->set_ts_less_than_60v(messages->tsacmainboardfeedback.ts_less_than_60v);
            proto_msg->set_plausible_state_latched(messages->tsacmainboardfeedback.plausible_state_latched);
            proto_msg->set_plausible_state_persisted(messages->tsacmainboardfeedback.plausible_state_persisted);
            proto_msg->set_plausible_state(messages->tsacmainboardfeedback.plausible_state);
            proto_msg->set_plausible_state_rc(messages->tsacmainboardfeedback.plausible_state_rc);
            proto_msg->set_ams_fault_cockpit_led(messages->tsacmainboardfeedback.ams_fault_cockpit_led);
            proto_msg->set_imd_fault_cockpit_led(messages->tsacmainboardfeedback.imd_fault_cockpit_led);
            proto_msg->set_ext_fault_cockpit_led(messages->tsacmainboardfeedback.ext_fault_cockpit_led);
            proto_msg->set_tsal_green(messages->tsacmainboardfeedback.tsal_green);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsacmainboardfeedback.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDFEEDBACKSHUTDOWN: {
            primary::primary_tsacmainboardfeedbackshutdown *proto_msg = pack->add_tsacmainboardfeedbackshutdown();
            proto_msg->set_sd_in(messages->tsacmainboardfeedbackshutdown.sd_in);
            proto_msg->set_sd_end(messages->tsacmainboardfeedbackshutdown.sd_end);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsacmainboardfeedbackshutdown.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDSTATUSFLAGS: {
            primary::primary_tsacmainboardstatusflags *proto_msg = pack->add_tsacmainboardstatusflags();
            proto_msg->set_fault_post(messages->tsacmainboardstatusflags.fault_post);
            proto_msg->set_fault_cell_undervoltage(messages->tsacmainboardstatusflags.fault_cell_undervoltage);
            proto_msg->set_fault_cell_overvoltage(messages->tsacmainboardstatusflags.fault_cell_overvoltage);
            proto_msg->set_fault_cell_undertemperature(messages->tsacmainboardstatusflags.fault_cell_undertemperature);
            proto_msg->set_fault_cell_overtemperature(messages->tsacmainboardstatusflags.fault_cell_overtemperature);
            proto_msg->set_fault_discharge_resistor_undertemperature(messages->tsacmainboardstatusflags.fault_discharge_resistor_undertemperature);
            proto_msg->set_fault_discharge_resistor_overtemperature(messages->tsacmainboardstatusflags.fault_discharge_resistor_overtemperature);
            proto_msg->set_fault_overcurrent(messages->tsacmainboardstatusflags.fault_overcurrent);
            proto_msg->set_fault_overpower(messages->tsacmainboardstatusflags.fault_overpower);
            proto_msg->set_fault_cooling_undertemperature(messages->tsacmainboardstatusflags.fault_cooling_undertemperature);
            proto_msg->set_fault_cooling_overtemperature(messages->tsacmainboardstatusflags.fault_cooling_overtemperature);
            proto_msg->set_fault_cellboard(messages->tsacmainboardstatusflags.fault_cellboard);
            proto_msg->set_fault_feedback(messages->tsacmainboardstatusflags.fault_feedback);
            proto_msg->set_fault_imd(messages->tsacmainboardstatusflags.fault_imd);
            proto_msg->set_fault_voltage_indicator_disconnected(messages->tsacmainboardstatusflags.fault_voltage_indicator_disconnected);
            proto_msg->set_fault_phc(messages->tsacmainboardstatusflags.fault_phc);
            proto_msg->set_fault_watchdogs(messages->tsacmainboardstatusflags.fault_watchdogs);
            proto_msg->set_fault_stale_cell_voltages(messages->tsacmainboardstatusflags.fault_stale_cell_voltages);
            proto_msg->set_fault_stale_cell_temperatures(messages->tsacmainboardstatusflags.fault_stale_cell_temperatures);
            proto_msg->set_fault_stale_cellboard_status(messages->tsacmainboardstatusflags.fault_stale_cellboard_status);
            proto_msg->set_fault_stale_current(messages->tsacmainboardstatusflags.fault_stale_current);
            proto_msg->set_fault_stale_adc(messages->tsacmainboardstatusflags.fault_stale_adc);
            proto_msg->set_fault_stale_external_adc(messages->tsacmainboardstatusflags.fault_stale_external_adc);
            proto_msg->set_fault_stale_imd(messages->tsacmainboardstatusflags.fault_stale_imd);
            proto_msg->set_request_ts_on(messages->tsacmainboardstatusflags.request_ts_on);
            proto_msg->set_request_ts_off(messages->tsacmainboardstatusflags.request_ts_off);
            proto_msg->set_request_keep_ts_on(messages->tsacmainboardstatusflags.request_keep_ts_on);
            proto_msg->set_request_flash(messages->tsacmainboardstatusflags.request_flash);
            proto_msg->set_request_balancing(messages->tsacmainboardstatusflags.request_balancing);
            proto_msg->set_condition_airn_close_commanded(messages->tsacmainboardstatusflags.condition_airn_close_commanded);
            proto_msg->set_condition_airn_closed(messages->tsacmainboardstatusflags.condition_airn_closed);
            proto_msg->set_condition_precharge_close_commanded(messages->tsacmainboardstatusflags.condition_precharge_close_commanded);
            proto_msg->set_condition_precharge_closed(messages->tsacmainboardstatusflags.condition_precharge_closed);
            proto_msg->set_condition_airp_close_commanded(messages->tsacmainboardstatusflags.condition_airp_close_commanded);
            proto_msg->set_condition_airp_closed(messages->tsacmainboardstatusflags.condition_airp_closed);
            proto_msg->set_condition_pack_balanced(messages->tsacmainboardstatusflags.condition_pack_balanced);
            proto_msg->set_condition_ts_below_60v(messages->tsacmainboardstatusflags.condition_ts_below_60v);
            proto_msg->set_condition_tsal_green(messages->tsacmainboardstatusflags.condition_tsal_green);
            proto_msg->set_condition_voltage_indicator_connected(messages->tsacmainboardstatusflags.condition_voltage_indicator_connected);
            proto_msg->set_condition_precharge_complete(messages->tsacmainboardstatusflags.condition_precharge_complete);
            proto_msg->set_condition_plausible_state(messages->tsacmainboardstatusflags.condition_plausible_state);
            proto_msg->set_condition_plausible_state_filtered(messages->tsacmainboardstatusflags.condition_plausible_state_filtered);
            proto_msg->set_condition_plausible_state_persisted(messages->tsacmainboardstatusflags.condition_plausible_state_persisted);
            proto_msg->set_condition_ams_fault_latched(messages->tsacmainboardstatusflags.condition_ams_fault_latched);
            proto_msg->set_condition_imd_fault_latched(messages->tsacmainboardstatusflags.condition_imd_fault_latched);
            proto_msg->set_condition_plausibility_fault_latched(messages->tsacmainboardstatusflags.condition_plausibility_fault_latched);
            proto_msg->set_condition_external_fault_latched(messages->tsacmainboardstatusflags.condition_external_fault_latched);
            proto_msg->set_condition_latch_reset_active(messages->tsacmainboardstatusflags.condition_latch_reset_active);
            proto_msg->set_condition_ams_cockpit_led_on(messages->tsacmainboardstatusflags.condition_ams_cockpit_led_on);
            proto_msg->set_condition_imd_cockpit_led_on(messages->tsacmainboardstatusflags.condition_imd_cockpit_led_on);
            proto_msg->set_condition_imd_ok(messages->tsacmainboardstatusflags.condition_imd_ok);
            proto_msg->set_condition_sd_in_closed(messages->tsacmainboardstatusflags.condition_sd_in_closed);
            proto_msg->set_condition_sd_ams_node_closed(messages->tsacmainboardstatusflags.condition_sd_ams_node_closed);
            proto_msg->set_condition_sd_imd_node_closed(messages->tsacmainboardstatusflags.condition_sd_imd_node_closed);
            proto_msg->set_condition_sd_out_closed(messages->tsacmainboardstatusflags.condition_sd_out_closed);
            proto_msg->set_condition_sd_end_closed(messages->tsacmainboardstatusflags.condition_sd_end_closed);
            proto_msg->set_condition_mcu_5v_ok(messages->tsacmainboardstatusflags.condition_mcu_5v_ok);
            proto_msg->set_condition_probing_3v3_ok(messages->tsacmainboardstatusflags.condition_probing_3v3_ok);
            proto_msg->set_condition_handcart_connected(messages->tsacmainboardstatusflags.condition_handcart_connected);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsacmainboardstatusflags.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1ERROR: {
            primary::primary_tsaccellboard1error *proto_msg = pack->add_tsaccellboard1error();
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
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2ERROR: {
            primary::primary_tsaccellboard2error *proto_msg = pack->add_tsaccellboard2error();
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
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3ERROR: {
            primary::primary_tsaccellboard3error *proto_msg = pack->add_tsaccellboard3error();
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
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4ERROR: {
            primary::primary_tsaccellboard4error *proto_msg = pack->add_tsaccellboard4error();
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
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5ERROR: {
            primary::primary_tsaccellboard5error *proto_msg = pack->add_tsaccellboard5error();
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
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6ERROR: {
            primary::primary_tsaccellboard6error *proto_msg = pack->add_tsaccellboard6error();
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
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDBALANCINGINFO: {
            primary::primary_tsacmainboardbalancinginfo *proto_msg = pack->add_tsacmainboardbalancinginfo();
            proto_msg->set_active(messages->tsacmainboardbalancinginfo.active);
            proto_msg->set_target(messages->tsacmainboardbalancinginfo.target);
            proto_msg->set_threshold(messages->tsacmainboardbalancinginfo.threshold);
            proto_msg->set_pack_balanced(messages->tsacmainboardbalancinginfo.pack_balanced);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsacmainboardbalancinginfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDDISCHARGETEMPERATUREINFO: {
            primary::primary_tsacmainboarddischargetemperatureinfo *proto_msg = pack->add_tsacmainboarddischargetemperatureinfo();
            proto_msg->set_min(messages->tsacmainboarddischargetemperatureinfo.min);
            proto_msg->set_max(messages->tsacmainboarddischargetemperatureinfo.max);
            proto_msg->set_average(messages->tsacmainboarddischargetemperatureinfo.average);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsacmainboarddischargetemperatureinfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1VOLTAGEINFO: {
            primary::primary_tsaccellboard1voltageinfo *proto_msg = pack->add_tsaccellboard1voltageinfo();
            proto_msg->set_total(messages->tsaccellboard1voltageinfo.total);
            proto_msg->set_average(messages->tsaccellboard1voltageinfo.average);
            proto_msg->set_min(messages->tsaccellboard1voltageinfo.min);
            proto_msg->set_max(messages->tsaccellboard1voltageinfo.max);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard1voltageinfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1TEMPERATUREINFO: {
            primary::primary_tsaccellboard1temperatureinfo *proto_msg = pack->add_tsaccellboard1temperatureinfo();
            proto_msg->set_min(messages->tsaccellboard1temperatureinfo.min);
            proto_msg->set_max(messages->tsaccellboard1temperatureinfo.max);
            proto_msg->set_average(messages->tsaccellboard1temperatureinfo.average);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard1temperatureinfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2VOLTAGEINFO: {
            primary::primary_tsaccellboard2voltageinfo *proto_msg = pack->add_tsaccellboard2voltageinfo();
            proto_msg->set_total(messages->tsaccellboard2voltageinfo.total);
            proto_msg->set_average(messages->tsaccellboard2voltageinfo.average);
            proto_msg->set_min(messages->tsaccellboard2voltageinfo.min);
            proto_msg->set_max(messages->tsaccellboard2voltageinfo.max);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard2voltageinfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2TEMPERATUREINFO: {
            primary::primary_tsaccellboard2temperatureinfo *proto_msg = pack->add_tsaccellboard2temperatureinfo();
            proto_msg->set_min(messages->tsaccellboard2temperatureinfo.min);
            proto_msg->set_max(messages->tsaccellboard2temperatureinfo.max);
            proto_msg->set_average(messages->tsaccellboard2temperatureinfo.average);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard2temperatureinfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3VOLTAGEINFO: {
            primary::primary_tsaccellboard3voltageinfo *proto_msg = pack->add_tsaccellboard3voltageinfo();
            proto_msg->set_total(messages->tsaccellboard3voltageinfo.total);
            proto_msg->set_average(messages->tsaccellboard3voltageinfo.average);
            proto_msg->set_min(messages->tsaccellboard3voltageinfo.min);
            proto_msg->set_max(messages->tsaccellboard3voltageinfo.max);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard3voltageinfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3TEMPERATUREINFO: {
            primary::primary_tsaccellboard3temperatureinfo *proto_msg = pack->add_tsaccellboard3temperatureinfo();
            proto_msg->set_min(messages->tsaccellboard3temperatureinfo.min);
            proto_msg->set_max(messages->tsaccellboard3temperatureinfo.max);
            proto_msg->set_average(messages->tsaccellboard3temperatureinfo.average);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard3temperatureinfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4VOLTAGEINFO: {
            primary::primary_tsaccellboard4voltageinfo *proto_msg = pack->add_tsaccellboard4voltageinfo();
            proto_msg->set_total(messages->tsaccellboard4voltageinfo.total);
            proto_msg->set_average(messages->tsaccellboard4voltageinfo.average);
            proto_msg->set_min(messages->tsaccellboard4voltageinfo.min);
            proto_msg->set_max(messages->tsaccellboard4voltageinfo.max);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard4voltageinfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4TEMPERATUREINFO: {
            primary::primary_tsaccellboard4temperatureinfo *proto_msg = pack->add_tsaccellboard4temperatureinfo();
            proto_msg->set_min(messages->tsaccellboard4temperatureinfo.min);
            proto_msg->set_max(messages->tsaccellboard4temperatureinfo.max);
            proto_msg->set_average(messages->tsaccellboard4temperatureinfo.average);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard4temperatureinfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5VOLTAGEINFO: {
            primary::primary_tsaccellboard5voltageinfo *proto_msg = pack->add_tsaccellboard5voltageinfo();
            proto_msg->set_total(messages->tsaccellboard5voltageinfo.total);
            proto_msg->set_average(messages->tsaccellboard5voltageinfo.average);
            proto_msg->set_min(messages->tsaccellboard5voltageinfo.min);
            proto_msg->set_max(messages->tsaccellboard5voltageinfo.max);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard5voltageinfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5TEMPERATUREINFO: {
            primary::primary_tsaccellboard5temperatureinfo *proto_msg = pack->add_tsaccellboard5temperatureinfo();
            proto_msg->set_min(messages->tsaccellboard5temperatureinfo.min);
            proto_msg->set_max(messages->tsaccellboard5temperatureinfo.max);
            proto_msg->set_average(messages->tsaccellboard5temperatureinfo.average);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard5temperatureinfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6VOLTAGEINFO: {
            primary::primary_tsaccellboard6voltageinfo *proto_msg = pack->add_tsaccellboard6voltageinfo();
            proto_msg->set_total(messages->tsaccellboard6voltageinfo.total);
            proto_msg->set_average(messages->tsaccellboard6voltageinfo.average);
            proto_msg->set_min(messages->tsaccellboard6voltageinfo.min);
            proto_msg->set_max(messages->tsaccellboard6voltageinfo.max);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard6voltageinfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6TEMPERATUREINFO: {
            primary::primary_tsaccellboard6temperatureinfo *proto_msg = pack->add_tsaccellboard6temperatureinfo();
            proto_msg->set_min(messages->tsaccellboard6temperatureinfo.min);
            proto_msg->set_max(messages->tsaccellboard6temperatureinfo.max);
            proto_msg->set_average(messages->tsaccellboard6temperatureinfo.average);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboard6temperatureinfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDTSONFAILURE: {
            primary::primary_tsacmainboardtsonfailure *proto_msg = pack->add_tsacmainboardtsonfailure();
            proto_msg->set_state((primary::primary_tsacmainboardtsonfailure_state)messages->tsacmainboardtsonfailure.state);
            proto_msg->set_condition_airn_close_commanded(messages->tsacmainboardtsonfailure.condition_airn_close_commanded);
            proto_msg->set_condition_airn_closed(messages->tsacmainboardtsonfailure.condition_airn_closed);
            proto_msg->set_condition_precharge_close_commanded(messages->tsacmainboardtsonfailure.condition_precharge_close_commanded);
            proto_msg->set_condition_precharge_closed(messages->tsacmainboardtsonfailure.condition_precharge_closed);
            proto_msg->set_condition_airp_close_commanded(messages->tsacmainboardtsonfailure.condition_airp_close_commanded);
            proto_msg->set_condition_airp_closed(messages->tsacmainboardtsonfailure.condition_airp_closed);
            proto_msg->set_condition_pack_balanced(messages->tsacmainboardtsonfailure.condition_pack_balanced);
            proto_msg->set_condition_ts_below_60v(messages->tsacmainboardtsonfailure.condition_ts_below_60v);
            proto_msg->set_condition_tsal_green(messages->tsacmainboardtsonfailure.condition_tsal_green);
            proto_msg->set_condition_voltage_indicator_connected(messages->tsacmainboardtsonfailure.condition_voltage_indicator_connected);
            proto_msg->set_condition_precharge_complete(messages->tsacmainboardtsonfailure.condition_precharge_complete);
            proto_msg->set_condition_plausible_state(messages->tsacmainboardtsonfailure.condition_plausible_state);
            proto_msg->set_condition_plausible_state_filtered(messages->tsacmainboardtsonfailure.condition_plausible_state_filtered);
            proto_msg->set_condition_plausible_state_persisted(messages->tsacmainboardtsonfailure.condition_plausible_state_persisted);
            proto_msg->set_condition_ams_fault_latched(messages->tsacmainboardtsonfailure.condition_ams_fault_latched);
            proto_msg->set_condition_imd_fault_latched(messages->tsacmainboardtsonfailure.condition_imd_fault_latched);
            proto_msg->set_condition_plausibility_fault_latched(messages->tsacmainboardtsonfailure.condition_plausibility_fault_latched);
            proto_msg->set_condition_external_fault_latched(messages->tsacmainboardtsonfailure.condition_external_fault_latched);
            proto_msg->set_condition_latch_reset_active(messages->tsacmainboardtsonfailure.condition_latch_reset_active);
            proto_msg->set_condition_ams_cockpit_led_on(messages->tsacmainboardtsonfailure.condition_ams_cockpit_led_on);
            proto_msg->set_condition_imd_cockpit_led_on(messages->tsacmainboardtsonfailure.condition_imd_cockpit_led_on);
            proto_msg->set_condition_imd_ok(messages->tsacmainboardtsonfailure.condition_imd_ok);
            proto_msg->set_condition_sd_in_closed(messages->tsacmainboardtsonfailure.condition_sd_in_closed);
            proto_msg->set_condition_sd_ams_node_closed(messages->tsacmainboardtsonfailure.condition_sd_ams_node_closed);
            proto_msg->set_condition_sd_imd_node_closed(messages->tsacmainboardtsonfailure.condition_sd_imd_node_closed);
            proto_msg->set_condition_sd_out_closed(messages->tsacmainboardtsonfailure.condition_sd_out_closed);
            proto_msg->set_condition_sd_end_closed(messages->tsacmainboardtsonfailure.condition_sd_end_closed);
            proto_msg->set_condition_mcu_5v_ok(messages->tsacmainboardtsonfailure.condition_mcu_5v_ok);
            proto_msg->set_condition_probing_3v3_ok(messages->tsacmainboardtsonfailure.condition_probing_3v3_ok);
            proto_msg->set_condition_handcart_connected(messages->tsacmainboardtsonfailure.condition_handcart_connected);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsacmainboardtsonfailure.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }

        default: {
            return;
        }
    }
}