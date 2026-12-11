#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E0EDDC5761FC7249_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD4D3E80)
#define E0EDDC5761FC7249__CTOR_OFFSET UNITYSDK_OFFSET(0xD4D3E70)

inline static constexpr unsigned int E0EDDC5761FC7249_TypeDefinitionIndex = 18788;

struct alignas(4) E0EDDC5761FC7249
{
	::System::UInt64 E436AE464A35D3CF; // 0x10

	::System::Void _ctor(::System::UInt64 FACD45542242DFC4)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + E0EDDC5761FC7249__CTOR_OFFSET))(this, FACD45542242DFC4);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E0EDDC5761FC7249_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
