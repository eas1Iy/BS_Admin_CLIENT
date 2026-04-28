class CfgPatches
{
	class BS_Admin_CLIENT	
	{
		units[]				= {};   
		weapons[]			= {};   
		requiredVersion		= 0.1;  
		requiredAddons[]	= 
		{
			"DZ_Data",
			"DZ_Scripts"
		};
		
	};
};

class CfgMods 
{
	// https://community.bistudio.com/wiki/DayZ:Modding_Structure#Mod_presentation
	class BS_Admin_CLIENT
	{
	    dir 			= "BS_Admin_CLIENT";				
	    picture 		= ""; 									
	    action 			= "discord.gg/G9QgchMr9B";  				
	    hideName 		= 0;									
	    hidePicture 	= 0;									
	    name 			= "BS_Admin_CLIENT";  			
		tooltip 		= "tooltip";							
		overview 		= ""; 
	    credits 		= "";									
	    author 			= "BLANKSOFTWARE";							
	    authorID 		= "76561197973045520";  				
	    version 		= "1.0";  								
	    extra = 0;												
		
	    type = "mod"; 											
		
		dependencies[]={"Game","World","Mission"};

	    class defs
	    {
			class gameScriptModule
			{
				value = "";
				files[]={"BS_Admin_CLIENT/scripts/3_Game"};
			};

			class worldScriptModule
			{
				value="";
				files[]={"BS_Admin_CLIENT/scripts/4_World"};
			};

			class missionScriptModule
			{
				value="";
				files[]={"BS_Admin_CLIENT/scripts/5_Mission"};
			};

        };
	
    };
	
};
#include "CfgWeapons.cpp"
#include "CfgMagazines.cpp"
#include "CfgVehicles.cpp"
