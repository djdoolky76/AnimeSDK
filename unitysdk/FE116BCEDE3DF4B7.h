#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FE116BCEDE3DF4B7_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA991920)
#define FE116BCEDE3DF4B7_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xA991AE0)
#define FE116BCEDE3DF4B7_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xA991AD0)

inline static constexpr unsigned int FE116BCEDE3DF4B7_TypeDefinitionIndex = 362;

struct alignas(4) FE116BCEDE3DF4B7
{
	::UnityEngine::Vector3 F3CF55BEF90CFF0E; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FE116BCEDE3DF4B7_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::UnityEngine::Vector3 BAEA7504BA9E4F9B()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + FE116BCEDE3DF4B7_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::UnityEngine::Vector3 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + FE116BCEDE3DF4B7_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
