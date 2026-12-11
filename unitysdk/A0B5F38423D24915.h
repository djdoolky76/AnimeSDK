#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }
namespace miHoYo::HYG::GameplayAbilities { class LCAvatarAbilitySystem; }

#define A0B5F38423D24915_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBF2C2A0)
#define A0B5F38423D24915_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xBF2C290)
#define A0B5F38423D24915_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xBF2C420)

inline static constexpr unsigned int A0B5F38423D24915_TypeDefinitionIndex = 11150;

struct alignas(8) A0B5F38423D24915
{
	::miHoYo::HYG::GameplayAbilities::LCAvatarAbilitySystem* F3CF55BEF90CFF0E; // 0x10

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::GameplayAbilities::LCAvatarAbilitySystem* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::LCAvatarAbilitySystem*))((::PBYTE)hIl2Cpp + A0B5F38423D24915_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A0B5F38423D24915_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::miHoYo::HYG::GameplayAbilities::LCAvatarAbilitySystem* BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::GameplayAbilities::LCAvatarAbilitySystem*(*)(::PVOID))((::PBYTE)hIl2Cpp + A0B5F38423D24915_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
