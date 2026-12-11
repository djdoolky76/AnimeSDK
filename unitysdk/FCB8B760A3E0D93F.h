#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FCB8B760A3E0D93F_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA1F8500)
#define FCB8B760A3E0D93F_B55A3E9286FF814E_OFFSET UNITYSDK_OFFSET(0xA1F84E0)
#define FCB8B760A3E0D93F__CTOR_OFFSET UNITYSDK_OFFSET(0xA1F84F0)

inline static constexpr unsigned int FCB8B760A3E0D93F_TypeDefinitionIndex = 24169;

struct alignas(4) FCB8B760A3E0D93F
{
	::System::UInt32 A8F3A505130D46C5; // 0x10

	::System::Void _ctor(::System::UInt32 B78E6D772FA8EC33)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FCB8B760A3E0D93F__CTOR_OFFSET))(this, B78E6D772FA8EC33);
	}

	::System::UInt32 B55A3E9286FF814E()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + FCB8B760A3E0D93F_B55A3E9286FF814E_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FCB8B760A3E0D93F_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
