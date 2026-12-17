class CfgPatches
{
	class arky_bwmod_vanilla_optics
	{
		name = "Arky BWMod Vanilla Optics";
		author = "Arkana";
		units[] = {};
		weapons[] = {};
		requiredVersion = 2.0;
		requiredAddons[] =
		{
			"A3_Ui_F",
			"A3_Weapons_F",
			"A3_Armor_F_EPB_MBT_03",
			"A3_Armor_F_EPB_APC_Tracked_03",
#if __has_include("\z\ace\addons\main\script_component.hpp")
			"bwa3_comp_ace",
#endif
			"bwa3_leopard2",
			"bwa3_puma"
		};
	};
};

class Optics_Armored;
class Optics_Commander_02: Optics_Armored
{
	class Wide;
	class Medium;
	class Narrow;
};
class BWA3_Optics_Gunner_Leopard: Optics_Armored
{
	class Wide;
	class Medium;
	class Narrow;
};
class BWA3_Optics_Commander_Leopard: Optics_Armored
{
	class Wide;
	class Medium;
	class Narrow;
};
class BWA3_Optics_Gunner_Puma: Optics_Armored
{
	class Wide;
	class Medium;
	class Narrow;
};

class CfgVehicles
{
	class LandVehicle;
	class Tank: LandVehicle
	{
		class NewTurret;
		class CommanderOptics;
	};
	class Tank_F: Tank
	{
		class Turrets
		{
			class MainTurret: NewTurret
			{
				class Turrets
				{
					class CommanderOptics: CommanderOptics {};
				};
			};
		};
	};

	class BWA3_Leopard_base: Tank_F
	{
		class Turrets: Turrets
		{
			class MainTurret: MainTurret
			{
				class Turrets: Turrets
				{
					class CommanderOptics: CommanderOptics
					{
						gunnerOpticsModel = "\A3\weapons_f\reticle\Optics_Commander_02_F";
						turretInfoType = "RscOptics_APC_Wheeled_03_commander";
						showCrewAim = 1;

						class OpticsIn: BWA3_Optics_Commander_Leopard
						{
							class Wide: Wide
							{
								initFov = "(36 / 120)";
								minFov = "(36 / 120)";
								maxFov = "(36 / 120)";
								visionMode[] = {"Normal","NVG","TI"};
								thermalMode[] = {0,1};
								gunnerOpticsModel = "\A3\Weapons_F\Reticle\Optics_Commander_02_w_F.p3d";
								gunnerOpticsEffect[] = {};
							};
							class Medium: Medium
							{
								initFov = "(150 * 0.05625 / 120)";
								minFov = "(150 * 0.05625 / 120)";
								maxFov = "(150 * 0.05625 / 120)";
								visionMode[] = {"Normal","NVG","TI"};
								thermalMode[] = {0,1};
								gunnerOpticsModel = "\A3\Weapons_F\Reticle\Optics_Commander_02_m_F.p3d";
								gunnerOpticsEffect[] = {};
							};
							class Narrow: Narrow
							{
								initFov = "(60 * 0.05625 / 120)";
								minFov = "(60 * 0.05625 / 120)";
								maxFov = "(60 * 0.05625 / 120)";
								visionMode[] = {"Normal","NVG","TI"};
								thermalMode[] = {0,1};
								gunnerOpticsModel = "\A3\Weapons_F\Reticle\Optics_Commander_02_n_F.p3d";
								gunnerOpticsEffect[] = {};
							};
						};
					};
				};

				gunnerOpticsModel = "\A3\Weapons_F\Reticle\Optics_Gunner_MBT_03_w_F.p3d";
				turretInfoType = "RscOptics_MBT_03_gunner";
				showCrewAim = 2;

				class OpticsIn: BWA3_Optics_Gunner_Leopard
				{
					class Wide: Wide
					{
						initFov = "(24 / 120)";
						minFov = "(24 / 120)";
						maxFov = "(24 / 120)";
						visionMode[] = {"Normal","NVG","TI"};
						thermalMode[] = {0,1};
						gunnerOpticsModel = "\A3\Weapons_F\Reticle\Optics_Gunner_MBT_03_w_F.p3d";
						gunnerOpticsEffect[] = {};
					};
					class Medium: Medium
					{
						initFov = "(120 * 0.05625 / 120)";
						minFov = "(120 * 0.05625 / 120)";
						maxFov = "(120 * 0.05625 / 120)";
						visionMode[] = {"Normal","NVG","TI"};
						thermalMode[] = {0,1};
						gunnerOpticsModel = "\A3\Weapons_F\Reticle\Optics_Gunner_MBT_03_m_F.p3d";
						gunnerOpticsEffect[] = {};
					};
					class Narrow: Narrow
					{
						initFov = "(60 * 0.05625 / 120)";
						minFov = "(60 * 0.05625 / 120)";
						maxFov = "(60 * 0.05625 / 120)";
						visionMode[] = {"Normal","NVG","TI"};
						thermalMode[] = {0,1};
						gunnerOpticsModel = "\A3\Weapons_F\Reticle\Optics_Gunner_MBT_03_n_F.p3d";
						gunnerOpticsEffect[] = {};
					};
				};
			};
		};
	};

	class BWA3_Puma_base: Tank_F
	{
		class Turrets: Turrets
		{
			class MainTurret: MainTurret
			{
				class Turrets: Turrets
				{
					class CommanderOptics: CommanderOptics
					{
						gunnerOpticsModel = "\A3\weapons_f\reticle\Optics_Commander_02_F";
						turretInfoType = "RscOptics_APC_Wheeled_03_commander";
						showCrewAim = 1;

						class OpticsIn: Optics_Commander_02
						{
							class Wide: Wide {};
							class Medium: Medium {};
							class Narrow: Narrow {};
						};
					};
				};

				gunnerOpticsModel = "\A3\Weapons_F\Reticle\Optics_Gunner_APC_02_w_F.p3d";
				turretInfoType = "RscOptics_APC_Tracked_03_gunner";
				showCrewAim = 2;

				class OpticsIn: BWA3_Optics_Gunner_Puma
				{
					class Wide: Wide
					{
						initFov = "(36 / 120)";
						minFov = "(36 / 120)";
						maxFov = "(36 / 120)";
						visionMode[] = {"Normal","NVG","TI"};
						thermalMode[] = {2,3};
						gunnerOpticsModel = "\A3\Weapons_F\Reticle\Optics_Gunner_APC_02_w_F.p3d";
						gunnerOpticsEffect[] = {};
					};
					class Medium: Medium
					{
						initFov = "(150 * 0.05625 / 120)";
						minFov = "(150 * 0.05625 / 120)";
						maxFov = "(150 * 0.05625 / 120)";
						visionMode[] = {"Normal","NVG","TI"};
						thermalMode[] = {2,3};
						gunnerOpticsModel = "\A3\Weapons_F\Reticle\Optics_Gunner_APC_02_m_F.p3d";
						gunnerOpticsEffect[] = {};
					};
					class Narrow: Narrow
					{
						initFov = "(60 * 0.05625 / 120)";
						minFov = "(60 * 0.05625 / 120)";
						maxFov = "(60 * 0.05625 / 120)";
						visionMode[] = {"Normal","NVG","TI"};
						thermalMode[] = {2,3};
						gunnerOpticsModel = "\A3\Weapons_F\Reticle\Optics_Gunner_APC_02_n_F.p3d";
						gunnerOpticsEffect[] = {};
					};
				};
			};
		};
	};
};
