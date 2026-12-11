#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F4990E9466FED01C_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB048860)
#define F4990E9466FED01C__CTOR_OFFSET UNITYSDK_OFFSET(0xB048850)

inline static constexpr unsigned int F4990E9466FED01C_TypeDefinitionIndex = 6013;

struct alignas(4) F4990E9466FED01C
{
	::System::Boolean F33A5CF5EA05CDBD; // 0x10

	::System::Void _ctor(::System::Boolean A11C89D5D794F8D9)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + F4990E9466FED01C__CTOR_OFFSET))(this, A11C89D5D794F8D9);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F4990E9466FED01C_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
