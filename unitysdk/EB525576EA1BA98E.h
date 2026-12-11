#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class ACE4461A5FDB42AD;
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EB525576EA1BA98E_A685D77C92C41A22_OFFSET UNITYSDK_OFFSET(0xA0A6520)
#define EB525576EA1BA98E_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA0A6430)
#define EB525576EA1BA98E__CTOR_OFFSET UNITYSDK_OFFSET(0xA0A6530)

inline static constexpr unsigned int EB525576EA1BA98E_TypeDefinitionIndex = 2594;

struct alignas(8) EB525576EA1BA98E
{
	::ACE4461A5FDB42AD* A8525D1EF5AACB73; // 0x10

	::System::Void _ctor(::ACE4461A5FDB42AD* EFF8DE3240CAF48C)
	{
		return ((::System::Void(*)(::PVOID, ::ACE4461A5FDB42AD*))((::PBYTE)hIl2Cpp + EB525576EA1BA98E__CTOR_OFFSET))(this, EFF8DE3240CAF48C);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EB525576EA1BA98E_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::ACE4461A5FDB42AD* A685D77C92C41A22()
	{
		return ((::ACE4461A5FDB42AD*(*)(::PVOID))((::PBYTE)hIl2Cpp + EB525576EA1BA98E_A685D77C92C41A22_OFFSET))(this);
	}
};
