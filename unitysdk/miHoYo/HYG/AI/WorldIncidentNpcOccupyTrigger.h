#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/WorldIncidentTrigger.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_AI_WORLDINCIDENTNPCOCCUPYTRIGGER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAC9CCE0)
#define MIHOYO_HYG_AI_WORLDINCIDENTNPCOCCUPYTRIGGER__CTOR_OFFSET UNITYSDK_OFFSET(0xAC9CC80)
#define MIHOYO_HYG_AI_WORLDINCIDENTNPCOCCUPYTRIGGER___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAC9CC70)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int WorldIncidentNpcOccupyTrigger_TypeDefinitionIndex = 4780;

	class WorldIncidentNpcOccupyTrigger : public ::miHoYo::HYG::AI::WorldIncidentTrigger
	{
	public:
		::System::Collections::Generic::List_1<::System::UInt32>* NpcConfigIds; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTNPCOCCUPYTRIGGER__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTNPCOCCUPYTRIGGER___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTNPCOCCUPYTRIGGER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
