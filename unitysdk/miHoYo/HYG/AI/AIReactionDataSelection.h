#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_AI_AIREACTIONDATASELECTION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBD941D0)
#define MIHOYO_HYG_AI_AIREACTIONDATASELECTION__CTOR_OFFSET UNITYSDK_OFFSET(0xBD942E0)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int AIReactionDataSelection_TypeDefinitionIndex = 10758;

	class AIReactionDataSelection : public ::System::Object
	{
	public:
		::System::String* reactionId; // 0x10
		::System::UInt32 npcId; // 0x18
		::System::Single probability; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_AIREACTIONDATASELECTION__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_AIREACTIONDATASELECTION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
