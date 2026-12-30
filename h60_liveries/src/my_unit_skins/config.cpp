class CfgPatches
{
	class TF205_H60_Skins
	{
		name = "[TF205] Hatchet H-60 Skins";
		requiredAddons[] = {"hct_h60_config"};
		author = "TF205";
		units[] = {};
		weapons[] = {};
		requiredVersion = 0.1;
	};
};

class CfgVehicles
{
	class hct_H60_base
	{
		class textureSources
		{
			class TF205_hh60g
			{
				displayName = "[TF205] HH-60W Pavehawk clean";
				author = "TF205";
				textures[] = {
					"","","","","","","","","","","","","","","","",
					"my_unit_skins\data\hh60g_clean\[TF205]_HH-60W_Hull_Main_co.paa",
					"my_unit_skins\data\hh60g_clean\[TF205]_HH-60W_Misc_co.paa",
					"my_unit_skins\data\hh60g_clean\[TF205]_HH-60W_Hull_Tail_co.paa",
					"a3\ui_f\data\IGUI\Cfg\Targeting\Empty_ca.paa"
				};
				materials[] = {
					"","","","","","","","","","","","","","","","",
					"z\vtx\addons\UH60\data\exterior\hull main.rvmat",
					"z\vtx\addons\UH60\data\exterior\misc.rvmat",
					"z\vtx\addons\UH60\data\exterior\hull tail.rvmat"
				};
				factions[] = {};
			};
		};
	};
};
