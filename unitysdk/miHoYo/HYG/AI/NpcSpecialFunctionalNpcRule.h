#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/AI/NpcSpecialFunctionalNpcUnlock.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_AI_NPCSPECIALFUNCTIONALNPCRULE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x887FEC0)
#define MIHOYO_HYG_AI_NPCSPECIALFUNCTIONALNPCRULE__CTOR_OFFSET UNITYSDK_OFFSET(0x887FFC0)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int NpcSpecialFunctionalNpcRule_TypeDefinitionIndex = 19473;

	class NpcSpecialFunctionalNpcRule : public ::System::Object
	{
	public:
		::miHoYo::HYG::AI::NpcSpecialFunctionalNpcUnlock unlock; // 0x10
		::System::UInt32 taskTag; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCSPECIALFUNCTIONALNPCRULE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCSPECIALFUNCTIONALNPCRULE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
