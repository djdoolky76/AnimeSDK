#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B0A091A43C899140_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB7A4F60)

inline static constexpr unsigned int B0A091A43C899140_TypeDefinitionIndex = 8776;

struct alignas(8) B0A091A43C899140
{
	::System::String* F325BAABE7C68AF8; // 0x10
	::System::String* BCE023C2063690CF; // 0x18
	::System::Boolean E3EB3993A70AB029; // 0x20

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B0A091A43C899140_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
