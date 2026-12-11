#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/NPCInitState.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo { template <typename T> class JsonPicker_1; }
namespace miHoYo::HYG::AI { class UtilityAIConfig; }

#define MIHOYO_HYG_NPCPRESETCONFIG_CUSTOMADDFUNCTION_OFFSET UNITYSDK_OFFSET(0xD539F30)
#define MIHOYO_HYG_NPCPRESETCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD539D70)
#define MIHOYO_HYG_NPCPRESETCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xD539E90)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NpcPresetConfig_TypeDefinitionIndex = 19013;

	class NpcPresetConfig : public ::System::Object
	{
	public:
		::miHoYo::HYG::Entities::NPCInitState state; // 0x10
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::miHoYo::JsonPicker_1<::miHoYo::HYG::AI::UtilityAIConfig*>*>* goalList; // 0x18
		::System::UInt64 entrySelectorId; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCPRESETCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCPRESETCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::JsonPicker_1<::miHoYo::HYG::AI::UtilityAIConfig*>* CustomAddFunction()
		{
			return ((::miHoYo::JsonPicker_1<::miHoYo::HYG::AI::UtilityAIConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCPRESETCONFIG_CUSTOMADDFUNCTION_OFFSET))(this);
		}
	};
}
