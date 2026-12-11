#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::AI { class SmartConditionCfg; }

#define MIHOYO_HYG_AI_NPCAFFAIRCONDITIONCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA7585A0)
#define MIHOYO_HYG_AI_NPCAFFAIRCONDITIONCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xA7586A0)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int NpcAffairConditionConfig_TypeDefinitionIndex = 2898;

	class NpcAffairConditionConfig : public ::System::Object
	{
	public:
		::miHoYo::HYG::AI::SmartConditionCfg* condition; // 0x10
		::System::UInt32 toStepId; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRCONDITIONCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRCONDITIONCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
