#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B9B6B1161845C841_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB9F3600)

inline static constexpr unsigned int B9B6B1161845C841_TypeDefinitionIndex = 1141;

struct alignas(4) B9B6B1161845C841
{
	::System::Boolean B5199947AD8CBC52; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B9B6B1161845C841_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
