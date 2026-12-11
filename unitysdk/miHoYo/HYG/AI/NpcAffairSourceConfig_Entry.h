#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_AI_NPCAFFAIRSOURCECONFIG_ENTRY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8C83420)
#define MIHOYO_HYG_AI_NPCAFFAIRSOURCECONFIG_ENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x8C83530)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int NpcAffairSourceConfig_Entry_TypeDefinitionIndex = 20817;

	class NpcAffairSourceConfig_Entry : public ::System::Object
	{
	public:
		::System::UInt32 id; // 0x10
		::System::UInt32 affairId; // 0x14
		::System::String* desc; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSOURCECONFIG_ENTRY__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSOURCECONFIG_ENTRY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
