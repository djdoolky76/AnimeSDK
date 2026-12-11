#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B033A0BCAE503B22_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA70C220)
#define B033A0BCAE503B22_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xA70C3D0)
#define B033A0BCAE503B22_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xA70C3C0)
#define B033A0BCAE503B22__CTOR_OFFSET UNITYSDK_OFFSET(0xA70C3E0)

inline static constexpr unsigned int B033A0BCAE503B22_TypeDefinitionIndex = 25824;

struct alignas(4) B033A0BCAE503B22
{
	::UnityEngine::Vector3 E98DF407115C18BB; // 0x10
	::System::Boolean F3CF55BEF90CFF0E; // 0x1C

	::System::Void _ctor(::UnityEngine::Vector3 E98DF407115C18BB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + B033A0BCAE503B22__CTOR_OFFSET))(this, E98DF407115C18BB);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B033A0BCAE503B22_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Boolean BAEA7504BA9E4F9B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + B033A0BCAE503B22_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + B033A0BCAE503B22_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
