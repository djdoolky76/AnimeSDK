#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B6B406BD0406FF2B_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB5F2950)
#define B6B406BD0406FF2B_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xB5F2930)
#define B6B406BD0406FF2B_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xB5F2940)

inline static constexpr unsigned int B6B406BD0406FF2B_TypeDefinitionIndex = 8158;

struct alignas(4) B6B406BD0406FF2B
{
	::UnityEngine::Vector3 F3CF55BEF90CFF0E; // 0x10

	::System::Void B6D2684ADD1E9994(::UnityEngine::Vector3 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + B6B406BD0406FF2B_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::UnityEngine::Vector3 BAEA7504BA9E4F9B()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + B6B406BD0406FF2B_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B6B406BD0406FF2B_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
