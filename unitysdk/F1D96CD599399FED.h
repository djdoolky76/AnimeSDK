#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F1D96CD599399FED_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8C5BA00)
#define F1D96CD599399FED__CTOR_OFFSET UNITYSDK_OFFSET(0x8C5B9F0)

inline static constexpr unsigned int F1D96CD599399FED_TypeDefinitionIndex = 2152;

struct alignas(4) F1D96CD599399FED
{
	::System::UInt32 F1F319980FADE31B; // 0x10
	::System::Boolean AA312D102E69B8E6; // 0x14

	::System::Void _ctor(::System::UInt32 B82264321A18903C, ::System::Boolean FB9D0C0E7AAF1C9F)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + F1D96CD599399FED__CTOR_OFFSET))(this, B82264321A18903C, FB9D0C0E7AAF1C9F);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F1D96CD599399FED_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
