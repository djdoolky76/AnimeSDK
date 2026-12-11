#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BBKeySelectorBase.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_PERFORMLITEHOLDABLEEVENTDATABBKEYSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xBA90F80)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int PerformLiteHoldableEventDataBBKeySelector_TypeDefinitionIndex = 9756;

	class PerformLiteHoldableEventDataBBKeySelector : public ::miHoYo::HYG::DataSharing::BBKeySelectorBase
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey ConfigId; // 0x10
		::miHoYo::HYG::DataSharing::BlackboardSelectKey HoldATL; // 0x20
		::miHoYo::HYG::DataSharing::BlackboardSelectKey Immediate; // 0x30
		::miHoYo::HYG::DataSharing::BlackboardSelectKey SocketName; // 0x40
		::miHoYo::HYG::DataSharing::BlackboardSelectKey SocketOffset; // 0x50
		::miHoYo::HYG::DataSharing::BlackboardSelectKey SocketRotation; // 0x60
		::miHoYo::HYG::DataSharing::BlackboardSelectKey TakeBackATL; // 0x70
		::miHoYo::HYG::DataSharing::BlackboardSelectKey TakeOutATL; // 0x80
		::miHoYo::HYG::DataSharing::BlackboardSelectKey UseATL; // 0x90

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_PERFORMLITEHOLDABLEEVENTDATABBKEYSELECTOR__CTOR_OFFSET))(this);
		}
	};
}
