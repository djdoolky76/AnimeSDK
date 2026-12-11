#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Action; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E199FA7D11A343E5_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBA651E0)

inline static constexpr unsigned int E199FA7D11A343E5_TypeDefinitionIndex = 9739;

struct alignas(8) E199FA7D11A343E5
{
	::System::Action* B3D271288425E9AB; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E199FA7D11A343E5_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
