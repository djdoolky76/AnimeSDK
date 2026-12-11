#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F3796E57BBB05144_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC1BF820)
#define F3796E57BBB05144_F956748FF52CAB5B_OFFSET UNITYSDK_OFFSET(0xC1BF9C0)
#define F3796E57BBB05144__CTOR_OFFSET UNITYSDK_OFFSET(0xC1BFA70)

inline static constexpr unsigned int F3796E57BBB05144_TypeDefinitionIndex = 11867;

struct alignas(4) F3796E57BBB05144
{
	::System::UInt64 E436AE464A35D3CF; // 0x10

	::System::Void _ctor(::System::UInt64 E436AE464A35D3CF)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + F3796E57BBB05144__CTOR_OFFSET))(this, E436AE464A35D3CF);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B, ::System::Boolean& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*, ::System::Boolean&))((::PBYTE)hIl2Cpp + F3796E57BBB05144_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B, EA4F97DD668BF1E6);
	}

	::System::Boolean F956748FF52CAB5B(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F3796E57BBB05144_F956748FF52CAB5B_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
