#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/EntityLight/LightDisableSource.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E67D5A099CE8A6D3_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBA1BD90)

inline static constexpr unsigned int E67D5A099CE8A6D3_TypeDefinitionIndex = 9654;

struct alignas(4) E67D5A099CE8A6D3
{
	::miHoYo::HYG::EntityLight::LightDisableSource FF234AD3F764F6AB; // 0x10
	::System::Boolean A22745965382A559; // 0x14

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E67D5A099CE8A6D3_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
