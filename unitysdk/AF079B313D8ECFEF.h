#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/MovementMode.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AF079B313D8ECFEF_A538F623A3738E01_OFFSET UNITYSDK_OFFSET(0xB0AE0F0)
#define AF079B313D8ECFEF_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB0AE110)
#define AF079B313D8ECFEF_BB942BDF3F546318_OFFSET UNITYSDK_OFFSET(0xB0AE280)
#define AF079B313D8ECFEF_F7FF070CF15F5D7B_OFFSET UNITYSDK_OFFSET(0xB0AE100)
#define AF079B313D8ECFEF_FF461AC8AB54E012_OFFSET UNITYSDK_OFFSET(0xB0AE0E0)
#define AF079B313D8ECFEF__CTOR_OFFSET UNITYSDK_OFFSET(0xB0AE290)

inline static constexpr unsigned int AF079B313D8ECFEF_TypeDefinitionIndex = 6168;

struct alignas(4) AF079B313D8ECFEF
{
	::miHoYo::HYG::MovementMode E3C08B2F8F2AF937; // 0x10
	::System::Boolean F2219DDAE04E4ED7; // 0x11

	::System::Void _ctor(::miHoYo::HYG::MovementMode E8F4C0C29BFE8B43, ::System::Boolean A28AE8E25EF04884)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::MovementMode, ::System::Boolean))((::PBYTE)hIl2Cpp + AF079B313D8ECFEF__CTOR_OFFSET))(this, E8F4C0C29BFE8B43, A28AE8E25EF04884);
	}

	::System::Void FF461AC8AB54E012(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AF079B313D8ECFEF_FF461AC8AB54E012_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A538F623A3738E01()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AF079B313D8ECFEF_A538F623A3738E01_OFFSET))(this);
	}

	::miHoYo::HYG::MovementMode F7FF070CF15F5D7B()
	{
		return ((::miHoYo::HYG::MovementMode(*)(::PVOID))((::PBYTE)hIl2Cpp + AF079B313D8ECFEF_F7FF070CF15F5D7B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AF079B313D8ECFEF_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void BB942BDF3F546318(::miHoYo::HYG::MovementMode E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::MovementMode))((::PBYTE)hIl2Cpp + AF079B313D8ECFEF_BB942BDF3F546318_OFFSET))(this, E195662459BB85EA);
	}
};
