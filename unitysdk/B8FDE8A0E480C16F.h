#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B8FDE8A0E480C16F_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAF018F0)

inline static constexpr unsigned int B8FDE8A0E480C16F_TypeDefinitionIndex = 677;

struct alignas(8) B8FDE8A0E480C16F
{
	::System::String* F325BAABE7C68AF8; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B8FDE8A0E480C16F_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
