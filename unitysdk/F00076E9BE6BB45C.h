#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/ResetAvatarOptions.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F00076E9BE6BB45C_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x9A94DB0)

inline static constexpr unsigned int F00076E9BE6BB45C_TypeDefinitionIndex = 2208;

struct alignas(8) F00076E9BE6BB45C
{
	::System::Nullable_1<::miHoYo::HYG::Entities::ResetAvatarOptions> ACC27FDF5E202582; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F00076E9BE6BB45C_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
