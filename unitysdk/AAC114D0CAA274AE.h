#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AAC114D0CAA274AE_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBFAC920)
#define AAC114D0CAA274AE__CTOR_OFFSET UNITYSDK_OFFSET(0xBFACA30)

inline static constexpr unsigned int AAC114D0CAA274AE_TypeDefinitionIndex = 1200;

struct alignas(4) AAC114D0CAA274AE
{
	::System::Boolean A6B8E3862EF8565C; // 0x10

	::System::Void _ctor(::System::Boolean A6B8E3862EF8565C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AAC114D0CAA274AE__CTOR_OFFSET))(this, A6B8E3862EF8565C);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AAC114D0CAA274AE_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
