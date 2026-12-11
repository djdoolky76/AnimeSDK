#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/miHoYo/HYG/Entities/NPCInitState.h"
#include "unitysdk/miHoYo/GameSceneType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG { class HYGConstants_UtilityAIConstants; }

#define MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_GET_BLOCKERSHRINKVOXELS_OFFSET UNITYSDK_OFFSET(0x7299270)
#define MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_GET_CROSSCOSTOVERRIDE_OFFSET UNITYSDK_OFFSET(0x72990F0)
#define MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_GET_DEFAULTUTILITYAICONSTANTS_OFFSET UNITYSDK_OFFSET(0x7299090)
#define MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_GET_DELAYTICKUTILITYDEFAULT_OFFSET UNITYSDK_OFFSET(0x7299150)
#define MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_GET_DELAYTICKUTILITYONFISHING_OFFSET UNITYSDK_OFFSET(0x7299190)
#define MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_GET_DELAYTICKUTILITYONSITTING_OFFSET UNITYSDK_OFFSET(0x7299170)
#define MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_GET_ENABLEATLNAVMESHCOSTAREA_OFFSET UNITYSDK_OFFSET(0x7299230)
#define MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_GET_ENABLEAUTOAVOIDRADIUS_OFFSET UNITYSDK_OFFSET(0x72991D0)
#define MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_GET_ENABLECHARACTERBOXOBSTACLE_OFFSET UNITYSDK_OFFSET(0x72991F0)
#define MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_GET_ENABLENAVMESHCOSTBUILDSOURCE_OFFSET UNITYSDK_OFFSET(0x7299250)
#define MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_GET_ENABLEREMOVEUTURNCORNERS_OFFSET UNITYSDK_OFFSET(0x7299290)
#define MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_GET_ENABLESOFTCOSTNAVMESHAREA_OFFSET UNITYSDK_OFFSET(0x7299210)
#define MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_GET_ENABLETERRAINBORDERHIGHCOSTINMAINISLAND_OFFSET UNITYSDK_OFFSET(0x72992B0)
#define MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_GET_ENABLETERRAINBORDERHIGHCOSTINMATERIALSTAR_OFFSET UNITYSDK_OFFSET(0x72992D0)
#define MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_GET_HIGHCOSTOBSTACLEPADDING_OFFSET UNITYSDK_OFFSET(0x72991B0)
#define MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_GET_JUMP1COSTOVERRIDE_OFFSET UNITYSDK_OFFSET(0x7299110)
#define MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_GET_JUMP2COSTOVERRIDE_OFFSET UNITYSDK_OFFSET(0x7299130)
#define MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_GET_SCENENPCCOUNTLIMITDICTIONARY_OFFSET UNITYSDK_OFFSET(0x72990D0)
#define MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_GET_UTILITYAICONSTANTDICTIONARY_OFFSET UNITYSDK_OFFSET(0x72990B0)
#define MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x72992F0)
#define MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_SET_BLOCKERSHRINKVOXELS_OFFSET UNITYSDK_OFFSET(0x7299280)
#define MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_SET_CROSSCOSTOVERRIDE_OFFSET UNITYSDK_OFFSET(0x7299100)
#define MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_SET_DEFAULTUTILITYAICONSTANTS_OFFSET UNITYSDK_OFFSET(0x72990A0)
#define MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_SET_DELAYTICKUTILITYDEFAULT_OFFSET UNITYSDK_OFFSET(0x7299160)
#define MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_SET_DELAYTICKUTILITYONFISHING_OFFSET UNITYSDK_OFFSET(0x72991A0)
#define MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_SET_DELAYTICKUTILITYONSITTING_OFFSET UNITYSDK_OFFSET(0x7299180)
#define MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_SET_ENABLEATLNAVMESHCOSTAREA_OFFSET UNITYSDK_OFFSET(0x7299240)
#define MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_SET_ENABLEAUTOAVOIDRADIUS_OFFSET UNITYSDK_OFFSET(0x72991E0)
#define MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_SET_ENABLECHARACTERBOXOBSTACLE_OFFSET UNITYSDK_OFFSET(0x7299200)
#define MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_SET_ENABLENAVMESHCOSTBUILDSOURCE_OFFSET UNITYSDK_OFFSET(0x7299260)
#define MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_SET_ENABLEREMOVEUTURNCORNERS_OFFSET UNITYSDK_OFFSET(0x72992A0)
#define MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_SET_ENABLESOFTCOSTNAVMESHAREA_OFFSET UNITYSDK_OFFSET(0x7299220)
#define MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_SET_ENABLETERRAINBORDERHIGHCOSTINMAINISLAND_OFFSET UNITYSDK_OFFSET(0x72992C0)
#define MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_SET_ENABLETERRAINBORDERHIGHCOSTINMATERIALSTAR_OFFSET UNITYSDK_OFFSET(0x72992E0)
#define MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_SET_HIGHCOSTOBSTACLEPADDING_OFFSET UNITYSDK_OFFSET(0x72991C0)
#define MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_SET_JUMP1COSTOVERRIDE_OFFSET UNITYSDK_OFFSET(0x7299120)
#define MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_SET_JUMP2COSTOVERRIDE_OFFSET UNITYSDK_OFFSET(0x7299140)
#define MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_SET_SCENENPCCOUNTLIMITDICTIONARY_OFFSET UNITYSDK_OFFSET(0x72990E0)
#define MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_SET_UTILITYAICONSTANTDICTIONARY_OFFSET UNITYSDK_OFFSET(0x72990C0)
#define MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS__CTOR_OFFSET UNITYSDK_OFFSET(0x7295660)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int HYGConstants_AIConstants_TypeDefinitionIndex = 36859;

	class HYGConstants_AIConstants : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::miHoYo::GameSceneType, ::System::UInt32>* _SceneNpcCountLimitDictionary_k__BackingField; // 0x10
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Entities::NPCInitState, ::System::Object*>* _UtilityAIConstantDictionary_k__BackingField; // 0x18
		::miHoYo::HYG::HYGConstants_UtilityAIConstants* _DefaultUtilityAIConstants_k__BackingField; // 0x20
		::UnityEngine::Vector2 _DelayTickUtilityOnFishing_k__BackingField; // 0x28
		::UnityEngine::Vector2 _DelayTickUtilityOnSitting_k__BackingField; // 0x30
		::System::Single _HighCostObstaclePadding_k__BackingField; // 0x38
		::System::Boolean _EnableTerrainBorderHighCostInMainIsland_k__BackingField; // 0x3C
		::System::Boolean _EnableSoftCostNavmeshArea_k__BackingField; // 0x3D
		::System::Boolean _EnableTerrainBorderHighCostInMaterialStar_k__BackingField; // 0x3E
		::System::Boolean _EnableNavmeshCostBuildSource_k__BackingField; // 0x3F
		::UnityEngine::Vector2 _DelayTickUtilityDefault_k__BackingField; // 0x40
		::System::Single _Jump1CostOverride_k__BackingField; // 0x48
		::System::Single _CrossCostOverride_k__BackingField; // 0x4C
		::System::Single _BlockerShrinkVoxels_k__BackingField; // 0x50
		::System::Boolean _EnableAtlNavmeshCostArea_k__BackingField; // 0x54
		::System::Boolean _EnableAutoAvoidRadius_k__BackingField; // 0x55
		::System::Boolean _EnableCharacterBoxObstacle_k__BackingField; // 0x56
		::System::Boolean _EnableRemoveUTurnCorners_k__BackingField; // 0x57
		::System::Single _Jump2CostOverride_k__BackingField; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::HYGConstants_UtilityAIConstants* get_DefaultUtilityAIConstants()
		{
			return ((::miHoYo::HYG::HYGConstants_UtilityAIConstants*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_GET_DEFAULTUTILITYAICONSTANTS_OFFSET))(this);
		}

		::System::Void set_DefaultUtilityAIConstants(::miHoYo::HYG::HYGConstants_UtilityAIConstants* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGConstants_UtilityAIConstants*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_SET_DEFAULTUTILITYAICONSTANTS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Entities::NPCInitState, ::System::Object*>* get_UtilityAIConstantDictionary()
		{
			return ((::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Entities::NPCInitState, ::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_GET_UTILITYAICONSTANTDICTIONARY_OFFSET))(this);
		}

		::System::Void set_UtilityAIConstantDictionary(::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Entities::NPCInitState, ::System::Object*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Entities::NPCInitState, ::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_SET_UTILITYAICONSTANTDICTIONARY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::Dictionary_2<::miHoYo::GameSceneType, ::System::UInt32>* get_SceneNpcCountLimitDictionary()
		{
			return ((::System::Collections::Generic::Dictionary_2<::miHoYo::GameSceneType, ::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_GET_SCENENPCCOUNTLIMITDICTIONARY_OFFSET))(this);
		}

		::System::Void set_SceneNpcCountLimitDictionary(::System::Collections::Generic::Dictionary_2<::miHoYo::GameSceneType, ::System::UInt32>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::miHoYo::GameSceneType, ::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_SET_SCENENPCCOUNTLIMITDICTIONARY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_CrossCostOverride()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_GET_CROSSCOSTOVERRIDE_OFFSET))(this);
		}

		::System::Void set_CrossCostOverride(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_SET_CROSSCOSTOVERRIDE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_Jump1CostOverride()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_GET_JUMP1COSTOVERRIDE_OFFSET))(this);
		}

		::System::Void set_Jump1CostOverride(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_SET_JUMP1COSTOVERRIDE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_Jump2CostOverride()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_GET_JUMP2COSTOVERRIDE_OFFSET))(this);
		}

		::System::Void set_Jump2CostOverride(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_SET_JUMP2COSTOVERRIDE_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector2 get_DelayTickUtilityDefault()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_GET_DELAYTICKUTILITYDEFAULT_OFFSET))(this);
		}

		::System::Void set_DelayTickUtilityDefault(::UnityEngine::Vector2 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_SET_DELAYTICKUTILITYDEFAULT_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector2 get_DelayTickUtilityOnSitting()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_GET_DELAYTICKUTILITYONSITTING_OFFSET))(this);
		}

		::System::Void set_DelayTickUtilityOnSitting(::UnityEngine::Vector2 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_SET_DELAYTICKUTILITYONSITTING_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector2 get_DelayTickUtilityOnFishing()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_GET_DELAYTICKUTILITYONFISHING_OFFSET))(this);
		}

		::System::Void set_DelayTickUtilityOnFishing(::UnityEngine::Vector2 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_SET_DELAYTICKUTILITYONFISHING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_HighCostObstaclePadding()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_GET_HIGHCOSTOBSTACLEPADDING_OFFSET))(this);
		}

		::System::Void set_HighCostObstaclePadding(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_SET_HIGHCOSTOBSTACLEPADDING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_EnableAutoAvoidRadius()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_GET_ENABLEAUTOAVOIDRADIUS_OFFSET))(this);
		}

		::System::Void set_EnableAutoAvoidRadius(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_SET_ENABLEAUTOAVOIDRADIUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_EnableCharacterBoxObstacle()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_GET_ENABLECHARACTERBOXOBSTACLE_OFFSET))(this);
		}

		::System::Void set_EnableCharacterBoxObstacle(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_SET_ENABLECHARACTERBOXOBSTACLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_EnableSoftCostNavmeshArea()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_GET_ENABLESOFTCOSTNAVMESHAREA_OFFSET))(this);
		}

		::System::Void set_EnableSoftCostNavmeshArea(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_SET_ENABLESOFTCOSTNAVMESHAREA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_EnableAtlNavmeshCostArea()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_GET_ENABLEATLNAVMESHCOSTAREA_OFFSET))(this);
		}

		::System::Void set_EnableAtlNavmeshCostArea(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_SET_ENABLEATLNAVMESHCOSTAREA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_EnableNavmeshCostBuildSource()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_GET_ENABLENAVMESHCOSTBUILDSOURCE_OFFSET))(this);
		}

		::System::Void set_EnableNavmeshCostBuildSource(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_SET_ENABLENAVMESHCOSTBUILDSOURCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_BlockerShrinkVoxels()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_GET_BLOCKERSHRINKVOXELS_OFFSET))(this);
		}

		::System::Void set_BlockerShrinkVoxels(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_SET_BLOCKERSHRINKVOXELS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_EnableRemoveUTurnCorners()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_GET_ENABLEREMOVEUTURNCORNERS_OFFSET))(this);
		}

		::System::Void set_EnableRemoveUTurnCorners(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_SET_ENABLEREMOVEUTURNCORNERS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_EnableTerrainBorderHighCostInMainIsland()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_GET_ENABLETERRAINBORDERHIGHCOSTINMAINISLAND_OFFSET))(this);
		}

		::System::Void set_EnableTerrainBorderHighCostInMainIsland(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_SET_ENABLETERRAINBORDERHIGHCOSTINMAINISLAND_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_EnableTerrainBorderHighCostInMaterialStar()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_GET_ENABLETERRAINBORDERHIGHCOSTINMATERIALSTAR_OFFSET))(this);
		}

		::System::Void set_EnableTerrainBorderHighCostInMaterialStar(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_SET_ENABLETERRAINBORDERHIGHCOSTINMATERIALSTAR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_AICONSTANTS_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
