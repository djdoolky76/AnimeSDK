#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/WorldIncidentTriggerType.h"
#include "unitysdk/miHoYo/HYG/AI/WorldIncidentTrigger.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_AI_WORLDINCIDENTEVENTTRIGGER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA9AE990)
#define MIHOYO_HYG_AI_WORLDINCIDENTEVENTTRIGGER__CTOR_OFFSET UNITYSDK_OFFSET(0xA9AEAA0)
#define MIHOYO_HYG_AI_WORLDINCIDENTEVENTTRIGGER___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA9AEA90)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int WorldIncidentEventTrigger_TypeDefinitionIndex = 417;

	class WorldIncidentEventTrigger : public ::miHoYo::HYG::AI::WorldIncidentTrigger
	{
	public:
		::HYGProtoTool::WorldIncidentTriggerType EventType; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTEVENTTRIGGER__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTEVENTTRIGGER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTEVENTTRIGGER___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
