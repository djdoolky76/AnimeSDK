#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E6D52D7142001038_A538F623A3738E01_OFFSET UNITYSDK_OFFSET(0xD031550)
#define E6D52D7142001038_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD031560)
#define E6D52D7142001038_FF461AC8AB54E012_OFFSET UNITYSDK_OFFSET(0xD031530)
#define E6D52D7142001038__CTOR_OFFSET UNITYSDK_OFFSET(0xD031540)

inline static constexpr unsigned int E6D52D7142001038_TypeDefinitionIndex = 1785;

struct alignas(4) E6D52D7142001038
{
	::System::Boolean F2219DDAE04E4ED7; // 0x10

	::System::Void _ctor(::System::Boolean A28AE8E25EF04884)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + E6D52D7142001038__CTOR_OFFSET))(this, A28AE8E25EF04884);
	}

	::System::Void FF461AC8AB54E012(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + E6D52D7142001038_FF461AC8AB54E012_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A538F623A3738E01()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E6D52D7142001038_A538F623A3738E01_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E6D52D7142001038_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
