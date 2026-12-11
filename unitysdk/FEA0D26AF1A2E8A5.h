#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FEA0D26AF1A2E8A5_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8971620)

inline static constexpr unsigned int FEA0D26AF1A2E8A5_TypeDefinitionIndex = 19927;

struct alignas(8) FEA0D26AF1A2E8A5
{
	::System::String* F325BAABE7C68AF8; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FEA0D26AF1A2E8A5_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
