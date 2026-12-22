#include "CfgPatches.hpp"
#include "CfgFactionClasses.hpp"

#define BD_OSCO_ORBAT_INIT "if (local (_this select 0)) then {_onSpawn = {_this = _this select 0;sleep 0.2; _backpack = gettext(configfile >> 'cfgvehicles' >> (typeof _this) >> 'backpack'); waituntil {sleep 0.2; backpack _this == _backpack};if !(_this getVariable ['ALiVE_OverrideLoadout',false]) then {_loadout = getArray(configFile >> 'CfgVehicles' >> (typeOf _this) >> 'ALiVE_orbatCreator_loadout'); _this setunitloadout _loadout;reload _this};};_this spawn _onSpawn;(_this select 0) addMPEventHandler ['MPRespawn', _onSpawn];};"

#define BD_OSCO_EVENTHANDLERS \
        class EventHandlers : EventHandlers { \
            class CBA_Extended_EventHandlers : CBA_Extended_EventHandlers_base {}; \
            class ALiVE_orbatCreator { \
                init = BD_OSCO_ORBAT_INIT; \
            }; \
        };

#include "CfgVehicles.hpp"
#include "CfgVehicles_Vehicles.hpp"
