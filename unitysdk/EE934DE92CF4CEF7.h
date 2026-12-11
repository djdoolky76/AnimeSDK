#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EE934DE92CF4CEF7_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC1A0C10)
#define EE934DE92CF4CEF7__CTOR_OFFSET UNITYSDK_OFFSET(0xC1A0D80)

inline static constexpr unsigned int EE934DE92CF4CEF7_TypeDefinitionIndex = 11836;

struct alignas(4) EE934DE92CF4CEF7
{
	::System::Boolean E6B76E4E056B1DF3; // 0x10

	::System::Void _ctor(::System::Boolean E6B76E4E056B1DF3)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EE934DE92CF4CEF7__CTOR_OFFSET))(this, E6B76E4E056B1DF3);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EE934DE92CF4CEF7_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
