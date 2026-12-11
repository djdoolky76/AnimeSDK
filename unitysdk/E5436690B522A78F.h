#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E5436690B522A78F_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBB8D910)
#define E5436690B522A78F__CTOR_OFFSET UNITYSDK_OFFSET(0xBB8D900)

inline static constexpr unsigned int E5436690B522A78F_TypeDefinitionIndex = 10134;

struct alignas(4) E5436690B522A78F
{
	::System::Single F0C4195D45FF4AC5; // 0x10

	::System::Void _ctor(::System::Single F0C4195D45FF4AC5)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + E5436690B522A78F__CTOR_OFFSET))(this, F0C4195D45FF4AC5);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E5436690B522A78F_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
