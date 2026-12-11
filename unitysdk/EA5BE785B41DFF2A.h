#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EA5BE785B41DFF2A_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCBA4BE0)
#define EA5BE785B41DFF2A__CTOR_OFFSET UNITYSDK_OFFSET(0xCBA4D70)

inline static constexpr unsigned int EA5BE785B41DFF2A_TypeDefinitionIndex = 15530;

struct alignas(4) EA5BE785B41DFF2A
{
	::System::Int32 BF7C66C2C369E93B; // 0x10

	::System::Void _ctor(::System::Int32 BF7C66C2C369E93B)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EA5BE785B41DFF2A__CTOR_OFFSET))(this, BF7C66C2C369E93B);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EA5BE785B41DFF2A_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
