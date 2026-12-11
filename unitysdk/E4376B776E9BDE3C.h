#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E4376B776E9BDE3C_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC65BCD0)
#define E4376B776E9BDE3C__CTOR_OFFSET UNITYSDK_OFFSET(0xC65BF20)

inline static constexpr unsigned int E4376B776E9BDE3C_TypeDefinitionIndex = 13644;

struct alignas(4) E4376B776E9BDE3C
{
	::System::Boolean E7164658F9AB542A; // 0x10

	::System::Void _ctor(::System::Boolean E7164658F9AB542A)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + E4376B776E9BDE3C__CTOR_OFFSET))(this, E7164658F9AB542A);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E4376B776E9BDE3C_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
