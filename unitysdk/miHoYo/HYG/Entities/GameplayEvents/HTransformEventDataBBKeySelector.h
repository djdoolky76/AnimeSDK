#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BBKeySelectorBase.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_HTRANSFORMEVENTDATABBKEYSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xA6A9D60)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int HTransformEventDataBBKeySelector_TypeDefinitionIndex = 25636;

	class HTransformEventDataBBKeySelector : public ::miHoYo::HYG::DataSharing::BBKeySelectorBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_HTRANSFORMEVENTDATABBKEYSELECTOR__CTOR_OFFSET))(this);
		}
	};
}
