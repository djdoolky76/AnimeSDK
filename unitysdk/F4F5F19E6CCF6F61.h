#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F4F5F19E6CCF6F61_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCD0E290)

inline static constexpr unsigned int F4F5F19E6CCF6F61_TypeDefinitionIndex = 16081;

struct alignas(8) F4F5F19E6CCF6F61
{
	::System::Boolean A6B8E3862EF8565C; // 0x10
	::System::Byte _padding0[0x7];
	::System::String* B3FA9F39807E665E; // 0x18

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F4F5F19E6CCF6F61_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
