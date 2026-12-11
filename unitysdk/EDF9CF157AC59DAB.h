#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EDF9CF157AC59DAB_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB8873F0)

inline static constexpr unsigned int EDF9CF157AC59DAB_TypeDefinitionIndex = 9212;

struct alignas(8) EDF9CF157AC59DAB
{
	::System::String* A548CF768D00F696; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EDF9CF157AC59DAB_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
