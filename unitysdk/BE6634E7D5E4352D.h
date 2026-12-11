#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BE6634E7D5E4352D_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD32ED80)

inline static constexpr unsigned int BE6634E7D5E4352D_TypeDefinitionIndex = 18105;

struct alignas(8) BE6634E7D5E4352D
{
	::System::String* F325BAABE7C68AF8; // 0x10
	::System::String* F88084F78269E837; // 0x18

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BE6634E7D5E4352D_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
