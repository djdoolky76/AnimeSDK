#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FB15B12D595BA89E_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA599950)
#define FB15B12D595BA89E__CTOR_OFFSET UNITYSDK_OFFSET(0xA599940)

inline static constexpr unsigned int FB15B12D595BA89E_TypeDefinitionIndex = 25425;

struct alignas(4) FB15B12D595BA89E
{
	::System::UInt64 B7B578FCAF773444; // 0x10

	::System::Void _ctor(::System::UInt64 E436AE464A35D3CF)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + FB15B12D595BA89E__CTOR_OFFSET))(this, E436AE464A35D3CF);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FB15B12D595BA89E_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
