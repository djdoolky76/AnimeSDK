#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F34D6612DC202E8D_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA2497E0)
#define F34D6612DC202E8D_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xA2497D0)
#define F34D6612DC202E8D_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xA2497C0)

inline static constexpr unsigned int F34D6612DC202E8D_TypeDefinitionIndex = 24283;

struct alignas(4) F34D6612DC202E8D
{
	::UnityEngine::Vector3 F3CF55BEF90CFF0E; // 0x10

	::UnityEngine::Vector3 BAEA7504BA9E4F9B()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + F34D6612DC202E8D_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::UnityEngine::Vector3 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + F34D6612DC202E8D_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F34D6612DC202E8D_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
