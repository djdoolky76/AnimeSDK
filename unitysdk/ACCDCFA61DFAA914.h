#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define ACCDCFA61DFAA914_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAE4B250)
#define ACCDCFA61DFAA914_AA967F49C0119627_OFFSET UNITYSDK_OFFSET(0xAE4B240)
#define ACCDCFA61DFAA914_BF00DC2AE08E15B8_OFFSET UNITYSDK_OFFSET(0xAE4B230)
#define ACCDCFA61DFAA914__CTOR_OFFSET UNITYSDK_OFFSET(0xAE4B220)

inline static constexpr unsigned int ACCDCFA61DFAA914_TypeDefinitionIndex = 5441;

struct alignas(4) ACCDCFA61DFAA914
{
	::System::UInt32 B2B39B9B96B17202; // 0x10

	::System::Void _ctor(::System::UInt32 BA8109C1450B5358)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + ACCDCFA61DFAA914__CTOR_OFFSET))(this, BA8109C1450B5358);
	}

	::System::Void BF00DC2AE08E15B8(::System::UInt32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + ACCDCFA61DFAA914_BF00DC2AE08E15B8_OFFSET))(this, E195662459BB85EA);
	}

	::System::UInt32 AA967F49C0119627()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + ACCDCFA61DFAA914_AA967F49C0119627_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + ACCDCFA61DFAA914_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
