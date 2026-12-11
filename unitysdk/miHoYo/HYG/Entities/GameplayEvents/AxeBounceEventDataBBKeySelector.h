#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BBKeySelectorBase.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_AXEBOUNCEEVENTDATABBKEYSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0x8AF5E20)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int AxeBounceEventDataBBKeySelector_TypeDefinitionIndex = 20488;

	class AxeBounceEventDataBBKeySelector : public ::miHoYo::HYG::DataSharing::BBKeySelectorBase
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey BouncePoint; // 0x10
		::miHoYo::HYG::DataSharing::BlackboardSelectKey BouncePointNormal; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_AXEBOUNCEEVENTDATABBKEYSELECTOR__CTOR_OFFSET))(this);
		}
	};
}
