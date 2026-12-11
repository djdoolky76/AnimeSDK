#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FD1A7DCB3A1E5272_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC0B4400)

inline static constexpr unsigned int FD1A7DCB3A1E5272_TypeDefinitionIndex = 11485;

struct alignas(4) FD1A7DCB3A1E5272
{
	::System::Single AFD5C6E23FE127FA; // 0x10
	::UnityEngine::Vector3 F730C5AF8F212F8D; // 0x14

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FD1A7DCB3A1E5272_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
