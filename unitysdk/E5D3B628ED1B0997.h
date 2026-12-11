#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E5D3B628ED1B0997_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x9C55F60)

inline static constexpr unsigned int E5D3B628ED1B0997_TypeDefinitionIndex = 22621;

struct alignas(8) E5D3B628ED1B0997
{
	::System::String* F325BAABE7C68AF8; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E5D3B628ED1B0997_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
