#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/NPCInitState.h"
#include "unitysdk/miHoYo/HYG/NPCPersonality.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo { template <typename T> class JsonPicker_1; }
namespace miHoYo::HYG { class NpcPresetConfig; }
namespace miHoYo::HYG { class PositionInfo; }
namespace miHoYo::HYG::AI { class SelectSceneInfo; }
namespace miHoYo::HYG::AI { class UtilityAIConfig; }

#define MIHOYO_HYG_NPCJSONCFG_CUSTOMADDFUNCTION_OFFSET UNITYSDK_OFFSET(0xBD65B00)
#define MIHOYO_HYG_NPCJSONCFG_GETGOALLIST_OFFSET UNITYSDK_OFFSET(0xBD65CD0)
#define MIHOYO_HYG_NPCJSONCFG_GETSELECTORID_OFFSET UNITYSDK_OFFSET(0xBD65BB0)
#define MIHOYO_HYG_NPCJSONCFG_GET_ENTRYSELECTORID_OFFSET UNITYSDK_OFFSET(0xBD65BA0)
#define MIHOYO_HYG_NPCJSONCFG_HASPERSONALITY_OFFSET UNITYSDK_OFFSET(0xBD66030)
#define MIHOYO_HYG_NPCJSONCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBD65DF0)
#define MIHOYO_HYG_NPCJSONCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xBD65F80)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NPCJsonCfg_TypeDefinitionIndex = 10648;

	class NPCJsonCfg : public ::System::Object
	{
	public:
		::Il2CppArray<::miHoYo::HYG::NPCPersonality>* personalities; // 0x10
		::miHoYo::HYG::PositionInfo* initPosRule; // 0x18
		::miHoYo::HYG::PositionInfo* dynamicBasePos; // 0x20
		::miHoYo::HYG::AI::SelectSceneInfo* initSceneRule; // 0x28
		::miHoYo::HYG::AI::SelectSceneInfo* dynamicBaseScene; // 0x30
		::System::Collections::Generic::List_1<::miHoYo::HYG::NpcPresetConfig*>* npcPresetConfigs; // 0x38
		::System::Single targetRange; // 0x40
		::System::Single companionMaxDistance; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCJSONCFG__CTOR_OFFSET))(this);
		}

		::miHoYo::JsonPicker_1<::miHoYo::HYG::AI::UtilityAIConfig*>* CustomAddFunction()
		{
			return ((::miHoYo::JsonPicker_1<::miHoYo::HYG::AI::UtilityAIConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCJSONCFG_CUSTOMADDFUNCTION_OFFSET))(this);
		}

		::System::UInt64 get_entrySelectorId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCJSONCFG_GET_ENTRYSELECTORID_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::JsonPicker_1<::miHoYo::HYG::AI::UtilityAIConfig*>*>* GetGoalList(::miHoYo::HYG::Entities::NPCInitState E8BBD75A202704B3)
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::JsonPicker_1<::miHoYo::HYG::AI::UtilityAIConfig*>*>*(*)(::PVOID, ::miHoYo::HYG::Entities::NPCInitState))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCJSONCFG_GETGOALLIST_OFFSET))(this, E8BBD75A202704B3);
		}

		::System::UInt64 GetSelectorId(::miHoYo::HYG::Entities::NPCInitState E8BBD75A202704B3)
		{
			return ((::System::UInt64(*)(::PVOID, ::miHoYo::HYG::Entities::NPCInitState))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCJSONCFG_GETSELECTORID_OFFSET))(this, E8BBD75A202704B3);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCJSONCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean HasPersonality(::miHoYo::HYG::NPCPersonality E1BE88D44D599B84)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::NPCPersonality))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCJSONCFG_HASPERSONALITY_OFFSET))(this, E1BE88D44D599B84);
		}
	};
}
