#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BBKeySelectorBase.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_MUSICPLAYEVENTDATABBKEYSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xAD82220)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int MusicPlayEventDataBBKeySelector_TypeDefinitionIndex = 5090;

	class MusicPlayEventDataBBKeySelector : public ::miHoYo::HYG::DataSharing::BBKeySelectorBase
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey NoteIndex; // 0x10
		::miHoYo::HYG::DataSharing::BlackboardSelectKey ScoreId; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_MUSICPLAYEVENTDATABBKEYSELECTOR__CTOR_OFFSET))(this);
		}
	};
}
