#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/WorldIncidentTriggerType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_AI_WORLDINCIDENTTRIGGER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBDA0380)
#define MIHOYO_HYG_AI_WORLDINCIDENTTRIGGER__CTOR_OFFSET UNITYSDK_OFFSET(0xBDA0460)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int WorldIncidentTrigger_TypeDefinitionIndex = 10775;

	class WorldIncidentTrigger : public ::System::Object
	{
	public:
		::HYGProtoTool::WorldIncidentTriggerType TriggerType; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTTRIGGER__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTTRIGGER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
