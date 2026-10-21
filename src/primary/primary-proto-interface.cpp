#include "primary/primary-proto-interface.hpp"

void primary_proto_interface_serialize_from_id(CanPrimaryMessageFrameId id, primary::Pack *pack, union CanPrimaryMessages *messages) {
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
            proto_msg->set_buildtime(messages->coolingversioninfo.buildtime);
            proto_msg->set_commithash(messages->coolingversioninfo.commithash);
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
            proto_msg->set_generationtime(messages->coolinglibcanversioninfo.generationtime);
            proto_msg->set_commithash(messages->coolinglibcanversioninfo.commithash);
            proto_msg->set_dirty(messages->coolinglibcanversioninfo.dirty);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->coolinglibcanversioninfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGMOTORTEMPERATURE: {
            primary::primary_coolingmotortemperature *proto_msg = pack->add_coolingmotortemperature();
            proto_msg->set_frontleft(messages->coolingmotortemperature.frontleft);
            proto_msg->set_frontright(messages->coolingmotortemperature.frontright);
            proto_msg->set_rearleft(messages->coolingmotortemperature.rearleft);
            proto_msg->set_rearright(messages->coolingmotortemperature.rearright);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->coolingmotortemperature.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGCIRCUITTEMPERATURE: {
            primary::primary_coolingcircuittemperature *proto_msg = pack->add_coolingcircuittemperature();
            proto_msg->set_radiatorleft(messages->coolingcircuittemperature.radiatorleft);
            proto_msg->set_radiatorright(messages->coolingcircuittemperature.radiatorright);
            proto_msg->set_pumpleft(messages->coolingcircuittemperature.pumpleft);
            proto_msg->set_pumpright(messages->coolingcircuittemperature.pumpright);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->coolingcircuittemperature.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGPOWERTEMPERATURE: {
            primary::primary_coolingpowertemperature *proto_msg = pack->add_coolingpowertemperature();
            proto_msg->set_tsacin(messages->coolingpowertemperature.tsacin);
            proto_msg->set_tsacout(messages->coolingpowertemperature.tsacout);
            proto_msg->set_invertersout(messages->coolingpowertemperature.invertersout);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->coolingpowertemperature.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGOUT: {
            primary::primary_coolingout *proto_msg = pack->add_coolingout();
            proto_msg->set_pumpleft(messages->coolingout.pumpleft);
            proto_msg->set_pumpright(messages->coolingout.pumpright);
            proto_msg->set_fanleft(messages->coolingout.fanleft);
            proto_msg->set_fanright(messages->coolingout.fanright);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->coolingout.timestamp);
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
            proto_msg->set_buildtime(messages->telemetryversioninfo.buildtime);
            proto_msg->set_commithash(messages->telemetryversioninfo.commithash);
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
            proto_msg->set_generationtime(messages->telemetrylibcanversioninfo.generationtime);
            proto_msg->set_commithash(messages->telemetrylibcanversioninfo.commithash);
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
        case CAN_PRIMARY_MESSAGE_FRAME_ID_CURRENTLAP: {
            primary::primary_currentlap *proto_msg = pack->add_currentlap();
            proto_msg->set_number(messages->currentlap.number);
            proto_msg->set_deltabestlap(messages->currentlap.deltabestlap);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->currentlap.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_BESTLAP: {
            primary::primary_bestlap *proto_msg = pack->add_bestlap();
            proto_msg->set_number(messages->bestlap.number);
            proto_msg->set_time(messages->bestlap.time);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->bestlap.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LASTLAP: {
            primary::primary_lastlap *proto_msg = pack->add_lastlap();
            proto_msg->set_time(messages->lastlap.time);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->lastlap.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LAPS: {
            primary::primary_laps *proto_msg = pack->add_laps();
            proto_msg->set_totalnumber(messages->laps.totalnumber);
            proto_msg->set_totaltime(messages->laps.totaltime);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->laps.timestamp);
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
            proto_msg->set_buildtime(messages->controlsversioninfo.buildtime);
            proto_msg->set_commithash(messages->controlsversioninfo.commithash);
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
            proto_msg->set_generationtime(messages->controlslibcanversioninfo.generationtime);
            proto_msg->set_commithash(messages->controlslibcanversioninfo.commithash);
            proto_msg->set_dirty(messages->controlslibcanversioninfo.dirty);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->controlslibcanversioninfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGRASPBERRYSET: {
            primary::primary_coolingraspberryset *proto_msg = pack->add_coolingraspberryset();
            proto_msg->set_modeauto(messages->coolingraspberryset.modeauto);
            proto_msg->set_fanright(messages->coolingraspberryset.fanright);
            proto_msg->set_fanleft(messages->coolingraspberryset.fanleft);
            proto_msg->set_pumpright(messages->coolingraspberryset.pumpright);
            proto_msg->set_pumpleft(messages->coolingraspberryset.pumpleft);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->coolingraspberryset.timestamp);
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
            proto_msg->set_buildtime(messages->pipoversioninfo.buildtime);
            proto_msg->set_commithash(messages->pipoversioninfo.commithash);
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
            proto_msg->set_generationtime(messages->pipolibcanversioninfo.generationtime);
            proto_msg->set_commithash(messages->pipolibcanversioninfo.commithash);
            proto_msg->set_dirty(messages->pipolibcanversioninfo.dirty);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->pipolibcanversioninfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_POWERSUPPLY: {
            primary::primary_powersupply *proto_msg = pack->add_powersupply();
            proto_msg->set_voltage(messages->powersupply.voltage);
            proto_msg->set_current(messages->powersupply.current);
            proto_msg->set_power(messages->powersupply.power);
            proto_msg->set_voltageout(messages->powersupply.voltageout);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->powersupply.timestamp);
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
            proto_msg->set_coolingright(messages->linecurrenthighpower.coolingright);
            proto_msg->set_coolingleft(messages->linecurrenthighpower.coolingleft);
            proto_msg->set_spare(messages->linecurrenthighpower.spare);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->linecurrenthighpower.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LINECURRENTHIGHPOWERAS: {
            primary::primary_linecurrenthighpoweras *proto_msg = pack->add_linecurrenthighpoweras();
            proto_msg->set_vision(messages->linecurrenthighpoweras.vision);
            proto_msg->set_pcas(messages->linecurrenthighpoweras.pcas);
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
            proto_msg->set_buildtime(messages->lvacversioninfo.buildtime);
            proto_msg->set_commithash(messages->lvacversioninfo.commithash);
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
            proto_msg->set_generationtime(messages->lvaclibcanversioninfo.generationtime);
            proto_msg->set_commithash(messages->lvaclibcanversioninfo.commithash);
            proto_msg->set_dirty(messages->lvaclibcanversioninfo.dirty);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->lvaclibcanversioninfo.timestamp);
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
            proto_msg->set_buildtime(messages->dasrearversioninfo.buildtime);
            proto_msg->set_commithash(messages->dasrearversioninfo.commithash);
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
            proto_msg->set_generationtime(messages->dasrearlibcanversioninfo.generationtime);
            proto_msg->set_commithash(messages->dasrearlibcanversioninfo.commithash);
            proto_msg->set_dirty(messages->dasrearlibcanversioninfo.dirty);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->dasrearlibcanversioninfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TYRETEMPERATUREREAR: {
            primary::primary_tyretemperaturerear *proto_msg = pack->add_tyretemperaturerear();
            proto_msg->set_rearright(messages->tyretemperaturerear.rearright);
            proto_msg->set_rearleft(messages->tyretemperaturerear.rearleft);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tyretemperaturerear.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_SUSPENSIONREAR: {
            primary::primary_suspensionrear *proto_msg = pack->add_suspensionrear();
            proto_msg->set_heave(messages->suspensionrear.heave);
            proto_msg->set_roll(messages->suspensionrear.roll);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->suspensionrear.timestamp);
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
            proto_msg->set_buildtime(messages->dasfrontversioninfo.buildtime);
            proto_msg->set_commithash(messages->dasfrontversioninfo.commithash);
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
            proto_msg->set_generationtime(messages->dasfrontlibcanversioninfo.generationtime);
            proto_msg->set_commithash(messages->dasfrontlibcanversioninfo.commithash);
            proto_msg->set_dirty(messages->dasfrontlibcanversioninfo.dirty);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->dasfrontlibcanversioninfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TYRETEMPERATUREFRONT: {
            primary::primary_tyretemperaturefront *proto_msg = pack->add_tyretemperaturefront();
            proto_msg->set_frontright(messages->tyretemperaturefront.frontright);
            proto_msg->set_frontleft(messages->tyretemperaturefront.frontleft);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tyretemperaturefront.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_SUSPENSIONFRONT: {
            primary::primary_suspensionfront *proto_msg = pack->add_suspensionfront();
            proto_msg->set_heave(messages->suspensionfront.heave);
            proto_msg->set_roll(messages->suspensionfront.roll);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->suspensionfront.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASSHUTDOWN: {
            primary::primary_dasshutdown *proto_msg = pack->add_dasshutdown();
            proto_msg->set_mushroomright(messages->dasshutdown.mushroomright);
            proto_msg->set_mushroomleft(messages->dasshutdown.mushroomleft);
            proto_msg->set_mushroomcockpit(messages->dasshutdown.mushroomcockpit);
            proto_msg->set_inertia(messages->dasshutdown.inertia);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->dasshutdown.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACSTATUS: {
            primary::primary_tsacstatus *proto_msg = pack->add_tsacstatus();
            proto_msg->set_mainboardstatus((primary::primary_tsacstatus_mainboardstatus)messages->tsacstatus.mainboardstatus);
            proto_msg->set_cellboard1status((primary::primary_tsacstatus_cellboard1status)messages->tsacstatus.cellboard1status);
            proto_msg->set_cellboard2status((primary::primary_tsacstatus_cellboard2status)messages->tsacstatus.cellboard2status);
            proto_msg->set_cellboard3status((primary::primary_tsacstatus_cellboard3status)messages->tsacstatus.cellboard3status);
            proto_msg->set_cellboard4status((primary::primary_tsacstatus_cellboard4status)messages->tsacstatus.cellboard4status);
            proto_msg->set_cellboard5status((primary::primary_tsacstatus_cellboard5status)messages->tsacstatus.cellboard5status);
            proto_msg->set_cellboard6status((primary::primary_tsacstatus_cellboard6status)messages->tsacstatus.cellboard6status);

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
            proto_msg->set_buildtime(messages->tsacmainboardversioninfo.buildtime);
            proto_msg->set_commithash(messages->tsacmainboardversioninfo.commithash);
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
            proto_msg->set_generationtime(messages->tsacmainboardlibcanversioninfo.generationtime);
            proto_msg->set_commithash(messages->tsacmainboardlibcanversioninfo.commithash);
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
            proto_msg->set_buildtime(messages->tsaccellboard1versioninfo.buildtime);
            proto_msg->set_commithash(messages->tsaccellboard1versioninfo.commithash);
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
            proto_msg->set_generationtime(messages->tsaccellboard1libcanversioninfo.generationtime);
            proto_msg->set_commithash(messages->tsaccellboard1libcanversioninfo.commithash);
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
            proto_msg->set_buildtime(messages->tsaccellboard2versioninfo.buildtime);
            proto_msg->set_commithash(messages->tsaccellboard2versioninfo.commithash);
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
            proto_msg->set_generationtime(messages->tsaccellboard2libcanversioninfo.generationtime);
            proto_msg->set_commithash(messages->tsaccellboard2libcanversioninfo.commithash);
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
            proto_msg->set_buildtime(messages->tsaccellboard3versioninfo.buildtime);
            proto_msg->set_commithash(messages->tsaccellboard3versioninfo.commithash);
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
            proto_msg->set_generationtime(messages->tsaccellboard3libcanversioninfo.generationtime);
            proto_msg->set_commithash(messages->tsaccellboard3libcanversioninfo.commithash);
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
            proto_msg->set_buildtime(messages->tsaccellboard4versioninfo.buildtime);
            proto_msg->set_commithash(messages->tsaccellboard4versioninfo.commithash);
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
            proto_msg->set_generationtime(messages->tsaccellboard4libcanversioninfo.generationtime);
            proto_msg->set_commithash(messages->tsaccellboard4libcanversioninfo.commithash);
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
            proto_msg->set_buildtime(messages->tsaccellboard5versioninfo.buildtime);
            proto_msg->set_commithash(messages->tsaccellboard5versioninfo.commithash);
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
            proto_msg->set_generationtime(messages->tsaccellboard5libcanversioninfo.generationtime);
            proto_msg->set_commithash(messages->tsaccellboard5libcanversioninfo.commithash);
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
            proto_msg->set_buildtime(messages->tsaccellboard6versioninfo.buildtime);
            proto_msg->set_commithash(messages->tsaccellboard6versioninfo.commithash);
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
            proto_msg->set_generationtime(messages->tsaccellboard6libcanversioninfo.generationtime);
            proto_msg->set_commithash(messages->tsaccellboard6libcanversioninfo.commithash);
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
            proto_msg->set_cellsum(messages->tsacmainboardvoltageinfo.cellsum);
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
            proto_msg->set_linearregulator(messages->tsacmainboardtemperatureinfo.linearregulator);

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
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2BALANCINGTEMPERATURE: {
            primary::primary_tsaccellboard2balancingtemperature *proto_msg = pack->add_tsaccellboard2balancingtemperature();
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
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3BALANCINGTEMPERATURE: {
            primary::primary_tsaccellboard3balancingtemperature *proto_msg = pack->add_tsaccellboard3balancingtemperature();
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
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4BALANCINGTEMPERATURE: {
            primary::primary_tsaccellboard4balancingtemperature *proto_msg = pack->add_tsaccellboard4balancingtemperature();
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
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5BALANCINGTEMPERATURE: {
            primary::primary_tsaccellboard5balancingtemperature *proto_msg = pack->add_tsaccellboard5balancingtemperature();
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
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6BALANCINGTEMPERATURE: {
            primary::primary_tsaccellboard6balancingtemperature *proto_msg = pack->add_tsaccellboard6balancingtemperature();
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
            proto_msg->set_dutycycle(messages->tsacmainboardimd.dutycycle);
            proto_msg->set_ok(messages->tsacmainboardimd.ok);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsacmainboardimd.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDSHUTDOWN: {
            primary::primary_tsacmainboardshutdown *proto_msg = pack->add_tsacmainboardshutdown();
            proto_msg->set_interlocktsacvoltage(messages->tsacmainboardshutdown.interlocktsacvoltage);
            proto_msg->set_amsvoltage(messages->tsacmainboardshutdown.amsvoltage);
            proto_msg->set_imdstatus((primary::primary_tsacmainboardshutdown_imdstatus)messages->tsacmainboardshutdown.imdstatus);
            proto_msg->set_imdvoltage(messages->tsacmainboardshutdown.imdvoltage);
            proto_msg->set_airnvoltage(messages->tsacmainboardshutdown.airnvoltage);
            proto_msg->set_airpvoltage(messages->tsacmainboardshutdown.airpvoltage);
            proto_msg->set_prechargevoltage(messages->tsacmainboardshutdown.prechargevoltage);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsacmainboardshutdown.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDFEEDBACK: {
            primary::primary_tsacmainboardfeedback *proto_msg = pack->add_tsacmainboardfeedback();
            proto_msg->set_airnopencom(messages->tsacmainboardfeedback.airnopencom);
            proto_msg->set_prechargeopencom(messages->tsacmainboardfeedback.prechargeopencom);
            proto_msg->set_airpopencom(messages->tsacmainboardfeedback.airpopencom);
            proto_msg->set_airnopenmec(messages->tsacmainboardfeedback.airnopenmec);
            proto_msg->set_prechargeopenmec(messages->tsacmainboardfeedback.prechargeopenmec);
            proto_msg->set_airpopenmec(messages->tsacmainboardfeedback.airpopenmec);
            proto_msg->set_tslessthan60v(messages->tsacmainboardfeedback.tslessthan60v);
            proto_msg->set_plausiblestatelatched(messages->tsacmainboardfeedback.plausiblestatelatched);
            proto_msg->set_plausiblestatepersisted(messages->tsacmainboardfeedback.plausiblestatepersisted);
            proto_msg->set_plausiblestate(messages->tsacmainboardfeedback.plausiblestate);
            proto_msg->set_plausiblestaterc(messages->tsacmainboardfeedback.plausiblestaterc);
            proto_msg->set_bmsfaultcockpitled(messages->tsacmainboardfeedback.bmsfaultcockpitled);
            proto_msg->set_imdfaultcockpitled(messages->tsacmainboardfeedback.imdfaultcockpitled);
            proto_msg->set_extfaultcockpitled(messages->tsacmainboardfeedback.extfaultcockpitled);
            proto_msg->set_tsalgreen(messages->tsacmainboardfeedback.tsalgreen);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsacmainboardfeedback.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDFEEDBACKSHUTDOWN: {
            primary::primary_tsacmainboardfeedbackshutdown *proto_msg = pack->add_tsacmainboardfeedbackshutdown();
            proto_msg->set_sdin(messages->tsacmainboardfeedbackshutdown.sdin);
            proto_msg->set_sdend(messages->tsacmainboardfeedbackshutdown.sdend);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsacmainboardfeedbackshutdown.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDERROR: {
            primary::primary_tsacmainboarderror *proto_msg = pack->add_tsacmainboarderror();
            proto_msg->set_post(messages->tsacmainboarderror.post);
            proto_msg->set_overcurrent(messages->tsacmainboarderror.overcurrent);
            proto_msg->set_overpower(messages->tsacmainboarderror.overpower);
            proto_msg->set_undervoltage(messages->tsacmainboarderror.undervoltage);
            proto_msg->set_overvoltage(messages->tsacmainboarderror.overvoltage);
            proto_msg->set_undertemperature(messages->tsacmainboarderror.undertemperature);
            proto_msg->set_overtemperature(messages->tsacmainboarderror.overtemperature);
            proto_msg->set_cancommunication(messages->tsacmainboarderror.cancommunication);
            proto_msg->set_currentsensorcommunication(messages->tsacmainboarderror.currentsensorcommunication);
            proto_msg->set_coolingundertemperature(messages->tsacmainboarderror.coolingundertemperature);
            proto_msg->set_coolingovertemperature(messages->tsacmainboarderror.coolingovertemperature);
            proto_msg->set_cellboard(messages->tsacmainboarderror.cellboard);
            proto_msg->set_connectordisconnected(messages->tsacmainboarderror.connectordisconnected);
            proto_msg->set_imd(messages->tsacmainboarderror.imd);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsacmainboarderror.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARDERRORA: {
            primary::primary_tsaccellboarderrora *proto_msg = pack->add_tsaccellboarderrora();
            proto_msg->set_cellboard1post(messages->tsaccellboarderrora.cellboard1post);
            proto_msg->set_cellboard1cellundervoltage(messages->tsaccellboarderrora.cellboard1cellundervoltage);
            proto_msg->set_cellboard1cellovervoltage(messages->tsaccellboarderrora.cellboard1cellovervoltage);
            proto_msg->set_cellboard1cellundertemperature(messages->tsaccellboarderrora.cellboard1cellundertemperature);
            proto_msg->set_cellboard1cellovertemperature(messages->tsaccellboarderrora.cellboard1cellovertemperature);
            proto_msg->set_cellboard1dischargeresistorundertemperature(messages->tsaccellboarderrora.cellboard1dischargeresistorundertemperature);
            proto_msg->set_cellboard1dischargeresistorovertemperature(messages->tsaccellboarderrora.cellboard1dischargeresistorovertemperature);
            proto_msg->set_cellboard1cancommunication(messages->tsaccellboarderrora.cellboard1cancommunication);
            proto_msg->set_cellboard1flash(messages->tsaccellboarderrora.cellboard1flash);
            proto_msg->set_cellboard1bmsmonitorcommunication(messages->tsaccellboarderrora.cellboard1bmsmonitorcommunication);
            proto_msg->set_cellboard1openwire1(messages->tsaccellboarderrora.cellboard1openwire1);
            proto_msg->set_cellboard1openwire2(messages->tsaccellboarderrora.cellboard1openwire2);
            proto_msg->set_cellboard1openwire3(messages->tsaccellboarderrora.cellboard1openwire3);
            proto_msg->set_cellboard1openwire4(messages->tsaccellboarderrora.cellboard1openwire4);
            proto_msg->set_cellboard1openwire5(messages->tsaccellboarderrora.cellboard1openwire5);
            proto_msg->set_cellboard1openwire6(messages->tsaccellboarderrora.cellboard1openwire6);
            proto_msg->set_cellboard1openwire7(messages->tsaccellboarderrora.cellboard1openwire7);
            proto_msg->set_cellboard1openwire8(messages->tsaccellboarderrora.cellboard1openwire8);
            proto_msg->set_cellboard1openwire9(messages->tsaccellboarderrora.cellboard1openwire9);
            proto_msg->set_cellboard1openwire10(messages->tsaccellboarderrora.cellboard1openwire10);
            proto_msg->set_cellboard1openwire11(messages->tsaccellboarderrora.cellboard1openwire11);
            proto_msg->set_cellboard1openwire12(messages->tsaccellboarderrora.cellboard1openwire12);
            proto_msg->set_cellboard1openwire13(messages->tsaccellboarderrora.cellboard1openwire13);
            proto_msg->set_cellboard2post(messages->tsaccellboarderrora.cellboard2post);
            proto_msg->set_cellboard2cellundervoltage(messages->tsaccellboarderrora.cellboard2cellundervoltage);
            proto_msg->set_cellboard2cellovervoltage(messages->tsaccellboarderrora.cellboard2cellovervoltage);
            proto_msg->set_cellboard2cellundertemperature(messages->tsaccellboarderrora.cellboard2cellundertemperature);
            proto_msg->set_cellboard2cellovertemperature(messages->tsaccellboarderrora.cellboard2cellovertemperature);
            proto_msg->set_cellboard2dischargeresistorundertemperature(messages->tsaccellboarderrora.cellboard2dischargeresistorundertemperature);
            proto_msg->set_cellboard2dischargeresistorovertemperature(messages->tsaccellboarderrora.cellboard2dischargeresistorovertemperature);
            proto_msg->set_cellboard2cancommunication(messages->tsaccellboarderrora.cellboard2cancommunication);
            proto_msg->set_cellboard2flash(messages->tsaccellboarderrora.cellboard2flash);
            proto_msg->set_cellboard2bmsmonitorcommunication(messages->tsaccellboarderrora.cellboard2bmsmonitorcommunication);
            proto_msg->set_cellboard2openwire1(messages->tsaccellboarderrora.cellboard2openwire1);
            proto_msg->set_cellboard2openwire2(messages->tsaccellboarderrora.cellboard2openwire2);
            proto_msg->set_cellboard2openwire3(messages->tsaccellboarderrora.cellboard2openwire3);
            proto_msg->set_cellboard2openwire4(messages->tsaccellboarderrora.cellboard2openwire4);
            proto_msg->set_cellboard2openwire5(messages->tsaccellboarderrora.cellboard2openwire5);
            proto_msg->set_cellboard2openwire6(messages->tsaccellboarderrora.cellboard2openwire6);
            proto_msg->set_cellboard2openwire7(messages->tsaccellboarderrora.cellboard2openwire7);
            proto_msg->set_cellboard2openwire8(messages->tsaccellboarderrora.cellboard2openwire8);
            proto_msg->set_cellboard2openwire9(messages->tsaccellboarderrora.cellboard2openwire9);
            proto_msg->set_cellboard2openwire10(messages->tsaccellboarderrora.cellboard2openwire10);
            proto_msg->set_cellboard2openwire11(messages->tsaccellboarderrora.cellboard2openwire11);
            proto_msg->set_cellboard2openwire12(messages->tsaccellboarderrora.cellboard2openwire12);
            proto_msg->set_cellboard2openwire13(messages->tsaccellboarderrora.cellboard2openwire13);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboarderrora.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARDERRORB: {
            primary::primary_tsaccellboarderrorb *proto_msg = pack->add_tsaccellboarderrorb();
            proto_msg->set_cellboard3post(messages->tsaccellboarderrorb.cellboard3post);
            proto_msg->set_cellboard3cellundervoltage(messages->tsaccellboarderrorb.cellboard3cellundervoltage);
            proto_msg->set_cellboard3cellovervoltage(messages->tsaccellboarderrorb.cellboard3cellovervoltage);
            proto_msg->set_cellboard3cellundertemperature(messages->tsaccellboarderrorb.cellboard3cellundertemperature);
            proto_msg->set_cellboard3cellovertemperature(messages->tsaccellboarderrorb.cellboard3cellovertemperature);
            proto_msg->set_cellboard3dischargeresistorundertemperature(messages->tsaccellboarderrorb.cellboard3dischargeresistorundertemperature);
            proto_msg->set_cellboard3dischargeresistorovertemperature(messages->tsaccellboarderrorb.cellboard3dischargeresistorovertemperature);
            proto_msg->set_cellboard3cancommunication(messages->tsaccellboarderrorb.cellboard3cancommunication);
            proto_msg->set_cellboard3flash(messages->tsaccellboarderrorb.cellboard3flash);
            proto_msg->set_cellboard3bmsmonitorcommunication(messages->tsaccellboarderrorb.cellboard3bmsmonitorcommunication);
            proto_msg->set_cellboard3openwire1(messages->tsaccellboarderrorb.cellboard3openwire1);
            proto_msg->set_cellboard3openwire2(messages->tsaccellboarderrorb.cellboard3openwire2);
            proto_msg->set_cellboard3openwire3(messages->tsaccellboarderrorb.cellboard3openwire3);
            proto_msg->set_cellboard3openwire4(messages->tsaccellboarderrorb.cellboard3openwire4);
            proto_msg->set_cellboard3openwire5(messages->tsaccellboarderrorb.cellboard3openwire5);
            proto_msg->set_cellboard3openwire6(messages->tsaccellboarderrorb.cellboard3openwire6);
            proto_msg->set_cellboard3openwire7(messages->tsaccellboarderrorb.cellboard3openwire7);
            proto_msg->set_cellboard3openwire8(messages->tsaccellboarderrorb.cellboard3openwire8);
            proto_msg->set_cellboard3openwire9(messages->tsaccellboarderrorb.cellboard3openwire9);
            proto_msg->set_cellboard3openwire10(messages->tsaccellboarderrorb.cellboard3openwire10);
            proto_msg->set_cellboard3openwire11(messages->tsaccellboarderrorb.cellboard3openwire11);
            proto_msg->set_cellboard3openwire12(messages->tsaccellboarderrorb.cellboard3openwire12);
            proto_msg->set_cellboard3openwire13(messages->tsaccellboarderrorb.cellboard3openwire13);
            proto_msg->set_cellboard4post(messages->tsaccellboarderrorb.cellboard4post);
            proto_msg->set_cellboard4cellundervoltage(messages->tsaccellboarderrorb.cellboard4cellundervoltage);
            proto_msg->set_cellboard4cellovervoltage(messages->tsaccellboarderrorb.cellboard4cellovervoltage);
            proto_msg->set_cellboard4cellundertemperature(messages->tsaccellboarderrorb.cellboard4cellundertemperature);
            proto_msg->set_cellboard4cellovertemperature(messages->tsaccellboarderrorb.cellboard4cellovertemperature);
            proto_msg->set_cellboard4dischargeresistorundertemperature(messages->tsaccellboarderrorb.cellboard4dischargeresistorundertemperature);
            proto_msg->set_cellboard4dischargeresistorovertemperature(messages->tsaccellboarderrorb.cellboard4dischargeresistorovertemperature);
            proto_msg->set_cellboard4cancommunication(messages->tsaccellboarderrorb.cellboard4cancommunication);
            proto_msg->set_cellboard4flash(messages->tsaccellboarderrorb.cellboard4flash);
            proto_msg->set_cellboard4bmsmonitorcommunication(messages->tsaccellboarderrorb.cellboard4bmsmonitorcommunication);
            proto_msg->set_cellboard4openwire1(messages->tsaccellboarderrorb.cellboard4openwire1);
            proto_msg->set_cellboard4openwire2(messages->tsaccellboarderrorb.cellboard4openwire2);
            proto_msg->set_cellboard4openwire3(messages->tsaccellboarderrorb.cellboard4openwire3);
            proto_msg->set_cellboard4openwire4(messages->tsaccellboarderrorb.cellboard4openwire4);
            proto_msg->set_cellboard4openwire5(messages->tsaccellboarderrorb.cellboard4openwire5);
            proto_msg->set_cellboard4openwire6(messages->tsaccellboarderrorb.cellboard4openwire6);
            proto_msg->set_cellboard4openwire7(messages->tsaccellboarderrorb.cellboard4openwire7);
            proto_msg->set_cellboard4openwire8(messages->tsaccellboarderrorb.cellboard4openwire8);
            proto_msg->set_cellboard4openwire9(messages->tsaccellboarderrorb.cellboard4openwire9);
            proto_msg->set_cellboard4openwire10(messages->tsaccellboarderrorb.cellboard4openwire10);
            proto_msg->set_cellboard4openwire11(messages->tsaccellboarderrorb.cellboard4openwire11);
            proto_msg->set_cellboard4openwire12(messages->tsaccellboarderrorb.cellboard4openwire12);
            proto_msg->set_cellboard4openwire13(messages->tsaccellboarderrorb.cellboard4openwire13);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboarderrorb.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARDERRORC: {
            primary::primary_tsaccellboarderrorc *proto_msg = pack->add_tsaccellboarderrorc();
            proto_msg->set_cellboard5post(messages->tsaccellboarderrorc.cellboard5post);
            proto_msg->set_cellboard5cellundervoltage(messages->tsaccellboarderrorc.cellboard5cellundervoltage);
            proto_msg->set_cellboard5cellovervoltage(messages->tsaccellboarderrorc.cellboard5cellovervoltage);
            proto_msg->set_cellboard5cellundertemperature(messages->tsaccellboarderrorc.cellboard5cellundertemperature);
            proto_msg->set_cellboard5cellovertemperature(messages->tsaccellboarderrorc.cellboard5cellovertemperature);
            proto_msg->set_cellboard5dischargeresistorundertemperature(messages->tsaccellboarderrorc.cellboard5dischargeresistorundertemperature);
            proto_msg->set_cellboard5dischargeresistorovertemperature(messages->tsaccellboarderrorc.cellboard5dischargeresistorovertemperature);
            proto_msg->set_cellboard5cancommunication(messages->tsaccellboarderrorc.cellboard5cancommunication);
            proto_msg->set_cellboard5flash(messages->tsaccellboarderrorc.cellboard5flash);
            proto_msg->set_cellboard5bmsmonitorcommunication(messages->tsaccellboarderrorc.cellboard5bmsmonitorcommunication);
            proto_msg->set_cellboard5openwire1(messages->tsaccellboarderrorc.cellboard5openwire1);
            proto_msg->set_cellboard5openwire2(messages->tsaccellboarderrorc.cellboard5openwire2);
            proto_msg->set_cellboard5openwire3(messages->tsaccellboarderrorc.cellboard5openwire3);
            proto_msg->set_cellboard5openwire4(messages->tsaccellboarderrorc.cellboard5openwire4);
            proto_msg->set_cellboard5openwire5(messages->tsaccellboarderrorc.cellboard5openwire5);
            proto_msg->set_cellboard5openwire6(messages->tsaccellboarderrorc.cellboard5openwire6);
            proto_msg->set_cellboard5openwire7(messages->tsaccellboarderrorc.cellboard5openwire7);
            proto_msg->set_cellboard5openwire8(messages->tsaccellboarderrorc.cellboard5openwire8);
            proto_msg->set_cellboard5openwire9(messages->tsaccellboarderrorc.cellboard5openwire9);
            proto_msg->set_cellboard5openwire10(messages->tsaccellboarderrorc.cellboard5openwire10);
            proto_msg->set_cellboard5openwire11(messages->tsaccellboarderrorc.cellboard5openwire11);
            proto_msg->set_cellboard5openwire12(messages->tsaccellboarderrorc.cellboard5openwire12);
            proto_msg->set_cellboard5openwire13(messages->tsaccellboarderrorc.cellboard5openwire13);
            proto_msg->set_cellboard6post(messages->tsaccellboarderrorc.cellboard6post);
            proto_msg->set_cellboard6cellundervoltage(messages->tsaccellboarderrorc.cellboard6cellundervoltage);
            proto_msg->set_cellboard6cellovervoltage(messages->tsaccellboarderrorc.cellboard6cellovervoltage);
            proto_msg->set_cellboard6cellundertemperature(messages->tsaccellboarderrorc.cellboard6cellundertemperature);
            proto_msg->set_cellboard6cellovertemperature(messages->tsaccellboarderrorc.cellboard6cellovertemperature);
            proto_msg->set_cellboard6dischargeresistorundertemperature(messages->tsaccellboarderrorc.cellboard6dischargeresistorundertemperature);
            proto_msg->set_cellboard6dischargeresistorovertemperature(messages->tsaccellboarderrorc.cellboard6dischargeresistorovertemperature);
            proto_msg->set_cellboard6cancommunication(messages->tsaccellboarderrorc.cellboard6cancommunication);
            proto_msg->set_cellboard6flash(messages->tsaccellboarderrorc.cellboard6flash);
            proto_msg->set_cellboard6bmsmonitorcommunication(messages->tsaccellboarderrorc.cellboard6bmsmonitorcommunication);
            proto_msg->set_cellboard6openwire1(messages->tsaccellboarderrorc.cellboard6openwire1);
            proto_msg->set_cellboard6openwire2(messages->tsaccellboarderrorc.cellboard6openwire2);
            proto_msg->set_cellboard6openwire3(messages->tsaccellboarderrorc.cellboard6openwire3);
            proto_msg->set_cellboard6openwire4(messages->tsaccellboarderrorc.cellboard6openwire4);
            proto_msg->set_cellboard6openwire5(messages->tsaccellboarderrorc.cellboard6openwire5);
            proto_msg->set_cellboard6openwire6(messages->tsaccellboarderrorc.cellboard6openwire6);
            proto_msg->set_cellboard6openwire7(messages->tsaccellboarderrorc.cellboard6openwire7);
            proto_msg->set_cellboard6openwire8(messages->tsaccellboarderrorc.cellboard6openwire8);
            proto_msg->set_cellboard6openwire9(messages->tsaccellboarderrorc.cellboard6openwire9);
            proto_msg->set_cellboard6openwire10(messages->tsaccellboarderrorc.cellboard6openwire10);
            proto_msg->set_cellboard6openwire11(messages->tsaccellboarderrorc.cellboard6openwire11);
            proto_msg->set_cellboard6openwire12(messages->tsaccellboarderrorc.cellboard6openwire12);
            proto_msg->set_cellboard6openwire13(messages->tsaccellboarderrorc.cellboard6openwire13);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tsaccellboarderrorc.timestamp);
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
            proto_msg->set_buildtime(messages->steeringversioninfo.buildtime);
            proto_msg->set_commithash(messages->steeringversioninfo.commithash);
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
            proto_msg->set_generationtime(messages->steeringlibcanversioninfo.generationtime);
            proto_msg->set_commithash(messages->steeringlibcanversioninfo.commithash);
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
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGWHEELFSM: {
            primary::primary_steeringwheelfsm *proto_msg = pack->add_steeringwheelfsm();
            proto_msg->set_status((primary::primary_steeringwheelfsm_status)messages->steeringwheelfsm.status);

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
            proto_msg->set_buildtime(messages->steeringwheelversioninfo.buildtime);
            proto_msg->set_commithash(messages->steeringwheelversioninfo.commithash);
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
            proto_msg->set_generationtime(messages->steeringwheellibcanversioninfo.generationtime);
            proto_msg->set_commithash(messages->steeringwheellibcanversioninfo.commithash);
            proto_msg->set_dirty(messages->steeringwheellibcanversioninfo.dirty);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->steeringwheellibcanversioninfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_CONTROLMAPSSET: {
            primary::primary_controlmapsset *proto_msg = pack->add_controlmapsset();
            proto_msg->set_power(messages->controlmapsset.power);
            proto_msg->set_torquevectoring(messages->controlmapsset.torquevectoring);
            proto_msg->set_regen(messages->controlmapsset.regen);
            proto_msg->set_launchcontrol(messages->controlmapsset.launchcontrol);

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
            proto_msg->set_modeauto(messages->coolingsteeringwheelset.modeauto);
            proto_msg->set_fanright(messages->coolingsteeringwheelset.fanright);
            proto_msg->set_fanleft(messages->coolingsteeringwheelset.fanleft);
            proto_msg->set_pumpright(messages->coolingsteeringwheelset.pumpright);
            proto_msg->set_pumpleft(messages->coolingsteeringwheelset.pumpleft);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->coolingsteeringwheelset.timestamp);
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
            proto_msg->set_buildtime(messages->pedalsversioninfo.buildtime);
            proto_msg->set_commithash(messages->pedalsversioninfo.commithash);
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
            proto_msg->set_generationtime(messages->pedalslibcanversioninfo.generationtime);
            proto_msg->set_commithash(messages->pedalslibcanversioninfo.commithash);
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
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSBRAKE: {
            primary::primary_pedalsbrake *proto_msg = pack->add_pedalsbrake();
            proto_msg->set_pressurefl(messages->pedalsbrake.pressurefl);
            proto_msg->set_pressurefr(messages->pedalsbrake.pressurefr);
            proto_msg->set_pressurerl(messages->pedalsbrake.pressurerl);
            proto_msg->set_pressurerr(messages->pedalsbrake.pressurerr);
            proto_msg->set_travel(messages->pedalsbrake.travel);
            proto_msg->set_botsvoltage(messages->pedalsbrake.botsvoltage);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->pedalsbrake.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_BRAKESEBS: {
            primary::primary_brakesebs *proto_msg = pack->add_brakesebs();
            proto_msg->set_pressuretank1(messages->brakesebs.pressuretank1);
            proto_msg->set_pressuretank2(messages->brakesebs.pressuretank2);
            proto_msg->set_pressureline1(messages->brakesebs.pressureline1);
            proto_msg->set_pressureline2(messages->brakesebs.pressureline2);
            proto_msg->set_loadline1(messages->brakesebs.loadline1);
            proto_msg->set_loadline2(messages->brakesebs.loadline2);
            proto_msg->set_shutdownvoltage(messages->brakesebs.shutdownvoltage);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->brakesebs.timestamp);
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
        case CAN_PRIMARY_MESSAGE_FRAME_ID_BATTERYFLASHINGTX: {
            primary::primary_batteryflashingtx *proto_msg = pack->add_batteryflashingtx();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->batteryflashingtx.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_BATTERYFLASHINGRX: {
            primary::primary_batteryflashingrx *proto_msg = pack->add_batteryflashingrx();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->batteryflashingrx.timestamp);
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
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECUFSM: {
            primary::primary_ecufsm *proto_msg = pack->add_ecufsm();
            proto_msg->set_vehiclestatus((primary::primary_ecufsm_vehiclestatus)messages->ecufsm.vehiclestatus);
            proto_msg->set_krakenstatus((primary::primary_ecufsm_krakenstatus)messages->ecufsm.krakenstatus);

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
            proto_msg->set_buildtime(messages->ecuversioninfo.buildtime);
            proto_msg->set_commithash(messages->ecuversioninfo.commithash);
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
            proto_msg->set_generationtime(messages->eculibcanversioninfo.generationtime);
            proto_msg->set_commithash(messages->eculibcanversioninfo.commithash);
            proto_msg->set_dirty(messages->eculibcanversioninfo.dirty);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->eculibcanversioninfo.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_BMSSET: {
            primary::primary_bmsset *proto_msg = pack->add_bmsset();
            proto_msg->set_status(messages->bmsset.status);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->bmsset.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_SHUTDOWNSTATE: {
            primary::primary_shutdownstate *proto_msg = pack->add_shutdownstate();
            proto_msg->set_voltagein(messages->shutdownstate.voltagein);
            proto_msg->set_voltageout(messages->shutdownstate.voltageout);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->shutdownstate.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PTT: {
            primary::primary_ptt *proto_msg = pack->add_ptt();
            proto_msg->set_status(messages->ptt.status);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->ptt.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_INVERTERTEMPERATURE: {
            primary::primary_invertertemperature *proto_msg = pack->add_invertertemperature();
            proto_msg->set_temperaturefl(messages->invertertemperature.temperaturefl);
            proto_msg->set_temperaturefr(messages->invertertemperature.temperaturefr);
            proto_msg->set_temperaturerl(messages->invertertemperature.temperaturerl);
            proto_msg->set_temperaturerr(messages->invertertemperature.temperaturerr);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->invertertemperature.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_MOTORTEMPERATURE: {
            primary::primary_motortemperature *proto_msg = pack->add_motortemperature();
            proto_msg->set_temperaturefl(messages->motortemperature.temperaturefl);
            proto_msg->set_temperaturefr(messages->motortemperature.temperaturefr);
            proto_msg->set_temperaturerl(messages->motortemperature.temperaturerl);
            proto_msg->set_temperaturerr(messages->motortemperature.temperaturerr);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->motortemperature.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_MOTORTORQUE: {
            primary::primary_motortorque *proto_msg = pack->add_motortorque();
            proto_msg->set_torquefl(messages->motortorque.torquefl);
            proto_msg->set_torquefr(messages->motortorque.torquefr);
            proto_msg->set_torquerl(messages->motortorque.torquerl);
            proto_msg->set_torquerr(messages->motortorque.torquerr);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->motortorque.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGECUSET: {
            primary::primary_coolingecuset *proto_msg = pack->add_coolingecuset();
            proto_msg->set_modeauto(messages->coolingecuset.modeauto);
            proto_msg->set_fanright(messages->coolingecuset.fanright);
            proto_msg->set_fanleft(messages->coolingecuset.fanleft);
            proto_msg->set_pumpright(messages->coolingecuset.pumpright);
            proto_msg->set_pumpleft(messages->coolingecuset.pumpleft);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->coolingecuset.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }

        default: {
            return;
        }
    }
}