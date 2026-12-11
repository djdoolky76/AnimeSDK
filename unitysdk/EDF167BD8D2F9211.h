#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/EntityPerformanceQuality.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EDF167BD8D2F9211_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x9C0C970)

inline static constexpr unsigned int EDF167BD8D2F9211_TypeDefinitionIndex = 22468;

struct alignas(4) EDF167BD8D2F9211
{
	::miHoYo::HYG::EntityPerformanceQuality AEFDE0441CFF132A; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EDF167BD8D2F9211_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
