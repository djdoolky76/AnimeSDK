#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Proto { class SceneInteractiveActionNotify; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AEA3127CE65528E6_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD211D80)

inline static constexpr unsigned int AEA3127CE65528E6_TypeDefinitionIndex = 17657;

struct alignas(8) AEA3127CE65528E6
{
	::Proto::SceneInteractiveActionNotify* E05ADB366E3A07DE; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AEA3127CE65528E6_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
