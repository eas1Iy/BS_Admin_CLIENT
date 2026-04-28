class CfgVehicles
{
	class Clothing;
	class Clothing_Base;
	class TShirt_ColorBase;
	//
	class BLANK_TShirtAdmin_Base: TShirt_ColorBase
	{
		scope 				= 0;
		quickBarBonus		= 5;
		itemsCargoSize[]	= {10,100};
		displayName			= "$STR_CfgVehicles_AdminCloth01";
		descriptionShort 	= "$STR_CfgVehicles_AdminCloth02";
		visibilityModifier 	= 0.85;
		hiddenSelectionsTextures[] = {"\DZ\characters\tops\Data\tshirt_ground_black_co.paa","\DZ\characters\tops\Data\tshirt_black_co.paa","\DZ\characters\tops\Data\tshirt_black_co.paa"};
	};
	class BLANK_TTShirt_Admin: BLANK_TShirtAdmin_Base
	{
		scope 				= 2;
		hiddenSelectionsTextures[] = {"\DZ\characters\tops\Data\tshirt_ground_black_co.paa","\BS_Admin_CLIENT\data\tops\data\tshirt_admin.paa","\BS_Admin_CLIENT\data\tops\data\tshirt_admin.paa"};
	};	
	class BLANK_TTShirt_tAdmin: BLANK_TShirtAdmin_Base
	{
		scope 				= 2;
		hiddenSelectionsTextures[] = {"\DZ\characters\tops\Data\tshirt_ground_black_co.paa","\BS_Admin_CLIENT\data\tops\data\tshirt_blanksoftware.paa","\BS_Admin_CLIENT\data\tops\data\tshirt_blanksoftware.paa"};
	};	
	//
	class BLANK_Tag_Admin_Base: Clothing_Base
	{
		scope 				= 0;
		displayName 		= "$STR_CfgVehicles_AdminCloth01";
		descriptionShort 	= "$STR_CfgVehicles_AdminCloth02";
		model 				= "BS_Admin_CLIENT\data\models\admin_g.p3d";
		weight 				= 1;
		itemSize[] 			= {3,1};
		inventorySlot[] 	= {"Armband"};
		hiddenSelections[] 	= {"camo"};
		simulation 			= "clothing";
		hiddenSelectionsTextures[] = {"#(argb,8,8,3)color(0.941176,0,0,1.0,co)"};
		class ClothingTypes
		{
			male 			= "BS_Admin_CLIENT\data\models\admin.p3d";
			female 			= "BS_Admin_CLIENT\data\models\admin.p3d";
		};
	};
	class BLANK_Tag_Admin_Red: BLANK_Tag_Admin_Base
	{
		scope = 2;
		hiddenSelectionsTextures[] = {"#(argb,8,8,3)color(0.941176,0,0,1.0,co)"};
	};
	class BLANK_Tag_Admin_Green: BLANK_Tag_Admin_Base
	{
		scope = 2;
		hiddenSelectionsTextures[] = {"#(argb,8,8,3)color(0,0.776471,0,1.0,co)"};
	};
	class BLANK_Tag_Admin_Orange: BLANK_Tag_Admin_Base
	{
		scope = 2;
		hiddenSelectionsTextures[] = {"#(argb,8,8,3)color(0.984314,0.490196,0,1.0,co)"};
	};
	class BLANK_Tag_Admin_Pink: BLANK_Tag_Admin_Base
	{
		scope = 2;
		hiddenSelectionsTextures[] = {"#(argb,8,8,3)color(1,0,0.501961,1.0,co)"};
	};
	class BLANK_Tag_Admin_White: BLANK_Tag_Admin_Base
	{
		scope = 2;
		hiddenSelectionsTextures[] = {"#(argb,8,8,3)color(0.933333,0.933333,0.933333,1.0,co)"};
	};
	class BLANK_Tag_Admin_Blue: BLANK_Tag_Admin_Base
	{
		scope = 2;
		hiddenSelectionsTextures[] = {"#(argb,8,8,3)color(0,0.501961,1,1.0,co)"};
	};
	class BLANK_Tag_Admin_Purple: BLANK_Tag_Admin_Base
	{
		scope = 2;
		hiddenSelectionsTextures[] = {"#(argb,8,8,3)color(0.501961,0.501961,1,1.0,co)"};
	};
};