class CfgMagazines
{
	class Magazine_Base;
	class Mag_FAL_20Rnd;
	class Mag_AK74_30Rnd;
	// FN Fal Custom Mag
	class BLANK_FALMag_Base: Mag_FAL_20Rnd
	{
		scope 				= 0;
		weight 				= 0;
		itemSize[] 			= {1,1};
	};
	class BLANK_FAL_Mag1000: BLANK_FALMag_Base
	{
		scope				= 2;
		displayName			= "$STR_CfgVehicles_AdminCloth01";
		descriptionShort 	= "$STR_CfgVehicles_AdminCloth02";
		count 				= 1000;
	};
	class BLANK_FAL_Mag500: BLANK_FALMag_Base
	{
		scope				= 2;
		displayName			= "$STR_CfgVehicles_AdminCloth01";
		descriptionShort 	= "$STR_CfgVehicles_AdminCloth02";
		count 				= 500;
	};	
	class BLANK_FAL_Mag100: BLANK_FALMag_Base
	{
		scope				= 2;
		displayName			= "$STR_CfgVehicles_AdminCloth01";
		descriptionShort 	= "$STR_CfgVehicles_AdminCloth02";
		count 				= 100;
	};
	// AK74 Custom Mag
	class BLANK_AK74Mag_Base: Mag_AK74_30Rnd
	{
		scope 				= 0;
		weight 				= 0;
		itemSize[] 			= {1,1};
	};
	class BLANK_AK74_Mag100: BLANK_AK74Mag_Base
	{
		scope				= 2;
		displayName			= "$STR_CfgVehicles_AdminCloth01";
		descriptionShort 	= "$STR_CfgVehicles_AdminCloth02";
		count 				= 100;
	};
	class BLANK_AK74_Mag500: BLANK_AK74Mag_Base
	{
		scope				= 2;
		displayName			= "$STR_CfgVehicles_AdminCloth01";
		descriptionShort 	= "$STR_CfgVehicles_AdminCloth02";
		count 				= 500;
	};
	class BLANK_AK74_Mag1000: BLANK_AK74Mag_Base
	{
		scope				= 2;
		displayName			= "$STR_CfgVehicles_AdminCloth01";
		descriptionShort 	= "$STR_CfgVehicles_AdminCloth02";
		count 				= 1000;
	};
};