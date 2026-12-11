#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FF1D0AC685547BAA_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x9F3F500)
#define FF1D0AC685547BAA__CTOR_OFFSET UNITYSDK_OFFSET(0x9F3F610)

inline static constexpr unsigned int FF1D0AC685547BAA_TypeDefinitionIndex = 23449;

struct alignas(4) FF1D0AC685547BAA
{
	::miHoYo::HYG::Entities::Entity B5BDDE1F0A5A46CA; // 0x10

	::System::Void _ctor(::miHoYo::HYG::Entities::Entity EFE9444BB5E7A5A1)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + FF1D0AC685547BAA__CTOR_OFFSET))(this, EFE9444BB5E7A5A1);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FF1D0AC685547BAA_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
