#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BBKeySelectorBase.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_TURNINPLACEEVENTDATABBKEYSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xA2B4CE0)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int TurnInPlaceEventDataBBKeySelector_TypeDefinitionIndex = 24450;

	class TurnInPlaceEventDataBBKeySelector : public ::miHoYo::HYG::DataSharing::BBKeySelectorBase
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey PlaybackRate; // 0x10
		::miHoYo::HYG::DataSharing::BlackboardSelectKey TargetAngle; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_TURNINPLACEEVENTDATABBKEYSELECTOR__CTOR_OFFSET))(this);
		}
	};
}
