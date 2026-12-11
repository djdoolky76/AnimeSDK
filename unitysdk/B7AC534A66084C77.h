#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B7AC534A66084C77_A538F623A3738E01_OFFSET UNITYSDK_OFFSET(0xAEA9E10)
#define B7AC534A66084C77_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAEA9E30)
#define B7AC534A66084C77_FF461AC8AB54E012_OFFSET UNITYSDK_OFFSET(0xAEA9E20)
#define B7AC534A66084C77__CTOR_OFFSET UNITYSDK_OFFSET(0xAEA9E00)

inline static constexpr unsigned int B7AC534A66084C77_TypeDefinitionIndex = 5573;

struct alignas(4) B7AC534A66084C77
{
	::System::Boolean F2219DDAE04E4ED7; // 0x10

	::System::Void _ctor(::System::Boolean BD376B44B1454F54)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + B7AC534A66084C77__CTOR_OFFSET))(this, BD376B44B1454F54);
	}

	::System::Boolean A538F623A3738E01()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + B7AC534A66084C77_A538F623A3738E01_OFFSET))(this);
	}

	::System::Void FF461AC8AB54E012(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + B7AC534A66084C77_FF461AC8AB54E012_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B7AC534A66084C77_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
