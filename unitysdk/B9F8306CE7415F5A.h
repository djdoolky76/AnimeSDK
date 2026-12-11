#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/B8E83748167E57AF.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B9F8306CE7415F5A_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA24EC40)
#define B9F8306CE7415F5A__CTOR_OFFSET UNITYSDK_OFFSET(0xA24EF00)

inline static constexpr unsigned int B9F8306CE7415F5A_TypeDefinitionIndex = 24297;

struct alignas(4) B9F8306CE7415F5A
{
	::B8E83748167E57AF F108439A36DE73F2; // 0x10

	::System::Void _ctor(::B8E83748167E57AF F108439A36DE73F2)
	{
		return ((::System::Void(*)(::PVOID, ::B8E83748167E57AF))((::PBYTE)hIl2Cpp + B9F8306CE7415F5A__CTOR_OFFSET))(this, F108439A36DE73F2);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B9F8306CE7415F5A_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
