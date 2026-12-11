#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/EntityPerformanceQuality.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E8F488702DE396A3_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x885EEB0)

inline static constexpr unsigned int E8F488702DE396A3_TypeDefinitionIndex = 19421;

struct alignas(4) E8F488702DE396A3
{
	::miHoYo::HYG::EntityPerformanceQuality AEFDE0441CFF132A; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E8F488702DE396A3_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
