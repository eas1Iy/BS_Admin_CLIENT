class cfgWeapons
{
	class Rifle_Base;
	class FAL;
	class AK74;
	// AK74 Custom
	class BLANK_AK74Base: AK74
	{
		scope 				= 0;
		weight				= 1;
		itemSize[] 			= {6,1};
		modes[]				= {"FullAuto","SemiAuto"};
		magazines[] 		+= {"BLANK_AK74_Mag100","BLANK_AK74_Mag500","BLANK_AK74_Mag1000"};
		class DamageSystem
		{
			class GlobalHealth
			{
				class Health
				{
					hitpoints 		= 100000;
					healthLevels[] 	= {{1.0,{"DZ\weapons\firearms\fal\Data\fal.rvmat"}},{0.7,{"DZ\weapons\firearms\fal\Data\fal.rvmat"}},{0.5,{"DZ\weapons\firearms\fal\Data\fal_damage.rvmat"}},{0.3,{"DZ\weapons\firearms\fal\Data\fal_damage.rvmat"}},{0.0,{"DZ\weapons\firearms\fal\Data\fal_destruct.rvmat"}}};
				};
			};
		};
	};
	class BLANK_AK74: BLANK_AK74Base
	{
		scope 				= 2;
		displayName			= "$STR_CfgVehicles_AdminCloth01";
		descriptionShort 	= "$STR_CfgVehicles_AdminCloth02";
	};
	// FAL Custom
	class BLANK_FALBase: FAL
	{
		scope 				= 0;
		weight				= 1;
		itemSize[] 			= {6,1};
		modes[]				= {"FullAuto","SemiAuto"};
		magazines[] 		+= {"BLANK_FAL_Mag100","BLANK_FAL_Mag500","BLANK_FAL_Mag1000"};
		class DamageSystem
		{
			class GlobalHealth
			{
				class Health
				{
					hitpoints 		= 100000;
					healthLevels[] 	= {{1.0,{"DZ\weapons\firearms\fal\Data\fal.rvmat"}},{0.7,{"DZ\weapons\firearms\fal\Data\fal.rvmat"}},{0.5,{"DZ\weapons\firearms\fal\Data\fal_damage.rvmat"}},{0.3,{"DZ\weapons\firearms\fal\Data\fal_damage.rvmat"}},{0.0,{"DZ\weapons\firearms\fal\Data\fal_destruct.rvmat"}}};
				};
			};
		};
	};
	class BLANK_FAL: BLANK_FALBase
	{
		scope				= 2;
		displayName			= "$STR_CfgVehicles_AdminCloth01";
		descriptionShort 	= "$STR_CfgVehicles_AdminCloth02";
	};
};