#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/ScreenRectRegion.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B10E9CBBE7EF2333_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC325D60)

inline static constexpr unsigned int B10E9CBBE7EF2333_TypeDefinitionIndex = 12290;

struct alignas(4) B10E9CBBE7EF2333
{
	::UnityEngine::ScreenRectRegion A222199C001ABD4D; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B10E9CBBE7EF2333_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
