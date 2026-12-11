#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A2114C328BDD08DA_A3B19BF52E072BA8_OFFSET UNITYSDK_OFFSET(0xC6F5950)
#define A2114C328BDD08DA_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC6F57B0)
#define A2114C328BDD08DA_BB94F34B1905C4C8_OFFSET UNITYSDK_OFFSET(0xC6F57A0)
#define A2114C328BDD08DA__CTOR_OFFSET UNITYSDK_OFFSET(0xC6F5940)

inline static constexpr unsigned int A2114C328BDD08DA_TypeDefinitionIndex = 13900;

struct alignas(4) A2114C328BDD08DA
{
	::System::Boolean E18E4FF031F71AED; // 0x10

	::System::Void _ctor(::System::Boolean A1C40090928E984D)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + A2114C328BDD08DA__CTOR_OFFSET))(this, A1C40090928E984D);
	}

	::System::Boolean BB94F34B1905C4C8()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + A2114C328BDD08DA_BB94F34B1905C4C8_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A2114C328BDD08DA_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void A3B19BF52E072BA8(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + A2114C328BDD08DA_A3B19BF52E072BA8_OFFSET))(this, E195662459BB85EA);
	}
};
