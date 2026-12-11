#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EF059419790A3A16_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC801EA0)
#define EF059419790A3A16_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xC802060)
#define EF059419790A3A16_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xC802070)

inline static constexpr unsigned int EF059419790A3A16_TypeDefinitionIndex = 14384;

struct alignas(4) EF059419790A3A16
{
	::UnityEngine::Vector3 A1F4248FD84C1204; // 0x10
	::System::Single AD4685B9D31C01D3; // 0x1C
	::UnityEngine::Vector3 F3CF55BEF90CFF0E; // 0x20

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EF059419790A3A16_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::UnityEngine::Vector3 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + EF059419790A3A16_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::UnityEngine::Vector3 BAEA7504BA9E4F9B()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + EF059419790A3A16_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
