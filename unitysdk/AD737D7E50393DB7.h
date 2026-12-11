#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AD737D7E50393DB7_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB21D6D0)

inline static constexpr unsigned int AD737D7E50393DB7_TypeDefinitionIndex = 6728;

struct alignas(8) AD737D7E50393DB7
{
	::System::String* EADBB5DF0B6F7984; // 0x10
	::System::Boolean F0671292525957AD; // 0x18

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AD737D7E50393DB7_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
