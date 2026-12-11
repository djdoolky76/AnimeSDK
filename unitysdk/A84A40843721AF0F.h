#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A84A40843721AF0F_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA278330)
#define A84A40843721AF0F__CTOR_OFFSET UNITYSDK_OFFSET(0xA278320)

inline static constexpr unsigned int A84A40843721AF0F_TypeDefinitionIndex = 24340;

struct alignas(4) A84A40843721AF0F
{
	::System::Boolean F090791A9EDF53AC; // 0x10
	::System::Boolean B45B64E8584E2BB8; // 0x11

	::System::Void _ctor(::System::Boolean B9110EBF25951434)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + A84A40843721AF0F__CTOR_OFFSET))(this, B9110EBF25951434);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A84A40843721AF0F_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
