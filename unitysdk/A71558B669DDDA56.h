#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A71558B669DDDA56_A6951CCF9171D866_OFFSET UNITYSDK_OFFSET(0x9EEA6A0)
#define A71558B669DDDA56_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x9EEA4F0)
#define A71558B669DDDA56_F5542D5C56FE7639_OFFSET UNITYSDK_OFFSET(0x9EEA690)
#define A71558B669DDDA56__CTOR_OFFSET UNITYSDK_OFFSET(0x9EEA680)

inline static constexpr unsigned int A71558B669DDDA56_TypeDefinitionIndex = 23327;

struct alignas(4) A71558B669DDDA56
{
	::System::Single F5888F7C52AD2B17; // 0x10

	::System::Void _ctor(::System::Single E137857F053F828C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + A71558B669DDDA56__CTOR_OFFSET))(this, E137857F053F828C);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A71558B669DDDA56_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Single F5542D5C56FE7639()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + A71558B669DDDA56_F5542D5C56FE7639_OFFSET))(this);
	}

	::System::Void A6951CCF9171D866(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + A71558B669DDDA56_A6951CCF9171D866_OFFSET))(this, E195662459BB85EA);
	}
};
