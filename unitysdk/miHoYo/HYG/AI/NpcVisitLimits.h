#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_AI_NPCVISITLIMITS_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA99C7C0)
#define MIHOYO_HYG_AI_NPCVISITLIMITS__CTOR_OFFSET UNITYSDK_OFFSET(0xA99C7B0)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int NpcVisitLimits_TypeDefinitionIndex = 393;

	class NpcVisitLimits : public ::System::Object
	{
	public:
		::System::UInt32 randomCount; // 0x10
		::System::UInt32 inviteCount; // 0x14
		::System::UInt32 stellarBayCount; // 0x18
		::System::UInt32 taskCount; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCVISITLIMITS__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCVISITLIMITS_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
