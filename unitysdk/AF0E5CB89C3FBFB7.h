#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AF0E5CB89C3FBFB7_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAC33EC0)
#define AF0E5CB89C3FBFB7__CTOR_OFFSET UNITYSDK_OFFSET(0xAC34050)

inline static constexpr unsigned int AF0E5CB89C3FBFB7_TypeDefinitionIndex = 4583;

struct alignas(4) AF0E5CB89C3FBFB7
{
	::System::Single BC644DBE6DF2EA6C; // 0x10

	::System::Void _ctor(::System::Single AFF2F848E2158F2E)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AF0E5CB89C3FBFB7__CTOR_OFFSET))(this, AFF2F848E2158F2E);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AF0E5CB89C3FBFB7_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
