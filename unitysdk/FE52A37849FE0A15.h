#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Bounds.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FE52A37849FE0A15_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xACF37B0)
#define FE52A37849FE0A15_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xACF3780)
#define FE52A37849FE0A15_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xACF3790)

inline static constexpr unsigned int FE52A37849FE0A15_TypeDefinitionIndex = 4938;

struct alignas(4) FE52A37849FE0A15
{
	::UnityEngine::Bounds F3CF55BEF90CFF0E; // 0x10

	::System::Void B6D2684ADD1E9994(::UnityEngine::Bounds E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + FE52A37849FE0A15_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::UnityEngine::Bounds BAEA7504BA9E4F9B()
	{
		return ((::UnityEngine::Bounds(*)(::PVOID))((::PBYTE)hIl2Cpp + FE52A37849FE0A15_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FE52A37849FE0A15_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
