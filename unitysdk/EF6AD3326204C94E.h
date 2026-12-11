#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EF6AD3326204C94E_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAC4BAE0)
#define EF6AD3326204C94E__CTOR_OFFSET UNITYSDK_OFFSET(0xAC4BAD0)

inline static constexpr unsigned int EF6AD3326204C94E_TypeDefinitionIndex = 4624;

struct alignas(4) EF6AD3326204C94E
{
	::System::UInt32 B5AA197C3C66E238; // 0x10

	::System::Void _ctor(::System::UInt32 B5AA197C3C66E238)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EF6AD3326204C94E__CTOR_OFFSET))(this, B5AA197C3C66E238);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EF6AD3326204C94E_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
