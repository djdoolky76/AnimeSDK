#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/ToolSelectGridMode.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B581717514963022_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC1EB8D0)
#define B581717514963022__CTOR_OFFSET UNITYSDK_OFFSET(0xC1EB8C0)

inline static constexpr unsigned int B581717514963022_TypeDefinitionIndex = 11915;

struct alignas(4) B581717514963022
{
	::miHoYo::HYG::Entities::ToolSelectGridMode B5FDE0913460DC3E; // 0x10

	::System::Void _ctor(::miHoYo::HYG::Entities::ToolSelectGridMode F23C768BF13F8B40)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::ToolSelectGridMode))((::PBYTE)hIl2Cpp + B581717514963022__CTOR_OFFSET))(this, F23C768BF13F8B40);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B581717514963022_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
