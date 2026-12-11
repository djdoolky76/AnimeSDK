#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BBKeySelectorBase.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_SNOWBALLTHROWEVENTDATABBKEYSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xB7FFE10)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int SnowballThrowEventDataBBKeySelector_TypeDefinitionIndex = 9008;

	class SnowballThrowEventDataBBKeySelector : public ::miHoYo::HYG::DataSharing::BBKeySelectorBase
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey Direction; // 0x10
		::miHoYo::HYG::DataSharing::BlackboardSelectKey StartPosition; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_SNOWBALLTHROWEVENTDATABBKEYSELECTOR__CTOR_OFFSET))(this);
		}
	};
}
