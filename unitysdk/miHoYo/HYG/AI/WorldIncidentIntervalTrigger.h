#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/WorldIncidentTrigger.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_AI_WORLDINCIDENTINTERVALTRIGGER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9EA5770)
#define MIHOYO_HYG_AI_WORLDINCIDENTINTERVALTRIGGER__CTOR_OFFSET UNITYSDK_OFFSET(0x9EA5830)
#define MIHOYO_HYG_AI_WORLDINCIDENTINTERVALTRIGGER___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9EA5840)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int WorldIncidentIntervalTrigger_TypeDefinitionIndex = 23262;

	class WorldIncidentIntervalTrigger : public ::miHoYo::HYG::AI::WorldIncidentTrigger
	{
	public:
		::System::Single Time; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTINTERVALTRIGGER__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTINTERVALTRIGGER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTINTERVALTRIGGER___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
