class CBA_Extended_EventHandlers_base;

class CfgVehicles {

    class O_helipilot_F;

    class O_Pilot_F;

    class O_crew_F;

    class O_Soldier_SL_F;

    class O_Soldier_F;

    class O_medic_F;

    class O_Soldier_LAT_F;

    class O_Soldier_AA_F;

    class O_Soldier_AR_F;

    class O_sniper_F;

    class BD_OSCO_Pilot : O_helipilot_F {
        author = "Rib";
        scope = 2;
        scopeCurator = 2;
        displayName = "Pilot";
        side = 0;
        faction = "BD_OSCO";
        editorCategory = "BD_EC_OSCO";
        editorSubcategory = "BD_ESC_OSCO_Men";

        identityTypes[] = {"Head_NATO","LanguageENG_F","G_NATO_default"};
        genericNames = "NATOMen";

        uniformClass = "OPTRE_UNSC_Airforce_Uniform_SlimLeg";

        linkedItems[] = {"TCF_Light_ODST_CEA_U","OPTRE_UNSC_VX16_Helmet_Mask","TCF_Balaclava_DIG","ItemMap","ItemcTab","TFAR_anprc152","ItemCompass","ItemWatch"};
        respawnlinkedItems[] = {"TCF_Light_ODST_CEA_U","OPTRE_UNSC_VX16_Helmet_Mask","TCF_Balaclava_DIG","ItemMap","ItemcTab","TFAR_anprc152","ItemCompass","ItemWatch"};

        weapons[] = {"SMG_05_F","hgun_Pistol_heavy_01_green_F","Laserdesignator_01_khk_F"};
        respawnWeapons[] = {"SMG_05_F","hgun_Pistol_heavy_01_green_F","Laserdesignator_01_khk_F"};

        magazines[] = {"30Rnd_9x21_Mag_SMG_02","11Rnd_45ACP_Mag","Laserbatteries"};
        respawnMagazines[] = {"30Rnd_9x21_Mag_SMG_02","11Rnd_45ACP_Mag","Laserbatteries"};

        backpack = "BDA_Naval_Belt_R";

        ALiVE_orbatCreator_loadout[] = {{"SMG_05_F","ACE_muzzle_mzls_smg_02","OPTRE_M12_Laser","Optre_Evo_Sight_Riser",{"30Rnd_9x21_Mag_SMG_02",30},{},""},{},{"hgun_Pistol_heavy_01_green_F","ACE_muzzle_mzls_smg_01","OPTRE_M6C_Laser","optic_Yorris",{"11Rnd_45ACP_Mag",15},{},""},{"OPTRE_UNSC_Airforce_Uniform_SlimLeg",{}},{"TCF_Light_ODST_CEA_U",{}},{"BDA_Naval_Belt_R",{{"11Rnd_45ACP_Mag",4,15},{"30Rnd_9x21_Mag_SMG_02",6,30},{"Laserbatteries",2,1},{"OPTRE_M2_Smoke",2,1},{"OPTRE_M2_Smoke_Blue",2,1},{"OPTRE_M2_Smoke_Red",2,1},{"OPTRE_M2_Smoke_Green",2,1},{"OPTRE_M9_Frag",2,1},{"ACE_elasticBandage",15},{"ACE_packingBandage",15},{"FirstAidKit",20},{"ACE_tourniquet",4},{"ACE_splint",4},{"ACE_morphine",1}}},"OPTRE_UNSC_VX16_Helmet_Mask","TCF_Balaclava_DIG",{"Laserdesignator_01_khk_F","","","",{"Laserbatteries",1},{},""},{"ItemMap","ItemcTab","TFAR_anprc152","ItemCompass","ItemWatch",""}};

        BD_OSCO_EVENTHANDLERS

        ALiVE_orbatCreator_owned = 1;
    };

    class BD_OSCO_JetPilot : O_Pilot_F {
        author = "Rib";
        scope = 2;
        scopeCurator = 2;
        displayName = "Jet Pilot";
        side = 0;
        faction = "BD_OSCO";
        editorCategory = "BD_EC_OSCO";
        editorSubcategory = "BD_ESC_OSCO_Men";

        identityTypes[] = {"Head_NATO","LanguageENG_F","G_NATO_default"};
        genericNames = "NATOMen";

        uniformClass = "OPTRE_UNSC_Airforce_Uniform_SlimLeg";

        linkedItems[] = {"TCF_Light_ODST_CEA_U","OPTRE_UNSC_VX16_Helmet_Mask","TCF_Balaclava_DIG","ItemMap","ItemcTab","TFAR_anprc152","ItemCompass","ItemWatch"};
        respawnlinkedItems[] = {"TCF_Light_ODST_CEA_U","OPTRE_UNSC_VX16_Helmet_Mask","TCF_Balaclava_DIG","ItemMap","ItemcTab","TFAR_anprc152","ItemCompass","ItemWatch"};

        weapons[] = {"SMG_05_F","hgun_Pistol_heavy_01_green_F","Laserdesignator_01_khk_F"};
        respawnWeapons[] = {"SMG_05_F","hgun_Pistol_heavy_01_green_F","Laserdesignator_01_khk_F"};

        magazines[] = {"30Rnd_9x21_Mag_SMG_02","11Rnd_45ACP_Mag","Laserbatteries"};
        respawnMagazines[] = {"30Rnd_9x21_Mag_SMG_02","11Rnd_45ACP_Mag","Laserbatteries"};

        backpack = "BDA_Naval_Belt_R";

        ALiVE_orbatCreator_loadout[] = {{"SMG_05_F","ACE_muzzle_mzls_smg_02","OPTRE_M12_Laser","Optre_Evo_Sight_Riser",{"30Rnd_9x21_Mag_SMG_02",30},{},""},{},{"hgun_Pistol_heavy_01_green_F","ACE_muzzle_mzls_smg_01","OPTRE_M6C_Laser","optic_Yorris",{"11Rnd_45ACP_Mag",15},{},""},{"OPTRE_UNSC_Airforce_Uniform_SlimLeg",{}},{"TCF_Light_ODST_CEA_U",{}},{"BDA_Naval_Belt_R",{{"11Rnd_45ACP_Mag",4,15},{"30Rnd_9x21_Mag_SMG_02",6,30},{"Laserbatteries",2,1},{"OPTRE_M2_Smoke",2,1},{"OPTRE_M2_Smoke_Blue",2,1},{"OPTRE_M2_Smoke_Red",2,1},{"OPTRE_M2_Smoke_Green",2,1},{"OPTRE_M9_Frag",2,1},{"ACE_elasticBandage",15},{"ACE_packingBandage",15},{"FirstAidKit",20},{"ACE_tourniquet",4},{"ACE_splint",4},{"ACE_morphine",1}}},"OPTRE_UNSC_VX16_Helmet_Mask","TCF_Balaclava_DIG",{"Laserdesignator_01_khk_F","","","",{"Laserbatteries",1},{},""},{"ItemMap","ItemcTab","TFAR_anprc152","ItemCompass","ItemWatch",""}};

        BD_OSCO_EVENTHANDLERS

        ALiVE_orbatCreator_owned = 1;
    };

    class BD_OSCO_Crewman : O_crew_F {
        author = "Rib";
        scope = 2;
        scopeCurator = 2;
        displayName = "Crewman";
        side = 0;
        faction = "BD_OSCO";
        editorCategory = "BD_EC_OSCO";
        editorSubcategory = "BD_ESC_OSCO_Men";

        identityTypes[] = {"Head_NATO","LanguageENG_F","G_NATO_default"};
        genericNames = "NATOMen";

        uniformClass = "OPTRE_UNSC_Airforce_Uniform_SlimLeg";

        linkedItems[] = {"TCF_Vest_ODST_CEA_U","TCF_CH252_MC_CEA_U_C","TCF_Balaclava_DIG","ItemMap","ItemcTab","TFAR_anprc152","ItemCompass","ItemWatch"};
        respawnlinkedItems[] = {"TCF_Vest_ODST_CEA_U","TCF_CH252_MC_CEA_U_C","TCF_Balaclava_DIG","ItemMap","ItemcTab","TFAR_anprc152","ItemCompass","ItemWatch"};

        weapons[] = {"arifle_AK12_F","hgun_Pistol_heavy_01_green_F","Laserdesignator_01_khk_F"};
        respawnWeapons[] = {"arifle_AK12_F","hgun_Pistol_heavy_01_green_F","Laserdesignator_01_khk_F"};

        magazines[] = {"30Rnd_762x39_AK12_Mag_F","11Rnd_45ACP_Mag","Laserbatteries"};
        respawnMagazines[] = {"30Rnd_762x39_AK12_Mag_F","11Rnd_45ACP_Mag","Laserbatteries"};

        backpack = "BDA_Naval_Belt_R";

        ALiVE_orbatCreator_loadout[] = {{"arifle_AK12_F","OPTRE_M6C_compensator","OPTRE_M12_Laser","OPTRE_M7_Sight",{"30Rnd_762x39_AK12_Mag_F",30},{},""},{},{"hgun_Pistol_heavy_01_green_F","ACE_muzzle_mzls_smg_01","OPTRE_M6C_Laser","optic_Yorris",{"11Rnd_45ACP_Mag",15},{},""},{"OPTRE_UNSC_Airforce_Uniform_SlimLeg",{}},{"TCF_Vest_ODST_CEA_U",{}},{"BDA_Naval_Belt_R",{{"11Rnd_45ACP_Mag",4,15},{"Laserbatteries",2,1},{"OPTRE_M2_Smoke",2,1},{"OPTRE_M2_Smoke_Blue",2,1},{"OPTRE_M2_Smoke_Red",2,1},{"OPTRE_M2_Smoke_Green",2,1},{"OPTRE_M9_Frag",2,1},{"30Rnd_762x39_AK12_Mag_F",4,30},{"ACE_elasticBandage",15},{"ACE_packingBandage",15},{"FirstAidKit",20},{"ACE_tourniquet",4},{"ACE_splint",4},{"ACE_morphine",1}}},"TCF_CH252_MC_CEA_U_C","TCF_Balaclava_DIG",{"Laserdesignator_01_khk_F","","","",{"Laserbatteries",1},{},""},{"ItemMap","ItemcTab","TFAR_anprc152","ItemCompass","ItemWatch",""}};

        BD_OSCO_EVENTHANDLERS

        ALiVE_orbatCreator_owned = 1;
    };

    class BD_OSCO_SquadLeader : O_Soldier_SL_F {
        author = "Rib";
        scope = 2;
        scopeCurator = 2;
        displayName = "Squad Leader";
        side = 0;
        faction = "BD_OSCO";
        editorCategory = "BD_EC_OSCO";
        editorSubcategory = "BD_ESC_OSCO_Men";

        identityTypes[] = {"Head_NATO","LanguageENG_F","G_NATO_default"};
        genericNames = "NATOMen";

        uniformClass = "OPTRE_UNSC_Army_Uniform_URB_SlimLeg";

        linkedItems[] = {"TCF_Demo_ODST_CEA_U","Rogue_ODSTHelmGold","TCF_Balaclava_DIG","ItemMap","ItemcTab","TFAR_anprc152","ItemCompass","ItemWatch","OPTRE_NVGT_C"};
        respawnlinkedItems[] = {"TCF_Demo_ODST_CEA_U","Rogue_ODSTHelmGold","TCF_Balaclava_DIG","ItemMap","ItemcTab","TFAR_anprc152","ItemCompass","ItemWatch","OPTRE_NVGT_C"};

        weapons[] = {"OPTRE_BR45GL_black","OPTRE_M6D_Black","Laserdesignator_01_khk_F"};
        respawnWeapons[] = {"OPTRE_BR45GL_black","OPTRE_M6D_Black","Laserdesignator_01_khk_F"};

        magazines[] = {"OPTRE_36Rnd_95x40_Mag","OPTRE_8Rnd_127x40_Mag","Laserbatteries"};
        respawnMagazines[] = {"OPTRE_36Rnd_95x40_Mag","OPTRE_8Rnd_127x40_Mag","Laserbatteries"};

        backpack = "BDA_COMM_Uplink_Module";

        ALiVE_orbatCreator_loadout[] = {{"OPTRE_BR45GL_black","OPTRE_M26_LMG_Comp","acc_pointer_IR","OPTRE_BR55HB_Scope",{"OPTRE_36Rnd_95x40_Mag",36},{"1Rnd_HE_Grenade_shell",1},""},{},{"OPTRE_M6D_Black","","OPTRE_M6D_Flashlight_Black","OPTRE_M6D_Scope",{"OPTRE_8Rnd_127x40_Mag",8},{},""},{"OPTRE_UNSC_Army_Uniform_URB_SlimLeg",{{"MineDetector",1}}},{"TCF_Demo_ODST_CEA_U",{{"OPTRE_12Rnd_127x40_Black_Mag",5,12},{"OPTRE_M9_Frag",2,1},{"OPTRE_M2_Smoke_Blue",2,1},{"OPTRE_M2_Smoke_Red",2,1},{"OPTRE_M2_Smoke_Yellow",2,1}}},{"BDA_COMM_Uplink_Module",{{"Laserbatteries",2,1},{"OPTRE_M2_Smoke",2,1},{"OPTRE_M9_Frag",2,1},{"OPTRE_36Rnd_95x40_Mag",20,36},{"1Rnd_HE_Grenade_shell",5,1},{"OPTRE_3Rnd_Smoke_Grenade_shell",3,3},{"ACE_elasticBandage",15},{"ACE_packingBandage",15},{"FirstAidKit",25}}},"Rogue_ODSTHelmGold","TCF_Balaclava_DIG",{"Laserdesignator_01_khk_F","","","",{"Laserbatteries",1},{},""},{"ItemMap","ItemcTab","TFAR_anprc152","ItemCompass","ItemWatch","OPTRE_NVGT_C"}};

        BD_OSCO_EVENTHANDLERS

        ALiVE_orbatCreator_owned = 1;
    };

    class BD_OSCO_Rifleman : O_Soldier_F {
        author = "Rib";
        scope = 2;
        scopeCurator = 2;
        displayName = "Rifleman";
        side = 0;
        faction = "BD_OSCO";
        editorCategory = "BD_EC_OSCO";
        editorSubcategory = "BD_ESC_OSCO_Men";

        identityTypes[] = {"Head_NATO","LanguageENG_F","G_NATO_default"};
        genericNames = "NATOMen";

        uniformClass = "OPTRE_UNSC_Army_Uniform_URB_SlimLeg";

        linkedItems[] = {"TCF_Demo_ODST_CEA_U","Rogue_ODSTHelmSilver","TCF_Balaclava_DIG","ItemMap","ItemcTab","TFAR_anprc152","ItemCompass","ItemWatch","OPTRE_NVGT_C"};
        respawnlinkedItems[] = {"TCF_Demo_ODST_CEA_U","Rogue_ODSTHelmSilver","TCF_Balaclava_DIG","ItemMap","ItemcTab","TFAR_anprc152","ItemCompass","ItemWatch","OPTRE_NVGT_C"};

        weapons[] = {"OPTRE_BR55_Grey","OPTRE_M6D_Black","Laserdesignator_01_khk_F"};
        respawnWeapons[] = {"OPTRE_BR55_Grey","OPTRE_M6D_Black","Laserdesignator_01_khk_F"};

        magazines[] = {"OPTRE_36Rnd_95x40_Mag","OPTRE_8Rnd_127x40_Mag","Laserbatteries"};
        respawnMagazines[] = {"OPTRE_36Rnd_95x40_Mag","OPTRE_8Rnd_127x40_Mag","Laserbatteries"};

        backpack = "BDA_Rucksack_B_Super_Heavy";

        ALiVE_orbatCreator_loadout[] = {{"OPTRE_BR55_Grey","OPTRE_M26_LMG_Comp","acc_pointer_IR","OPTRE_BR55HB_Scope",{"OPTRE_36Rnd_95x40_Mag",36},{},""},{},{"OPTRE_M6D_Black","","OPTRE_M6D_Flashlight_Black","OPTRE_M6D_Scope",{"OPTRE_8Rnd_127x40_Mag",8},{},""},{"OPTRE_UNSC_Army_Uniform_URB_SlimLeg",{{"MineDetector",1}}},{"TCF_Demo_ODST_CEA_U",{{"OPTRE_12Rnd_127x40_Black_Mag",5,12},{"OPTRE_M9_Frag",2,1}}},{"BDA_Rucksack_B_Super_Heavy",{{"OPTRE_36Rnd_95x40_Mag",20,36},{"Laserbatteries",2,1},{"OPTRE_M2_Smoke",2,1},{"OPTRE_M9_Frag",2,1},{"ACE_elasticBandage",15},{"ACE_packingBandage",15},{"FirstAidKit",25}}},"Rogue_ODSTHelmSilver","TCF_Balaclava_DIG",{"Laserdesignator_01_khk_F","","","",{"Laserbatteries",1},{},""},{"ItemMap","ItemcTab","TFAR_anprc152","ItemCompass","ItemWatch","OPTRE_NVGT_C"}};

        BD_OSCO_EVENTHANDLERS

        ALiVE_orbatCreator_owned = 1;
    };

    class BD_OSCO_CombatMedic : O_medic_F {
        author = "Rib";
        scope = 2;
        scopeCurator = 2;
        displayName = "Combat Medic";
        side = 0;
        faction = "BD_OSCO";
        editorCategory = "BD_EC_OSCO";
        editorSubcategory = "BD_ESC_OSCO_Men";

        identityTypes[] = {"Head_NATO","LanguageENG_F","G_NATO_default"};
        genericNames = "NATOMen";

        uniformClass = "OPTRE_UNSC_Army_Uniform_URB_SlimLeg";

        linkedItems[] = {"TCF_Marks_ODST_CEA_S","Rogue_ODSTHelmRed","TCF_Balaclava_DIG","ItemMap","ItemcTab","TFAR_anprc152","ItemCompass","ItemWatch","OPTRE_NVGT_C"};
        respawnlinkedItems[] = {"TCF_Marks_ODST_CEA_S","Rogue_ODSTHelmRed","TCF_Balaclava_DIG","ItemMap","ItemcTab","TFAR_anprc152","ItemCompass","ItemWatch","OPTRE_NVGT_C"};

        weapons[] = {"OPTRE_MA5B","OPTRE_M6D_Black","Laserdesignator_01_khk_F"};
        respawnWeapons[] = {"OPTRE_MA5B","OPTRE_M6D_Black","Laserdesignator_01_khk_F"};

        magazines[] = {"OPTRE_60Rnd_762x51_Mag","OPTRE_8Rnd_127x40_Mag","Laserbatteries"};
        respawnMagazines[] = {"OPTRE_60Rnd_762x51_Mag","OPTRE_8Rnd_127x40_Mag","Laserbatteries"};

        backpack = "BDA_Rucksack_B_Super_Heavy";

        ALiVE_orbatCreator_loadout[] = {{"OPTRE_MA5B","OPTRE_M26_LMG_Comp","acc_pointer_IR","TCF_MA5_SmartLink_v2",{"OPTRE_60Rnd_762x51_Mag",60},{},""},{},{"OPTRE_M6D_Black","","OPTRE_M6D_Flashlight_Black","OPTRE_M6D_Scope",{"OPTRE_8Rnd_127x40_Mag",8},{},""},{"OPTRE_UNSC_Army_Uniform_URB_SlimLeg",{{"MineDetector",1}}},{"TCF_Marks_ODST_CEA_S",{{"OPTRE_12Rnd_127x40_Black_Mag",5,12},{"OPTRE_M9_Frag",2,1},{"OPTRE_60Rnd_762x51_Mag",4,60}}},{"BDA_Rucksack_B_Super_Heavy",{{"Laserbatteries",2,1},{"OPTRE_M2_Smoke",2,1},{"OPTRE_M9_Frag",2,1},{"OPTRE_60Rnd_762x51_Mag",6,60},{"ACE_painkillers",2,10},{"ACE_M84",2,1},{"ACE_elasticBandage",35},{"ACE_packingBandage",35},{"FirstAidKit",25},{"ACE_bloodIV_500",5},{"ACE_bloodIV_250",5},{"ACE_bloodIV",5},{"ACE_morphine",2},{"ACE_epinephrine",2},{"ACE_splint",5},{"ACE_tourniquet",5},{"ACE_surgicalKit",1},{"OPTRE_Medigel",4},{"OPTRE_Biofoam",5}}},"Rogue_ODSTHelmRed","TCF_Balaclava_DIG",{"Laserdesignator_01_khk_F","","","",{"Laserbatteries",1},{},""},{"ItemMap","ItemcTab","TFAR_anprc152","ItemCompass","ItemWatch","OPTRE_NVGT_C"}};

        BD_OSCO_EVENTHANDLERS

        ALiVE_orbatCreator_owned = 1;
    };

    class BD_OSCO_ATSpecialist : O_Soldier_LAT_F {
        author = "Rib";
        scope = 2;
        scopeCurator = 2;
        displayName = "AT Specialist";
        side = 0;
        faction = "BD_OSCO";
        editorCategory = "BD_EC_OSCO";
        editorSubcategory = "BD_ESC_OSCO_Men";

        identityTypes[] = {"Head_NATO","LanguageENG_F","G_NATO_default"};
        genericNames = "NATOMen";

        uniformClass = "OPTRE_UNSC_Army_Uniform_URB_SlimLeg";

        linkedItems[] = {"TCF_Demo_ODST_CEA_U","Rogue_ODSTHelmSilver","WSD_MKIV_Essentials_Attachment","ItemMap","ItemcTab","TFAR_anprc152","ItemCompass","ItemWatch","OPTRE_NVGT_C"};
        respawnlinkedItems[] = {"TCF_Demo_ODST_CEA_U","Rogue_ODSTHelmSilver","WSD_MKIV_Essentials_Attachment","ItemMap","ItemcTab","TFAR_anprc152","ItemCompass","ItemWatch","OPTRE_NVGT_C"};

        weapons[] = {"TCF_M33_T","OPTRE_M44_Lykoi_Semi_Disposable_AT_Grey","OPTRE_M6D_Black","Laserdesignator_01_khk_F"};
        respawnWeapons[] = {"TCF_M33_T","OPTRE_M44_Lykoi_Semi_Disposable_AT_Grey","OPTRE_M6D_Black","Laserdesignator_01_khk_F"};

        magazines[] = {"OPTRE_32Rnd_762x51_Mag","OPTRE_M44_Lykoi_HEAT_mag","OPTRE_8Rnd_127x40_Mag","Laserbatteries"};
        respawnMagazines[] = {"OPTRE_32Rnd_762x51_Mag","OPTRE_M44_Lykoi_HEAT_mag","OPTRE_8Rnd_127x40_Mag","Laserbatteries"};

        backpack = "WSD_MKVB_Jorgebag";

        ALiVE_orbatCreator_loadout[] = {{"TCF_M33_T","","OPTRE_M7_Laser","OPTRE_BMR_Scope",{"OPTRE_32Rnd_762x51_Mag",32},{},""},{"OPTRE_M44_Lykoi_Semi_Disposable_AT_Grey","","","",{"OPTRE_M44_Lykoi_HEAT_mag",1},{},""},{"OPTRE_M6D_Black","","OPTRE_M6D_Flashlight_Black","OPTRE_M6D_Scope",{"OPTRE_8Rnd_127x40_Mag",8},{},""},{"OPTRE_UNSC_Army_Uniform_URB_SlimLeg",{{"MineDetector",1},{"FirstAidKit",1}}},{"TCF_Demo_ODST_CEA_U",{{"OPTRE_M9_Frag",2,1},{"FirstAidKit",19}}},{"WSD_MKVB_Jorgebag",{{"Laserbatteries",2,1},{"OPTRE_M2_Smoke",2,1},{"OPTRE_M9_Frag",4,1},{"OPTRE_M44_Lykoi_HEAT_mag",3,1},{"OPTRE_M44_Lykoi_HE_mag",3,1},{"OPTRE_M44_Lykoi_AA_mag",2,1},{"ACE_M84",1,1},{"OPTRE_32Rnd_762x51_Mag",12,32},{"ACE_elasticBandage",15},{"ACE_packingBandage",15}}},"Rogue_ODSTHelmSilver","WSD_MKIV_Essentials_Attachment",{"Laserdesignator_01_khk_F","","","",{"Laserbatteries",1},{},""},{"ItemMap","ItemcTab","TFAR_anprc152","ItemCompass","ItemWatch","OPTRE_NVGT_C"}};

        BD_OSCO_EVENTHANDLERS

        ALiVE_orbatCreator_owned = 1;
    };

    class BD_OSCO_AASpecialist : O_Soldier_AA_F {
        author = "Rib";
        scope = 2;
        scopeCurator = 2;
        displayName = "AA Specialist";
        side = 0;
        faction = "BD_OSCO";
        editorCategory = "BD_EC_OSCO";
        editorSubcategory = "BD_ESC_OSCO_Men";

        identityTypes[] = {"Head_NATO","LanguageENG_F","G_NATO_default"};
        genericNames = "NATOMen";

        uniformClass = "OPTRE_UNSC_Army_Uniform_URB_SlimLeg";

        linkedItems[] = {"TCF_Demo_ODST_CEA_U","Rogue_ODSTHelmSilver","WSD_MKIV_Essentials_Attachment","ItemMap","ItemcTab","TFAR_anprc152","ItemCompass","ItemWatch","OPTRE_NVGT_C"};
        respawnlinkedItems[] = {"TCF_Demo_ODST_CEA_U","Rogue_ODSTHelmSilver","WSD_MKIV_Essentials_Attachment","ItemMap","ItemcTab","TFAR_anprc152","ItemCompass","ItemWatch","OPTRE_NVGT_C"};

        weapons[] = {"TCF_M33_T","OPTRE_M44_Lykoi_Semi_Disposable_AT_Grey","OPTRE_M6D_Black","Laserdesignator_01_khk_F"};
        respawnWeapons[] = {"TCF_M33_T","OPTRE_M44_Lykoi_Semi_Disposable_AT_Grey","OPTRE_M6D_Black","Laserdesignator_01_khk_F"};

        magazines[] = {"OPTRE_32Rnd_762x51_Mag","OPTRE_M44_Lykoi_AA_mag","OPTRE_8Rnd_127x40_Mag","Laserbatteries"};
        respawnMagazines[] = {"OPTRE_32Rnd_762x51_Mag","OPTRE_M44_Lykoi_AA_mag","OPTRE_8Rnd_127x40_Mag","Laserbatteries"};

        backpack = "WSD_MKVB_Jorgebag";

        ALiVE_orbatCreator_loadout[] = {{"TCF_M33_T","","OPTRE_M7_Laser","OPTRE_BMR_Scope",{"OPTRE_32Rnd_762x51_Mag",32},{},""},{"OPTRE_M44_Lykoi_Semi_Disposable_AT_Grey","","","",{"OPTRE_M44_Lykoi_AA_mag",1},{},""},{"OPTRE_M6D_Black","","OPTRE_M6D_Flashlight_Black","OPTRE_M6D_Scope",{"OPTRE_8Rnd_127x40_Mag",8},{},""},{"OPTRE_UNSC_Army_Uniform_URB_SlimLeg",{{"MineDetector",1},{"FirstAidKit",1}}},{"TCF_Demo_ODST_CEA_U",{{"OPTRE_M9_Frag",2,1},{"FirstAidKit",19}}},{"WSD_MKVB_Jorgebag",{{"Laserbatteries",2,1},{"OPTRE_M2_Smoke",2,1},{"OPTRE_M9_Frag",4,1},{"OPTRE_M44_Lykoi_AA_mag",8,1},{"ACE_M84",1,1},{"OPTRE_32Rnd_762x51_Mag",12,32},{"ACE_elasticBandage",15},{"ACE_packingBandage",15}}},"Rogue_ODSTHelmSilver","WSD_MKIV_Essentials_Attachment",{"Laserdesignator_01_khk_F","","","",{"Laserbatteries",1},{},""},{"ItemMap","ItemcTab","TFAR_anprc152","ItemCompass","ItemWatch","OPTRE_NVGT_C"}};

        BD_OSCO_EVENTHANDLERS

        ALiVE_orbatCreator_owned = 1;
    };

    class BD_OSCO_Autorifleman : O_Soldier_AR_F {
        author = "Rib";
        scope = 2;
        scopeCurator = 2;
        displayName = "Autorifleman";
        side = 0;
        faction = "BD_OSCO";
        editorCategory = "BD_EC_OSCO";
        editorSubcategory = "BD_ESC_OSCO_Men";

        identityTypes[] = {"Head_NATO","LanguageENG_F","G_NATO_default"};
        genericNames = "NATOMen";

        uniformClass = "OPTRE_UNSC_Army_Uniform_URB_SlimLeg";

        linkedItems[] = {"TCF_Demo_ODST_CEA_U","Rogue_ODSTHelmBlue","WSD_MKVB_Bandolier_Attachment","ItemMap","ItemcTab","TFAR_anprc152","ItemCompass","ItemWatch","OPTRE_NVGT_C"};
        respawnlinkedItems[] = {"TCF_Demo_ODST_CEA_U","Rogue_ODSTHelmBlue","WSD_MKVB_Bandolier_Attachment","ItemMap","ItemcTab","TFAR_anprc152","ItemCompass","ItemWatch","OPTRE_NVGT_C"};

        weapons[] = {"OPTRE_M739_SAW_Foregrip_Black_F","OPTRE_M6D_Black","Laserdesignator_01_khk_F"};
        respawnWeapons[] = {"OPTRE_M739_SAW_Foregrip_Black_F","OPTRE_M6D_Black","Laserdesignator_01_khk_F"};

        magazines[] = {"OPTRE_M739_SAW_192rnd_Box","OPTRE_8Rnd_127x40_Mag","Laserbatteries"};
        respawnMagazines[] = {"OPTRE_M739_SAW_192rnd_Box","OPTRE_8Rnd_127x40_Mag","Laserbatteries"};

        backpack = "WSD_MKVB_Jorgebag";

        ALiVE_orbatCreator_loadout[] = {{"OPTRE_M739_SAW_Foregrip_Black_F","","","TCF_M393_EOTECH_v2",{"OPTRE_M739_SAW_192rnd_Box",192},{},""},{},{"OPTRE_M6D_Black","","OPTRE_M6D_IR_Black","OPTRE_M6D_Scope",{"OPTRE_8Rnd_127x40_Mag",8},{},""},{"OPTRE_UNSC_Army_Uniform_URB_SlimLeg",{}},{"TCF_Demo_ODST_CEA_U",{{"OPTRE_12Rnd_127x40_Mag_Black_Tracer",5,12}}},{"WSD_MKVB_Jorgebag",{{"OPTRE_M739_SAW_192rnd_Box",4,192},{"OPTRE_M9_Frag",4,1},{"OPTRE_M2_Smoke",4,1},{"ACE_Tripod",1}}},"Rogue_ODSTHelmBlue","WSD_MKVB_Bandolier_Attachment",{"Laserdesignator_01_khk_F","","","",{"Laserbatteries",1},{},""},{"ItemMap","ItemcTab","TFAR_anprc152","ItemCompass","ItemWatch","OPTRE_NVGT_C"}};

        BD_OSCO_EVENTHANDLERS

        ALiVE_orbatCreator_owned = 1;
    };

    class BD_OSCO_Sniper : O_sniper_F {
        author = "Rib";
        scope = 2;
        scopeCurator = 2;
        displayName = "Sniper";
        side = 0;
        faction = "BD_OSCO";
        editorCategory = "BD_EC_OSCO";
        editorSubcategory = "BD_ESC_OSCO_Men";

        identityTypes[] = {"Head_NATO","LanguageENG_F","G_NATO_default"};
        genericNames = "NATOMen";

        uniformClass = "OPTRE_UNSC_Army_Uniform_URB_SlimLeg";

        linkedItems[] = {"TCF_Sniper_ODST_CEA_U","Rogue_ODSTHelmBlack","TCF_Balaclava_DIG","ItemMap","ItemcTab","TFAR_anprc152","ItemCompass","ItemWatch","OPTRE_NVGT_C"};
        respawnlinkedItems[] = {"TCF_Sniper_ODST_CEA_U","Rogue_ODSTHelmBlack","TCF_Balaclava_DIG","ItemMap","ItemcTab","TFAR_anprc152","ItemCompass","ItemWatch","OPTRE_NVGT_C"};

        weapons[] = {"19_UNSC_SRS99AM","OPTRE_M6C","Laserdesignator_01_khk_F"};
        respawnWeapons[] = {"19_UNSC_SRS99AM","OPTRE_M6C","Laserdesignator_01_khk_F"};

        magazines[] = {"4Rnd_145x114_srs99_apfsds_tracer","OPTRE_8Rnd_127x40_Mag","Laserbatteries"};
        respawnMagazines[] = {"4Rnd_145x114_srs99_apfsds_tracer","OPTRE_8Rnd_127x40_Mag","Laserbatteries"};

        backpack = "Rogue_MarineStdBackpack";

        ALiVE_orbatCreator_loadout[] = {{"19_UNSC_SRS99AM","","","19_UNSC_SRS99AM_scope",{"4Rnd_145x114_srs99_apfsds_tracer",4},{},""},{},{"OPTRE_M6C","OPTRE_M6C_compensator","","TCF_REC_holo_Gre",{"OPTRE_8Rnd_127x40_Mag",8},{},""},{"OPTRE_UNSC_Army_Uniform_URB_SlimLeg",{{"ACE_elasticBandage",15},{"FirstAidKit",7}}},{"TCF_Sniper_ODST_CEA_U",{{"4Rnd_145x114_srs99_apfsds",5,4}}},{"Rogue_MarineStdBackpack",{{"OPTRE_12Rnd_127x40_Black_Mag",2,12},{"4Rnd_145x114_srs99_apfsds",4,4},{"OPTRE_M9_Frag",2,1},{"MA_M8_Smoke_White",2,1},{"MA_M8_Smoke_Red",2,1},{"MA_M8_Smoke_Green",2,1}}},"Rogue_ODSTHelmBlack","TCF_Balaclava_DIG",{"Laserdesignator_01_khk_F","","","",{"Laserbatteries",1},{},""},{"ItemMap","ItemcTab","TFAR_anprc152","ItemCompass","ItemWatch","OPTRE_NVGT_C"}};

        BD_OSCO_EVENTHANDLERS

        ALiVE_orbatCreator_owned = 1;
    };
};
