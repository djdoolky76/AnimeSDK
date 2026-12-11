#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/ShadowCasterLightTypes.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FF49DEAA93219760_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA080A90)

inline static constexpr unsigned int FF49DEAA93219760_TypeDefinitionIndex = 2533;

struct alignas(4) FF49DEAA93219760
{
	::UnityEngine::Rendering::ShadowCasterLightTypes E195662459BB85EA; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FF49DEAA93219760_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
