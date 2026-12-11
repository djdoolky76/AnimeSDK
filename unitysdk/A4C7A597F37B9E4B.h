#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A4C7A597F37B9E4B_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD464290)
#define A4C7A597F37B9E4B__CTOR_OFFSET UNITYSDK_OFFSET(0xD464400)

inline static constexpr unsigned int A4C7A597F37B9E4B_TypeDefinitionIndex = 18558;

struct alignas(4) A4C7A597F37B9E4B
{
	::System::Boolean F80FFA0AD6B2A85B; // 0x10
	::System::Byte _padding0[0x3];
	::System::Single BDCDB88773321A98; // 0x14

	::System::Void _ctor(::System::Boolean B3075B9654F11AFC, ::System::Single FBE94CCABE692EED)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + A4C7A597F37B9E4B__CTOR_OFFSET))(this, B3075B9654F11AFC, FBE94CCABE692EED);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A4C7A597F37B9E4B_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
