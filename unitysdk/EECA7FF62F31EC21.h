#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EECA7FF62F31EC21_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCDAB5A0)

inline static constexpr unsigned int EECA7FF62F31EC21_TypeDefinitionIndex = 16250;

struct alignas(4) EECA7FF62F31EC21
{
	::System::Boolean E5800D9407A2D9A2; // 0x10
	::System::Boolean A922CF362F7B9389; // 0x11
	::System::Boolean AA312D102E69B8E6; // 0x12

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EECA7FF62F31EC21_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
