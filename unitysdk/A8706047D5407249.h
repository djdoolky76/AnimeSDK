#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A8706047D5407249_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC3D9050)
#define A8706047D5407249_F956748FF52CAB5B_OFFSET UNITYSDK_OFFSET(0xC3D9200)
#define A8706047D5407249__CTOR_OFFSET UNITYSDK_OFFSET(0xC3D91F0)

inline static constexpr unsigned int A8706047D5407249_TypeDefinitionIndex = 12722;

struct alignas(4) A8706047D5407249
{
	::System::Single AFD5C6E23FE127FA; // 0x10

	::System::Void _ctor(::System::Single E593720934ACDA9A)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + A8706047D5407249__CTOR_OFFSET))(this, E593720934ACDA9A);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B, ::System::Boolean& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*, ::System::Boolean&))((::PBYTE)hIl2Cpp + A8706047D5407249_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B, EA4F97DD668BF1E6);
	}

	::System::Boolean F956748FF52CAB5B(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A8706047D5407249_F956748FF52CAB5B_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
