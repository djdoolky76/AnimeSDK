#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A4BD079851C44564_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x9F5D180)

inline static constexpr unsigned int A4BD079851C44564_TypeDefinitionIndex = 23512;

struct alignas(8) A4BD079851C44564
{
	::System::String* EAAFE3FADE444AF1; // 0x10
	::System::UInt64 AEC32F366E95B7E7; // 0x18

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A4BD079851C44564_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
