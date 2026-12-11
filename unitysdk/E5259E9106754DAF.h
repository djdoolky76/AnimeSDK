#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E5259E9106754DAF_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCAA15A0)
#define E5259E9106754DAF__CTOR_OFFSET UNITYSDK_OFFSET(0xCAA1590)

inline static constexpr unsigned int E5259E9106754DAF_TypeDefinitionIndex = 1611;

struct alignas(4) E5259E9106754DAF
{
	::System::UInt64 B5FF020A1E4A0299; // 0x10
	::System::UInt64 E74F8332D5496630; // 0x18

	::System::Void _ctor(::System::UInt64 B8A9F4A70940F1A4, ::System::UInt64 E50D670CE772F37C)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::UInt64))((::PBYTE)hIl2Cpp + E5259E9106754DAF__CTOR_OFFSET))(this, B8A9F4A70940F1A4, E50D670CE772F37C);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E5259E9106754DAF_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
