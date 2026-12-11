#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A56C021120532B57_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAFC4190)
#define A56C021120532B57__CTOR_OFFSET UNITYSDK_OFFSET(0xAFC42F0)

inline static constexpr unsigned int A56C021120532B57_TypeDefinitionIndex = 5754;

struct alignas(4) A56C021120532B57
{
	::System::Boolean E6B76E4E056B1DF3; // 0x10

	::System::Void _ctor(::System::Boolean AF1D9C22364A1652)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + A56C021120532B57__CTOR_OFFSET))(this, AF1D9C22364A1652);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A56C021120532B57_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
