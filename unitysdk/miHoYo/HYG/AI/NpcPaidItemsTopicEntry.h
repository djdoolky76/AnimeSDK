#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_AI_NPCPAIDITEMSTOPICENTRY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBCBAD50)
#define MIHOYO_HYG_AI_NPCPAIDITEMSTOPICENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xBCBAE20)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int NpcPaidItemsTopicEntry_TypeDefinitionIndex = 10448;

	class NpcPaidItemsTopicEntry : public ::System::Object
	{
	public:
		::System::Int32 slot; // 0x10
		::System::UInt32 setId; // 0x14
		::System::UInt32 itemId; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCPAIDITEMSTOPICENTRY__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCPAIDITEMSTOPICENTRY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
