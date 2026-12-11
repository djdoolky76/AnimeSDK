#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FA53F050F78A9C1B_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC6B5BD0)

inline static constexpr unsigned int FA53F050F78A9C1B_TypeDefinitionIndex = 13784;

struct alignas(8) FA53F050F78A9C1B
{
	::System::String* A59F367524F2C7A3; // 0x10
	::System::Boolean A22745965382A559; // 0x18

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FA53F050F78A9C1B_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
