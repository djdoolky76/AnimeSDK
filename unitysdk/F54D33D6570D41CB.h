#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F54D33D6570D41CB_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xADB36F0)
#define F54D33D6570D41CB_A988DC1728805187_OFFSET UNITYSDK_OFFSET(0xADB3860)
#define F54D33D6570D41CB_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xADB36A0)
#define F54D33D6570D41CB_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xADB3850)
#define F54D33D6570D41CB_E554D7A34D50AE50_OFFSET UNITYSDK_OFFSET(0xADB36B0)

inline static constexpr unsigned int F54D33D6570D41CB_TypeDefinitionIndex = 5191;

struct alignas(4) F54D33D6570D41CB
{
	::UnityEngine::Vector3 F3CF55BEF90CFF0E; // 0x10

	::System::Void B6D2684ADD1E9994(::UnityEngine::Vector3 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + F54D33D6570D41CB_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	static ::UnityEngine::Vector3 E554D7A34D50AE50()
	{
		return ((::UnityEngine::Vector3(*)())((::PBYTE)hIl2Cpp + F54D33D6570D41CB_E554D7A34D50AE50_OFFSET))();
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F54D33D6570D41CB_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::UnityEngine::Vector3 BAEA7504BA9E4F9B()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + F54D33D6570D41CB_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void A988DC1728805187()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F54D33D6570D41CB_A988DC1728805187_OFFSET))(this);
	}
};
