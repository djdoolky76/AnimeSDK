#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F09D87C28C280ED3_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD433BF0)
#define F09D87C28C280ED3__CTOR_OFFSET UNITYSDK_OFFSET(0xD433BE0)

inline static constexpr unsigned int F09D87C28C280ED3_TypeDefinitionIndex = 18494;

struct alignas(4) F09D87C28C280ED3
{
	::System::Boolean EB1B303197642A5C; // 0x10

	::System::Void _ctor(::System::Boolean A1C40090928E984D)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + F09D87C28C280ED3__CTOR_OFFSET))(this, A1C40090928E984D);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F09D87C28C280ED3_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
