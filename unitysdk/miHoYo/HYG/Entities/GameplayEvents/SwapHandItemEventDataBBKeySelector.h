#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BBKeySelectorBase.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_SWAPHANDITEMEVENTDATABBKEYSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xCEDB590)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int SwapHandItemEventDataBBKeySelector_TypeDefinitionIndex = 16691;

	class SwapHandItemEventDataBBKeySelector : public ::miHoYo::HYG::DataSharing::BBKeySelectorBase
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey ItemA; // 0x10
		::miHoYo::HYG::DataSharing::BlackboardSelectKey ItemB; // 0x20
		::miHoYo::HYG::DataSharing::BlackboardSelectKey SocketName; // 0x30
		::miHoYo::HYG::DataSharing::BlackboardSelectKey VfxAssetPath; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_SWAPHANDITEMEVENTDATABBKEYSELECTOR__CTOR_OFFSET))(this);
		}
	};
}
