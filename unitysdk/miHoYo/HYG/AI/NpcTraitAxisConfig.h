#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/AI/NpcTraitAxis.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_AI_NPCTRAITAXISCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA53CD00)
#define MIHOYO_HYG_AI_NPCTRAITAXISCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xA53CE30)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int NpcTraitAxisConfig_TypeDefinitionIndex = 25249;

	class NpcTraitAxisConfig : public ::System::Object
	{
	public:
		::miHoYo::HYG::AI::NpcTraitAxis axis; // 0x10
		::System::Single initial; // 0x14
		::System::Single min; // 0x18
		::System::Single max; // 0x1C
		::System::Single recoveryPerSecond; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCTRAITAXISCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCTRAITAXISCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
