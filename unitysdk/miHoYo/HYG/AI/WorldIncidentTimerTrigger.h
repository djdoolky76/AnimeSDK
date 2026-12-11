#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/HmsTime.h"
#include "unitysdk/miHoYo/HYG/AI/WorldIncidentTrigger.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_AI_WORLDINCIDENTTIMERTRIGGER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD413E60)
#define MIHOYO_HYG_AI_WORLDINCIDENTTIMERTRIGGER__CTOR_OFFSET UNITYSDK_OFFSET(0xD413F60)
#define MIHOYO_HYG_AI_WORLDINCIDENTTIMERTRIGGER___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD413E50)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int WorldIncidentTimerTrigger_TypeDefinitionIndex = 18463;

	class WorldIncidentTimerTrigger : public ::miHoYo::HYG::AI::WorldIncidentTrigger
	{
	public:
		::miHoYo::HYG::AI::HmsTime StartTime; // 0x18
		::System::UInt32 Interval; // 0x28
		::miHoYo::HYG::AI::HmsTime EndTime; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTTIMERTRIGGER__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTTIMERTRIGGER___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTTIMERTRIGGER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
