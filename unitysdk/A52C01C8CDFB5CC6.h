#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A52C01C8CDFB5CC6_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCE216D0)
#define A52C01C8CDFB5CC6_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xCE21950)
#define A52C01C8CDFB5CC6_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xCE21940)

inline static constexpr unsigned int A52C01C8CDFB5CC6_TypeDefinitionIndex = 16417;

struct alignas(8) A52C01C8CDFB5CC6
{
	::UnityEngine::Transform* F3CF55BEF90CFF0E; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A52C01C8CDFB5CC6_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::UnityEngine::Transform* BAEA7504BA9E4F9B()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + A52C01C8CDFB5CC6_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::UnityEngine::Transform* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + A52C01C8CDFB5CC6_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
