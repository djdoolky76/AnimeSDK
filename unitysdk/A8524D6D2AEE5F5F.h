#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/CreaturePointIndex.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A8524D6D2AEE5F5F_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8D01430)
#define A8524D6D2AEE5F5F_B8FCDC82C588A7EB_OFFSET UNITYSDK_OFFSET(0x8D01370)
#define A8524D6D2AEE5F5F_F956748FF52CAB5B_OFFSET UNITYSDK_OFFSET(0x8D01380)
#define A8524D6D2AEE5F5F_FDEFFA603C66EA10_OFFSET UNITYSDK_OFFSET(0x8D015F0)
#define A8524D6D2AEE5F5F__CTOR_OFFSET UNITYSDK_OFFSET(0x8D015E0)

inline static constexpr unsigned int A8524D6D2AEE5F5F_TypeDefinitionIndex = 20973;

struct alignas(4) A8524D6D2AEE5F5F
{
	::miHoYo::HYG::Entities::CreaturePointIndex A670660DF889D1CA; // 0x10

	::System::Void _ctor(::miHoYo::HYG::Entities::CreaturePointIndex F3F518CB37EE9D76)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::CreaturePointIndex))((::PBYTE)hIl2Cpp + A8524D6D2AEE5F5F__CTOR_OFFSET))(this, F3F518CB37EE9D76);
	}

	::System::Void B8FCDC82C588A7EB(::miHoYo::HYG::Entities::CreaturePointIndex E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::CreaturePointIndex))((::PBYTE)hIl2Cpp + A8524D6D2AEE5F5F_B8FCDC82C588A7EB_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean F956748FF52CAB5B(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A8524D6D2AEE5F5F_F956748FF52CAB5B_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B, ::System::Boolean& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*, ::System::Boolean&))((::PBYTE)hIl2Cpp + A8524D6D2AEE5F5F_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B, EA4F97DD668BF1E6);
	}

	::miHoYo::HYG::Entities::CreaturePointIndex FDEFFA603C66EA10()
	{
		return ((::miHoYo::HYG::Entities::CreaturePointIndex(*)(::PVOID))((::PBYTE)hIl2Cpp + A8524D6D2AEE5F5F_FDEFFA603C66EA10_OFFSET))(this);
	}
};
